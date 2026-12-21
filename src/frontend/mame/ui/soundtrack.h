// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    ui/soundtrack.h

    Soundtrack menu: the machine's original music or an external
    arrangement, and the arrangement's level.

***************************************************************************/
#ifndef MAME_FRONTEND_UI_SOUNDTRACK_H
#define MAME_FRONTEND_UI_SOUNDTRACK_H

#pragma once

#include "ui/menu.h"

class device_soundtrack_interface;


namespace ui {

class menu_soundtrack : public menu
{
public:
	menu_soundtrack(mame_ui_manager &mui, render_target &target, device_soundtrack_interface &music);

private:
	virtual void populate() override;
	virtual bool handle(event const *ev) override;

	device_soundtrack_interface &m_music;
	bool m_initial = true;
};

} // namespace ui

#endif // MAME_FRONTEND_UI_SOUNDTRACK_H
