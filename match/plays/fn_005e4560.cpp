#include "game.h"

void set_up_colours()
{
    if (is_display_disabled == 0) {
        s32 display_green_mask_2 = display_green_mask;
        s32 value = display_green_mask_2 - 2016;
        black_colour = 0;
        g_00ae31a2 = value != 0 ? 0x7fff : -1;
        light_grey_colour = display_green_mask_2 - 2016 != 0 ? 0x739c : -0x18e4;
        red_colour = display_green_mask_2 - 2016 != 0 ? 0x7c00 : -2048;
        dark_red_colour = display_green_mask_2 - 2016 != 0 ? 0x4000 : -0x8000;
        orange_colour = display_green_mask_2 - 2016 != 0 ? 0x7e00 : -1024;
        g_00ae3190 = display_green_mask_2 - 2016 != 0 ? 0x4100 : -0x7e00;
        s32 value_2 = display_green_mask_2 - 2016;
        yellow_colour = display_green_mask_2 - 2016 != 0 ? 0x7fe0 : -32;
        g_00aebdee = value_2 != 0 ? 0x7ff0 : -16;
        dark_green_colour = make_pixel_colour(0, -128, 0, 0);
        very_dark_green_colour = make_pixel_colour(0, 64, 0, 0);
        cyan_colour = make_pixel_colour(0, -1, -1, 0);
        pale_cyan_colour = make_pixel_colour(-128, -1, -1, 0);
        g_00aebdf0 = make_pixel_colour(0, 0, -1, 0);
        light_blue_colour = make_pixel_colour(0, -128, -1, 0);
        navy_colour = make_pixel_colour(0, 0, -128, 0);
        g_00aebdd6 = make_pixel_colour(0, 0, 96, 0);
        g_00ae3148 = make_pixel_colour(-128, 0, -128, 0);
        dark_purple_colour = make_pixel_colour(64, 0, 64, 0);
        g_00ae31a0 = make_pixel_colour(-128, 64, 64, 0);
        grey_colour = make_pixel_colour(-128, -128, -128, 0);
        g_00aebddc = make_pixel_colour(-32, -32, -32, 0);
        silver_colour = make_pixel_colour(-64, -64, -64, 0);
        dark_grey_colour = make_pixel_colour(64, 64, 64, 0);
        g_00ae3140 = make_pixel_colour(0, -128, -128, 0);
    }
}
