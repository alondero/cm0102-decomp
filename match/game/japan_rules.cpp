// japan_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00666ab0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_japan_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)this->awards, JAPANESE_J_LEAGUE_1);
        award_league_team(JAPANESE_J_LEAGUE_1, (Club *)*(s32 *)(this->awards + 20));
        award_league_team(JAPANESE_J_LEAGUE_2, (Club *)*(s32 *)(this->awards + 28));
    }
    update_month_ratings((Date *)date);
}

// fn_00666bb0 exact
void ArgentinaRules::record_award_winner_japan_rules(TeamAward *award)
{
    Preferences *windows;
    windows = (Preferences *)this->windows;
    if ((s32)award == (s32)windows->disliked_clubs[0] || (s32)award == (s32)windows->disliked_clubs[2]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00666bd0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct JapaneseTransferRulesObject : TransferRulesObject {  // fn_00666bd0
    JapaneseTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_transfer_japan_rules();  // fn_00666e20
    virtual void can_sign_player_japan_rules();  // fn_00666d40
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void set_window_limits();  // fn_00667090
    virtual void get_slot8_value();  // fn_0040a600
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

JapaneseTransferRulesObject::JapaneseTransferRulesObject(u32 arg_a, s32 arg_b, s32 arg_c, u32 arg_d, u32 arg_e)
    : TransferRulesObject(arg_a, arg_b, arg_c, arg_d, arg_e)
{
    JapanRules *self = (JapanRules *)this;
    self->set_up_transfer_windows();
}

// fn_00666c40 exact
struct Rec6 { s8 a, b, c, d, e, f; };
inline void set_rec(Rec6 *r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r->a = a; r->b = b; r->c = c; r->d = d; r->e = e; r->f = f; }
inline void set_ref(Rec6 &r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r.a = a; r.b = b; r.c = c; r.d = d; r.e = e; r.f = f; }

u32 JapanRules::set_up_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s8 *result;
    s32 result_2;
    this->field_8 = 2;
    s32 allocate_2 = allocate(24);
    this->transfer_windows = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(japan_rules_set_up_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    set_rec((Rec6 *)this->transfer_windows + 0, 15, 0, 6, 12, 11, 1);
    set_rec((Rec6 *)this->transfer_windows + 1, 15, 0, -1, 4, 4, 0);
    set_rec((Rec6 *)this->transfer_windows + 2, 15, 1, 6, 30, 4, 1);
    result = (s8 *)(this->transfer_windows + 18);
    result[5] = 0;
    *result = 15;
    result[1] = 1;
    result[2] = -1;
    result[3] = 29;
    result[4] = 9;
    return (u32)result;
}

// fn_00666d40 exact
s32 ItalyRules::can_sign_player_japan_rules(Club *buyer, Person *person, Club *seller, Date *date, s32 reason_out)
{
    Person *squad;
    s32 window_status = 0;
    if (is_window_open(date, (u32)&window_status) != 0) {
        if (person != 0 && is_foreign_player(person, this->nation, 1) != 0) {
            s8 foreign_count = 1;
            s8 count = 0;
            while (count < 50) {
                squad = buyer->squad[count];
                if (squad != 0 && squad->id < person_count && is_foreign_player(squad, this->nation, 1) != 0) {
                    foreign_count++;
                    if (foreign_count > 5) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 17;
                            return 0;
                        }
                        return 0;
                    }
                }
                count++;
            }
        }
        return can_register_signing(buyer, person, seller, date, reason_out);
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}

// fn_00666e20 exact
s32 ItalyRules::can_complete_transfer_japan_rules(ContractOffer *deal, Club *club, Date *date, s32 reason_out)
{
    s32 value;
    Person *person;
    Person *person_2;
    Person *squad;
    Club *club_2;
    LinkedList *club_list;
    person_2 = &persons[(s32)deal->field_c];
    s32 person_club = (s32)club_of(person_2);
    s8 count_3 = 0;
    club_2 = &clubs[(s32)deal->buying_club_id];
    club_list = (LinkedList *)deal->club_id;
    if (club_list != 0) {
        club_list->current_node = club_list->head_node;
        s32 item = ((LinkedList *)deal->club_id)->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player(&persons[*(s32 *)item], this->nation, 1) != 0) {
                    count_3++;
                }
                item = ((LinkedList *)deal->club_id)->next_item();
            } while (item != 0);
        }
    }
    if (club == club_2) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person_2, this->nation, 1) != 0) {
                s8 count_5 = 1 - count_3;
                if (count_5 > 0) {
                    s8 count_4 = 0;
                    while (count_4 < 50) {
                        squad = club_2->squad[count_4];
                        if (squad != 0 && squad->id < person_count) {
                            if (is_foreign_player(squad, this->nation, 1) != 0) {
                                count_5++;
                                if (count_5 > 5) {
                                    if (reason_out != 0) {
                                        *(s16 *)reason_out = 17;
                                    }
                                    return 0;
                                }
                            }
                        }
                        count_4++;
                    }
                }
            }
        } else {
            if (reason_out != 0) {
                *(s16 *)reason_out = 9;
            }
            return 0;
        }
    } else if (deal->club_id != 0) {
        if (is_window_open(date, (u32)&value) != 0) {
            s8 count_2 = (is_foreign_player(person_2, this->nation, 1) != 0 ? 0 : -1) + count_3;
            if (count_2 > 0) {
                s8 count = 0;
                while (count < 50) {
                    person = (Person *)*(s32 *)(person_club + count * 4 + 215);
                    if (person != 0 && person->id < person_count) {
                        if (is_foreign_player(person, this->nation, 1) != 0) {
                            count_2++;
                            if (count_2 > 5) {
                                if (reason_out != 0) {
                                    *(s16 *)reason_out = 17;
                                }
                                return 0;
                            }
                        }
                    }
                    count++;
                }
            }
        } else {
            if (reason_out != 0) {
                *(s16 *)reason_out = 9;
            }
            return 0;
        }
    } else {
        return can_complete_offer(deal, club, date, reason_out);
    }
    return can_complete_offer(deal, club, date, reason_out);
    ;
    if (reason_out != 0) {
        *(s16 *)reason_out = 17;
    }
    return 0;
    ;
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}
