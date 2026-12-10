#pragma once
#include <gcore.h>

namespace RiiPlay {
	namespace Theme {
		struct Colour {
			u8 r;
			u8 g;
			u8 b;
			u8 a;
		};

		constexpr int SCREEN_WIDTH = 640;
		constexpr int SCREEN_HEIGHT = 480;

		constexpr int PANEL_X = 36;
		constexpr int PANEL_Y = 72;
		constexpr int PANEL_WIDTH = 568;
		constexpr int PANEL_HEIGHT = 350;

		constexpr Colour BACKGROUND = { 12, 17, 27, 255 };
		constexpr Colour PANEL = { 23, 31, 45, 255 };
		constexpr Colour PANEL_HEADER = { 30, 43, 62, 255 };

		constexpr Colour BUTTON = { 35, 46, 66, 255 };
		constexpr Colour BUTTON_HOVER = { 42, 83, 133, 255 };
		constexpr Colour BUTTON_SELECTED = { 40, 105, 177, 255 };

		constexpr Colour ACCENT = { 74, 157, 255, 255 };
		constexpr Colour TEXT = { 235, 241, 250, 255 };
		constexpr Colour MUTED_TEXT = { 145, 163, 187, 255 };

		constexpr Colour POINTER = { 255, 255, 255, 255 };
	}

	}
}