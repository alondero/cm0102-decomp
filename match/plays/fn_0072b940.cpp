#include "game.h"

u32 Media::pick_rival_manager(Club *club)
{
    s32 values[20];
    s8 i;
    Club *rival;
    s32 club_index;
    Person *manager;
    Club *candidate_club;
    Person *manager_2;
    Club *rival_2;
    Person *manager_3;
    s8 j;
    Club *rival_3;
    Person *manager_4;
    s32 value;
    s32 value_2;
    Person *manager_5;
    candidate_club = club;
    if (candidate_club->manager != 0 && (candidate_club->division != 0 || is_human_club(candidate_club) != 0)) {
        manager_5 = candidate_club->manager;
        if (manager_5->non_player != 0) {
            list_disliked_people(manager_5, (u32)values, (u32)&club);
            for (j = 0; j < *(s8 *)&club; j++) {
                value_2 = values[j];
                if (value_2 != 0) {
                    value = *(s32 *)(value_2 + 105);
                    if (value != 0 && *(s16 *)(value + 10) + 750 < *(s16 *)(value + 10) && random_below(3) != 0) {
                        return *(s32 *)values[j];
                    }
                }
            }
            rival_3 = candidate_club->rivals[0];
            if (rival_3 != 0) {
                manager_4 = rival_3->manager;
                if (manager_4 != 0 && random_below(manager_4->sportsmanship) == 0 && random_below(rival_3->manager->ambition) > 5 && rival_3->division == candidate_club->division && candidate_club->reputation + 750 < rival_3->reputation && random_below(3) != 0) {
                    return *(s32 *)rival_3->manager;
                }
            }
            rival_2 = candidate_club->rivals[1];
            if (rival_2 != 0) {
                manager_3 = rival_2->manager;
                if (manager_3 != 0 && random_below(manager_3->sportsmanship) == 0 && random_below(rival_2->manager->ambition) > 5 && rival_2->division == candidate_club->division && candidate_club->reputation + 750 < rival_2->reputation && random_below(3) != 0) {
                    return *(s32 *)rival_2->manager;
                }
            }
            rival = candidate_club->rivals[2];
            if (rival != 0) {
                manager_2 = rival->manager;
                if (manager_2 == 0 || random_below(manager_2->sportsmanship) != 0 || random_below(rival->manager->ambition) <= 5 || rival->division != candidate_club->division || candidate_club->reputation + 750 >= rival->reputation || random_below(3) == 0) {
                    goto L35_l;
                }
            } else {
                goto L35_l;
            }
        L34_l:;
            ;
            return *(s32 *)rival->manager;
        L35_l:;
            ;
            i = 0;
            while (i < 50) {
                club_index = random_below(club_count - nation_count * 2);
                rival = &clubs[club_index];
                if (get_table_clash_type(candidate_club, rival) != 0) {
                    manager = rival->manager;
                    if (manager != 0 && random_below(manager->sportsmanship) == 0 && random_below(rival->manager->ambition) > 5) {
                        goto L34_l;
                    }
                }
                i++;
            }
        }
    }
    return -1;
}
