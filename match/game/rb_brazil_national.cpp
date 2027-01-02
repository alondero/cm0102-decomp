// rb_brazil_national.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007dc320 exact
void RbBrazilNational::get_brazil_national_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_brazil_national_source, 190);
        return;
    }
    format_text(out, get_brazil_national_name_text_1);
}

// fn_007dc3c0 exact
NationRuleBook *NationRuleBook::construct_belgian_cup_rules_rb_brazil_national(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_belgian_cup_rules_rb_brazil_national_text_1;
    self->scope_kind = 1;
    self->rule_book_id = 7;
    self->field_6 = 5;
    u32 nation_code = BRAZIL;
    self->nation_id = nation_code;
    nation_code = SOUTH_AMERICA;
    self->continent_id = nation_code;
    self->second_book_id = 7;
    self->domestic_book_id = 6;
    self->continental_book_id = 2;
    self->field_22 = 0;
    return self;
}

// fn_007dc410 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s8 RuleBook::record_brazil_regional_cards(PlayerCardTally *card, MatchFixture *match)
{
    u8 result;
    s8 *record;
    Discipline *discipline;
    char *person_id;
    s8 reason;
    s32 weight;
    Person *person;
    if (card->yellow_cards == 0) {
        result = card->red_cards;
        if (result == 0) {
            return result;
        }
    }
    record = (s8 *)get_player_record((char *)card->person_id, 1);
    if ((s8)card->red_cards == 1) {
        u8 reds = record[5] += 1;
        if (reds > 1) {
            Held4n14t70 regional_ban;
            person = game_date_second_word;
            Date game_date_2 = *&game_date;
            if (build_ban_from_card((BanRecord *)&regional_ban, card, 1) != 0) {
                ((ClubRecords2 *)((u8 *)&regional_ban + 20))->copy_date(&((T *)&game_date_2)->add_days_to_date(7));
                *(s8 *)((u8 *)&regional_ban + 12) = -1;
                *(s8 *)((u8 *)&regional_ban + 13) = 7;
                *(s8 *)((u8 *)&regional_ban + 14) = -1;
                *(s8 *)((u8 *)&regional_ban + 15) = -1;
                memcpy((s32 *)((u8 *)&regional_ban + 32), (s32 *)match, 79);
                this->pending_bans->append_item((u32)&regional_ban, 112);
            }
        }
        reason = 2;
        weight = 1;
    } else {
        result = card->yellow_cards;
        if (result > 0) {
            u8 yellows = record[4] += result;
            s32 total = yellows;
            result = total / 3;
            if (total % 3 == 0) {
                record[4] = yellows - 3;
                reason = 1;
                weight = 3;
            } else {
                return result;
            }
        } else {
            return result;
        }
    }
    Held4t14 suspension;
    *(s8 *)&suspension = 1;
    *(s16 *)((u8 *)&suspension + 2) = -1;
    *(s8 *)((u8 *)&suspension + 1) = 0;
    ((ClubRecords2 *)((u8 *)&suspension + 4))->copy_date(&game_date);
    s8 suspended = card->field_48;
    ((Bits1_1 *)((u8 *)&suspension + 19))->field = 0;
    *(s16 *)((u8 *)&suspension + 17) = (s8)weight;
    ((Bits2_1 *)((u8 *)&suspension + 19))->field = suspended == 0 & 1;
    person_id = (char *)card->person_id;
    discipline = discipline_manager;
    *(s8 *)((u8 *)&suspension + 16) = reason;
    *(s8 *)((u8 *)&suspension + 12) = -1;
    *(s8 *)((u8 *)&suspension + 13) = 7;
    *(s8 *)((u8 *)&suspension + 14) = -1;
    *(s8 *)((u8 *)&suspension + 15) = -1;
    discipline->add_ban(person_id, (BanRecord *)&suspension);
    result = discipline_manager->send_ban_news(&persons[card->person_id], (BanRecord *)&suspension, match);
    return result;
}
