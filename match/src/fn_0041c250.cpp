#include "game.h"

u32 set_club_background(Club *club, s32 variant, s32 no_fallback)
{
    char *club_picture;
    char *nation_picture;
    Nation *nation;
    char *competition_picture;
    Competition *division;
    char *stadium_picture;
    Stadium *reserve_stadium;
    char *stadium_picture_2;
    Stadium *stadium;
    char *club_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (g_00989858 == 0) {
        screens.set_page_caption(g_00989adc);
        return 1;
    }
    if (club != 0) {
        club_picture_2 = find_club_picture((s32)club, variant);
        if (club_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, club_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        stadium = club->stadium;
        if (stadium != 0) {
            stadium_picture_2 = find_stadium_picture(stadium, variant);
            if (stadium_picture_2 != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, stadium_picture_2));
                return 1;
            }
        }
        reserve_stadium = club->reserve_stadium;
        if (reserve_stadium != 0) {
            stadium_picture = find_stadium_picture(reserve_stadium, variant);
            if (stadium_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, stadium_picture));
                return 1;
            }
        }
        division = club->division;
        if (division != 0) {
            competition_picture = find_competition_picture(division, variant);
            if (competition_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, competition_picture));
                return 1;
            }
        }
        nation = club->nation;
        if (nation != 0) {
            nation_picture = find_nation_picture(nation, variant);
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
    club_picture = find_club_picture(0, variant);
    if (club_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, club_picture));
        return 1;
    }
    show_random_background();
    return 1;
}
