// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    ui/soundtrack.cpp

    Soundtrack menu: the machine's original music or an external
    arrangement, and the arrangement's level.

***************************************************************************/

#include "emu.h"
#include "ui/soundtrack.h"

#include "ui/ui.h"

#include "disoundtrack.h"
#include "rendfont.h"

#include <algorithm>


namespace ui {

namespace {

void *const ITEMREF_VOLUME = reinterpret_cast<void *>(~uintptr_t(0));

} // anonymous namespace


menu_soundtrack::menu_soundtrack(mame_ui_manager &mui, render_target &target, device_soundtrack_interface &music)
	: menu(mui, target)
	, m_music(music)
{
	set_heading(_("menu-soundtrack", "Soundtrack"));
}

void menu_soundtrack::populate()
{
	unsigned const selected = m_music.selected_soundtrack();
	// A companion recording plays by itself: only its level is a choice.
	unsigned const count = m_music.soundtrack_count();
	for (unsigned i = 0; count > 1 && i < count; ++i)
	{
		if (!m_music.soundtrack_available(i))
			continue;

		// Show the confirmed choice even if playback changes on a later cue.
		int const row = item_append(
				i ? m_music.soundtrack_name(i) : _("menu-soundtrack", "Original"),
				convert_command_glyph(i == selected ? "_>" : "_<"),
				0, reinterpret_cast<void *>(uintptr_t(i) + 1));
		if (m_initial && (i == selected))
			set_selected_index(row);
	}
	m_initial = false;
	item_append(menu_item_type::SEPARATOR);
	unsigned const volume = m_music.pack_volume();
	item_append(_("menu-soundtrack", "Pack Volume"), util::string_format("%u%%", volume),
			(volume > 75 ? FLAG_LEFT_ARROW : 0) | (volume < 150 ? FLAG_RIGHT_ARROW : 0), ITEMREF_VOLUME);
	item_append(menu_item_type::SEPARATOR);
}

bool menu_soundtrack::handle(event const *ev)
{
	if (!ev || !ev->itemref)
		return false;

	if (ev->itemref == ITEMREF_VOLUME)
	{
		int const direction = (ev->iptkey == IPT_UI_LEFT) ? -1 : (ev->iptkey == IPT_UI_RIGHT) ? 1 : 0;
		if (!direction)
			return false;
		m_music.set_pack_volume(std::clamp(int(m_music.pack_volume()) + direction * 25, 75, 150));
		reset(reset_options::REMEMBER_REF);
		return true;
	}

	if (ev->iptkey != IPT_UI_SELECT)
		return false;

	unsigned const choice = unsigned(reinterpret_cast<uintptr_t>(ev->itemref) - 1);
	m_music.select_soundtrack(choice);
	// A failed recording leaves the list: focus the retained selection again.
	m_initial = !m_music.soundtrack_available(choice);
	reset(reset_options::REMEMBER_REF);
	return true;
}

} // namespace ui
