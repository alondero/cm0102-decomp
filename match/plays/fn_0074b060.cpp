#include "game.h"
struct T {
    s32 fn_0076d940(s32);
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00b7431c;
#pragma pack(1)
void before() {}

void Media::ask_manager_for_comment(Club *club, s8 topic, Person *person, Preferences *fixture, s8 flag, s32 detail)
{
    struct Frame {
        u8 unused[7];
        s8 count;
        u8 unused_2[20];
        char text[8];
        s32 value;
        s32 value_2;
        u8 unused_3[268];
    } frame;
    s32 manager_response;
    u32 value_3;
    Competition *division;
    s32 value_4;
    s32 nation;
    s8 value_5;
    s32 value_6;
    Competition *division_2;
    s32 pundit;
    s8 unused_4;
    s32 type;
    Nation *nation_2;
    s8 value_7;
    s8 unused_5;
    s8 value_8;
    s8 value_9;
    s32 value_10;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 national_job;
    s8 unused_9;
    s32 club_job;
    s8 unused_10;
    Nation *national_job_nation;
    s8 unused_11;
    s8 unused_12;
    u32 value_11;
    Club *club_2;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s32 euro_flag;
    Competition *division_3;
    s8 unused_17;
    Competition *competitions_2;
    s8 unused_18;
    s8 value_12;
    Person *manager;
    s8 value_13;
    Person *manager_2;
    u32 value_14;
    s8 result;
    s32 result_2;
    s32 result_3;
    u32 value_15;
    Player *player;
    Person *manager_3;
    frame.value_2 = 0;
    frame.value = -1;
    Held0t20 o_frame_e0;
    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)frame.text, (u32)&game_date) == 0 && club != 0 && (club->division != 0 || is_human_club(club) != 0) && club->nation != 0 && (club->stadium != 0 || is_human_club(club) != 0) && (is_human_club(club) != 0 || club->stadium->city != 0)) {
        manager_3 = club->manager;
        if (manager_3 != 0 && manager_3->non_player != 0 && (is_human_club(club) == 0 || topic == 90 || topic == 68) && find_media_entry(person, club, 3039, topic, 0) == 0) {
            if (person != 0) {
                player = person->player;
                if (player != 0 && player->current_reputation < 3500) {
                    return;
                }
            }
            Message news(3039, 0);
            ((NewsObject *)&news)->set_value(0, -1);
            value_15 = topic - 60;
            switch ((s32)value_15) {
            case 1:
            case 34:
                result_3 = random_below(4);
                goto L33_l;
            case 2:
                if (club->reputation > 0x1482) {
                    result_3 = (s8)(random_below(2) + 1);
                    goto L33_l;
                }
                break;
            case 0:
            case 20:
            case 21:
            case 22:
            case 31:
                break;
            case 4:
            case 5:
            case 8:
                result_3 = random_below(2);
                if (result_3 != 0) {
                    person = 0;
                }
                goto L33_l;
            case 3:
            case 6:
            case 7:
            case 30:
            case 32:
            case 33:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
                result_3 = random_below(3);
                if (result_3 != 0) {
                    person = 0;
                }
                goto L33_l;
            default:
                result_3 = 0;
                topic = 99;
                if (random_below(2) != 0) {
                    person = 0;
                }
                goto L33_l;
            }
            result_3 = random_below(3);
        L33_l:;
            ;
            ((NewsObject *)&news)->set_value(1, result_3);
            if (club->reputation <= random_below(1500) + 0x1194 && is_human_club(club) == 0) {
                result_2 = random_below(3);
                if (result_2 >= 0 && result_2 <= 1) {
                    type = 2;
                } else {
                    type = 4;
                }
            } else {
                result = random_below(100);
                if (result == 0) {
                    type = 6;
                } else if (result < 8) {
                    type = 3;
                } else if (result < 35) {
                    type = 5;
                } else if (result < 60) {
                    type = 0;
                } else {
                    if (is_human_club(club) == 0) {
                        type = 2;
                        if (random_below(3) == 0) {
                            goto L50_l;
                        }
                    }
                    type = 1;
                }
            }
        L50_l:;
            ;
            ((NewsObject *)&news)->set_value(2, type);
            ((NewsObject *)&news)->set_value(3, *(s32 *)club->nation);
            ((NewsObject *)&news)->set_value(4, *(s32 *)club);
            ((NewsObject *)&news)->set_value(9, topic);
            value_14 = topic - 62;
            *(s32 *)frame.text = value_14;
            switch ((s32)value_14) {
            default:
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    manager_response = choose_manager_response(club->manager, person, topic);
                    goto L55_l;
                }
                break;
            case 0:
            case 18:
            case 19:
            case 32:
                break;
            }
            manager_response = 0;
        L55_l:;
            ;
            ((NewsObject *)&news)->set_value(10, manager_response);
            manager_2 = club->manager;
            if (manager_2->ambition > 15 && manager_2->temperament < 6) {
                value_13 = 1;
                if (manager_2->non_player->current_reputation > 0x1676) {
                    goto L59_l;
                }
            }
            value_13 = 0;
        L59_l:;
            ;
            ((NewsObject *)&news)->set_value(5, value_13);
            manager = club->manager;
            if (manager->ambition < 15 && manager->temperament > 14) {
                value_12 = 1;
                if (manager->non_player->current_reputation > 0x1676) {
                    goto L63_l;
                }
            }
            value_12 = 0;
        L63_l:;
            ;
            ((NewsObject *)&news)->set_value(6, value_12);
            if (topic != 90 && topic != 68) {
                if (topic == 92) {
                    euro_flag = club->euro_flag;
                    if (euro_flag != -1) {
                        goto L72_l;
                    }
                    return;
                }
                division_3 = club->division;
            } else if (((T *)competition_manager)->fn_0076d940((s32)competition_manager->get_nation_competition(club->nation)) != 0) {
                division_3 = competition_manager->get_nation_competition(club->nation);
            } else {
                return;
            }
            euro_flag = *(s32 *)division_3;
        L72_l:;
            ;
            ((NewsObject *)&news)->set_value(7, euro_flag);
            ((NewsObject *)&news)->set_value(11, *(s32 *)club->manager);
            ((NewsObject *)&news)->set_value(12, club->manager->first_name->id);
            ((NewsObject *)&news)->set_value(13, club->manager->second_name->id);
            ((NewsObject *)&news)->set_value(14, club->manager->common_name->id);
            if (person != 0) {
                ((NewsObject *)&news)->set_value(15, *(s32 *)person);
                ((NewsObject *)&news)->set_value(16, person->first_name->id);
                ((NewsObject *)&news)->set_value(17, person->second_name->id);
                ((NewsObject *)&news)->set_value(18, person->common_name->id);
            } else {
                ((NewsObject *)&news)->set_value(15, -1);
                ((NewsObject *)&news)->set_value(16, -1);
                ((NewsObject *)&news)->set_value(17, -1);
                ((NewsObject *)&news)->set_value(18, -1);
            }
            frame.count = 20;
            if (fixture != 0) {
                ((NewsObject *)&news)->set_value(19, 1);
                fill_match_record(fixture, club, (u32)&o_frame_e0);
                write_match_record((u32)&o_frame_e0, (NewsObject *)&news, (u32)&frame.count);
            } else {
                ((NewsObject *)&news)->set_value(19, 0);
            }
            ((NewsObject *)&news)->set_value(frame.count++, flag);
            competitions_2 = competitions;
            ((NewsObject *)&news)->set_value(frame.count++, get_latest_placed_club(&competitions_2[euro_flag], 0) == club);
            host_countries->get_any_host_nations(euro_flag, (u32)&frame.value_2, (u32)&frame.value);
            ((NewsObject *)&news)->set_value(frame.count++, frame.value_2);
            ((NewsObject *)&news)->set_value(frame.count++, frame.value);
            ((NewsObject *)&news)->set_value(frame.count++, detail);
            if (person != 0) {
                club_2 = person->club;
                if (club_2 != 0) {
                    ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)club_2);
                    club_job = person->club_job;
                    value_11 = club_job - 1;
                    switch ((s32)value_11) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                    case 11:
                    case 12:
                    case 14:
                        ((NewsObject *)&news)->set_value(frame.count++, club_job);
                        break;
                    default:
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                        value_10 = person->international_caps != 0;
                        goto L96_l;
                    }
                } else {
                    national_job_nation = person->national_job_nation;
                    if (national_job_nation != 0 && person->national_job != 11) {
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)national_job_nation);
                        national_job = person->national_job;
                        ((NewsObject *)&news)->set_value(frame.count++, national_job);
                    } else {
                        goto L92_l;
                    }
                }
                value_10 = person->international_caps != 0;
                goto L96_l;
            }
        L92_l:;
            ;
            ((NewsObject *)&news)->set_value(frame.count++, -1);
            ((NewsObject *)&news)->set_value(frame.count++, -1);
            if (person != 0 && person->international_caps != 0) {
                value_10 = 1;
            } else {
                value_10 = 0;
            }
        L96_l:;
            ;
            ((NewsObject *)&news)->set_value(frame.count++, value_10);
            if (fixture != 0) {
                value_9 = *(s8 *)((s32)fixture + 73);
                if (value_9 == -1) {
                    ((NewsObject *)&news)->set_value(frame.count++, 0);
                } else {
                    value_8 = *(s8 *)((s32)fixture + 74);
                    if (value_9 > value_8) {
                        value_7 = frame.count;
                        if ((s32)fixture->favourite_staff[0] == (s32)club) {
                            frame.count = value_7 + 1;
                            ((NewsObject *)&news)->set_value(value_7, 1);
                            goto L110_l;
                        }
                    } else if (value_9 < value_8) {
                        value_7 = frame.count;
                        if ((s32)fixture->favourite_staff[1] == (s32)club) {
                            frame.count = value_7 + 1;
                            ((NewsObject *)&news)->set_value(value_7, 1);
                            goto L110_l;
                        }
                    } else {
                        goto L110_l;
                    }
                    frame.count = value_7 + 1;
                    ((NewsObject *)&news)->set_value(value_7, 2);
                }
            }
        L110_l:;
            ;
            nation_2 = club->nation;
            if (nation_2 != 0) {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, *(s32 *)nation_2);
            } else {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, -1);
            }
            ((NewsObject *)&news)->set_value(frame.count++, pundit);
            if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && random_below(2) != 0) {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
            } else if (topic != 90 && topic != 68) {
                if (topic != 92) {
                    division_2 = club->division;
                    value_5 = topic;
                    if (division_2 != 0) {
                        if (club->reputation >= 0x2328 && division_2->reputation > 15) {
                            goto L137_l;
                        }
                        value_5 = topic;
                        if (division_2 != 0) {
                            value_5 = topic;
                            if (division_2->reputation > 15) {
                                if (flag > 20) {
                                    value_6 = flag * 30 + 1000;
                                } else {
                                    value_6 = 0;
                                }
                                if (club->reputation > random_below(3000) - value_6 + 0x1f40) {
                                    if (topic != 80 && topic != 81) {
                                        if (topic == 65 || topic == 98 || topic == 99 || topic == 97 || topic == 93) {
                                            goto L137_l;
                                        }
                                    } else {
                                        if (flag <= 15) {
                                            goto L147_l;
                                        }
                                        goto L137_l;
                                    }
                                }
                                value_5 = topic;
                            }
                        }
                    }
                    if (value_5 == 61) {
                        if (club->division != 0 && random_below(3) == 0) {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, club->division);
                        } else {
                            goto L158_l;
                        }
                    } else {
                        goto L147_l;
                    }
                L145_l:;
                    ;
                    goto L160_l;
                L147_l:;
                    ;
                    division = club->division;
                    if (division != 0 && club->reputation >= 0x1388) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, club->nation);
                        value_4 = g_009cf2e4;
                        nation = *(s32 *)club->nation;
                        if (nation == value_4 && club->reputation >= 0x1770) {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, (Nation *)(g_00ae23a8 + g_009cf45c * 290));
                            goto L160_l;
                        }
                        if (nation == g_009cf45c && club->reputation >= 0x1964) {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, (Nation *)(g_00ae23a8 + value_4 * 290));
                            goto L160_l;
                        }
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                        goto L160_l;
                    }
                    if (division != 0) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, division);
                        goto L145_l;
                    }
                L158_l:;
                    ;
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                    goto L160_l;
                }
            L137_l:;
                ;
                ((NewsObject *)(T *)g_00b7431c)->send_to_continent((char *)&news, club->nation->continent);
            } else {
                ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
            }
        L160_l:;
            ;
            add_media_entry(person, club, 3039, topic, manager_response);
            value_3 = *(u32 *)frame.text;
            switch ((s32)value_3) {
            default:
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    apply_club_response_effects(club, topic, manager_response, person);
                }
                break;
            case 0:
            case 18:
            case 19:
            case 32:
                break;
            }
        }
    }
}
