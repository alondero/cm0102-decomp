// france_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005c1260 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::run_france_awards_on_date(s32 date)
{
    char cutoff_date[8];
    char unused[8];
    *(Words2 *)cutoff_date = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)cutoff_date == *(Date *)date) {
        YearRatings *season = award_manager->year_ratings;
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), (YearRatings2 *)season, FRANCE, -1, -1, -1, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 8), (YearRatings2 *)season, -1, FRANCE, FRANCE, -1, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 16), (YearRatings2 *)season, -1, FRANCE, -1, -1, -1, 3, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 20), (YearRatings2 *)season, -1, FRANCE, -1, -1, -1, 4, -1);
    }
    *(Words2 *)cutoff_date = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)cutoff_date == *(Date *)date) {
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)this->awards, FRENCH_FIRST_DIVISION);
        award_best_competition_players(FRENCH_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 40), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(FRENCH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_best_competition_players(FRENCH_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 60), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 56), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(FRENCH_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 48));
        award_best_competition_players(FRENCH_NATIONAL, (Date *)date, (Club *)*(s32 *)(this->awards + 72), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_NATIONAL, (Date *)date, (Club *)*(s32 *)(this->awards + 80), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(FRENCH_NATIONAL, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(FRENCH_NATIONAL, (Club *)*(s32 *)(this->awards + 68));
    }
    update_month_ratings((Date *)date);
}

// fn_005c1540 exact
void ArgentinaRules::award_france_team_if_listed(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[6] || (s32)award == list[11] || (s32)award == list[16]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_005c1570 exact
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
    virtual void reset_nation_transfer_counts();  // fn_005c1710
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct FranceTransferRulesObject : TransferRulesObject {  // fn_005c1570
    FranceTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void count_nation_transfer();  // fn_005c17d0
    virtual void ignore_value();  // fn_00583470
    virtual void check_italy_loan();  // fn_005c1930
    virtual void check_italy_transfer();  // fn_005c1830
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void set_france_foreign_limits();  // fn_005c1a30
    virtual void check_loan_deadline();  // fn_00412dd0
    virtual void is_loan_return_allowed();  // fn_005c1ed0
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_france_transfer_news();  // fn_005c1a70
    virtual void fill_transfer_restriction_text();  // fn_005c1b90
};
#pragma pack(pop)

FranceTransferRulesObject::FranceTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    FranceRules *self = (FranceRules *)this;
    self->create_france_transfer_windows();
}

// fn_005c15e0 exact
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

u32 FranceRules::create_france_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 3;
    s32 table = allocate(36);
    this->transfer_windows = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(france_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 79);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((E *)this->transfer_windows)[0].set(9, 0, 6, 30, 4, 1);
    ((E *)this->transfer_windows)[1].set(9, 0, 3, 31, 7, 0);
    ((E *)this->transfer_windows)[2].set(9, 1, 4, 1, 8, 1);
    ((E *)this->transfer_windows)[3].set(9, 1, 4, 20, 11, 0);
    ((E *)this->transfer_windows)[4].set(9, 2, 5, 21, 11, 1);
    return (s32)((E *)this->transfer_windows)[5].set(9, 2, 4, 10, 0, 0);
}

// fn_005c1710 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};

void FranceRules::reset_nation_transfer_counts(s32 record)
{
    s32 window_date;
    s8 *pointer;
    Club *clubs_2;
    s16 early_1 = *(s16 *)(record + 2);
    s32 transfer_windows = this->transfer_windows;
    ;
    *(Words2 *)&window_date = *(Words2 *)&((T *)&((ArgentinaRules *)(transfer_windows + 12))->get_date_in_year(early_1))->subtract_days_from_date(1);
    if (*(s16 *)((u8 *)&window_date + 2) == *(s16 *)(record + 2) && (s16)window_date == *(s16 *)record) {
        clubs_2 = clubs;
        for (s32 i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
            if (clubs_2->nation == this->field_a) {
                pointer = (s8 *)(clubs_2->id * 16 + (s32)all_transfers->club_transfer_table);
                *pointer = 0;
                pointer[1] = 0;
            }
        }
    }
}

// fn_005c17d0 exact
void FranceRules::count_nation_transfer(s32 record)
{
    s8 *count;
    Club *club;
    club = &clubs[*(s32 *)(record + 8)];
    if (club->nation == this->field_a) {
        count = (s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table);
        if (*(s8 *)(record + 47) != 0) {
            count[1]++;
            return;
        }
        *count += 1;
    }
}

// fn_005c1830 exact
s32 ItalyRules::check_italy_transfer(Club *club, Person *person, Club *from_club, Date *date, s32 reason)
{
    s8 *counts;
    s32 deadline_flag = 0;
    if (is_window_open(date, (u32)&deadline_flag) != 0) {
        if (*(s8 *)(deadline_flag + 1) == 1) {
            counts = (s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table);
            if (from_club == 0) {
                if (counts[1] >= 1) {
                    if (reason != 0) {
                        *(s16 *)reason = 15;
                        return 0;
                    }
                } else {
                    return can_register_signing(club, person, 0, date, reason);
                }
            } else {
                if (*counts >= 1) {
                    if (reason != 0) {
                        *(s16 *)reason = 16;
                        return 0;
                    }
                } else {
                    return can_register_signing(club, person, from_club, date, reason);
                }
            }
        } else {
            return can_register_signing(club, person, from_club, date, reason);
        }
    } else {
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
    }
    return 0;
}

// fn_005c1930 plays
s32 ItalyRules::check_italy_loan(ContractOffer *record, Club *club, Date *date, s32 reason)
{
    s32 deadline_flag;
    s32 count;
    s8 *counts;
    Club *own_club;
    s32 club_index;
    s32 offset;
    s32 clubs_2;
    club_index = (s32)record->buying_club_id;
    clubs_2 = (s32)clubs + club_index;
    offset = club_index * 9;
    deadline_flag = 0;
    own_club = (Club *)(clubs_2 + offset * 64 + club_index * 4);
    if (club == own_club || record->club_id != 0) {
        if (is_window_open(date, (u32)&deadline_flag) != 0) {
            if (*(s8 *)(deadline_flag + 1) != 1) {
                return can_complete_offer(record, club, date, reason);
            }
            counts = (s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table);
            if (club == own_club) {
                if (record->exchange_count != 0) {
                    if (counts[1] + 1 > 1) {
                        if (reason != 0) {
                            *(s16 *)reason = 15;
                            return 0;
                        }
                        return 0;
                    }
                    return can_complete_offer(record, club, date, reason);
                }
                count = *counts + 1;
            } else {
                count = *(s8 *)record->club_id + *counts;
            }
            if (count <= 1) {
                return can_complete_offer(record, club, date, reason);
            }
            if (reason != 0) {
                *(s16 *)reason = 16;
                return 0;
            }
        } else if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    return can_complete_offer(record, club, date, reason);
}

// fn_005c1a30 exact
extern "C" s32 *memset(s32 *, s32, u32);

void FranceRules::set_france_foreign_limits(Club *club, s32 out)
{
    memset((s32 *)out, -1, 42);
    if (club->id == FRENCH_FIRST_DIVISION) {
        *(s8 *)(out + 5) = 5;
        return;
    }
    *(s8 *)(out + 5) = 3;
}

// fn_005c1a70 exact
void FranceRules::post_france_transfer_news(s32 record, s8 club, s32 date)
{
    if (*(s8 *)(record + 1) != 1) {
        Date date_2 = ((ArgentinaRules *)record)->get_date_in_year(date);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, club);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(record + 1));
        ((NewsObject *)&message)->set_value(3, date_2.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date_2.year);
        ((NewsObject *)&message)->set_value(5, FRANCE);
        news_manager->send_to_nation_clubs((char *)&message, &nations[FRANCE]);
    }
}
