// rb_turkey_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e4010 exact
void RbTurkeyLeague::get_turkey_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_turkey_league_source, 183);
        return;
    }
    format_text(out, g_00a79fc8);
}

// fn_007e40b0 exact
s32 RbTurkeyLeague::is_greece_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return (*(u8 *)(record + 4) + 1) % 4 == 0;
}

// fn_007e40f0 exact
RbArgentina *RbArgentina::construct_usa_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ef14;
    self->field_4 = 0;
    self->field_5 = 0x1e;
    self->field_6 = 10;
    self->nation_id = UNITED_STATES;
    self->continent_id = NORTH_AMERICA;
    self->field_1f = 0x1e;
    *(s8 *)&self->field_20 = -1;
    *(s8 *)&self->field_21 = -1;
    self->field_22 = 0;
    return self;
}

// fn_007e4140 plays alone
#include "game.h"
struct T {
    s32 send_ban_news(s32, s32, s32);  // fn_00557280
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

u32 RuleBook::record_usa_cards(PlayerCardTally *card, MatchFixture *match)
{
    s8 ban_matches;
    u16 points;
    s32 record;
    s8 card_count;
    Discipline *discipline;
    char *person_id;
    s32 weight;
    s8 suspended;
    s8 final_reason;
    s8 value_2;
    s32 reason;
    s8 value_3;
    s8 i;
    s8 offence;
    ban_matches = 0;
    reason = 255;
    if (card->field_2c == 0) {
        card_count = card->field_2d;
        record = (u8)card_count;
        if (card_count == 0) {
            return record;
        }
    }
    record = (s32)get_player_record((char *)card->person_id, 1);
    if ((s8)card->field_2d == 1) {
        ban_matches = 1;
        reason = 2;
        weight = 1;
    } else {
        weight = (s32)card;
    }
    value_2 = reason;
    value_3 = reason;
    final_reason = reason;
    for (i = 0; i < card->field_2c; i++) {
        if (i == 0) {
            offence = card->field_2e;
        } else {
            offence = card->field_2f;
        }
        if (offence <= 3) {
            *(s16 *)(record + 8) += 1;
        } else if (offence <= 6) {
            *(s16 *)(record + 8) += 2;
        } else {
            *(s16 *)(record + 8) += 4;
        }
    }
    points = *(u16 *)(record + 8);
    if (points >= 32) {
        ban_matches++;
        if (ban_matches == 1) {
            final_reason = 0;
            weight = 11;
        }
        *(s16 *)(record + 8) = points - 11;
    } else {
        final_reason = value_3;
        if (points >= 21) {
            ban_matches++;
            final_reason = value_2;
            if (ban_matches == 1) {
                final_reason = 0;
                weight = 21;
            }
        }
    }
    if (ban_matches == 0) {
        return record;
    }
    Held4t14 ban_record;
    *(s8 *)&ban_record = ban_matches;
    *(s16 *)((u8 *)&ban_record + 2) = -1;
    *(s8 *)((u8 *)&ban_record + 1) = 0;
    ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
    suspended = card->field_48;
    *(s8 *)((u8 *)&ban_record + 16) = final_reason;
    ((Bits1_1 *)((u8 *)&ban_record + 19))->field = 0;
    ((Bits2_1 *)((u8 *)&ban_record + 19))->field = suspended == 0 & 1;
    person_id = (char *)card->person_id;
    discipline = (Discipline *)*(s32 *)&discipline_manager;
    *(s16 *)((u8 *)&ban_record + 17) = weight;
    *(s8 *)((u8 *)&ban_record + 12) = 30;
    *(s8 *)((u8 *)&ban_record + 13) = -1;
    *(s8 *)((u8 *)&ban_record + 14) = -1;
    *(s8 *)((u8 *)&ban_record + 15) = -1;
    discipline->add_ban(person_id, (BanRecord *)&ban_record);
    record = ((T *)*(s32 *)&discipline_manager)->send_ban_news(*(s32 *)&persons + card->person_id * 110, (u32)&ban_record, (s32)match);
    return record;
}
