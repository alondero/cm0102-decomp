// belgium_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004249c0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::run_daily_awards_belgium_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(29, 11, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), award_manager->year_ratings, -1, BELGIUM, -1, -1, -1, 0, -1);
    }
    *(Words2 *)text = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)this->awards, BELGIAN_FIRST_DIVISION);
        award_best_competition_players(BELGIAN_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BELGIAN_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BELGIAN_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BELGIAN_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BELGIAN_THIRD_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 40), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BELGIAN_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), 23, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_00424b60 exact
void ArgentinaRules::present_if_own_award_belgium_rules(TeamAward *award)
{
    Preferences *own_awards;
    own_awards = (Preferences *)this->windows;
    if ((s32)award == (s32)own_awards->favourite_clubs[1] || (s32)award == (s32)own_awards->disliked_clubs[2] || (s32)award == (s32)own_awards->favourite_staff[2]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00424b90 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct BelgiumTransferRulesObject : TransferRulesObject {  // fn_00424b90
    BelgiumTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void check_deal_allowed();  // fn_00424eb0
    virtual void check_transfer_allowed_belgium_rules();  // fn_00424d30
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void fill_info_block();  // fn_00424f80
    virtual void get_slot8_value();  // fn_0040a600
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_window_news();  // fn_00424fa0
    virtual void describe_window_news();  // fn_004250b0
};
#pragma pack(pop)

BelgiumTransferRulesObject::BelgiumTransferRulesObject(u32 a, s32 b, s32 c, u32 d, u32 e)
    : TransferRulesObject(a, b, c, d, e)
{
    s8 *self = (s8 *)this;
    ((BelgiumRules *)self)->create_transfer_windows();
    self[19] = -1;
    self[20] = -1;
}

// fn_00424c00 exact
TransferWindowDate *BelgiumRules::create_transfer_windows()
{
    BelgiumRules *self = this;
    char work[512];
    TransferWindowDate *result;
    self->field_8 = 3;
    TransferWindowDate *allocation = (TransferWindowDate *)allocate(36);
    self->transfer_windows = allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(belgium_rules_create_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x53u);
            result = (TransferWindowDate *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    allocation->nation_slot = 3;
    allocation->window_number = 0;
    allocation->weekday = -1;
    allocation->day = 1;
    allocation->month = 5;
    allocation->is_opening_date = 1;
    allocation = self->transfer_windows + 1;
    allocation->nation_slot = 3;
    allocation->window_number = 0;
    allocation->weekday = -1;
    allocation->day = 0x1e;
    allocation->month = 5;
    allocation->is_opening_date = 0;
    allocation = self->transfer_windows + 2;
    allocation->nation_slot = 3;
    allocation->window_number = 1;
    allocation->weekday = -1;
    allocation->day = 1;
    allocation->month = 5;
    allocation->is_opening_date = 1;
    allocation = self->transfer_windows + 3;
    allocation->nation_slot = 3;
    allocation->window_number = 1;
    allocation->weekday = -1;
    allocation->day = 0x1f;
    allocation->month = 0xb;
    allocation->is_opening_date = 0;
    allocation = self->transfer_windows + 4;
    allocation->nation_slot = 3;
    allocation->window_number = 2;
    allocation->weekday = -1;
    allocation->day = 1;
    allocation->month = 5;
    allocation->is_opening_date = 1;
    allocation = self->transfer_windows;
    allocation += 5;
    allocation->is_opening_date = 0;
    allocation->nation_slot = 3;
    allocation->window_number = 2;
    allocation->weekday = -1;
    allocation->day = 0x1f;
    allocation->month = 2;
    return allocation;
}

// fn_00424d30 exact
s32 ItalyRules::check_transfer_allowed_belgium_rules(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 window_reason;
    Competition *division;
    Competition *division_2;
    Competition *division_3;
    window_reason = 0;
    if (is_window_open(date, (u32)&window_reason) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0) {
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 12)) != 0) {
            if (other_club != 0) {
                division_3 = other_club->division;
                if (division_3 == 0 || division_3->id != BELGIAN_FIRST_DIVISION) {
                    if (other_club->nation == club->nation) {
                        division_2 = club->division;
                        if (division_2 != 0 && (division_3 == 0 || division_3->reputation <= division_2->reputation)) {
                            if (reason != 0) {
                                *(s16 *)reason = 9;
                            }
                            return 0;
                        }
                    }
                    return can_register_signing(club, person, other_club, date, reason);
                }
            }
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (!(is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 24)) == 0)) {
            division = club->division;
            if (division != 0 && division->id == BELGIAN_FIRST_DIVISION && (other_club == 0 || other_club->nation != club->nation)) {
                return can_register_signing(club, person, other_club, date, reason);
            }
            if (reason != 0) {
                *(s16 *)reason = 9;
                return 0;
            }
            goto done;
        }
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
done:;
    return 0;
}

// fn_00424eb0 exact
struct Bits0_6 {
    u8 field : 6;
};
SLOT(4, V10_0, s32, (s32, s32, s32, s32, s32));

s32 ItalyRules::check_deal_allowed(ContractOffer *offer, Club *club, Date *date, s32 reason)
{
    Club *club_2;
    Person *person;
    Club *club_3;
    Person *contract;
    person = &persons[(s32)offer->field_c];
    contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        club_3 = &clubs[(s32)contract->first_name];
    } else {
        club_3 = 0;
    }
    club_2 = &clubs[(s32)offer->buying_club_id];
    if (club == club_2) {
        return ((V10_0 *)this)->call((s32)club_2, (s32)person, (s32)club_3, (s32)date, reason);
    }
    if (offer->club_id != 0) {
        return ((V10_0 *)this)->call((s32)club_3, (s32)person, (s32)club_2, (s32)date, reason);
    }
    return can_complete_offer(offer, club, date, reason);
}

// fn_00424f80 exact
extern "C" s32 *memset(s32 *, s32, u32);

void BelgiumRules::fill_info_block(s32 value, s32 info)
{
    memset((s32 *)info, -1, 42);
    *(s8 *)(info + 6) = 21;
    *(s8 *)(info + 8) = 2;
}

// fn_00424fa0 exact
void BelgiumRules::post_window_news(TransferWindow *window, s8 kind, s32 year)
{
    if (window->window_number == 0 || kind != 3) {
        Date date = ((ArgentinaRules *)window)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, kind);
        ((NewsObject *)&message)->set_value(2, window->window_number);
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, BELGIUM);
        news_manager->send_to_nation_clubs((char *)&message, this->field_a);
    }
}

// fn_004250b0 exact
void AsiaClubChamp::describe_window_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char *text;
    s8 window_kind = news->get_value(1);
    s8 window_status = news->get_value(2);
    s32 nation_index = news->get_value(5);
    if (is_board == 0) {
        compose_deadline_news(news, 0, comp_text);
        return;
    }
    if (window_kind == 3) {
        {
            char out[100];
            get_nation_adjective(&nations[nation_index], out, 100, 2);
            format_text(text_buffer, window_news_format_2, 100, 100, out);
        }
    } else {
        if (window_kind == 0) {
            if (window_status == 0) {
                {
                    char out_2[100];
                    get_nation_adjective(&nations[nation_index], out_2, 100, 2);
                    format_text(text_buffer, window_news_text_1, 100, 100, 100, 100, out_2, out_2);
                }
            } else if (window_status == 1) {
                {
                    char out_3[100];
                    get_nation_adjective(&nations[nation_index], out_3, 100, 2);
                    format_text(text_buffer, window_news_text_2, 100, 100, out_3);
                }
            } else {
                if (window_status == 2) {
                    {
                        char out_4[100];
                        get_nation_adjective(&nations[nation_index], out_4, 100, 2);
                        format_text(text_buffer, window_news_text_3, 100, 100, out_4);
                    }
                }
            }
        } else {
            if (window_kind == 1) {
                if (window_status == 0) {
                    {
                        char out_5[100];
                        get_nation_adjective(&nations[nation_index], out_5, 100, 14);
                        format_text(text_buffer, window_news_text_4, 100, 100, out_5);
                    }
                } else {
                    if (window_status == 1) {
                        {
                            char out_6[100];
                            get_nation_adjective(&nations[nation_index], out_6, 100, 2);
                            format_text(text_buffer, window_news_text_5, 100, 100, out_6);
                        }
                    } else {
                        if (window_status == 2) {
                            {
                                char out_7[100];
                                get_nation_adjective(&nations[nation_index], out_7, 100, 2);
                                format_text(text_buffer, window_news_text_6, 100, 100, out_7);
                            }
                        }
                    }
                }
            } else {
                if (window_kind != 2) {
                    return;
                }
                if (window_status == 0) {
                    {
                        char out_8[100];
                        get_nation_adjective(&nations[nation_index], out_8, 100, 14);
                        format_text(text_buffer, window_news_text_7, 100, 100, out_8);
                    }
                } else {
                    if (window_status == 1) {
                        {
                            char out_9[100];
                            get_nation_adjective(&nations[nation_index], out_9, 100, 2);
                            text = out_9;
                        }
                        format_text(text_buffer, window_news_format, 100, 100, text);
                    } else {
                        if (window_status == 2) {
                            {
                                char out_10[100];
                                get_nation_adjective(&nations[nation_index], out_10, 100, 2);
                                text = out_10;
                            }
                            format_text(text_buffer, window_news_format, 100, 100, text);
                        }
                    }
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}
