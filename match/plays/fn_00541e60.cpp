#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 link_reserve_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        s32 out_players[100];
    } frame;
    s32 club_count_2;
    s32 club_count_3;
    s32 index;
    Club *club;
    s8 value;
    s32 value_2;
    Person *person;
    s8 keeper_count;
    s8 value_3;
    Player *player;
    s8 player_count_2;
    s32 left;
    s32 value_4;
    s32 value_5;
    s32 *count;
    Club *linked_club;
    club_count_3 = club_count;
    index = 0;
    club = clubs;
    if (club_count_3 > 0) {
        do {
            linked_club = get_linked_club(club, (Person *)&frame.out_info, 0);
            if (linked_club != 0 && linked_club->nation != 0) {
                club->has_linked_club = 1;
                if (frame.out_info != 0) {
                    get_combined_squad(club, (u32)frame.out_players, 1);
                    here::fn_00945333((u32)frame.out_players, 100, 4, (u32)compare_people_by_ability);
                    player_count_2 = 0;
                    keeper_count = 0;
                    count = frame.out_players;
                    for (left = 100; left != 0; left--) {
                        value_5 = *count;
                        if (value_5 != 0) {
                            value_4 = *(s32 *)(value_5 + 97);
                            player_count_2++;
                            if (value_4 != 0 && *(s8 *)(value_4 + 15) >= 15) {
                                keeper_count++;
                            }
                        }
                        count++;
                    }
                    if (player_count_2 > 48) {
                        value_2 = 99;
                        value_3 = keeper_count;
                        do {
                            if (player_count_2 <= 48) {
                                break;
                            }
                            person = (Person *)frame.out_players[(s8)value_2];
                            if (person != 0) {
                                player = person->player;
                                if (player != 0 && player->goalkeeper >= 15) {
                                    if (keeper_count >= 3) {
                                        value_3 = keeper_count - 1;
                                    } else {
                                        goto L20_l;
                                    }
                                }
                                remove_person_from_club(person->club, person, 0, 1, 0);
                                player_count_2--;
                                keeper_count = value_3;
                            }
                        L20_l:;
                            ;
                            value = value_2 - 1;
                            value_2 = (u8)value;
                        } while (value >= 0);
                    }
                }
            } else {
                club->has_linked_club = 0;
            }
            club_count_2 = club_count;
            index++;
            club++;
        } while (index < club_count_2);
        return club_count_2;
    }
    return club_count_3;
}
