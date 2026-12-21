// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    disoundtrack.h

    Device soundtrack interface: a machine's choice of external
    arrangements for its music.

***************************************************************************/
#ifndef MAME_EMU_DISOUNDTRACK_H
#define MAME_EMU_DISOUNDTRACK_H

#pragma once

// The machine decides which external arrangements are compatible. The UI
// doesn't need to know about the board's music commands or file formats.
class device_soundtrack_interface : public device_interface
{
public:
	device_soundtrack_interface(const machine_config &mconfig, device_t &device) : device_interface(device, "soundtrack") { }

	// Choice zero is always the board's original soundtrack.
	virtual unsigned soundtrack_count() const = 0;
	virtual std::string soundtrack_name(unsigned choice) const = 0;
	virtual bool soundtrack_available(unsigned choice) const = 0;
	virtual unsigned selected_soundtrack() const = 0;
	virtual void select_soundtrack(unsigned choice) = 0;

	// Whether any recording serves this machine (the menu then shows).
	virtual bool soundtrack_active() const { return soundtrack_count() > 1; }

	// Recording level in percent: 75, 100, 125 or 150.
	virtual unsigned pack_volume() const { return 100; }
	virtual void set_pack_volume(unsigned) { }
};

using soundtrack_interface_enumerator = device_interface_enumerator<device_soundtrack_interface>;

#endif // MAME_EMU_DISOUNDTRACK_H
