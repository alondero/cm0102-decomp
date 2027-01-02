// rb_international.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007df320 exact
void RbInternational::get_international_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_international_source, 159);
        return;
    }
    format_text(out, get_international_rules_name_text_1);
}

// fn_007df3c0 exact
void RuleBook::expire_international_records()
{
    SuspensionSlot *record = this->records;
    for (s32 i = 0; i < (s32)this->record_count; i = i + 1, record = record + 1) {
        if (record->banned_player != -1) {
            if (record->ban_index == -1 && record->field_4 == 0 && record->field_5 == 0) {
                discipline_manager->set_ban_slot((char *)record->banned_player, this->ban_slot, this->body_index, -1);
                record->banned_player = -1;
                continue;
            }
            if (record->ban_index != -1) {
                if ((u16)game_year - *(u16 *)((s32)discipline_manager->ban_records + record->ban_index * 20 + 6) >= 4) {
                    discipline_manager->remove_ban((char *)record->banned_player, record->ban_index);
                    discipline_manager->set_ban_slot((char *)record->banned_player, this->ban_slot, this->body_index, -1);
                    record->banned_player = -1;
                }
            }
        }
    }
    compact_player_records();
}

// fn_007df480 exact
NationRuleBook *NationRuleBook::construct_croatia_rules_rb_international(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_croatia_rules_rb_international_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0x10;
    self->field_6 = 0xa;
    u32 first = REPUBLIC_OF_IRELAND;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0x10;
    self->second_book_id = 0xff;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007df4d0 plays alone
#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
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

s8 RuleBook::record_ireland_cards(PlayerCardTally *card, MatchFixture *match)
{
    s8 ban_matches;
    Discipline *discipline;
    char *person_id;
    s8 reason;
    s8 card_reason;
    s32 weight;
    u8 total;
    CardTally *record;
    s8 i;
    s8 yellows;
    s8 flags;
    s8 history;
    s32 carded;
    ban_matches = 0;
    card_reason = -1;
    reason = -1;
    record = get_player_record((char *)card->person_id, 1);
    history = (u8)((u8)((u8)(((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) >> 1 & 2 | (((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) >> 1 & 2 | (((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) & 253) & 251) >> 1 & 8 | ((u8)((u8)(((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) >> 1 & 2 | (((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) >> 1 & 2 | (((Bits1_1 *)&record->past_points_ban_counts)->field | record->past_points_ban_counts & 254) & 253) & 251) & 247;
    record->past_points_ban_counts = history;
    if (card->yellow_cards == 0 && card->red_cards == 0) {
        carded = 0;
    } else {
        carded = 1;
    }
    flags = (carded & 1) * 16 | history & 239;
    record->past_points_ban_counts = flags;
    if (card->yellow_cards == 0 && card->red_cards == 0 && (s8)(flags & 31) == 0) {
        yellows = *(s8 *)((s32)record + 4);
        if (yellows != 0) {
            *(s8 *)((s32)record + 4) = yellows - 1;
        }
    }
    i = 0;
    if (card->yellow_cards > 0) {
        do {
            total = *(s8 *)((s32)record + 4) += 1;
            if (total != 5 && total != 8) {
                if (total == 11) {
                    card_reason = 1;
                    ban_matches += 2;
                    weight = total;
                } else if (total >= 14 && (total - 14) % 3 == 0) {
                    ban_matches += 3;
                    card_reason = 1;
                    weight = total;
                }
            } else {
                ban_matches++;
                card_reason = 1;
                weight = total;
            }
            i++;
        } while (i < card->yellow_cards);
        reason = card_reason;
    }
    if ((s8)card->red_cards == 1) {
        {
            Held4n14t70 pending_ban;
            Date date_2;
            if (build_ban_from_card((BanRecord *)&pending_ban, card, 1) != 0) {
                ((ClubRecords2 *)&date_2)->copy_date(&((T *)&game_date)->add_days_to_date(1));
                if (((T *)&date_2)->weekday() != 3) {
                    do {
                        ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->add_days_to_date(1));
                    } while (((T *)&date_2)->weekday() != 3);
                }
                ((ClubRecords2 *)((u8 *)&pending_ban + 20))->copy_date(&date_2);
                *(s8 *)((u8 *)&pending_ban + 12) = 16;
                *(s8 *)((u8 *)&pending_ban + 13) = -1;
                *(s8 *)((u8 *)&pending_ban + 14) = -1;
                *(s8 *)((u8 *)&pending_ban + 15) = -1;
                memcpy((s32 *)((u8 *)&pending_ban + 32), (s32 *)match, 79);
                this->pending_bans->append_item((u32)&pending_ban, 112);
            }
        }
        reason = 2;
        ban_matches++;
        weight = 1;
    }
    if (ban_matches != 0) {
        Held4t14 ban_record;
        *(s8 *)&ban_record = ban_matches;
        *(s16 *)((u8 *)&ban_record + 2) = -1;
        *(s8 *)((u8 *)&ban_record + 1) = 0;
        ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        *(s16 *)((u8 *)&ban_record + 17) = (s8)weight;
        *(s8 *)((u8 *)&ban_record + 16) = reason;
        ((Bits1_1 *)((u8 *)&ban_record + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&ban_record + 19))->field = card->field_48 == 0 & 1;
        person_id = (char *)card->person_id;
        discipline = discipline_manager;
        *(s8 *)((u8 *)&ban_record + 12) = 16;
        *(s8 *)((u8 *)&ban_record + 13) = -1;
        *(s8 *)((u8 *)&ban_record + 14) = -1;
        *(s8 *)((u8 *)&ban_record + 15) = -1;
        discipline->add_ban(person_id, (BanRecord *)&ban_record);
        ban_matches = discipline_manager->send_ban_news(&persons[card->person_id], (BanRecord *)&ban_record, match);
    }
    return ban_matches;
}
