#include "game.h"

u32 set_person_background(Person *person, s32 variant, s32 no_fallback)
{
    char *person_picture;
    char *nation_picture;
    Nation *nation;
    char *club_picture;
    Club *club;
    char *person_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (g_00989858 == 0) {
        screens.set_page_caption(g_00989adc);
        return 1;
    }
    if (person != 0) {
        person_picture_2 = find_person_picture(person, variant);
        if (person_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, person_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        club = person->club;
        if (club != 0) {
            club_picture = find_club_picture((s32)club, variant);
            if (club_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, club_picture));
                return 1;
            }
        }
        nation = person->nation;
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
    person_picture = find_person_picture(0, variant);
    if (person_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, person_picture));
        return 1;
    }
    show_random_background();
    return 1;
}
