// rb_japan_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e03b0 exact
void RbJapanCup::get_japan_cup_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_japan_cup_source, 181);
        return;
    }
    format_text(out, get_japan_cup_name_text_1);
}

// fn_007e0450 exact
s32 RbJapanCup::is_greece_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return (*(u8 *)(record + 4) + 1) % 2 == 0;
}

// fn_007e0490 exact
NationRuleBook *NationRuleBook::construct_japan_league_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_japan_league_rules_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0x13;
    self->field_6 = 0xa;
    u32 first = JAPAN;
    self->nation_id = first;
    u32 second = ASIA;
    self->continent_id = second;
    self->domestic_book_id = 0x13;
    self->second_book_id = 0x14;
    self->continental_book_id = 0xff;
    self->field_22 = 0;
    return self;
}

// fn_007e04e0 plays alone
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

u32 RuleBook::record_japan_league_cards(PlayerCardTally *card, MatchFixture *match)
{
    s32 result;
    s8 final_matches;
    s8 ban_matches;
    s32 record;
    s32 yellow_ban;
    s32 total_cards;
    u8 total;
    u8 yellows;
    s8 card_count;
    s8 card_kind;
    Discipline *discipline;
    char *person_id;
    s8 not_suspended;
    s8 suspended;
    s8 weight;
    s8 final_reason;
    s32 reason;
    yellow_ban = 0;
    reason = 255;
    if (card->yellow_cards == 0) {
        card_kind = card->red_cards;
        result = (u8)card_kind;
        if (card_kind == 0) {
            return result;
        }
    }
    record = (s32)get_player_record((char *)card->person_id, 1);
    yellows = card->yellow_cards;
    weight = (s32)card;
    if (yellows > 0) {
        total = *(s8 *)(record + 4) += yellows;
        total_cards = total;
        record = total_cards / 3;
        if (total_cards % 3 == 0) {
            yellow_ban = 1;
            reason = 1;
            weight = 3;
        }
    }
    ban_matches = yellow_ban;
    final_matches = yellow_ban;
    final_reason = reason;
    if ((s8)card->red_cards == 1) {
        card_count = card->yellow_cards;
        record = (u8)card_count;
        if (card_count == 0 || card_count == 1) {
            if (card_count == 0) {
                record = (u8)card->first_card_offence;
            } else {
                record = (u8)card->second_card_offence;
            }
            if ((s8)record == -1 || (s8)record == 9) {
                ban_matches = (u8)(yellow_ban + 1);
            } else if ((s8)record == 10) {
                ban_matches = (u8)(yellow_ban + 2);
            } else if ((s8)record == 11) {
                ban_matches = (u8)(yellow_ban + 3);
            } else if ((s8)record == 12) {
                ban_matches = (u8)(yellow_ban + 4);
            }
        } else {
            ban_matches = (u8)(yellow_ban + 1);
        }
        final_reason = 2;
        weight = 1;
        final_matches = ban_matches;
    }
    result = (u8)final_matches;
    if (final_matches != 0) {
        Held4t14 ban_record;
        *(s8 *)&ban_record = final_matches;
        *(s16 *)((u8 *)&ban_record + 2) = -1;
        *(s8 *)((u8 *)&ban_record + 1) = 0;
        ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
        *(s8 *)((u8 *)&ban_record + 16) = final_reason;
        suspended = card->field_48;
        ((Bits1_1 *)((u8 *)&ban_record + 19))->field = 0;
        *(s8 *)((u8 *)&ban_record + 12) = 19;
        not_suspended = suspended == 0 & 1;
        *(s16 *)((u8 *)&ban_record + 17) = weight;
        ((Bits2_1 *)((u8 *)&ban_record + 19))->field = not_suspended;
        person_id = (char *)card->person_id;
        discipline = discipline_manager;
        *(s8 *)((u8 *)&ban_record + 13) = -1;
        *(s8 *)((u8 *)&ban_record + 14) = -1;
        *(s8 *)((u8 *)&ban_record + 15) = -1;
        discipline->add_ban(person_id, (BanRecord *)&ban_record);
        result = ((T *)discipline_manager)->send_ban_news((s32)&persons[card->person_id], (u32)&ban_record, (s32)match);
    }
    return result;
}
