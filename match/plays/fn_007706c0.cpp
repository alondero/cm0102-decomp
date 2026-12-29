#include "game.h"
struct T {

};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" s32 g_00b7431c;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void NationalTeams::report_player_performances(Club *team, Preferences *fixture, char *match, Person *star_player, s32 players_2, s8 player_count_2)
{
    struct Frame {
        u8 unused[7];
        s8 count;
        u8 unused_2[4];
        s32 list_c[4];
        u8 unused_3[16];
        s32 values[4];
        u8 unused_4[268];
    } frame;
    Person *person;
    Person **entry;
    s32 found_count;
    s8 found;
    s8 value_index;
    s32 *player;
    Person *other_person;
    Held0t20 held0t20;
    s32 zero = 0;
    here::fn_00945333(players_2, player_count_2, 4, (u32)compare_by_club_squad);
    if (player_count_2 > 0) {
        s32 next_index = 1;
        s32 value = 0;
        s8 total = player_count_2;
        entry = (Person **)players_2;
        while (1) {
            person = *entry;
            if ((s32)person != zero && (s32)person->club != zero) {
                s8 i = 0;
                s32 home_team = (s32)fixture->favourite_staff[0];
                s32 person_id = *(s32 *)person;
                frame.list_c[0] = zero;
                s32 side_offset = (s32)team != home_team ? 1573 : 0;
                while (i < 20) {
                    s32 offset = i * 73 + side_offset;
                    s32 record = offset + (s32)match + 400;
                    if (*(s32 *)(offset + (s32)match + 400) == person_id) {
                        u32 goal_slot = *(u8 *)(record + 33) - 1;
                        switch ((s32)goal_slot) {
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            frame.list_c[0] = 64;
                            break;
                        case 2:
                            frame.list_c[0] = 32;
                            break;
                        case 1:
                            frame.list_c[0] = 8;
                            break;
                        case 0:
                            frame.list_c[0] = 2;
                            break;
                        }
                        if (*(s8 *)(record + 52) != -1) {
                            frame.list_c[0] = frame.list_c[0] | 4;
                        }
                        if (*(s32 *)(match + 60) == *(s32 *)person->player) {
                            frame.list_c[0] = frame.list_c[0] | 16;
                        }
                        s32 assist_balance = *(u8 *)(record + 35) - *(u8 *)(record + 36);
                        if (assist_balance == 1) {
                            frame.list_c[0] = (u8)(frame.list_c[0] | assist_balance);
                            break;
                        }
                        break;
                    }
                    i++;
                }
                frame.values[0] = (s32)person;
                if (person == star_player) {
                    frame.values[0] = (s32)person;
                }
                s8 j = next_index;
                if (j < player_count_2) {
                    found = 1;
                    found_count = 1;
                    do {
                        s32 teammate = ((s32 *)players_2)[j];
                        s32 teammate_slot = players_2 + j * 4;
                        if (teammate != 0) {
                            if (*(s32 *)(teammate + 57) == (s32)person->club) {
                                if (found < 4) {
                                    s32 found_offset = found * 4;
                                    s8 k = 0;
                                    s32 home_side = (s32)fixture->favourite_staff[0];
                                    s32 teammate_id = *(s32 *)teammate;
                                    s32 flags_slot = (u32)frame.list_c + found_offset;
                                    *(s32 *)flags_slot = 0;
                                    s32 teammate_side = (s32)team != home_side ? 1573 : 0;
                                    while (k < 20) {
                                        s32 teammate_record = k * 73 + teammate_side + (s32)match + 400;
                                        if (*(s32 *)teammate_record == teammate_id) {
                                            u32 teammate_goals = *(u8 *)(teammate_record + 33) - 1;
                                            switch ((s32)teammate_goals) {
                                            case 3:
                                            case 4:
                                            case 5:
                                            case 6:
                                            case 7:
                                                *(s32 *)flags_slot = 64;
                                                break;
                                            case 2:
                                                *(s32 *)flags_slot = 32;
                                                break;
                                            case 1:
                                                *(s32 *)flags_slot = 8;
                                                break;
                                            case 0:
                                                *(s32 *)flags_slot = 2;
                                                break;
                                            }
                                            if (*(s8 *)(teammate_record + 52) != -1) {
                                                *(s32 *)flags_slot = *(s32 *)flags_slot | 4;
                                            }
                                            if (*(s32 *)(match + 60) == *(s32 *)*(s32 *)(*(s32 *)teammate_slot + 97)) {
                                                *(s32 *)flags_slot = *(s32 *)flags_slot | 16;
                                            }
                                            s32 teammate_balance = *(u8 *)(teammate_record + 35) - *(u8 *)(teammate_record + 36);
                                            if (teammate_balance == 1) {
                                                *(s32 *)flags_slot = (u8)(*(s32 *)flags_slot | teammate_balance);
                                                break;
                                            }
                                            break;
                                        }
                                        k++;
                                    }
                                    other_person = (Person *)*(s32 *)teammate_slot;
                                    s32 person_slot = (u32)frame.values + found_offset;
                                    *(s32 *)person_slot = (s32)other_person;
                                    if (other_person == star_player) {
                                        *(s32 *)person_slot = frame.values[0];
                                        frame.values[0] = (s32)other_person;
                                        s32 saved_flags = *(s32 *)flags_slot;
                                        *(s32 *)flags_slot = frame.list_c[0];
                                        frame.list_c[0] = saved_flags;
                                    }
                                    found = found_count + 1;
                                    found_count = (u8)found;
                                } else {
                                    found++;
                                    found_count = (u8)found;
                                }
                                *(s32 *)teammate_slot = 0;
                            } else {
                                break;
                            }
                        }
                        j++;
                    } while (j < player_count_2);
                } else {
                    found_count = 1;
                    found = 1;
                }
                {
                Message news(36, 0);
                if (value == 0) {
                    value = 1;
                    fill_match_record(fixture, team, (u32)&held0t20);
                }
                frame.count = 0;
                write_match_record((u32)&held0t20, (NewsObject *)&news, (u32)&frame.count);
                s8 value_2 = frame.count;
                if (star_player->club == person->club) {
                    s32 value_3 = *(s32 *)star_player;
                    frame.count = value_2 + 1;
                    ((NewsObject *)&news)->set_value(value_2, value_3);
                    ((NewsObject *)&news)->set_value(frame.count++, star_player->first_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, star_player->second_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, star_player->common_name->id);
                } else {
                    frame.count = value_2 + 1;
                    ((NewsObject *)&news)->set_value(value_2, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                }
                ((NewsObject *)&news)->set_value(frame.count++, found);
                ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)person->club);
                s32 value_4 = found - 1;
                s8 value_5 = 1;
                s32 value_6 = 1;
                if (value_4 > 1) {
                    do {
                        if (value_5 >= 3) {
                            break;
                        }
                        s8 value_7 = value_5 + 1;
                        if (value_7 < (s8)found_count) {
                            s8 value_8 = value_7;
                            s8 count_2 = value_7;
                            while (1) {
                                if (count_2 >= 4) {
                                    value_5 = value_8;
                                    break;
                                }
                                s32 value_9 = value_5 * 4;
                                s32 value_10 = count_2 * 4;
                                s32 value_11 = *(s32 *)((u32)frame.list_c + value_9);
                                s32 value_12 = *(s32 *)((u32)frame.list_c + value_10);
                                if (value_11 < value_12) {
                                    *(s32 *)((u32)frame.list_c + value_9) = value_12;
                                    *(s32 *)((u32)frame.list_c + value_10) = value_11;
                                    s32 value_13 = *(s32 *)((u32)frame.values + value_9);
                                    *(s32 *)((u32)frame.values + value_9) = *(s32 *)((u32)frame.values + value_10);
                                    *(s32 *)((u32)frame.values + value_10) = value_13;
                                }
                                count_2++;
                                value_5 = value_7;
                                if (count_2 >= (s8)found_count) {
                                    break;
                                }
                                value_5 = value_6;
                                value_8 = value_7;
                            }
                        } else {
                            value_5 = value_7;
                        }
                        value_6 = (u8)value_5;
                    } while (value_5 < value_4);
                }
                s8 n = 0;
                while (1) {
                    s8 shown = found_count;
                    if (shown > 4) {
                        shown = 4;
                    }
                    value_index = frame.count;
                    if (n < shown) {
                        player = (s32 *)frame.values[n];
                        frame.count = value_index + 1;
                        ((NewsObject *)&news)->set_value(value_index, *player);
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(player[1] + 51));
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(player[2] + 51));
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(player[3] + 51));
                        n++;
                    } else {
                        break;
                    }
                }
                frame.count = value_index + 1;
                ((NewsObject *)&news)->set_value(value_index, 0x420e9);
                ((NewsObject *)&news)->set_value(frame.count++, random_below(2));
                s8 m = 0;
                while (1) {
                    s8 flag_total = found_count;
                    if (flag_total > 4) {
                        flag_total = 4;
                    }
                    if (m < flag_total) {
                        ((NewsObject *)&news)->set_value(frame.count++, frame.list_c[m]);
                        m++;
                    } else {
                        break;
                    }
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, person->club);
                }
                zero = 0;
                total = player_count_2;
            }
            entry++;
            s32 value_14 = (u8)(next_index + 1);
            if ((s8)next_index >= total) {
                break;
            }
            next_index = value_14;
        }
    }
}
