// rb_finland_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ddc20 exact
void RbFinlandLeague::get_finnish_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_finland_league_source, 180);
        return;
    }
    format_text(out, get_finnish_league_name_text_1);
}

// fn_007ddcc0 exact
NationRuleBook *NationRuleBook::construct_france_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_france_rules_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0xc;
    self->field_6 = 5;
    u32 first = FRANCE;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0xc;
    self->second_book_id = 0xff;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007ddd10 plays
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s8 RuleBook::record_france_cards(PlayerCardTally *card, MatchFixture *match)
{
    u8 text[8];
    Discipline *discipline;
    char *person_id;
    s32 ban_matches = 0;
    s32 reason = 255;
    s32 record = (s32)get_player_record((char *)card->person_id, 1);
    u8 card_flags = ((Bits1_1 *)(record + 10))->field | ((CardTally *)record)->past_points_ban_counts & 254;
    u8 first_shift_step = card_flags >> 1 & 2 | card_flags & 253;
    s8 halved_history = first_shift_step >> 1;
    u8 second_shift_step = (halved_history ^ first_shift_step) & 4 ^ first_shift_step;
    u8 third_shift_step = second_shift_step >> 1 & 8 | second_shift_step & 247;
    u8 fourth_shift_step = third_shift_step >> 1 & 16 | third_shift_step & 239;
    u8 fifth_shift_step = fourth_shift_step >> 1 & 32 | fourth_shift_step & 223;
    u8 shifted_history = fifth_shift_step >> 1 & 64 | fifth_shift_step & 191;
    s8 history_card_total = (card_flags & 1) + (halved_history & 1) + (second_shift_step >> 2 & 1) + (third_shift_step >> 3 & 1) + (fourth_shift_step >> 4 & 1) + (fifth_shift_step >> 5 & 1) + (shifted_history >> 6 & 1);
    s8 overflow_byte = ((CardTally *)record)->points_ban_count;
    *(s8 *)(record + 10) = shifted_history & 127 | overflow_byte * 128;
    s8 pending_flag_byte = *(s8 *)(record + 12);
    s32 history_address = record + 10;
    s8 low_bit_difference = (overflow_byte ^ pending_flag_byte) & 1;
    ((Bits0_1 *)(record + 11))->field = pending_flag_byte;
    s8 recent_count = history_card_total + (((Bits7_1 *)history_address)->field + ((low_bit_difference ^ overflow_byte) & 1));
    if ((s8)card->red_cards == 1) {
        {
            Held4n14t70 card_ban;
            Date ban_start_date;
            if (build_ban_from_card((BanRecord *)&card_ban, card, 1) != 0) {
                ((ClubRecords2 *)&ban_start_date)->copy_date(&((T *)&game_date)->add_days_to_date(1));
                if (((T *)&ban_start_date)->weekday() != 3) {
                    do {
                        ((ClubRecords2 *)&ban_start_date)->copy_date(&((T *)&ban_start_date)->add_days_to_date(1));
                    } while (((T *)&ban_start_date)->weekday() != 3);
                }
                ((ClubRecords2 *)((u8 *)&card_ban + 20))->copy_date(&ban_start_date);
                *(s8 *)((u8 *)&card_ban + 12) = 12;
                *(s8 *)((u8 *)&card_ban + 13) = -1;
                *(s8 *)((u8 *)&card_ban + 14) = -1;
                *(s8 *)((u8 *)&card_ban + 15) = -1;
                memcpy((s32 *)((u8 *)&card_ban + 32), (s32 *)match, 79);
                this->pending_bans->append_item((u32)&card_ban, 112);
            }
        }
        ban_matches = 1;
        reason = 2;
        *(s32 *)text = 1;
    }
    if (card->yellow_cards > 0) {
        s8 next_count = recent_count + 1;
        *(s8 *)(record + 12) = *(s8 *)(record + 12) | 1;
        if (next_count == 3) {
            Held4n14t70 three_card_ban;
            *(s32 *)((u8 *)&three_card_ban + 28) = card->person_id;
            *(s8 *)&three_card_ban = 1;
            *(s8 *)((u8 *)&three_card_ban + 1) = 0;
            *(s16 *)((u8 *)&three_card_ban + 2) = -1;
            ((ClubRecords2 *)((u8 *)&three_card_ban + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&three_card_ban + 12) = 12;
            *(s8 *)((u8 *)&three_card_ban + 13) = -1;
            *(s8 *)((u8 *)&three_card_ban + 14) = -1;
            *(s8 *)((u8 *)&three_card_ban + 15) = -1;
            *(s8 *)((u8 *)&three_card_ban + 16) = 1;
            *(s16 *)((u8 *)&three_card_ban + 17) = 3;
            memcpy((s32 *)((u8 *)&three_card_ban + 32), (s32 *)match, 79);
            Date ban_date = ((T *)&game_date)->add_days_to_date(1);
            if (((T *)&ban_date)->weekday() != 3) {
                do {
                    ((ClubRecords2 *)&ban_date)->copy_date(&((T *)&ban_date)->add_days_to_date(1));
                } while (((T *)&ban_date)->weekday() != 3);
            }
            ((ClubRecords2 *)((u8 *)&three_card_ban + 20))->copy_date(&ban_date);
            this->pending_bans->append_item((u32)&three_card_ban, 112);
            s8 cleared_flag_byte = *(s8 *)(record + 12) & 254;
            *(s8 *)(record + 10) = 0;
            ((Bits0_1 *)(record + 11))->field = 0;
            *(s8 *)(record + 12) = cleared_flag_byte;
        }
    } else {
        *(s8 *)(record + 12) = *(s8 *)(record + 12) & 254;
    }
    s8 result = ban_matches;
    if (result != 0) {
        Held4t14 suspension;
        *(s8 *)&suspension = ban_matches;
        *(s16 *)((u8 *)&suspension + 2) = -1;
        *(s8 *)((u8 *)&suspension + 1) = 0;
        ((ClubRecords2 *)((u8 *)&suspension + 4))->copy_date(&game_date);
        *(s8 *)((u8 *)&suspension + 16) = reason;
        ((Bits1_1 *)((u8 *)&suspension + 19))->field = 0;
        s8 suspended = card->field_48 == 0 & 1;
        *(s16 *)((u8 *)&suspension + 17) = *(s16 *)text;
        ((Bits2_1 *)((u8 *)&suspension + 19))->field = suspended;
        person_id = (char *)card->person_id;
        discipline = discipline_manager;
        *(s8 *)((u8 *)&suspension + 12) = 12;
        *(s8 *)((u8 *)&suspension + 13) = -1;
        *(s8 *)((u8 *)&suspension + 14) = -1;
        *(s8 *)((u8 *)&suspension + 15) = -1;
        discipline->add_ban(person_id, (BanRecord *)&suspension);
        result = discipline_manager->send_ban_news(&persons[card->person_id], (BanRecord *)&suspension, match);
    }
    return result;
}
