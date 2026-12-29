#include "game.h"

u32 set_club_colour_background(Club *club, s32 variant, s32 no_fallback)
{
    char *club_colour_picture;
    char *nation_picture;
    char *club_colour_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (g_00989858 == 0) {
        screens.set_page_caption(g_00989adc);
        return 1;
    }
    if (club != 0) {
        club_colour_picture_2 = find_club_colour_picture(club, variant);
        if (club_colour_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, club_colour_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        s32 division = (s32)club->division;
        if (division != 0) {
            nation_picture = find_nation_picture((Nation *)division, variant);
            if (nation_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                return 1;
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    club_colour_picture = find_club_colour_picture(0, variant);
    if (club_colour_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, club_colour_picture));
        return 1;
    }
    show_random_background();
    return 1;
}
