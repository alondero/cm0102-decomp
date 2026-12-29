#include "game.h"

u32 set_stadium_background(Stadium *stadium, s32 variant, s32 no_fallback)
{
    char *stadium_picture;
    char *nation_picture;
    Nation *name;
    City *city;
    char *stadium_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (g_00989858 == 0) {
        screens.set_page_caption(g_00989adc);
        return 1;
    }
    if (stadium != 0) {
        stadium_picture_2 = find_stadium_picture(stadium, variant);
        if (stadium_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, stadium_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        city = stadium->city;
        if (city != 0) {
            name = (Nation *)*(s32 *)&city->name[27];
            if (name != 0) {
                nation_picture = find_nation_picture(name, variant);
                if (nation_picture != 0) {
                    screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                    return 1;
                }
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    stadium_picture = find_stadium_picture(0, variant);
    if (stadium_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, stadium_picture));
        return 1;
    }
    show_random_background();
    return 1;
}
