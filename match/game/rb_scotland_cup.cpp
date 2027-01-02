// rb_scotland_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e23a0 exact
void RbScotlandCup::get_scottish_cup_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_scotland_cup_source, 183);
        return;
    }
    format_text(out, get_scottish_cup_name_text_1);
}

// fn_007e2440 exact
s32 RbScotlandCup::is_scottish_cup_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return *(u8 *)(record + 4) + 1 >= 2;
}

// fn_007e2470 exact
NationRuleBook *NationRuleBook::construct_brazil_national_rules_rb_scotland_cup(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_brazil_national_rules_rb_scotland_cup_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0x18;
    self->field_6 = 5;
    u32 first = SCOTLAND;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0x18;
    self->second_book_id = 0x19;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007e24c0 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 send_ban_news(s32, s32, s32);  // fn_00557280
};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits0_3 {
    u8 field : 3;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
void before() {}

u32 RuleBook::record_scottish_league_cards(PlayerCardTally *card, MatchFixture *match)
{
    s32 result;
    Discipline *discipline;
    char *person_id;
    s32 weight;
    s8 yellow_offence;
    s8 offence;
    s32 reason = -1;
    s32 ban_matches = 0;
    if (card->yellow_cards == 0) {
        s8 value = card->red_cards;
        result = (u8)value;
        if (value == 0) {
            return result;
        }
    }
    CardTally *record = get_player_record((char *)card->person_id, 1);
    if ((s8)card->red_cards == 1) {
        s8 card_count = card->yellow_cards;
        if (card_count == 0) {
            offence = card->first_card_offence;
        } else if (card_count == 1) {
            offence = card->second_card_offence;
        } else {
            offence = -1;
        }
        ban_matches = 1;
        reason = -254;
        weight = 1;
        weight = 1;
        if (offence != -1) {
            if (offence == 9) {
                record->disciplinary_points += 5;
                ban_matches = 1;
                reason = -254;
            } else if (offence < 12) {
                record->disciplinary_points += 12;
                ban_matches = 1;
                reason = -254;
            } else {
                record->disciplinary_points += 32;
                ban_matches = 1;
                reason = -254;
            }
        }
    } else {
        weight = (s32)card;
    }
    s8 total = ban_matches;
    s8 final_total = ban_matches;
    s16 points_used = weight;
    s8 final_reason = reason;
    for (s8 i = 0; i < card->yellow_cards; i++) {
        if (i == 0) {
            yellow_offence = card->first_card_offence;
        } else {
            yellow_offence = card->second_card_offence;
        }
        if (yellow_offence <= 3) {
            record->disciplinary_points += 2;
        } else if (yellow_offence <= 8) {
            record->disciplinary_points += 3;
        } else if (yellow_offence == 9) {
            record->disciplinary_points += 5;
        } else if (yellow_offence == 10) {
            record->disciplinary_points += 12;
        } else {
            record->disciplinary_points += 32;
        }
    }
    if ((u16)record->disciplinary_points >= 16) {
        u8 flags = record->past_points_ban_counts;
        points_used = 0;
        s8 high_bits = flags >> 3 & 7;
        s8 low_bits = flags & 7;
        do {
            s8 card_count_2 = record->points_ban_count;
            if ((u8)(card_count_2 & 7) < 7) {
                ((Bits0_3 *)&record->points_ban_count)->field = card_count_2 + 1;
            }
            s32 card_count_address = (s32)&record->points_ban_count;
            record->disciplinary_points -= 16;
            points_used += 16;
            total += (((Bits0_3 *)card_count_address)->field + low_bits + high_bits);
        } while ((u16)record->disciplinary_points >= 16);
        final_reason = 0;
        final_total = total;
    }
    result = (u8)final_total;
    if (final_total != 0) {
        Held4t14 ban_record;
        s8 sent_off = card->red_cards;
        *(s8 *)&ban_record = final_total;
        *(s16 *)((u8 *)&ban_record + 2) = -1;
        *(s8 *)((u8 *)&ban_record + 1) = 0;
        if (sent_off != 0) {
            ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
        } else {
            ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        }
        ((Bits1_1 *)((u8 *)&ban_record + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&ban_record + 19))->field = card->field_48 == 0 & 1;
        person_id = (char *)card->person_id;
        discipline = discipline_manager;
        *(s8 *)((u8 *)&ban_record + 16) = final_reason;
        *(s16 *)((u8 *)&ban_record + 17) = points_used;
        *(s8 *)((u8 *)&ban_record + 12) = 24;
        *(s8 *)((u8 *)&ban_record + 13) = -1;
        *(s8 *)((u8 *)&ban_record + 14) = -1;
        *(s8 *)((u8 *)&ban_record + 15) = -1;
        discipline->add_ban(person_id, (BanRecord *)&ban_record);
        result = ((T *)discipline_manager)->send_ban_news((s32)&persons[card->person_id], (u32)&ban_record, (s32)match);
    }
    return result;
}
