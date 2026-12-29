#include "game.h"
#pragma optimize("p", on)

u32 ClubRecords::pick_player_of_year(Club *club, s32 record)
{
    Person *best_person;
    Person *person;
    Person **squad;
    double number;
    s32 count;
    double best_score;
    double number_2;
    double number_3;
    s32 area_stats;
    u8 value;
    s8 value_2;
    Player *player;
    number = 0.6;
    best_person = 0;
    best_score = -1000.0;
    number = 0.6;
    best_person = 0;
    best_score = -1000.0;
    if (*(s8 *)((s32)this->club_records + *(s32 *)club * 106 + 16) != 0 || club->reputation >= 3000) {
        do {
            if (best_person != 0) {
                goto L28_l;
            }
            value_2 = *(s8 *)((s32)this->club_records + *(s32 *)club * 106 + 16);
            squad = club->squad;
            count = 50;
            while (count != 0) {
                person = *squad;
                if (person != 0 && *(s32 *)person < person_count) {
                    player = person->player;
                    if (player != 0 && person->club == club) {
                        area_stats = ((PlayerStats2 *)player_stats)->get_area_stats(player, 6);
                        if (area_stats != 0) {
                            value = *(u8 *)area_stats;
                            if ((s16)value >= (s16)(s32)((double)value_2 * number) && value != 0) {
                                number_2 = (double)*(s16 *)(area_stats + 14) / (double)value + (double)*(u8 *)(area_stats + 2) * 0.025 + (double)*(u8 *)(area_stats + 6) * 0.016666666666666666;
                                if (does_club_favour_person(person, club) != 0) {
                                    number_3 = number_2 + 0.2;
                                } else if (does_club_dislike_person(person, club) != 0) {
                                    number_3 = number_2 - 2.0;
                                } else {
                                    goto L18_l;
                                }
                                number_2 = number_3;
                            L18_l:;
                                ;
                                if (is_favourite_club(person, club) != 0) {
                                    number_2 += 0.2;
                                } else if (is_disliked_club(person, club) != 0) {
                                    number_2 -= 1.5;
                                }
                                if (number_2 > best_score) {
                                    best_score = number_2;
                                    best_person = person;
                                }
                            }
                        }
                    }
                }
                squad++;
                count--;
            }
            number -= 0.1;
        } while (number > 0.2);
        if (best_person == 0) {
            goto L2_l;
        }
    L28_l:;
        ;
        fill_person_record(best_person, record + 881);
        return 1;
    }
L2_l:;
    ;
    return 0;
}
