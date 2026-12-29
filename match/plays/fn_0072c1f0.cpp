#include "game.h"
struct T {

};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 fn_005431e0(s32, s32);
}
void before() {}

void Media::report_player_grievance(Person *person, Club *club, s32 topic, s32 detail, Person *other)
{
    struct Frame {
        u8 unused[2];
        char text[30];
        char comment[28];
        u8 unused_2[256];
        s32 out_clubs[30];
        u8 unused_3[12];
    } frame;
    Person *chairman;
    StaffContracts *staff_contracts;
    s8 mood;
    s8 result;
    s32 value;
    s32 result_2;
    s8 result_3;
    s8 value_2;
    TransferManager *transfer_manager;
    s32 pundit;
    s8 unused_4;
    s8 value_3;
    NonPlayer *non_player;
    Person *manager;
    s8 count;
    s8 value_4;
    s8 unused_5;
    Player *player;
    s8 unused_6;
    s8 value_5;
    s8 unused_7;
    s8 value_6;
    s8 value_7;
    s32 player_media_source;
    Nation *nation;
    Club *club_2;
    s32 value_8;
    s32 *pointer;
    s32 slot;
    s32 result_4;
    CompStats *comp_stats;
    s32 value_9;
    s32 result_5;
    s32 professionalism;
    s8 loyalty;
    Competition *division;
    s32 value_10;
    s32 player_weakness_flags;
    double weighted_stat;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 manager_response;
    u32 value_14;
    s32 result_6;
    s8 result_7;
    s32 result_8;
    s32 value_15;
    s32 result_9;
    s8 value_16;
    StaffContracts *contract;
    s32 result_10;
    s32 value_17;
    Player *player_2;
    s8 goalkeeper;
    s32 manager_2;
    s32 value_18;
    s32 i;
    s32 value_19;
    s32 unused_8;
    s32 result_11;
    s32 value_20;
    s32 value_21;
    s32 j;
    s32 value_22;
    s32 unused_9;
    s32 value_23;
    s32 result_12;
    s32 value_24;
    s32 result_13;
    s8 professionalism_2;
    s8 temperament;
    Club *club_3;
    PersonName *common_name;
    Stadium *stadium;
    Player *player_3;
    *(s32 *)&frame.text[2] = (s32)this;
    Held0t20 o_frame_e0;
    if (person != 0) {
        player_3 = person->player;
        if (player_3 != 0 && player_3->current_reputation >= 3500 && person->nation != 0 && club != 0 && club->nation != 0) {
            stadium = club->stadium;
            if (stadium != 0 && stadium->city != 0 && club->manager != 0) {
                Message news(3024, 0);
                ((NewsObject *)&news)->set_value(0, *(s32 *)person);
                ((NewsObject *)&news)->set_value(1, person->first_name->id);
                ((NewsObject *)&news)->set_value(2, person->second_name->id);
                common_name = person->common_name;
                if (common_name != 0) {
                    ((NewsObject *)&news)->set_value(3, common_name->id);
                } else {
                    ((NewsObject *)&news)->set_value(3, -1);
                }
                ((NewsObject *)&news)->set_value(4, *(s32 *)club);
                club_3 = person->club;
                if (club_3 != 0) {
                    *(s32 *)&frame.text[6] = contract_manager_2->find_contract_with_club(person, club_3);
                }
                if (*(s32 *)&frame.text[6] == 0) {
                    *(s32 *)&frame.text[6] = contract_manager_2->find_contract_with_club(person, club);
                    if (*(s32 *)&frame.text[6] == 0) {
                        return;
                    }
                }
                contract = (StaffContracts *)*(s32 *)&frame.text[6];
                *(s32 *)&frame.text[18] = (s32)club->manager;
                *(s32 *)&frame.text[10] = pick_rival_manager(club);
                if (contract != 0 && (contract->field_45 & 0x30321) != 0) {
                    professionalism_2 = person->professionalism;
                    frame.text[1] = 0;
                    if (professionalism_2 == 1) {
                        frame.text[1] = 3;
                    } else if (professionalism_2 < 6) {
                        frame.text[1] = 2;
                    } else if (professionalism_2 < 15) {
                        frame.text[1] = 1;
                    }
                    if (person->ambition > 15) {
                        frame.text[1]++;
                    }
                    temperament = person->temperament;
                    if (temperament == 1) {
                        frame.text[1] += 2;
                    }
                    if (temperament < 6) {
                        frame.text[1]++;
                    }
                    if (person->pressure < 10) {
                        frame.text[1]++;
                    }
                } else {
                    professionalism_2 = person->professionalism;
                    frame.text[1] = professionalism_2 == 1;
                }
                if ((s16)topic == 0 || (s16)topic == 2 || (s16)topic == 35 || (s16)topic == 1) {
                    value_24 = frame.text[1];
                    if (professionalism_2 < value_24 + 6 && person->loyalty < 15 && person->temperament < 10) {
                        result_13 = random_below(contract->mood);
                        if (result_13 < random_below(-75)) {
                            result_12 = random_below(value_24 + 10);
                            if (random_below(person->professionalism) < result_12) {
                                if (random_below(3) == 0 && (s16)topic == 2) {
                                    topic = 30;
                                } else {
                                    if (random_below(4) == 0) {
                                        topic = 32;
                                    } else {
                                        value_23 = *(s32 *)person;
                                        *(s32 *)&frame.comment[15] = -1;
                                        *(s32 *)&frame.comment[4] = *(s32 *)club;
                                        frame.comment[12] = 0;
                                        frame.comment[14] = 0;
                                        *(s32 *)frame.comment = value_23;
                                        *(s16 *)&frame.comment[19] = 30;
                                        ((Media *)*(s32 *)&frame.text[2])->add_manager_comment_news((u32)frame.comment, 0);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
                value_21 = *(s32 *)(*(s32 *)&frame.text[2] + 8);
                value_22 = *(s32 *)*(s32 *)&frame.text[2];
                for (j = 0; j < value_21; j++) {
                    if (*(s32 *)(value_22 + 16 - 8) == *(s32 *)person && *(s8 *)(value_22 + 16) == 2) {
                        frame.text[1] += 5;
                        break;
                    }
                    value_22 += 23;
                }
                if (person->loyalty < 15 && person->temperament < 10) {
                    value_20 = frame.text[1];
                    if (person->professionalism < value_20 + 6) {
                        result_11 = random_below(value_20 + 7);
                        if (random_below(person->professionalism) < result_11) {
                            if ((s16)topic != 0 && (s16)topic != 2 && (s16)topic != 13) {
                                value_18 = *(s32 *)(*(s32 *)&frame.text[2] + 8);
                                value_19 = *(s32 *)*(s32 *)&frame.text[2];
                                for (i = 0; i < value_18; i++) {
                                    if (*(s32 *)(value_19 + 16 - 8) == *(s32 *)person && *(s8 *)(value_19 + 16) == 2) {
                                        manager_2 = (s32)club->manager;
                                        if (manager_2 != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager_2 + 62), (Person *)*(s32 *)(manager_2 + 66)) > 45) {
                                            topic = 34;
                                            goto L95_l;
                                        }
                                        break;
                                    }
                                    value_19 += 23;
                                }
                            } else {
                                topic = 33;
                                goto L95_l;
                            }
                        }
                    }
                }
                if (((s16)topic == 0 || (s16)topic == 2) && *(s8 *)&person->year_of_birth < random_below(2) + 18 && person->player->current_reputation < random_below(0x1b58) && (contract_manager_2->get_player_happiness_level(person, contract) == 1 || contract_manager_2->get_player_happiness_level(person, contract) == 2 || contract_manager_2->get_player_happiness_level(person, contract) == 3)) {
                    topic = 7;
                } else {
                    if ((s16)topic != 0 && (s16)topic != 2) {
                        goto L96_l;
                    }
                    player_2 = person->player;
                    goalkeeper = player_2->goalkeeper;
                    if (goalkeeper == 20) {
                        if (*(s8 *)&person->year_of_birth <= 34) {
                            if (goalkeeper == goalkeeper) {
                                goto L96_l;
                            }
                        } else {
                            goto L93_l;
                        }
                    }
                    if ((player_2->defender != 20 || *(s8 *)&person->year_of_birth <= 33) && (goalkeeper == 20 || player_2->defender == 20 || *(s8 *)&person->year_of_birth <= 32)) {
                        goto L96_l;
                    }
                L93_l:;
                    ;
                    if (random_below(3) == 0) {
                        topic = 4;
                    }
                }
            L95_l:;
                ;
            L96_l:;
                ;
                value_17 = contract->field_45;
                if ((value_17 & 0x2000) != 0 || (s8)(value_17 & 8) != 0) {
                    result_10 = random_below(person->professionalism);
                    if (result_10 < random_below(10) + 5) {
                        topic = 33;
                        goto L107_l;
                    }
                }
                if ((s16)topic == 2 && contract->wage > 0x1d4c) {
                    value_16 = contract->squad_status & 240;
                    if (value_16 == 48 || value_16 == 16 || value_16 == 32) {
                        result_9 = random_below(person->player->consistency);
                        if (result_9 < random_below(25)) {
                            topic = 9;
                        }
                    }
                }
            L107_l:;
                ;
                if (person->player->goalkeeper == 20 && ((s16)topic == 0 || (s16)topic == 2 || (s16)topic == 13)) {
                    topic = 14;
                }
                if (((Media *)*(s32 *)&frame.text[2])->find_media_entry(person, club, 3024, topic, 0) == 0) {
                    value_14 = (s16)topic;
                    switch ((s32)value_14) {
                    case 14:
                        if (person->player->consistency < 6) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 365) {
                                result_6 = (s8)random_below(5);
                                goto L153_l;
                            }
                            result_6 = (s8)random_below(4);
                            goto L153_l;
                        }
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 365) {
                            result_6 = (s8)(random_below(3) + 2);
                            goto L153_l;
                        }
                        result_6 = (s8)(random_below(2) + 2);
                        goto L153_l;
                    case 17:
                        result_6 = (s8)random_below(3);
                        goto L153_l;
                    case 9:
                        value_15 = *(s32 *)&frame.text[10];
                        if (value_15 == -1) {
                            result_7 = random_below(4) + 2;
                        } else {
                            result_8 = random_below(*(s8 *)(*(s32 *)g_00ae23bc + value_15 * 110 + 93));
                            if (result_8 < random_below(20)) {
                                result_6 = random_below(2);
                                goto L130_l;
                            }
                            result_7 = random_below(6);
                        }
                        result_6 = result_7;
                    L130_l:;
                        ;
                        if (result_6 == 3 && *(s8 *)&person->year_of_birth < 21 && person->player->current_reputation > 0x186a) {
                            result_6 = (s8)(random_below(2) + 1) + 3;
                        }
                        goto L153_l;
                    case 13:
                    case 33:
                        result_6 = random_below(4);
                        goto L153_l;
                    case 0:
                        result_6 = random_below(12);
                        goto L153_l;
                    case 3:
                        if (person->international_caps != 0 && *(s8 *)&person->year_of_birth < 32 && person->player->current_reputation > 0x186a) {
                            result_6 = random_below(5);
                            goto L153_l;
                        }
                        result_6 = random_below(4) + 1;
                        goto L153_l;
                    case 1:
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 365) {
                            result_6 = random_below(4);
                            goto L153_l;
                        }
                        if (*(s8 *)&person->year_of_birth > 32) {
                            result_6 = (s8)(random_below(3) + 4);
                            goto L153_l;
                        }
                        result_6 = (s8)(random_below(2) + 4);
                        goto L153_l;
                    case 2:
                        result_6 = random_below(1);
                        goto L153_l;
                    case 5:
                    case 7:
                    case 8:
                    case 34:
                        result_6 = random_below(2);
                        goto L153_l;
                    case 35:
                        if (*(s8 *)&person->year_of_birth <= 23 && person->player->current_reputation <= 0x186a) {
                            result_6 = 3;
                            goto L153_l;
                        }
                        break;
                    case 4:
                    case 32:
                        break;
                    case 6:
                    case 10:
                    case 12:
                    case 19:
                    case 37:
                        result_6 = 0;
                        goto L153_l;
                    case 11:
                    case 15:
                    case 16:
                    case 18:
                    case 20:
                    case 21:
                    case 22:
                    case 23:
                    case 24:
                    case 25:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                    case 30:
                    case 31:
                    case 36:
                        result_6 = 0;
                        goto L153_l;
                    default:
                        result_6 = 0;
                        goto L153_l;
                    }
                    result_6 = random_below(3);
                L153_l:;
                    ;
                    ((NewsObject *)&news)->set_value(5, result_6);
                    player_media_source = pick_player_media_source(person);
                    ((NewsObject *)&news)->set_value(6, player_media_source);
                    ((NewsObject *)&news)->set_value(7, *(s32 *)person->nation);
                    ((NewsObject *)&news)->set_value(8, *(s32 *)club->stadium->city);
                    ((NewsObject *)&news)->set_value(9, value_14);
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        manager_response = ((Media *)*(s32 *)&frame.text[2])->choose_manager_response((Person *)*(s32 *)&frame.text[18], person, topic);
                    } else {
                        manager_response = 0;
                    }
                    *(s32 *)&frame.text[14] = manager_response;
                    ((NewsObject *)&news)->set_value(10, manager_response);
                    if (*(s32 *)&frame.text[10] == -1) {
                        ((NewsObject *)&news)->set_value(11, -1);
                        ((NewsObject *)&news)->set_value(12, -1);
                        ((NewsObject *)&news)->set_value(13, -1);
                        ((NewsObject *)&news)->set_value(14, -1);
                    } else {
                        value_13 = *(s32 *)&frame.text[10];
                        ((NewsObject *)&news)->set_value(11, value_13);
                        value_12 = value_13 * 110;
                        ((NewsObject *)&news)->set_value(12, *(s32 *)(*(s32 *)(value_12 + *(s32 *)g_00ae23bc + 4) + 51));
                        ((NewsObject *)&news)->set_value(13, *(s32 *)(*(s32 *)(value_12 + *(s32 *)g_00ae23bc + 8) + 51));
                        ((NewsObject *)&news)->set_value(14, *(s32 *)(*(s32 *)(value_12 + *(s32 *)g_00ae23bc + 12) + 51));
                    }
                    value_11 = *(s32 *)&frame.text[6];
                    ((NewsObject *)&news)->set_value(15, *(s8 *)(value_11 + 62) <= 1);
                    ((NewsObject *)&news)->set_value(16, *(u8 *)(value_11 + 79) >> 4);
                    ((NewsObject *)&news)->set_value(17, *(s8 *)&person->year_of_birth);
                    player_weakness_flags = get_player_weakness_flags(person, club);
                    weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 1, 6.5);
                    if ((s8)(player_weakness_flags & 8) != 0) {
                        if (weighted_stat < 20.0) {
                            player_weakness_flags = player_weakness_flags ^ 8;
                        }
                    }
                    ((NewsObject *)&news)->set_value(18, player_weakness_flags);
                    if ((player_weakness_flags & 0x200200) == 0x200200 && (player_weakness_flags & 384) == 0) {
                        value_10 = club->reputation / 1250 + random_below(4) + 8;
                        if (here::fn_005431e0((s32)person, 12) > value_10) {
                            division = club->division;
                            if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                                loyalty = person->loyalty;
                                if (loyalty < 15) {
                                    professionalism = person->professionalism;
                                    if (professionalism < frame.text[1] + 5) {
                                        *(s32 *)&frame.text[22] = *(s8 *)(*(s32 *)&frame.text[6] + 68);
                                        result_5 = random_below(loyalty + professionalism - (s32)((double)*(s32 *)&frame.text[22] * -0.1));
                                        if (result_5 < random_below(50)) {
                                            value_9 = *(s32 *)person;
                                            *(s32 *)&frame.comment[15] = -1;
                                            *(s32 *)&frame.comment[4] = *(s32 *)club;
                                            frame.comment[12] = 0;
                                            frame.comment[14] = 0;
                                            *(s32 *)frame.comment = value_9;
                                            *(s16 *)&frame.comment[19] = 82;
                                            ((Media *)*(s32 *)&frame.text[2])->add_manager_comment_news((u32)frame.comment, 0);
                                            return;
                                        }
                                    }
                                }
                                comp_stats = (CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)club->division * 4) + 8);
                                if (comp_stats != 0 && comp_stats->get_club_stat(club, 3) <= 0.0) {
                                    *(double *)&frame.text[22] = comp_stats->get_club_stat(club, 10);
                                    if (comp_stats->get_club_stat(club, 1) * 1.4 > *(double *)&frame.text[22]) {
                                        result_4 = random_below(4);
                                        if (result_4 == 0) {
                                            frame.text[22] = tactics_manager->find_shirt_of_player(club, person, result_4);
                                            if (frame.text[22] > -1 && frame.text[22] < 11) {
                                                slot = *(s32 *)&frame.text[22];
                                                if ((s8)(((Formation *)tactics_manager->get_club_formation(club, 0))->get_slot_player(slot, 0) & 64) != 0) {
                                                    ((Media *)*(s32 *)&frame.text[2])->ask_manager_for_comment(club, 82, person, 0, 0, -1);
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    pointer = (s32 *)*(s32 *)&frame.text[18];
                    ((NewsObject *)&news)->set_value(23, *pointer);
                    ((NewsObject *)&news)->set_value(24, *(s32 *)(pointer[1] + 51));
                    ((NewsObject *)&news)->set_value(25, *(s32 *)(pointer[2] + 51));
                    ((NewsObject *)&news)->set_value(26, *(s32 *)(pointer[3] + 51));
                    value_8 = *(s32 *)&frame.text[10];
                    if (value_8 > -1) {
                        club_2 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + value_8 * 110 + 57);
                        if (club_2 != 0) {
                            ((NewsObject *)&news)->set_value(27, *(s32 *)club_2);
                            goto L188_l;
                        }
                    }
                    ((NewsObject *)&news)->set_value(27, -1);
                L188_l:;
                    ;
                    nation = club->nation;
                    if (nation != 0) {
                        pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, *(s32 *)nation);
                    } else {
                        pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, -1);
                    }
                    if (detail != 0 && (s16)topic != 19) {
                        ((NewsObject *)&news)->set_value(28, 1);
                        fill_match_record((Preferences *)detail, club, (u32)&o_frame_e0);
                        frame.text[0] = 29;
                        write_match_record((u32)&o_frame_e0, (NewsObject *)&news, (u32)frame.text);
                        value_7 = *(s8 *)(detail + 73);
                        if (value_7 == -1) {
                            ((NewsObject *)&news)->set_value(frame.text[0]++, 0);
                        } else {
                            value_6 = *(s8 *)(detail + 74);
                            if (value_7 > value_6) {
                                value_5 = frame.text[0];
                                if (*(s32 *)(detail + 28) == (s32)club) {
                                    frame.text[0] = value_5 + 1;
                                    ((NewsObject *)&news)->set_value(value_5, 1);
                                    goto L206_l;
                                }
                            } else if (value_7 < value_6) {
                                value_5 = frame.text[0];
                                if (*(s32 *)(detail + 32) == (s32)club) {
                                    frame.text[0] = value_5 + 1;
                                    ((NewsObject *)&news)->set_value(value_5, 1);
                                    goto L206_l;
                                }
                            } else {
                                goto L206_l;
                            }
                            frame.text[0] = value_5 + 1;
                            ((NewsObject *)&news)->set_value(value_5, 2);
                        }
                    L206_l:;
                        ;
                        ((NewsObject *)&news)->set_value(frame.text[0]++, get_player_strength_flags(person, club));
                        player = person->player;
                        ((NewsObject *)&news)->set_value(frame.text[0]++, get_player_position_mask(player));
                        ((NewsObject *)&news)->set_value(frame.text[0]++, pundit);
                    } else {
                        ((NewsObject *)&news)->set_value(28, 0);
                        ((NewsObject *)&news)->set_value(29, get_player_strength_flags(person, club));
                        ((NewsObject *)&news)->set_value(30, get_player_position_mask(person->player));
                        ((NewsObject *)&news)->set_value(31, pundit);
                        ((NewsObject *)&news)->set_value(32, get_position_flags(person));
                        count = 0;
                        value_4 = 0;
                        frame.text[0] = 0;
                        do {
                            if (club->squad[value_4] != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) == 2) {
                                count++;
                            }
                            value_4 = frame.text[0] += 1;
                        } while (value_4 < 50);
                        ((NewsObject *)&news)->set_value(33, count);
                        value_3 = 0;
                        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                            manager = club->manager;
                            value_3 = 0;
                            if (manager != 0) {
                                non_player = manager->non_player;
                                value_3 = 0;
                                if (non_player != 0) {
                                    value_3 = 0;
                                    if (non_player->man_handling < 10) {
                                        value_3 = 1;
                                    }
                                }
                            }
                        }
                        ((NewsObject *)&news)->set_value(34, value_3);
                        if (other != 0) {
                            ((NewsObject *)&news)->set_value(35, *(s32 *)other);
                            ((NewsObject *)&news)->set_value(36, other->first_name->id);
                            ((NewsObject *)&news)->set_value(37, other->second_name->id);
                            ((NewsObject *)&news)->set_value(38, other->common_name->id);
                        } else {
                            ((NewsObject *)&news)->set_value(35, -1);
                            ((NewsObject *)&news)->set_value(36, -1);
                            ((NewsObject *)&news)->set_value(37, -1);
                            ((NewsObject *)&news)->set_value(38, -1);
                        }
                    }
                    transfer_manager = (TransferManager *)(g_00de1f54);
                    if (transfer_manager != 0) {
                        result_3 = transfer_manager->collect_clubs_for_person(person, 730, (u32)frame.out_clubs, 30);
                    } else {
                        result_3 = 0;
                    }
                    value_2 = 0;
                    frame.text[0] = 0;
                    if (result_3 > 0) {
                        do {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, (Club *)frame.out_clubs[value_2]);
                            value_2 = frame.text[0] += 1;
                        } while (value_2 < result_3);
                    }
                    ((Media *)*(s32 *)&frame.text[2])->add_media_entry(person, club, 3024, topic, *(s32 *)&frame.text[14]);
                    if ((s16)topic != 19) {
                        result_2 = random_below(person->pressure);
                        if (result_2 < random_below(5)) {
                            staff_contracts = (StaffContracts *)*(s32 *)&frame.text[6];
                            goto L235_l;
                        }
                    }
                    staff_contracts = (StaffContracts *)*(s32 *)&frame.text[6];
                    if (staff_contracts->mood >= -person->professionalism - 70) {
                        goto L236_l;
                    }
                L235_l:;
                    ;
                    staff_contracts->add_complaint(0x40000, 0);
                L236_l:;
                    ;
                    result = random_below(person->pressure - 30);
                    mood = staff_contracts->mood;
                    value = result + mood;
                    if (value > 100) {
                        staff_contracts->mood = 100;
                    } else if (value < -100) {
                        staff_contracts->mood = -100;
                    } else {
                        staff_contracts->mood = result + mood;
                    }
                    if ((s16)topic != 30 && (s16)topic != 32) {
                        chairman = club->chairman;
                        if (chairman != 0 && chairman->non_player != 0 && chairman->non_player->interference > random_below(150) && staff_contracts->field_45 != 0) {
                            add_disliked_person(chairman, person, 1);
                        }
                    } else {
                        ((Media *)*(s32 *)&frame.text[2])->apply_squad_reaction(topic, person, club, 0, -1);
                    }
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        ((Media *)*(s32 *)&frame.text[2])->apply_player_response_effects(person, club, topic, *(s32 *)&frame.text[14]);
                    }
                }
            }
        }
    }
}
