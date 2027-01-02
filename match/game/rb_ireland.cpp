// rb_ireland.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007df850 exact
void RbIreland::get_ireland_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_ireland_source, 227);
        return;
    }
    get_nation_adjective(&nations[REPUBLIC_OF_IRELAND], out, size, form);
}

// fn_007df910 exact
s32 RbIreland::is_ireland_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    if (*(u8 *)(record + 4) != 4 && *(u8 *)(record + 4) != 7 && *(u8 *)(record + 4) != 10 && (*(u8 *)(record + 4) < 13 || (*(u8 *)(record + 4) - 13) % 3 != 0)) {
        return 0;
    }
    return 1;
}

// fn_007df960 exact
NationRuleBook *NationRuleBook::construct_finnish_cup_rules_rb_ireland(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_finnish_cup_rules_rb_ireland_text_1;
    self->scope_kind = 1;
    self->rule_book_id = 0x12;
    self->field_6 = 0x08;
    u32 area_id = ITALY;
    self->nation_id = area_id;
    area_id = EUROPE;
    self->continent_id = area_id;
    self->second_book_id = 0x12;
    self->domestic_book_id = 0x11;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007df9b0 exact
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:5; };

void RuleBook::record_italy_cup_cards(PlayerCardTally *card, MatchFixture *match)
{
    s8 weight;
    s8 reason;
    s8 ban_matches;
    s32 record;
    s8 offence;
    s8 card_count;
    Person *person;
    ban_matches = 0;
    reason = -1;
    if (card->yellow_cards != 0 || card->red_cards != 0) {
        record = (s32)get_player_record((char *)card->person_id, 1);
        if ((s8)card->red_cards == 1) {
            {
                Held4n14t70 card_ban;
                person = game_date_second_word;
                Date game_date_2 = *&game_date;
                card_count = card->yellow_cards;
                if (card_count == 0) {
                    offence = card->first_card_offence;
                } else if (card_count == 1) {
                    offence = card->second_card_offence;
                } else {
                    offence = 0;
                }
                if (offence > 9 && build_ban_from_card((BanRecord *)&card_ban, card, 1) != 0) {
                    ((ClubRecords2 *)&game_date_2)->copy_date(&((T *)&game_date)->add_days_to_date(1));
                    if (((T *)&game_date_2)->weekday() != 3) {
                        do {
                            ((ClubRecords2 *)&game_date_2)->copy_date(&((T *)&game_date_2)->add_days_to_date(1));
                        } while (((T *)&game_date_2)->weekday() != 3);
                    }
                    ((ClubRecords2 *)((u8 *)&card_ban + 20))->copy_date(&game_date_2);
                    *(s8 *)((u8 *)&card_ban + 12) = -1;
                    *(s8 *)((u8 *)&card_ban + 13) = 18;
                    *(s8 *)((u8 *)&card_ban + 14) = -1;
                    *(s8 *)((u8 *)&card_ban + 15) = -1;
                    memcpy((s32 *)((u8 *)&card_ban + 32), (s32 *)match, 79);
                    this->pending_bans->append_item((u32)&card_ban, 112);
                }
                ban_matches = 1;
                reason = 2;
                weight = 1;
            }
        }
        if (card->yellow_cards > 0) {
            if ((u8)(*(s8 *)(record + 4) += 1) % 2 == 0) {
                ban_matches++;
                reason = 1;
                weight = 2;
            }
        }
        if (ban_matches != 0) {
            Held4t14 suspension;
            *(s8 *)&suspension = ban_matches;
            *(s16 *)((u8 *)&suspension + 2) = -1;
            *(s8 *)((u8 *)&suspension + 1) = 0;
            ((ClubRecords2 *)((u8 *)&suspension + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&suspension + 16) = reason;
            ((Bits *)((u8 *)&suspension + 19))->b1 = 0;
            *(s16 *)((u8 *)&suspension + 17) = (s8)weight;
            ((Bits *)((u8 *)&suspension + 19))->b2 = card->field_48 == 0;
            *(s8 *)((u8 *)&suspension + 12) = -1;
            *(s8 *)((u8 *)&suspension + 13) = 18;
            *(s8 *)((u8 *)&suspension + 14) = -1;
            *(s8 *)((u8 *)&suspension + 15) = -1;
            discipline_manager->add_ban((char *)card->person_id, (BanRecord *)&suspension);
            discipline_manager->send_ban_news(&persons[card->person_id], (BanRecord *)&suspension, match);
        }
    }
}
