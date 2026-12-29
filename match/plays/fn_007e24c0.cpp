#include "game.h"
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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
void before() {}

u32 RuleBook::record_scottish_league_cards(s32 card, Preferences *match)
{
    s32 result;
    Discipline *discipline;
    char *person_id;
    s32 weight;
    s8 yellow_offence;
    s8 offence;
    s32 reason = -1;
    s32 ban_matches = 0;
    if (*(s8 *)(card + 44) == 0) {
        s8 value = *(s8 *)(card + 45);
        result = (u8)value;
        if (value == 0) {
            return result;
        }
    }
    s32 record = get_player_record((char *)*(s32 *)card, 1);
    if (*(s8 *)(card + 45) == 1) {
        s8 card_count = *(s8 *)(card + 44);
        if (card_count == 0) {
            offence = *(s8 *)(card + 46);
        } else if (card_count == 1) {
            offence = *(s8 *)(card + 47);
        } else {
            offence = -1;
        }
        ban_matches = 1;
        reason = -254;
        weight = 1;
        weight = 1;
        if (offence != -1) {
            if (offence == 9) {
                *(s16 *)(record + 8) += 5;
                ban_matches = 1;
                reason = -254;
            } else if (offence < 12) {
                *(s16 *)(record + 8) += 12;
                ban_matches = 1;
                reason = -254;
            } else {
                *(s16 *)(record + 8) += 32;
                ban_matches = 1;
                reason = -254;
            }
        }
    } else {
        weight = card;
    }
    s8 total = ban_matches;
    s8 final_total = ban_matches;
    s16 points_used = weight;
    s8 final_reason = reason;
    for (s8 i = 0; i < *(u8 *)(card + 44); i++) {
        if (i == 0) {
            yellow_offence = *(s8 *)(card + 46);
        } else {
            yellow_offence = *(s8 *)(card + 47);
        }
        if (yellow_offence <= 3) {
            *(s16 *)(record + 8) += 2;
        } else if (yellow_offence <= 8) {
            *(s16 *)(record + 8) += 3;
        } else if (yellow_offence == 9) {
            *(s16 *)(record + 8) += 5;
        } else if (yellow_offence == 10) {
            *(s16 *)(record + 8) += 12;
        } else {
            *(s16 *)(record + 8) += 32;
        }
    }
    if (*(u16 *)(record + 8) >= 16) {
        u8 flags = *(u8 *)(record + 10);
        points_used = 0;
        s8 high_bits = flags >> 3 & 7;
        s8 low_bits = flags & 7;
        do {
            s8 value_2 = *(s8 *)(record + 11);
            if ((u8)(value_2 & 7) < 7) {
                ((Bits0_3 *)(record + 11))->field = value_2 + 1;
            }
            s32 value_3 = record + 11;
            *(s16 *)(record + 8) -= 16;
            points_used += 16;
            total += (((Bits0_3 *)value_3)->field + low_bits + high_bits);
        } while (*(u16 *)(record + 8) >= 16);
        final_reason = 0;
        final_total = total;
    }
    result = (u8)final_total;
    if (final_total != 0) {
        Held4t14 held4t14;
        s8 sent_off = *(s8 *)(card + 45);
        *(s8 *)&held4t14 = final_total;
        *(s16 *)((u8 *)&held4t14 + 2) = -1;
        *(s8 *)((u8 *)&held4t14 + 1) = 0;
        if (sent_off != 0) {
            ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
        } else {
            ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        }
        ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = *(s8 *)(card + 72) == 0 & 1;
        person_id = (char *)*(s32 *)card;
        discipline = (Discipline *)(g_00ae28f0);
        *(s8 *)((u8 *)&held4t14 + 16) = final_reason;
        *(s16 *)((u8 *)&held4t14 + 17) = points_used;
        *(s8 *)((u8 *)&held4t14 + 12) = 24;
        *(s8 *)((u8 *)&held4t14 + 13) = -1;
        *(s8 *)((u8 *)&held4t14 + 14) = -1;
        *(s8 *)((u8 *)&held4t14 + 15) = -1;
        discipline->add_ban(person_id, (u32)&held4t14);
        result = ((T *)g_00ae28f0)->send_ban_news(*(s32 *)g_00ae23bc + *(s32 *)card * 110, (u32)&held4t14, (s32)match);
    }
    return result;
}
