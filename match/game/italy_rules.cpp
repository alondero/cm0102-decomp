// italy_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00660ec0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_italy_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 8), ITALIAN_SERIE_A);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 48), ITALIAN_SERIE_B);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 68), ITALIAN_SERIE_C1_A);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 88), ITALIAN_SERIE_C1_B);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 108), ITALIAN_SERIE_C2_A);
            award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 128), ITALIAN_SERIE_C2_B);
            award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 148), ITALIAN_SERIE_C2_C);
        }
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 16), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, 6, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, ITALY, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, ITALY, -1);
        award_best_competition_players(ITALIAN_SERIE_B, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_B, (Date *)date, (Club *)*(s32 *)(this->awards + 56), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_A, (Date *)date, (Club *)*(s32 *)(this->awards + 72), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_A, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_B, (Date *)date, (Club *)*(s32 *)(this->awards + 92), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_B, (Date *)date, (Club *)*(s32 *)(this->awards + 96), -1, 0, 2, -1, -1, -1, -1);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_best_competition_players(ITALIAN_SERIE_C2_A, (Date *)date, (Club *)*(s32 *)(this->awards + 112), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_A, (Date *)date, (Club *)*(s32 *)(this->awards + 116), -1, 0, 2, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_B, (Date *)date, (Club *)*(s32 *)(this->awards + 132), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_B, (Date *)date, (Club *)*(s32 *)(this->awards + 136), -1, 0, 2, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_C, (Date *)date, (Club *)*(s32 *)(this->awards + 152), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_C, (Date *)date, (Club *)*(s32 *)(this->awards + 156), -1, 0, 2, -1, -1, -1, -1);
        }
        award_league_team(ITALIAN_SERIE_A, (Club *)*(s32 *)(this->awards + 4));
        award_league_team(ITALIAN_SERIE_B, (Club *)*(s32 *)(this->awards + 44));
        award_league_team(ITALIAN_SERIE_C1_A, (Club *)*(s32 *)(this->awards + 64));
        award_league_team(ITALIAN_SERIE_C1_B, (Club *)*(s32 *)(this->awards + 84));
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_league_team(ITALIAN_SERIE_C2_A, (Club *)*(s32 *)(this->awards + 104));
            award_league_team(ITALIAN_SERIE_C2_B, (Club *)*(s32 *)(this->awards + 124));
            award_league_team(ITALIAN_SERIE_C2_C, (Club *)*(s32 *)(this->awards + 144));
        }
    }
    update_month_ratings((Date *)date);
}

// fn_00661330 exact
void ArgentinaRules::record_award_winner_italy_rules(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == windows->club_finance_records || (s32)award == (s32)windows->placed_club_11 || (s32)award == (s32)windows->placed_club_16 || (s32)award == (s32)windows->placed_club_21 || (s8)(*(s8 *)(this->field_e + 284) & 4) != 0 && ((s32)award == (s32)windows->placed_club_26 || (s32)award == (s32)windows->placed_club_31 || award == windows->field_8c)) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00661380 exact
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
struct ItalyTransferRulesObject : TransferRulesObject {  // fn_00661380
    ItalyTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_transfer();  // fn_00661630
    virtual void can_sign_player();  // fn_00661520
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void set_window_limits();  // fn_006619e0
    virtual void can_italian_club_loan_player();  // fn_00661770
    virtual void can_recall_loan();  // fn_006618f0
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void announce_window_deadline();  // fn_00661a30
    virtual void format_window_news();  // fn_00661b40
};
#pragma pack(pop)

ItalyTransferRulesObject::ItalyTransferRulesObject(u32 arg_a, s32 arg_b, s32 arg_c, u32 arg_d, u32 arg_e)
    : TransferRulesObject(arg_a, arg_b, arg_c, arg_d, arg_e)
{
    ItalyRules *self = (ItalyRules *)this;
    self->set_up_transfer_windows();
    self->field_14 = 40;
}

// fn_006613f0 exact
struct E {
    s8 a, b, c, d, e, f;
    E *set(s8 x, s8 y, s8 z, s8 w, s8 v, s8 u) {
        a = x;
        b = y;
        c = z;
        d = w;
        e = v;
        f = u;
        return this;
    }
};

u32 ItalyRules::set_up_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->window_count = 3;
    TransferWindow *allocate_2 = (TransferWindow *)allocate(36);
    this->transfer_windows = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(italy_rules_set_up_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 82);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((E *)this->transfer_windows)[0].set(14, 0, -1, 1, 6, 1);
    ((E *)this->transfer_windows)[1].set(14, 0, 4, 27, 9, 0);
    ((E *)this->transfer_windows)[2].set(14, 1, -1, 2, 0, 1);
    ((E *)this->transfer_windows)[3].set(14, 1, -1, 31, 0, 0);
    ((E *)this->transfer_windows)[4].set(14, 2, -1, 1, 6, 1);
    return (s32)((E *)this->transfer_windows)[5].set(14, 2, -1, 30, 3, 0);
}

// fn_00661520 exact
s32 ItalyRules::can_sign_player(Club *buyer, Person *person, Club *seller, Date *date, s32 reason_out)
{
    s32 window_info;
    window_info = 0;
    if (is_window_open(date, (u32)&window_info) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0 || is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 12)) != 0) {
            return can_register_signing(buyer, person, seller, date, reason_out);
        }
        if (is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 24)) != 0) {
            if (seller != 0 && (contract_manager_2->find_contract(person) == 0 || contract_manager_2->find_contract(person)->wants_to_leave_confirmed == 0)) {
                if (reason_out != 0) {
                    *(s16 *)reason_out = 9;
                }
                return 0;
            }
            return can_register_signing(buyer, person, seller, date, reason_out);
        }
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}

// fn_00661630 plays
u32 ItalyRules::can_complete_transfer(ContractOffer *deal, Club *club, Date *date_arg, u32 reason_arg)
{
    Date *date;
    s32 date_ptr;
    if (club == &clubs[(s32)deal->buying_club_id]) {
        date = date_arg;
        if (is_window_open(date, (u32)&date_arg) != 0) {
            if (is_date_in_window(date, this->transfer_windows) == 0 && is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 12)) == 0) {
                if (is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 24)) == 0 || deal->exchange_count == 0) {
                    date_ptr = *(s32 *)((u32 *)&date_arg + 1);
                    if (date_ptr != 0) {
                        *(s16 *)date_ptr = 9;
                    }
                    return 0;
                }
            }
            return can_complete_offer(deal, club, date, *(s32 *)((u32 *)&date_arg + 1));
        } else {
            date_ptr = *(s32 *)((u32 *)&date_arg + 1);
            if (date_ptr != 0) {
                *(s16 *)date_ptr = 9;
            }
            return 0;
        }
    } else if (deal->club_id != 0) {
        date = date_arg;
        if (is_window_open(date, (u32)&date_arg) != 0) {
            if (is_date_in_window(date, this->transfer_windows) == 0 && is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 12)) == 0) {
                if (is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 24)) != 0) {
                    date_ptr = *(s32 *)((u32 *)&date_arg + 1);
                    if (date_ptr != 0) {
                        *(s16 *)date_ptr = 9;
                    }
                    return 0;
                }
            }
            return can_complete_offer(deal, club, date, *(s32 *)((u32 *)&date_arg + 1));
        } else {
            date_ptr = *(s32 *)((u32 *)&date_arg + 1);
            if (date_ptr != 0) {
                *(s16 *)date_ptr = 9;
            }
            return 0;
        }
    } else {
        return can_complete_offer(deal, club, date_arg, *(s32 *)((u32 *)&date_arg + 1));
    }
}

// fn_00661770 exact
s32 ItalyRules::can_italian_club_loan_player(Club *club, s32 person, char *reason_text, s32 reason_code)
{
    char out[100];
    Club *club_2;
    Person *person_2;
    Person **squad_slot;
    Competition *division;
    if (is_date_in_window(&game_date, this->transfer_windows) == 0 && is_date_in_window(&game_date, (TransferWindow *)((s32)this->transfer_windows + 12)) == 0) {
        if (reason_text != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(reason_text, loan_window_format, 100, 100, out);
        }
        if (reason_code != 0) {
            *(s16 *)reason_code = 9;
        }
        return 0;
    }
    division = club->division;
    if (division != 0) {
        s32 division_id = division->id;
        if (division_id == ITALIAN_SERIE_C1_A || division_id == ITALIAN_SERIE_C1_B || division_id == ITALIAN_SERIE_C2_A || division_id == ITALIAN_SERIE_C2_B || division_id == ITALIAN_SERIE_C2_C) {
            s8 loan_count = 0;
            squad_slot = club->squad;
            for (s32 left = 50; left != 0; left--) {
                person_2 = *squad_slot;
                if (person_2 != 0 && person_2->id < person_count && contract_manager_2->find_second_contract(person_2) != 0) {
                    club_2 = club_of(person_2);
                    if (club_2 != club) {
                        loan_count++;
                    }
                }
                squad_slot++;
            }
            if (loan_count >= 4) {
                if (reason_text != 0) {
                    format_text(reason_text, can_loan_player_2_text_1, club->short_name_gender, club->short_name_gender, club->short_name);
                }
                if (reason_code != 0) {
                    *(s16 *)reason_code = 37;
                }
                return 0;
            }
        }
    }
    return 1;
}
