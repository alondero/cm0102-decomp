#include "game.h"
struct T {
    void call_up_replacement(s32, s32, s32, s32);  // fn_00775f90
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    void pick_registration_squad(s32, s32, s32);  // fn_0085aae0
};
struct Bits0_2 {
    u8 field : 2;
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void NewsObject2::answer_news_automatically(Person *reader, s32 team)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s32 fixture;
        u8 unused_2[40];
        s32 value_2;
        u8 unused_3[524];
    } frame;
    s32 self = (s32)this;
    s32 day[2];
    s32 year[2];
    double values[1];
    u8 text[8];
    s32 value_3;
    s32 player_value;
    Person *offer_pointer;
    s32 market_type;
    Person *is_human_team;
    Person *bid_slot;
    s32 club_id;
    Person *offer;
    TransferManager *transfers;
    Person *offer_slot;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    Person *offer_slot_2;
    s32 value_7;
    s32 value_8;
    Person *offer_slot_3;
    Person *offer_ref;
    Club *club;
    s32 value_9;
    Person *person;
    Club *club_2;
    s32 unused_4;
    s32 value_10;
    s32 tournament;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    s32 contract;
    s32 contract_2;
    s32 result;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    Club *clubs_2;
    Club *asking_price;
    s32 news_type;
    s32 team_type;
    Club *nation_team;
    Club *club_3;
    s32 is_squad_picked_2;
    s8 value_21;
    s32 item;
    s16 value_22;
    Club *invited_club;
    s8 i;
    s16 team_total;
    s16 entry_day;
    s16 entry_year;
    s32 friendly;
    s32 host_id;
    s16 year_2;
    s16 day_2;
    Club *offering_club;
    Club *club_4;
    if (team != 0) {
        is_human_team = (Person *)is_human_club((Club *)team);
    } else {
        is_human_team = 0;
    }
    frame.fixture = (s32)is_human_team;
    if (reader == 0) {
        REPORT_ERROR(news_source, 0x18d3);
    } else if (((NewsObject2 *)self)->get_news_action(reader, text_buffer, 2000, (u32)&frame.value_2) == 2) {
        if (((NewsObject2 *)self)->get_category() == 6 && *(s32 *)self == 0x1774) {
            if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(reader) != 0 && (reader->club == 0 || ((HumanManager *)(T *)g_00b63c98)->get_match_option(1, reader) != 0)) {
                club_4 = reader->club;
                offering_club = &clubs[*(s32 *)(self + 5)];
                if (club_4 != 0 && offering_club->reputation < club_4->reputation) {
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 1, 2, self);
                    return;
                }
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 1, 1, self);
                manager_manager->appoint_manager(offering_club, reader);
            } else {
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 1, 2, self);
            }
        }
        if (((NewsObject2 *)self)->get_category() == 2) {
            news_type = *(s32 *)self;
            if (news_type == 6 && is_human_team == 0) {
                host_id = *(s32 *)(self + 13);
                day_2 = *(s16 *)(self + 17);
                year_2 = *(s16 *)(self + 21);
                Date date;
                ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(day_2, year_2));
                friendly = ((Friendly *)(T *)g_00ae2c74)->find_friendly_record((u32)&date, &clubs[host_id]);
                *(s8 *)(friendly + 24) = 1;
                ((Friendly *)(T *)g_00ae2c74)->process_friendly_day((Date *)friendly, 1);
                return;
            }
            if (news_type == 9 && is_human_team == 0) {
                Date date_2;
                entry_year = *(s16 *)(self + 25);
                invited_club = &clubs[*(s32 *)(self + 9)];
                entry_day = *(s16 *)(self + 29);
                *(s8 *)&frame.fixture = *(s8 *)(self + 13);
                ((ClubRecords2 *)&date_2)->copy_date((Date *)(u32)&Date(entry_year, entry_day));
                tournament = ((Friendly *)(T *)g_00ae2c74)->find_friendly_slot_for_club(frame.fixture, (u32)&date_2);
                team_total = *(s16 *)(tournament + 19);
                for (i = 1; i < team_total; i++) {
                    if (*(s32 *)(tournament + i * 4 + 21) == (s32)invited_club) {
                        frame.value = i;
                        *(s8 *)(i + tournament + 37) = 1;
                        break;
                    }
                }
                ((Friendly *)(T *)g_00ae2c74)->schedule_friendly_clubs(tournament, 0, invited_club);
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 3, *(s8 *)(frame.value + tournament + 37), self);
            } else {
                if (news_type == 22 && is_human_team == 0) {
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), (s32)is_human_team, 1, self);
                    return;
                }
                if (news_type == 24 && is_human_team == 0) {
                    squad_numbers->number_league_squads((League *)*(s32 *)(g_00adadfc + *(s32 *)clubs[*(s32 *)(self + 5)].division * 4), (s32)is_human_team, 1);
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 1, 1, self);
                } else {
                    if (news_type == 25 && is_human_team == 0) {
                        ((T *)squad_numbers)->pick_registration_squad((s32)&clubs[*(s32 *)(self + 5)], *(s8 *)(self + 13), (s32)is_human_team);
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 3, 1, self);
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 6, -1, self);
                        return;
                    }
                    if (news_type == 30 && is_human_team != 0) {
                        List list;
                        nation_team = &clubs[*(s32 *)(self + 5)];
                        value_22 = *(s16 *)(self + 33);
                        day[0] = (u16)*(s16 *)(self + 29);
                        year[0] = (u16)value_22;
                        frame.value = 0;
                        club_3 = (Club *)*(s32 *)(self + 9);
                        fixture_manager->collect_fixtures_in_window((u32)year, (u32)day, (u32)&frame.value, 1, -1, -1, -1, *(s32 *)nation_team, -1, 0, -1, -1, 1, (LinkedList *)&list, 2, -2, 1, 1);
                        if (*(s16 *)&list == 0) {
                            REPORT_ERROR(news_source, 0x198b);
                            return;
                        }
                        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                        item = ((LinkedList *)&list)->next_item();
                        value_21 = ((Bits0_2 *)(item + 78))->field;
                        frame.fixture = item;
                        if (value_21 != 0 || is_youth_national_team(nation_team) == 0) {
                            is_squad_picked_2 = competition_manager->is_squad_picked(nation_team->nation, 0);
                            if (is_squad_picked_2 == 0) {
                                competition_manager->select_national_squad(nation_team->nation, is_squad_picked_2, &game_date, frame.fixture, 1);
                                competition_manager->mark_squad_picked((u32 *)nation_team->nation, 0);
                            }
                        }
                        *(s8 *)text = competition_manager->get_squad_type(nation_team, (s32)club_3);
                        if (*(s8 *)text != 0) {
                            team_type = *(s32 *)text;
                            if (competition_manager->is_squad_picked(nation_team->nation, team_type) == 0) {
                                competition_manager->select_national_squad(nation_team->nation, team_type, &game_date, frame.fixture, 1);
                                competition_manager->mark_squad_picked((u32 *)nation_team->nation, team_type);
                            }
                        }
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 2, 1, self);
                        return;
                    }
                    if (news_type == 34 && is_human_team != 0) {
                        ((T *)competition_manager)->call_up_replacement(g_00ae23a8 + *(s32 *)(self + 49) * 290, *(s8 *)(self + 45), *(s8 *)(self + 41), *(s32 *)g_00ae23bc + *(s32 *)(self + 5) * 110);
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, self);
                    }
                    if (*(s32 *)self == 40) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 0, 3, self);
                    }
                }
            }
        } else if (((NewsObject2 *)self)->get_category() == 4) {
            value_14 = *(s32 *)self;
            if (value_14 == 3007 && is_human_team == 0) {
                person_4 = (Person *)*(s32 *)g_00ae23bc;
                person_3 = &person_4[*(s32 *)(self + 13)];
                person_2 = person_3;
                if (person_3->player != 0) {
                    contract_2 = (s32)contract_manager_2->find_contract(person_2);
                    if (contract_2 != 0) {
                        asking_price = contract_manager_2->calculate_asking_price(&clubs[*(s32 *)(contract_2 + 4)], 0, person_2, 0, 1, 1);
                        clubs_2 = clubs;
                        value_3 = (s32)asking_price;
                        value_18 = *(s32 *)(contract_2 + 4);
                        value_20 = (s32)clubs_2 + value_18;
                        value_19 = value_18 * 144;
                        values[0] = (double)value_3;
                        player_value = contract_manager_2->calculate_player_value(person_2, (Club *)(value_20 + value_19 * 4 + value_18 * 4), 0, -1, 0);
                        if ((double)player_value * 1.5 > values[0]) {
                            ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 8, 1, self);
                            value_17 = *(s8 *)(contract_2 + 78);
                            if ((s8)(value_17 & 2) != 0) {
                                *(s8 *)(contract_2 + 78) = value_17 & 253;
                            }
                            *(s8 *)(contract_2 + 78) = *(s8 *)(contract_2 + 78) | 8;
                            adjust_player_morale(person_2, 12, 0);
                            ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person_2, 1);
                            contract_manager_2->post_transfer_interest_news(person_2, &clubs[*(s32 *)(contract_2 + 4)]);
                            is_human_team = (Person *)frame.fixture;
                            goto L80_l;
                        }
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 8, 0, self);
                        value_15 = person_2->loyalty * 5 + 56;
                        value_16 = *(s8 *)(contract_2 + 68) + value_15;
                        if (value_16 > 100) {
                            *(s8 *)(contract_2 + 68) = 100;
                        } else if (value_16 < -100) {
                            *(s8 *)(contract_2 + 68) = -100;
                        } else {
                            *(s8 *)(contract_2 + 68) = value_15 + *(s8 *)(contract_2 + 68);
                        }
                        adjust_player_morale(person_2, -12, 0);
                        result = random_below(*(s8 *)(contract_2 + 68) + reader->loyalty * 20 + 200);
                        if (result < random_below(50)) {
                            ((StaffContracts *)contract_2)->add_complaint(0x10000, 0);
                        }
                    }
                    is_human_team = (Person *)frame.fixture;
                }
            } else {
                if (value_14 == 3009 && is_human_team == 0) {
                    contract = (s32)contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(self + 13) * 110));
                    if (contract != 0) {
                        *(s8 *)(contract + 79) = ((Bits0_4 *)(contract + 79))->field | 48;
                    }
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 6, 1, self);
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 9, -1, self);
                    goto L83_l;
                }
                if (value_14 != 3010 || is_human_team != 0) {
                    goto L83_l;
                }
            }
        L80_l:;
            ;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, self);
        L83_l:;
            ;
            if (*(s32 *)self == 3000 && is_human_team == 0) {
                value_13 = *(s32 *)(self + 37);
                value_10 = *(s32 *)(self + 5);
                value_11 = *(s32 *)(self + 21);
                value_12 = *(s8 *)(self + 45);
                if (value_13 != -1) {
                    ((TransferManager *)(T *)g_00de1f54)->offer_contract_to_player(&clubs[value_11], (Person *)(*(s32 *)g_00ae23bc + value_10 * 110), (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_13));
                    return;
                }
                if (value_12 == 5) {
                    squad_numbers->give_free_squad_number(&clubs[value_11], 0);
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 11, 1, self);
                } else {
                    contract_manager_2->offer_new_contract((Person *)(*(s32 *)g_00ae23bc + value_10 * 110), 0, 0, -1, 1.05, 2);
                }
            }
        } else if (((NewsObject2 *)self)->get_category() == 5) {
            value_4 = *(s32 *)self;
            if (value_4 == 4000 && is_human_team == 0) {
                offer_ref = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                value_9 = *(s32 *)offer_ref;
                if (*(s8 *)(value_9 + 31) == 1) {
                    club = &clubs[*(s32 *)(value_9 + 8)];
                    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value_9 + 12) * 110);
                    club_2 = club_of(person);
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->judge_transfer_bid((s32)club_2, (s32)person, 0, 0, (s32)club, -1, -1, 1) == 0) {
                        ((TransferManager *)(T *)g_00de1f54)->agree_offer(offer_ref, 0);
                        return;
                    }
                    ((TransferManager *)(T *)g_00de1f54)->refuse_offer(offer_ref, 0, 0);
                    return;
                }
                ((TransferManager *)(T *)g_00de1f54)->player_decides_on_offers(offer_ref, 0);
                return;
            }
            if (value_4 == 4002 && is_human_team == 0) {
                offer_slot_3 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                ((TransferManager *)(T *)g_00de1f54)->complete_offer(offer_slot_3, (s32)is_human_team);
                return;
            }
            if (value_4 == 4012 && is_human_team == 0) {
                value_7 = *(s32 *)(self + 5);
                value_8 = *(s32 *)(self + 25);
                ((TransferManager *)(T *)g_00de1f54)->offer_contract_to_player(&clubs[value_8], (Person *)(*(s32 *)g_00ae23bc + value_7 * 110), (TransferOffer *)*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 33)));
                return;
            }
            if (value_4 == 4004 && is_human_team == 0) {
                *(s8 *)(*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 33)) + 46) = 3;
                return;
            }
            if (value_4 == 4005 && is_human_team == 0) {
                value_6 = *(s32 *)(self + 69);
                offer_slot_2 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                value_5 = value_6 * 581;
                if (((TransferManager *)(T *)g_00de1f54)->check_offer_progress((TransferOffer *)*(s32 *)offer_slot_2, (Club *)(value_5 + (s32)clubs), (u32)&frame.fixture, 1) == 1) {
                    ((TransferManager *)(T *)g_00de1f54)->counter_offer((TransferOffer *)*(s32 *)offer_slot_2, (Club *)(value_5 + (s32)clubs), frame.fixture);
                    return;
                }
                ((TransferManager *)(T *)g_00de1f54)->record_club_agreement((TransferOffer *)*(s32 *)offer_slot_2, (Club *)(value_5 + (s32)clubs));
                return;
            }
            if (value_4 == 4008 && is_human_team == 0) {
                squad_numbers->give_free_squad_number((Club *)team, is_human_team);
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, self);
            }
            if (*(s32 *)self == 4011 && is_human_team == 0) {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 41));
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, (s32)is_human_team);
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 8, (s32)is_human_team, (s32)is_human_team);
                transfers = (TransferManager *)(g_00de1f54);
                if (*(s8 *)(*(s32 *)offer_slot + 44) == 17) {
                    transfers->cancel_offer(offer_slot, is_human_team, 6);
                } else {
                    transfers->reject_offer(offer_slot, (s32)is_human_team, 6);
                }
            }
            market_type = *(s32 *)self;
            if (market_type == 4020 && is_human_team == 0) {
                offer = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 49));
                ((TransferManager *)(T *)g_00de1f54)->cancel_offer(offer, is_human_team, (s32)is_human_team);
                return;
            }
            if (market_type == 4021 && is_human_team == 0) {
                club_id = *(s32 *)(self + 25);
                bid_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                if (((T *)*(s32 *)(g_00de1f54 + 2134))->judge_transfer_bid((s32)&clubs[club_id], *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)bid_slot + 12) * 110, 0, 0, (s32)&clubs[*(s32 *)(*(s32 *)bid_slot + 8)], -1, -1, 1) == 0) {
                    ((TransferManager *)(T *)g_00de1f54)->agree_offer(bid_slot, 0);
                    return;
                }
                ((TransferManager *)(T *)g_00de1f54)->refuse_offer(bid_slot, 0, 0);
                return;
            }
            if (market_type == 4022 && is_human_team == 0) {
                squad_numbers->give_free_squad_number(&clubs[*(s32 *)(self + 21)], is_human_team);
                ((NewsObject *)(T *)g_00b7431c)->set_news_value(reader, *(s32 *)(self + 214), 7, 1, self);
            } else if (market_type == 4032) {
                offer_pointer = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(self + 29));
                if (offer_pointer != 0) {
                    ((TransferManager *)(T *)g_00de1f54)->accept_loan_back_offer(offer_pointer);
                }
            }
        }
    }
}
