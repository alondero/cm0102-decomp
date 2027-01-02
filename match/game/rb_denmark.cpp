// rb_denmark.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007dce70 exact
void RbDenmark::get_denmark_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_denmark_source, 241);
        return;
    }
    get_nation_adjective(&nations[DENMARK], out, size, form);
}

// fn_007dcf30 exact
s32 RbDenmark::is_denmark_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    s32 threshold = 15;
    s32 points = *(u16 *)(record + 8);
    s32 next_points = points + 3;
    if (next_points >= 15) {
        while (1) {
            if (points >= (s16)threshold) {
                if ((s16)threshold == 15) {
                    threshold = 30;
                } else {
                    threshold += 14;
                }
                if ((s16)threshold > next_points) {
                    break;
                }
            } else {
                return 1;
            }
        }
    }
    return 0;
}

// fn_007dcf90 exact
struct RuleBookObject {  // fn_007e7760_007e7860
    virtual void expire_old_records();  // fn_007e7ed0
    RuleBookObject(s32);
    ~RuleBookObject();
};
#pragma pack(push, 1)
struct EnglandRulesObject : RuleBookObject {  // fn_007dcf90
    EnglandRulesObject(s32);
    virtual void apply_due_bans();  // fn_007e7d50
    virtual void record_england_cards();  // fn_007dd010
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void get_england_rules_name();  // fn_007dd2e0
    virtual void is_england_near_ban();  // fn_007dd3a0
    virtual void always_true_b();  // fn_005bb550
    virtual void ignore_value();  // fn_00583470
    u8 pad[31];
    Date date;
};
#pragma pack(pop)

EnglandRulesObject::EnglandRulesObject(s32 file)
    : RuleBookObject(file)
{
    NationRuleBook *self = (NationRuleBook *)this;
    u8 frame[4];
    self->scope_kind = 0;
    self->rule_book_id = 9;
    self->field_6 = 5;
    self->nation_id = ENGLAND;
    self->continent_id = EUROPE;
    self->domestic_book_id = 9;
    self->second_book_id = -1;
    self->continental_book_id = 1;
    self->field_22 = 0;
}

// fn_007dd010 plays
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
void before() {}

s8 RuleBook::record_england_cards(PlayerCardTally *card, MatchFixture *match)
{
    s8 result;
    s32 record;
    Discipline *discipline;
    char *person_id;
    s8 suspended;
    s8 weight;
    u8 total;
    s8 yellows;
    u8 old_total;
    s32 reason;
    s8 ban_matches;
    s8 red_matches;
    s8 threshold;
    s8 offence;
    s8 card_count;
    s16 day;
    s32 unread_zero;
    u16 year;
    u16 year_2;
    u16 year_3;
    u16 year_4;
    s8 sundays;
    weight = (s32)match;
    ban_matches = 0;
    reason = 255;
    if (card->yellow_cards == 0) {
        result = card->red_cards;
        if (result == 0) {
            return result;
        }
    }
    Date date_2(match->match_day, match->match_year);
    Date date_3(1, 3, (s16)(match->season_year + 1), -1);
    sundays = 0;
    do {
        if (((T *)&date_3)->weekday() == 6) {
            sundays++;
        }
        ((ClubRecords2 *)&date_3)->copy_date(&((T *)&date_3)->add_days_to_date(1));
    } while (sundays < 2);
    Date date_4(1, 2, (s16)(match->season_year + 1), -1);
    record = (s32)get_player_record((char *)card->person_id, 1);
    yellows = card->yellow_cards;
    if (yellows != 0) {
        old_total = *(u8 *)(record + 4);
        if (old_total < 5) {
            threshold = 5;
        } else if (old_total < 10) {
            threshold = 10;
        } else if (old_total < 15) {
            threshold = 15;
        } else {
            threshold = (s8)(old_total % 5 + 1) * 5;
        }
        total = old_total + yellows;
        *(s8 *)(record + 4) = total;
        if (total >= threshold) {
            if (threshold == 5) {
                year_4 = *(u16 *)&date_4.year;
                year_3 = *(u16 *)&date_2.year;
                if (year_4 <= year_3) {
                    if (year_4 >= year_3) {
                        day = date_4.day;
                        unread_zero = 0;
                        if ((u8)(day > date_2.day) == 0) {
                            goto go_on_2;
                        }
                    } else {
                        goto go_on_2;
                    }
                }
            } else if (threshold == 10) {
                year_2 = *(u16 *)&date_3.year;
                year = *(u16 *)&date_2.year;
                if (year_2 <= year) {
                    if (year_2 >= year) {
                        day = date_3.day;
                        unread_zero = 0;
                        if ((u8)(day > date_2.day) == 0) {
                            goto go_on_2;
                        }
                    } else {
                        goto go_on_2;
                    }
                }
            } else if (!(threshold > 10)) {
                goto go_on_2;
            }
            reason = 1;
            ban_matches = threshold / 5;
            weight = total;
        }
    }
    go_on_2:;
    result = card->red_cards;
    if (result != 0) {
        card_count = card->yellow_cards;
        if (card_count == 0) {
            offence = card->first_card_offence;
        } else if (card_count == 1) {
            offence = card->second_card_offence;
        } else {
            offence = -1;
        }
        red_matches = ban_matches + 1;
        if (offence != -1) {
            if (offence == 12) {
                red_matches = ban_matches + 4;
            } else if (offence >= 9) {
                red_matches = ban_matches + 3;
            }
        }
        result = *(s8 *)(record + 5);
        reason = 2;
        weight = 1;
        *(s8 *)(record + 5) = result + 1;
        ban_matches = red_matches + result;
    }
    if (ban_matches != 0) {
        Held4t14 ban_record;
        *(s8 *)&ban_record = ban_matches;
        *(s16 *)((u8 *)&ban_record + 2) = -1;
        *(s8 *)((u8 *)&ban_record + 1) = 0;
        ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        suspended = card->field_48;
        *(s8 *)((u8 *)&ban_record + 16) = reason;
        ((Bits1_1 *)((u8 *)&ban_record + 19))->field = 0;
        *(s16 *)((u8 *)&ban_record + 17) = weight;
        person_id = (char *)card->person_id;
        ((Bits2_1 *)((u8 *)&ban_record + 19))->field = suspended == 0 & 1;
        discipline = discipline_manager;
        *(s8 *)((u8 *)&ban_record + 12) = 9;
        *(s8 *)((u8 *)&ban_record + 13) = -1;
        *(s8 *)((u8 *)&ban_record + 14) = -1;
        *(s8 *)((u8 *)&ban_record + 15) = -1;
        discipline->add_ban(person_id, (BanRecord *)&ban_record);
        result = discipline_manager->send_ban_news(&persons[card->person_id], (BanRecord *)&ban_record, match);
    }
    return result;
}
