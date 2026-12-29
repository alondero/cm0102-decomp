#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void Media::add_player_praise_news(Person *person, s32 club, s8 reason, Person *other)
{
    struct Frame {
        u8 unused[7];
        s8 count;
        u8 unused_2[16];
        s32 out_record;
        s32 value;
        char text[8];
        s32 value_2;
        u8 unused_3[256];
        char out_clubs[120];
        u8 unused_4[12];
    } frame;
    s32 current_reputation;
    s32 value_3;
    s32 value_4;
    s32 world_reputation;
    s32 value_5;
    s32 reputation;
    s32 manager_response;
    s32 response;
    s32 value_6;
    s32 value_7;
    s32 result;
    s32 value_8;
    Nation *nation;
    Player *player;
    Player *player_2;
    Player *player_3;
    s32 count_2;
    s8 result_2;
    Club **club_2;
    TransferManager *transfer_manager;
    s8 value_9;
    s8 unused_5;
    Player *player_4;
    s8 year_of_birth;
    s8 unused_6;
    s32 pundit;
    s8 unused_7;
    s32 player_media_source;
    Nation *nation_2;
    s8 unused_8;
    s8 unused_9;
    Person *random_pundit;
    s8 unused_10;
    s8 unused_11;
    s8 value_10;
    s8 unused_12;
    s8 unused_13;
    s8 value_11;
    s8 leap;
    s8 value_12;
    s8 unused_14;
    s8 unused_15;
    HostCountry *host_countries_2;
    s32 nation_competition;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 value_13;
    s8 unused_20;
    s8 unused_21;
    s8 value_14;
    s32 agreed_future_move;
    s8 unused_22;
    u16 value_15;
    s8 unused_23;
    s8 unused_24;
    s8 unused_25;
    s8 value_16;
    Club *club_3;
    s16 value_17;
    s8 unused_26;
    s8 unused_27;
    Person *offer_slot;
    s8 unused_28;
    s8 unused_29;
    Player *player_5;
    Player *player_6;
    double number;
    Player *player_7;
    s16 home_reputation;
    s8 year_of_birth_2;
    s32 result_3;
    s16 home_reputation_2;
    s32 contract;
    s32 result_4;
    s16 value_18;
    PersonName *common_name;
    Competition *competition;
    Player *player_8;
    if (person != 0) {
        player_8 = person->player;
        if (player_8 != 0 && *(s32 *)person != 0 && player_8->current_reputation >= 3500 && person->nation != 0 && club != 0 && *(s32 *)(club + 207) != 0 && *(s32 *)(club + 83) != 0) {
            if (is_human_club((Club *)club) == 0) {
                competition = (Competition *)*(s32 *)(club + 87);
                if (competition != 0 && *(s32 *)competition != A_LOWER_DIVISION) {
                    contract = contract_manager_2->find_contract_with_club(person, (Club *)club);
                    if (contract != 0) {
                        *(s32 *)frame.text = *(s32 *)(contract + 69);
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            }
            result_3 = random_below(2);
            Message news(3037, 0);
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
            if (reason != 51 && reason != 52) {
                if (random_below(3) != 0) {
                    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                    if (date_earlier((u32)frame.text, (u32)&((T *)&person->joined_club)->add_days_to_date((s16)(random_below(150) + 30))) != 0) {
                        reason = 50;
                        result_3 = random_below(3);
                        goto L50_l;
                    }
                }
                year_of_birth_2 = *(s8 *)&person->year_of_birth;
                if (year_of_birth_2 < 22 && person->international_caps == 0) {
                    value_18 = *(s16 *)(club + 128);
                    current_reputation = person->player->current_reputation;
                    value_3 = value_18;
                    if ((double)current_reputation > (double)value_3 * 1.3) {
                        result_4 = random_below(person->ambition);
                        if (result_4 > random_below(20) && ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, 0, 0) == 0) {
                            reason = 46;
                            result_3 = random_below(6);
                            goto L50_l;
                        }
                    }
                    if (((Bits0_1 *)(contract + 69))->field != 0 && ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, 0, 0) == 0 && (u8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 15) >= random_below(person->ambition / 2)) {
                        reason = 46;
                        result_3 = random_below(6);
                        goto L50_l;
                    }
                    if (competition_manager->get_person_squad_type(person) == 1 || competition_manager->get_person_squad_type(person) == 2) {
                        home_reputation_2 = person->player->home_reputation;
                        if (home_reputation_2 > 0x109a && home_reputation_2 > person->nation->reputation * 30) {
                            reason = 41;
                            goto L40_l;
                        }
                    }
                    reason = 42;
                } else {
                    if (year_of_birth_2 > 30 && person->player->leadership > 15 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 400 && person->player->current_reputation > 0x1c52 && person->professionalism > 15 && random_below(3) == 0) {
                        reason = 47;
                        goto L51_l;
                    }
                    player_7 = person->player;
                    home_reputation = player_7->home_reputation;
                    reputation = person->nation->reputation;
                    number = (double)reputation;
                    value_4 = home_reputation;
                    if ((double)value_4 > number * 0.8) {
                        world_reputation = player_7->world_reputation;
                        if ((double)world_reputation > number * 0.4 && *(s8 *)&person->year_of_birth < 28) {
                            value_5 = *(s16 *)(club + 128);
                            if ((double)value_5 > number * 0.65 && person->international_caps == 0 && random_below(4) != 0 && person->national_job_nation == 0) {
                                reason = 44;
                                result_3 = random_below(3);
                                goto L50_l;
                            }
                        }
                    }
                    if (*(s8 *)&person->year_of_birth < 24 && person->player->current_reputation < 0x1770) {
                        reason = 45;
                        result_3 = random_below(3);
                        goto L50_l;
                    }
                    if (*(s8 *)&person->year_of_birth < -random_below(4) + 27) {
                        player_6 = person->player;
                        if (player_6->current_reputation > 0x1f40 && player_6->world_reputation < 0x1b58 && person->player->current_ability > random_below(20) + 155 && *(u8 *)&person->international_caps < random_below(5) + 10 && *(s16 *)(club + 128) > random_below(2000) + 0x1964) {
                            reason = 48;
                            result_3 = random_below(3);
                            goto L50_l;
                        }
                    }
                    if (*(s8 *)&person->year_of_birth < 33) {
                        player_5 = person->player;
                        if (player_5->current_reputation > 0x2328 && player_5->world_reputation > 0x2134 && person->player->current_ability > random_below(20) + 175 && *(s16 *)(club + 128) > random_below(2000) + 0x1d4c) {
                            reason = 49;
                            result_3 = random_below(3);
                            goto L50_l;
                        }
                    }
                    reason = 43;
                    result_3 = random_below(8);
                    goto L50_l;
                }
            }
        L40_l:;
            ;
            result_3 = random_below(4);
        L50_l:;
            ;
        L51_l:;
            ;
            ((NewsObject *)&news)->set_value(5, reason);
            *(s16 *)frame.text = reason;
            if (find_media_entry(person, (Club *)club, 3037, reason, 0) == 0) {
                ((NewsObject *)&news)->set_value(6, *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 6) < 4000);
                ((NewsObject *)&news)->set_value(7, *(s32 *)person->nation);
                ((NewsObject *)&news)->set_value(8, result_3);
                ((NewsObject *)&news)->set_value(9, *(s32 *)*(s32 *)(club + 207));
                ((NewsObject *)&news)->set_value(10, *(s32 *)(*(s32 *)(*(s32 *)(club + 207) + 4) + 51));
                ((NewsObject *)&news)->set_value(11, *(s32 *)(*(s32 *)(*(s32 *)(club + 207) + 8) + 51));
                ((NewsObject *)&news)->set_value(12, *(s32 *)(*(s32 *)(*(s32 *)(club + 207) + 12) + 51));
                if (is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0) {
                    manager_response = choose_manager_response((Person *)*(s32 *)(club + 207), person, reason);
                } else {
                    manager_response = 0;
                }
                ((NewsObject *)&news)->set_value(13, manager_response);
                ((NewsObject *)&news)->set_value(14, get_player_strength_flags(person, (Club *)club));
                ((NewsObject *)&news)->set_value(15, get_player_position_mask(person->player));
                if (reason == 52) {
                    if (other != 0) {
                        nation_competition = *(s32 *)other;
                        goto L96_l;
                    }
                } else if (reason != 51) {
                    nation_competition = *(s32 *)*(s32 *)(club + 87);
                    goto L96_l;
                }
                if (competition_manager->get_nation_competition((Nation *)*(s32 *)(club + 83)) != 0) {
                    nation_competition = *(s32 *)competition_manager->get_nation_competition((Nation *)*(s32 *)(club + 83));
                } else {
                    return;
                }
            L96_l:;
                ;
                ((NewsObject *)&news)->set_value(16, nation_competition);
                frame.count = 17;
                if (other != 0) {
                    Held0t20 held0t20;
                    ((NewsObject *)&news)->set_value(frame.count++, 1);
                    fill_match_record((Preferences *)other, (Club *)club, (u32)&held0t20);
                    write_match_record((u32)&held0t20, (NewsObject *)&news, (u32)&frame.count);
                } else {
                    frame.count = 18;
                    ((NewsObject *)&news)->set_value(17, 0);
                }
                if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, (Person *)&frame.out_record) != 0) {
                    offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(frame.out_record + 8));
                    ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(*(s32 *)offer_slot + 8));
                    ((NewsObject *)&news)->set_value(frame.count++, 1);
                    value_17 = *(s16 *)frame.out_record;
                    ((NewsObject *)&news)->set_value(frame.count++, value_17);
                    value_15 = *(u16 *)(frame.out_record + 2);
                    ((NewsObject *)&news)->set_value(frame.count++, value_15);
                } else {
                    club_3 = person->club;
                    value_16 = frame.count;
                    if (club_3 != 0) {
                        frame.count = value_16 + 1;
                        ((NewsObject *)&news)->set_value(value_16, *(s32 *)club_3);
                    } else {
                        frame.count = value_16 + 1;
                        ((NewsObject *)&news)->set_value(value_16, -1);
                    }
                    ((NewsObject *)&news)->set_value(frame.count++, 0);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                }
                agreed_future_move = ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0);
                value_14 = frame.count;
                if (agreed_future_move == 0) {
                    frame.count = value_14 + 1;
                    ((NewsObject *)&news)->set_value(value_14, (u8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 15));
                } else {
                    frame.count = value_14 + 1;
                    ((NewsObject *)&news)->set_value(value_14, 0);
                }
                random_pundit = pick_random_pundit((Club *)club, person);
                value_13 = frame.count;
                if (random_pundit == 0) {
                    frame.count = value_13 + 1;
                    ((NewsObject *)&news)->set_value(value_13, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                    ((NewsObject *)&news)->set_value(frame.count++, -1);
                } else {
                    frame.count = value_13 + 1;
                    ((NewsObject *)&news)->set_value(value_13, *(s32 *)random_pundit);
                    ((NewsObject *)&news)->set_value(frame.count++, random_pundit->first_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, random_pundit->second_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, random_pundit->common_name->id);
                }
                host_countries_2 = host_countries;
                frame.value = 0;
                frame.value_2 = -1;
                host_countries_2->get_any_host_nations(nation_competition, (u32)&frame.value, (u32)&frame.value_2);
                ((NewsObject *)&news)->set_value(frame.count++, frame.value);
                ((NewsObject *)&news)->set_value(frame.count++, frame.value_2);
                if (other != 0) {
                    value_12 = *(s8 *)((s32)other + 73);
                    if (value_12 != -1) {
                        leap = *(s8 *)&other->club_contract_expires.leap;
                        if (value_12 > leap) {
                            value_11 = frame.count;
                            if (*(s32 *)((s32)other + 28) == club) {
                                frame.count = value_11 + 1;
                                ((NewsObject *)&news)->set_value(value_11, 1);
                                goto L133_l;
                            }
                        } else if (value_12 < leap) {
                            value_11 = frame.count;
                            if (*(s32 *)((s32)other + 32) == club) {
                                frame.count = value_11 + 1;
                                ((NewsObject *)&news)->set_value(value_11, 1);
                                goto L133_l;
                            }
                        } else {
                            goto L128_l;
                        }
                        frame.count = value_11 + 1;
                        ((NewsObject *)&news)->set_value(value_11, 2);
                        goto L133_l;
                    }
                }
            L128_l:;
                ;
                ((NewsObject *)&news)->set_value(frame.count++, 0);
            L133_l:;
                ;
                if (random_pundit != 0) {
                    if (random_pundit->club != 0) {
                        ((NewsObject *)&news)->set_value(frame.count++, random_pundit->club_job);
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)random_pundit->club);
                        goto L143_l;
                    }
                    value_10 = frame.count;
                    if (random_pundit->national_job_nation != 0) {
                        frame.count = value_10 + 1;
                        ((NewsObject *)&news)->set_value(value_10, random_pundit->national_job);
                        ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)random_pundit->national_job_nation);
                        goto L143_l;
                    }
                } else {
                    value_10 = frame.count;
                }
                frame.count = value_10 + 1;
                ((NewsObject *)&news)->set_value(value_10, -1);
                ((NewsObject *)&news)->set_value(frame.count++, -1);
            L143_l:;
                ;
                player_media_source = pick_player_media_source(person);
                ((NewsObject *)&news)->set_value(frame.count++, player_media_source);
                nation_2 = (Nation *)*(s32 *)(club + 83);
                if (nation_2 != 0) {
                    pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit((Club *)club, player_media_source, *(s32 *)nation_2);
                } else {
                    pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit((Club *)club, player_media_source, -1);
                }
                ((NewsObject *)&news)->set_value(frame.count++, pundit);
                year_of_birth = *(s8 *)&person->year_of_birth;
                ((NewsObject *)&news)->set_value(frame.count++, year_of_birth);
                player_4 = person->player;
                if (player_4 != 0 && player_4->goalkeeper == 20) {
                    value_9 = 1;
                } else {
                    value_9 = 0;
                }
                ((NewsObject *)&news)->set_value(frame.count++, value_9);
                transfer_manager = (TransferManager *)(g_00de1f54);
                if (transfer_manager != 0) {
                    result_2 = transfer_manager->collect_clubs_for_person(person, 602, (u32)frame.out_clubs, 30);
                } else {
                    result_2 = 0;
                }
                if (reason == 51) {
                    if (person->player->world_reputation + *(s16 *)(club + 128) > 0x35b6) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
                    } else {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_continent((char *)&news, (Continent *)*(s32 *)(*(s32 *)(club + 83) + 113));
                    }
                } else if (reason == 52) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
                } else if (result_2 > 0) {
                    count_2 = result_2;
                    club_2 = (Club **)frame.out_clubs;
                    do {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_2);
                        club_2++;
                        count_2--;
                    } while (count_2 != 0);
                }
                response = manager_response;
                add_media_entry(person, (Club *)club, 3037, reason, response);
                person->player->current_reputation += 200;
                player_3 = person->player;
                if (player_3->current_reputation > 0x2710) {
                    player_3->current_reputation = 0x2710;
                }
                person->player->home_reputation += 200;
                player_2 = person->player;
                if (player_2->home_reputation > 0x2710) {
                    player_2->home_reputation = 0x2710;
                }
                person->player->world_reputation += 100;
                player = person->player;
                if (player->world_reputation > 0x2710) {
                    player->world_reputation = 0x2710;
                }
                ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                result = random_below(club_count);
                value_8 = (s32)clubs + result;
                value_7 = result * 580 + value_8;
                value_6 = value_7;
                nation = (Nation *)*(s32 *)(value_7 + 83);
                if (nation != 0 && (s32)nation == *(s32 *)(club + 83)) {
                    add_favourite_person((Person *)*(s32 *)(value_6 + 191), person, 1);
                }
                if (is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0) {
                    apply_player_response_effects(person, (Club *)club, *(s32 *)frame.text, response);
                }
            }
        }
    }
}
