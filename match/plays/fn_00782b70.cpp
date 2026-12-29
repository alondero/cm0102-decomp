#include "game.h"
struct T {
    s32 find_friendly_slot_for_club(s32, s32);  // fn_005c89a0
    s32 get_squad_type(s32, s32);  // fn_0076d780
    s32 fn_008d0d90(s32);
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 NewsObject2::get_news_action(Person *reader, char *label, s32 label_size, s32 action)
{
    char text[20];
    s16 values[10];
    s32 self = (s32)this;
    u8 text_2[20];
    s32 values_2[1];
    Club *club[1];
    s32 value;
    s8 value_2;
    s8 result;
    Person *offer_slot;
    Person *player_value;
    s32 target_id;
    Preferences *offer_record;
    Person *bid_value;
    s32 market_type;
    TransferOffer *offer;
    Person *offer_value;
    s32 club_id;
    s8 value_3;
    s8 value_4;
    TransferOffer *transfer_offer;
    Person *offer_slot_2;
    Club *club_2;
    s32 value_5;
    s32 unused;
    s32 value_6;
    s32 value_7;
    s32 unused_2;
    s32 value_8;
    Person *person;
    s32 value_9;
    s8 value_10;
    Club *club_3;
    Club *club_4;
    s32 value_11;
    s8 value_12;
    s8 *pointer;
    Person *offer_slot_3;
    s8 status;
    TransferOffer *transfer_offer_2;
    Club *club_5;
    Club *club_6;
    s32 unused_3;
    Person *person_2;
    Person *person_3;
    s8 value_13;
    s32 value_14;
    TransferOffer *offer_slot_4;
    Club *club_7;
    Person *person_4;
    s8 value_15;
    s8 value_16;
    Club *offer_2;
    s8 status_2;
    TransferOffer *offer_slot_5;
    Person *person_5;
    s32 item;
    Person *offer_slot_6;
    s32 value_17;
    s32 value_18;
    Club *club_8;
    Club *club_9;
    s32 unused_4;
    TransferOffer *transfer_offer_3;
    s8 status_3;
    s32 value_19;
    Person *person_6;
    s8 value_20;
    TransferManager *transfer_manager;
    Club *club_10;
    Person *offer_slot_7;
    Person *person_7;
    s32 disliked_staff;
    Preferences *preferences_2;
    Person *person_8;
    s32 value_21;
    s32 value_22;
    TransferOffer *offer_slot_8;
    s8 value_23;
    Person *person_9;
    s32 value_24;
    Club *game_date_2;
    s8 is_foreign_nation_club_2;
    s8 value_25;
    s32 value_26;
    s16 value_27;
    Person *person_10;
    Competition *competition;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s16 value_33;
    s32 value_34;
    Club *offer_3;
    Club *club_11;
    Club *club_12;
    s8 value_35;
    Club *offer_4;
    Person *person_11;
    s32 offer_slot_9;
    s32 value_36;
    Club *club_13;
    s32 value_37;
    Club *club_14;
    Club *club_15;
    s8 value_38;
    Club *club_16;
    u32 value_39;
    Club *club_17;
    s32 value_40;
    s32 transfer_type;
    s16 value_41;
    s16 value_42;
    s32 value_43;
    s8 value_44;
    s16 i;
    s32 unused_5;
    s16 value_45;
    s32 value_46;
    Club *game_date_3;
    s16 year;
    Person *person_12;
    Club *club_18;
    Club *club_19;
    Club *club_20;
    s32 tournament;
    s32 competition_id;
    s16 entry_day;
    s16 entry_year;
    s8 status_4;
    s32 friendly;
    s32 team_id;
    s32 home_id;
    s32 away_id;
    s32 host_id;
    s8 response;
    s16 year_2;
    s8 value_47;
    s8 value_48;
    s32 manager_type;
    if (reader == 0) {
        REPORT_ERROR(news_source, 0x123b);
        result = 0;
        return result;
    }
    if (label == 0 || label_size < 51) {
        REPORT_ERROR(news_source, 0x1243);
        result = 0;
        return result;
    }
    *label = 0;
    if (action == 0) {
        REPORT_ERROR(news_source, 0x124e);
        result = 0;
        return result;
    }
    *(s32 *)action = 0;
    if (((NewsObject2 *)self)->get_category() == 6) {
        manager_type = *(s32 *)self;
        if (manager_type == 0x1774) {
            if (*(s8 *)(self + 9) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_news_job_offer;
                result = 2;
                return result;
            }
        } else if (manager_type == 0x1786) {
            value_48 = *(s8 *)(self + 13);
            value_47 = *(s8 *)(self + 25);
            if (*(s8 *)(self + 9) != 5 && value_48 != 0 && value_48 != 6 && value_47 == 0) {
                format_text(label, g_00a69454, empty_text);
                *(s32 *)action = (u32)show_ultimatum_confirm;
                result = 1;
                return result;
            }
        }
    }
    if (((NewsObject2 *)self)->get_category() == 2) {
        transfer_type = *(s32 *)self;
        if (transfer_type == 6) {
            year_2 = *(s16 *)(self + 21);
            response = *(s8 *)(self + 25);
            home_id = *(s32 *)(self + 5);
            away_id = *(s32 *)(self + 9);
            host_id = *(s32 *)(self + 13);
            values[4] = *(s16 *)(self + 17);
            values[6] = year_2;
            Date &o_frame_5b = *(new (values) Date);
            if (response != 3 && response != 4) {
                if (host_id == home_id) {
                    team_id = (s32)&clubs[away_id];
                } else {
                    team_id = (s32)&clubs[home_id];
                }
                if (!((s32)reader->club != team_id && (s32)reader->national_job_nation != team_id)) {
                    ((ClubRecords2 *)(u8 *)&o_frame_5b)->copy_date((Date *)(u32)&Date(*(s32 *)(u8 (*)[12])(s32)&values[4], *(s32 *)((u8 *)(u8 (*)[12])(s32)&values[4] + 4)));
                    friendly = ((Friendly *)(T *)g_00ae2c74)->find_friendly_record((u32)(u8 *)&o_frame_5b, &clubs[host_id]);
                    if (((Friendly *)(T *)g_00ae2c74)->check_friendly_match_date(&clubs[home_id], &clubs[away_id], (Club *)team_id, *(s32 *)(u8 (*)[12])(s32)&values[4], *(s32 *)((u8 *)(u8 (*)[12])(s32)&values[4] + 4), friendly, 0, 0) != 0) {
                        format_text(label, g_00a69488);
                        result = 2;
                        *(s32 *)action = (u32)open_friendly_invite;
                        return result;
                    }
                }
            }
            goto L313_l;
        }
        if (transfer_type == 9) {
            Date &o_frame_6f = *(new (text) Date);
            status_4 = *(s8 *)(self + 17);
            competition_id = *(s32 *)(self + 9);
            entry_year = *(s16 *)(self + 25);
            entry_day = *(s16 *)(self + 29);
            *(s8 *)(u8 (*)[12])(s32)&text[8] = *(s8 *)(self + 13);
            if (status_4 != 3 && status_4 != 4) {
                ((ClubRecords2 *)(u8 *)&o_frame_6f)->copy_date((Date *)(u32)&Date(entry_year, entry_day));
                tournament = ((T *)g_00ae2c74)->find_friendly_slot_for_club(*(s8 *)(u8 (*)[12])(s32)&text[8], (u32)(u8 *)&o_frame_6f);
                if (((Friendly *)(T *)g_00ae2c74)->check_friendly_competition_date(&clubs[competition_id], tournament, 0, 0) != 0) {
                    format_text(label, g_00a69488);
                    *(s32 *)action = (u32)open_tournament_invite;
                    result = 2;
                    return result;
                }
            }
            goto L313_l;
        }
        if (transfer_type == 22) {
            club_20 = reader->club;
            if (club_20 != 0 && *(s32 *)club_20 == *(s32 *)(self + 9) && *(s16 *)(self + 13) == *(s16 *)&g_00de1f58->year && *(s32 *)(self + 5) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_apply_confirm_screen;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (transfer_type == 24) {
            club_19 = reader->club;
            if (club_19 != 0 && *(s32 *)club_19 == *(s32 *)(self + 5) && *(s32 *)(self + 9) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_registration_news;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (transfer_type == 25) {
            club_18 = reader->club;
            if (club_18 != 0 && *(s32 *)club_18 == *(s32 *)(self + 5) && *(s32 *)(self + 17) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_european_registration;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (transfer_type == 30) {
            if (*(s32 *)(self + 13) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_squad_confirm_screen;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (transfer_type == 34) {
            if (*(s32 *)(self + 33) == 0) {
                game_date_3 = (Club *)*(s32 *)&game_date;
                person_12 = g_00ae2c94;
                Date game_date_4 = *(Date *)&game_date;
                year = *(s16 *)(self + 207);
                if (game_date_4.year == year && (s16)(s32)game_date_3 == *(s16 *)(self + 205)) {
                    value_46 = *(s32 *)(self + 21) * 581;
                    if (competition_manager->is_squad_confirmed(*(s32 *)(value_46 + (s32)clubs + 83), ((T *)competition_manager)->get_squad_type(value_46 + (s32)clubs, *(s32 *)(self + 25))) != 0) {
                        format_text(label, g_00a69488);
                        *(s32 *)action = (u32)open_squad_update_screen;
                        result = 2;
                        return result;
                    }
                } else {
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, self);
                }
            }
            goto L313_l;
        }
        if (transfer_type == 39) {
            value_45 = *(s16 *)(self + 9);
            value_44 = *(s8 *)(self + 21);
            value_42 = *(s16 *)(self + 25);
            if (*(s32 *)(self + 29) == 0) {
                value_43 = *(s32 *)(g_00adadfc + *(s32 *)(self + 5) * 4);
                if (value_43 != 0 && value_44 <= *(s32 *)(value_43 + 48)) {
                    if (value_44 == -1) {
                        if (*(s8 *)(value_43 + 67) == 1) {
                            if (*(s16 *)(value_43 + 58) != value_45) {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        value_43 = ((s32 *)*(s32 *)(value_43 + 12))[value_44];
                        if (*(s8 *)(value_43 + 67) != 1 || *(s16 *)(value_43 + 58) != value_45) {
                            goto L313_l;
                        }
                    }
                    if (!(*(s8 *)(value_43 + 171) < value_42 && *(s8 *)(*(s16 *)(*(s32 *)(value_43 + 163) + value_42 * 104 - 78) * 53 + ((s32 *)*(s32 *)(value_43 + 173))[value_42 - 1] - 1) != 3)) {
                        value_41 = *(s16 *)(*(s32 *)(value_43 + 163) + value_42 * 104 + 26);
                        for (i = 0; i < value_41; i++) {
                            if (*(s8 *)(i * 53 + ((s32 *)*(s32 *)(value_43 + 173))[value_42] + 52) != 3) {
                                format_text(label, g_00a69448);
                                *(s32 *)action = (u32)open_competition_from_news;
                                result = 1;
                                return result;
                            }
                        }
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 6, 1, self);
                    }
                }
            }
            goto L313_l;
        }
        if (transfer_type == 40) {
            if (*(s8 *)(*(s32 *)(g_00adadfc + ENGLISH_FA_CUP * 4) + 178) == 1 && *(s32 *)(self + 5) == 1) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_apply_confirm_screen_eng_fa_trophy;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (transfer_type == 28) {
            value_40 = *(s32 *)(((s32 *)*(s32 *)(((s32 *)award_manager->nation_awards)[*(s32 *)(self + 5)] + 4))[*(s32 *)(self + 9)] + 31);
            if (value_40 != 0 && *(s16 *)(value_40 + 4) != 0) {
                format_text(label, g_00987ff8);
                *(s32 *)action = (u32)open_award_from_news;
                result = 1;
                return result;
            }
        }
        goto L313_l;
    }
    if (((NewsObject2 *)self)->get_category() == 4) {
        value_37 = *(s32 *)self;
        if (value_37 == 3007) {
            club_17 = reader->club;
            if (club_17 != 0 && *(s32 *)club_17 == *(s32 *)(self + 5) && *(s8 *)(self + 33) == 0) {
                format_text(label, g_00a69488);
                *(s32 *)action = (u32)open_transfer_request_page;
                result = 2;
                return result;
            }
            goto L313_l;
        }
        if (value_37 == 3048) {
            if (clubs[*(s32 *)(self + 37)].manager == reader && *(s8 *)(self + 77) == 0) {
                if (*(s32 *)(self + 65) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        } else if (value_37 == 3046) {
            if (clubs[*(s32 *)(self + 41)].manager == reader) {
                if (*(s8 *)(self + 85) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        } else {
            if (value_37 == 3033) {
                if (*(s8 *)(self + 37) == 0) {
                } else {
                    goto L313_l;
                }
            } else if (value_37 == 3039) {
                value_38 = *(s8 *)(self + 45);
                value_39 = *(s8 *)(self + 41) - 62;
                club_16 = &clubs[*(s32 *)(self + 21)];
                switch ((s32)value_39) {
                default:
                    if (club_16->manager == reader && value_38 == 0) {
                        format_text(label, g_00a69488);
                        goto L101_l;
                    }
                    goto L313_l;
                case 0:
                case 18:
                case 19:
                case 32:
                    goto L313_l;
                }
            } else {
                if (value_37 == 3037) {
                    if (clubs[*(s32 *)(self + 21)].manager == reader) {
                        if (*(s8 *)(self + 57) == 0) {
                            goto L98_l;
                        }
                    }
                    goto L313_l;
                }
                if (value_37 != 3024) {
                    if (value_37 == 3009) {
                        club_15 = reader->club;
                        if (club_15 != 0 && *(s32 *)club_15 == *(s32 *)(self + 5) && *(s8 *)(self + 29) == 0) {
                            format_text(label, g_00a69488);
                            *(s32 *)action = (u32)open_news_status_screen;
                            result = 2;
                            return result;
                        }
                        goto L313_l;
                    }
                    if (value_37 == 3010) {
                        club_14 = reader->club;
                        if (club_14 != 0 && *(s32 *)club_14 == *(s32 *)(self + 5) && *(s8 *)(self + 33) == 0) {
                            format_text(label, g_009aff10);
                            *(s32 *)action = (u32)open_person_contract;
                            result = 1;
                            return result;
                        }
                        goto L313_l;
                    }
                    if (value_37 == 3000) {
                        club_12 = (Club *)*(s32 *)(self + 5);
                        club_11 = (Club *)*(s32 *)(self + 21);
                        value_36 = *(s32 *)(self + 37);
                        club_13 = reader->club;
                        person_11 = (Person *)*(s32 *)(self + 41);
                        value_35 = *(s8 *)(self + 45);
                        if (club_13 != 0 && *(s32 *)club_13 == (s32)club_11) {
                            if (value_36 != -1) {
                                offer_slot_9 = *(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_36);
                                if (offer_slot_9 != 0 && *(s32 *)(offer_slot_9 + 36) == (s32)person_11) {
                                    offer_4 = contract_manager_2->find_offer(club_12, club_11);
                                    if (offer_4 != 0 && offer_4->short_name[24] == 3) {
                                        format_text(label, g_00a6943c);
                                        result = 2;
                                        *(s32 *)action = (u32)open_offer_from_news;
                                        return result;
                                    }
                                }
                            } else if (value_35 != 5) {
                                offer_3 = contract_manager_2->find_offer(club_12, club_11);
                                if (offer_3 != 0 && offer_3->short_name[24] == 3) {
                                    goto L142_l;
                                }
                            }
                        }
                    }
                    goto L313_l;
                }
            }
            if (clubs[*(s32 *)(self + 21)].manager == reader) {
                if (*(s8 *)(self + 45) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        }
    } else {
        if (((NewsObject2 *)self)->get_category() == 3) {
            value_34 = *(s32 *)self;
            if (value_34 != 2003 && value_34 != 2002) {
                goto L313_l;
            }
            value_25 = *(s8 *)(self + 5);
            value_33 = *(s16 *)(self + 65);
            value_27 = *(s16 *)(self + 21);
            value_26 = *(s32 *)(self + 45);
            value_32 = *(s16 *)(self + 69);
            *(s16 *)&text_2[8] = *(s16 *)(self + 25);
            value_31 = *(s32 *)(self + 53);
            *(s16 *)&text_2[16] = value_33;
            *(s16 *)&text_2[12] = value_32;
            values_2[0] = value_31;
            Held0t1f o_frame_3c;
            Held10 held10;
            value_2 = 17;
            read_person_record(self, (u32)&value_2, (u32)&held10);
            value_30 = *(s32 *)((u8 *)&held10 + 12);
            if (value_30 >= 0 && value_30 <= person_count - 1) {
                if (*(s32 *)(self + 97) != 0) {
                    value_2 = 24;
                    read_match_record(self, (u32)&value_2, (u32)&o_frame_3c);
                    value_29 = *(s32 *)((u8 *)&o_frame_3c + 17);
                    if (value_29 >= 0 && value_29 <= club_count - 1) {
                        value_28 = *(s32 *)((u8 *)&o_frame_3c + 8);
                        if (value_28 >= 0 && value_28 <= competition_count_2 - 1) {
                            competition = &competitions[value_28];
                            person_10 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
                            if (is_human_club(&clubs[value_29]) != 0 || competition->nation == 0 || reader->club != person_10->club) {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        goto L313_l;
                    }
                }
                Date date_2(value_27, *(s32 *)&text_2[8]);
                Date o_frame_1c(*(s32 *)&text_2[16], *(s32 *)&text_2[12]);
                is_foreign_nation_club_2 = is_foreign_nation_club(reader->club);
                if (value_26 == 4 || value_26 == 0 || value_26 == 1) {
                    is_foreign_nation_club_2 = 0;
                }
                if (value_25 == 0 && is_foreign_nation_club_2 != 0 && values_2[0] == 0) {
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    if (!((o_frame_1c.year != game_year || o_frame_1c.day != (s16)(s32)game_date_2) && date_later((u32)&date_2, (u32)&game_date) == 0)) {
                        format_text(label, g_00a69434);
                        result = 1;
                        *(s32 *)action = (u32)open_ban_news_page;
                        return result;
                    }
                }
            }
            goto L313_l;
        }
        if (((NewsObject2 *)self)->get_category() == 5) {
            value_22 = *(s32 *)self;
            if (value_22 == 4000) {
                value_24 = *(s32 *)(self + 25);
                person_9 = (Person *)*(s32 *)(self + 33);
                value_23 = *(s8 *)(self + 41);
                offer_slot_8 = (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                if (offer_slot_8 != 0 && value_24 != -1 && clubs[value_24].manager == reader && offer_slot_8->field_24 == person_9 && value_23 != 1 && value_23 != 5 && value_23 != 2 && value_23 != 17 && offer_slot_8->status == 0) {
                    format_text(label, g_00a69488);
                    *(s32 *)action = (u32)open_news_offer_review;
                    result = 2;
                    return result;
                }
            } else if (value_22 == 4028) {
                value_21 = *(s32 *)(self + 21);
                if (value_21 > -1 && clubs[value_21].manager == reader && *(s8 *)(self + 33) == 0) {
                    goto L98_l;
                }
            }
            if (*(s32 *)self == 4002) {
                person_8 = (Person *)*(s32 *)(self + 33);
                person_7 = (Person *)*(s32 *)(self + 41);
                offer_slot_7 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                preferences_2 = (Preferences *)*(s32 *)offer_slot_7;
                if (preferences_2 != 0 && preferences_2->favourite_staff[2] == person_8) {
                    disliked_staff = (s32)preferences_2->disliked_staff[0];
                    if (disliked_staff != -1 && (s32)person_7 == *(s32 *)(*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_shortlist_slot(disliked_staff) + 36) && *(s8 *)(*(s32 *)offer_slot_7 + 44) == 1) {
                        format_text(label, g_00a69488);
                        result = 2;
                        *(s32 *)action = (u32)open_news_offer;
                        return result;
                    }
                }
            }
            if (*(s32 *)self == 4012) {
                value_20 = *(s8 *)(self + 41);
                person_6 = (Person *)*(s32 *)(self + 37);
                club_10 = reader->club;
                *(s32 *)&text_2[16] = *(s32 *)(self + 5);
                transfer_manager = (TransferManager *)(g_00de1f54);
                club[0] = club_10;
                offer_slot_6 = transfer_manager->get_offer_slot((Person *)*(s32 *)(self + 33));
                if (value_20 != 1 && value_20 != 4) {
                    value_19 = *(s32 *)offer_slot_6;
                    if (value_19 != 0 && *(s32 *)(value_19 + 36) == (s32)person_6 && ((T *)g_00de1f54)->fn_008d0d90(value_19) == 0) {
                        transfer_offer_3 = (TransferOffer *)*(s32 *)offer_slot_6;
                        status_3 = transfer_offer_3->status;
                        if (status_3 != 1) {
                            club_8 = club[0];
                            if (club_8 != 0 && *(s32 *)club_8 == (s32)transfer_offer_3->buying_club_id) {
                                if (transfer_offer_3->field_10 == 0 || status_3 == 5 || status_3 == 6) {
                                    format_text(label, g_009aff10);
                                    result = 2;
                                    *(s32 *)action = (u32)open_news_contract_talks;
                                    return result;
                                }
                            } else {
                                club_9 = club_of((Person *)(*(s32 *)g_00ae23bc + (s32)transfer_offer_3->person_id * 110));
                                if (club_9 == club_8) {
                                    value_18 = *(s32 *)(*(s32 *)offer_slot_6 + 4);
                                    if (value_18 != 0) {
                                        *(s32 *)(value_18 + 10) = *(s32 *)(value_18 + 2);
                                        item = ((LinkedList *)*(s32 *)(*(s32 *)offer_slot_6 + 4))->next_item();
                                        if (item != 0) {
                                            value_17 = *(s32 *)&text_2[16];
                                            do {
                                                if (*(s32 *)item == value_17 && *(s8 *)(item + 4) == 0) {
                                                    format_text(label, g_009aff10);
                                                    result = 2;
                                                    *(s32 *)action = (u32)open_news_contract_talks;
                                                    return result;
                                                }
                                                item = ((LinkedList *)*(s32 *)(*(s32 *)offer_slot_6 + 4))->next_item();
                                            } while (item != 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto L313_l;
                }
            }
            if (*(s32 *)self == 4004) {
                value_16 = *(s8 *)(self + 29);
                value_14 = *(s32 *)(self + 33);
                value_15 = *(s8 *)(self + 41);
                if (value_16 == 3) {
                    if (value_14 != -1) {
                        person_5 = (Person *)*(s32 *)(self + 37);
                        offer_slot_5 = (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_14);
                        if (offer_slot_5 != 0 && offer_slot_5->field_24 == person_5) {
                            status_2 = offer_slot_5->status;
                            if (status_2 == 7 || status_2 == 8) {
                                offer_2 = contract_manager_2->find_offer((Club *)*(s32 *)(self + 5), (Club *)*(s32 *)(self + 25));
                                if (offer_2 != 0 && offer_2->short_name[24] == 3) {
                                    goto L142_l;
                                }
                            }
                        }
                    } else {
                        goto L238_l;
                    }
                } else if (value_16 == 4) {
                    if (value_14 != -1) {
                        if (value_15 == 0) {
                            person_4 = (Person *)*(s32 *)(self + 37);
                            offer_slot_4 = (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_14);
                            if (offer_slot_4 != 0 && offer_slot_4->field_24 == person_4) {
                                club_7 = reader->club;
                                if (club_7 != 0 && *(s32 *)club_7 == *(s32 *)(self + 25) && offer_slot_4->status == 15 && *(u8 *)&offer_slot_4->refusal_count < 3) {
                                    format_text(label, g_00a6943c);
                                    *(s32 *)action = (u32)open_offer_from_news;
                                    result = 1;
                                    return result;
                                }
                            }
                        }
                    } else {
                        goto L238_l;
                    }
                }
                if (value_14 != -1) {
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, -1, self);
                }
            }
        L238_l:;
            ;
            value_11 = *(s32 *)self;
            if (value_11 == 4005) {
                person_3 = (Person *)*(s32 *)(self + 29);
                person_2 = (Person *)*(s32 *)(self + 33);
                club_5 = reader->club;
                value_13 = *(s8 *)(self + 41);
                if (value_13 != 14 && value_13 != 13 && value_13 != 12 && value_13 != 3 && value_13 != 2 && value_13 != 16 && value_13 != 18 && value_13 != 17) {
                    offer_slot_3 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(person_3);
                    transfer_offer_2 = (TransferOffer *)*(s32 *)offer_slot_3;
                    if (transfer_offer_2 != 0 && transfer_offer_2->field_24 == person_2) {
                        if (club_5 != 0 && *(s32 *)club_5 == (s32)transfer_offer_2->buying_club_id) {
                            status = transfer_offer_2->status;
                            if (status != 11) {
                                if (status != 12) {
                                    goto L264_l;
                                }
                            }
                        } else {
                            club_6 = club_of((Person *)(*(s32 *)g_00ae23bc + (s32)transfer_offer_2->person_id * 110));
                            if (club_6 == club_5) {
                                pointer = (s8 *)*(s32 *)offer_slot_3;
                                if (pointer[47] == 0) {
                                    value_12 = pointer[44];
                                    if (value_12 != 11) {
                                        if (value_12 != 13) {
                                            goto L264_l;
                                        }
                                    }
                                } else {
                                    goto L264_l;
                                }
                            } else {
                                goto L264_l;
                            }
                        }
                        format_text(label, g_0098a198);
                        *(s32 *)action = (u32)open_news_offer_submit;
                        result = 2;
                        return result;
                    }
                } else {
                    goto L313_l;
                }
            } else if (value_11 == 4008) {
                goto L313_l;
            }
        L264_l:;
            ;
            value_9 = *(s32 *)self;
            if (value_9 == 4011) {
                value_10 = *(s8 *)(self + 33);
                club_4 = reader->club;
                if (club_4 != 0) {
                    club_3 = (Club *)*(s32 *)club_4;
                    if (((s32)club_3 == *(s32 *)(self + 5) || (s32)club_3 == *(s32 *)(self + 9)) && value_10 == 0) {
                        format_text(label, g_00a69488);
                        result = 2;
                        *(s32 *)action = (u32)open_news_bid_delay;
                        return result;
                    }
                }
            }
            if (value_9 == 4020) {
                value_3 = *(s8 *)(self + 45);
                value_4 = *(s8 *)(self + 57);
                value_7 = *(s32 *)(self + 5);
                club_2 = (Club *)*(s32 *)(self + 25);
                person = (Person *)*(s32 *)(self + 49);
                value = *(s32 *)(self + 53);
                offer_slot_2 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(person);
                if (offer_slot_2 != 0) {
                    value_8 = *(s32 *)offer_slot_2;
                    if (value_8 != 0 && &clubs[*(s32 *)(value_8 + 8)] == reader->club) {
                        value_6 = value_7 * 110;
                        if (club_of((Person *)(value_6 + *(s32 *)g_00ae23bc)) != 0) {
                            value_5 = (s32)club_of((Person *)(value_6 + *(s32 *)g_00ae23bc));
                            if (*(s32 *)value_5 == (s32)club_2) {
                                transfer_offer = (TransferOffer *)*(s32 *)offer_slot_2;
                                if ((s32)transfer_offer->field_24 == value && transfer_offer->field_2f == 0 && transfer_offer->status == 1 && value_4 == 0 && value_3 == 1) {
                                    format_text(label, g_00a69424);
                                    result = 2;
                                    *(s32 *)action = (u32)open_news_new_offer;
                                    return result;
                                }
                            } else {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        goto L313_l;
                    }
                } else {
                    goto L313_l;
                }
            }
            market_type = *(s32 *)self;
            if (market_type == 4021) {
                club_id = *(s32 *)(self + 25);
                offer_value = (Person *)*(s32 *)(self + 33);
                offer = (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                if (offer != 0 && club_id != -1 && clubs[club_id].manager == reader && offer->field_24 == offer_value && offer->status == 0) {
                    format_text(label, g_00a69488);
                    result = 2;
                    *(s32 *)action = (u32)open_news_loan_wage_offer;
                    return result;
                }
            } else if (market_type == 4022) {
                goto L313_l;
            }
            if (*(s32 *)self == 4032) {
                bid_value = (Person *)*(s32 *)(self + 33);
                player_value = (Person *)*(s32 *)(self + 41);
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                offer_record = (Preferences *)*(s32 *)offer_slot;
                if (offer_record != 0 && offer_record->favourite_staff[2] == bid_value) {
                    target_id = (s32)offer_record->disliked_staff[0];
                    if (target_id != -1 && (s32)player_value == *(s32 *)(*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_shortlist_slot(target_id) + 36) && *(s8 *)(*(s32 *)offer_slot + 44) == 1) {
                        format_text(label, g_00a69488);
                        result = 2;
                        *(s32 *)action = (u32)open_news_loan_reply;
                        return result;
                    }
                }
            }
            if (*(s32 *)self == 4033) {
                format_text(label, g_00a6941c);
                result = 1;
                *(s32 *)action = (u32)open_transfer_rules_screen;
                return result;
            }
            goto L313_l;
        }
        if (((NewsObject2 *)self)->get_category() == 1 && *(s32 *)self == 0x1388) {
            format_text(label, g_00a69414);
            *(s32 *)action = (u32)open_reply_page;
            result = 1;
            return result;
        }
        goto L313_l;
    }
L98_l:;
    ;
    format_text(label, g_00a69488);
L101_l:;
    ;
    *(s32 *)action = (u32)open_media_response_screen;
    result = 2;
    return result;
L142_l:;
    ;
    format_text(label, g_00a6943c);
    result = 2;
    *(s32 *)action = (u32)open_offer_from_news;
    return result;
L313_l:;
    ;
    result = 0;
    return result;
}
