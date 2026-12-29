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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
void before() {}

u32 RuleBook::record_japan_league_cards(s32 card, Preferences *match)
{
    s32 result;
    s8 final_matches;
    s8 ban_matches;
    s32 record;
    s32 yellow_ban;
    s32 value;
    u8 total;
    u8 yellows;
    s8 card_count;
    s8 value_2;
    Discipline *discipline;
    char *person_id;
    s8 value_3;
    s8 suspended;
    s8 weight;
    s8 final_reason;
    s32 reason;
    yellow_ban = 0;
    reason = 255;
    if (*(s8 *)(card + 44) == 0) {
        value_2 = *(s8 *)(card + 45);
        result = (u8)value_2;
        if (value_2 == 0) {
            return result;
        }
    }
    record = get_player_record((char *)*(s32 *)card, 1);
    yellows = *(u8 *)(card + 44);
    if (yellows > 0) {
        total = *(s8 *)(record + 4) += yellows;
        value = total;
        record = value / 3;
        if (value % 3 == 0) {
            yellow_ban = 1;
            reason = 1;
            weight = 3;
            goto L6_l;
        }
    }
    weight = card;
L6_l:;
    ;
    ban_matches = yellow_ban;
    final_matches = yellow_ban;
    final_reason = reason;
    if (*(s8 *)(card + 45) == 1) {
        card_count = *(s8 *)(card + 44);
        record = (u8)card_count;
        if (card_count == 0) {
            record = (u8)*(s8 *)(card + 46);
        } else if (card_count == 1) {
            record = (u8)*(s8 *)(card + 47);
        } else {
            goto L19_l;
        }
        if ((s8)record != -1 && (s8)record != 9) {
            if ((s8)record == 10) {
                record = (u8)(yellow_ban + 2);
                goto L20_l;
            }
            if ((s8)record == 11) {
                record = (u8)(yellow_ban + 3);
                goto L20_l;
            }
            if ((s8)record == 12) {
                record = (u8)(yellow_ban + 4);
                goto L20_l;
            }
            goto L21_l;
        }
    L19_l:;
        ;
        record = (u8)(yellow_ban + 1);
    L20_l:;
        ;
        ban_matches = record;
    L21_l:;
        ;
        final_reason = 2;
        weight = 1;
        final_matches = ban_matches;
    }
    result = (u8)final_matches;
    if (final_matches != 0) {
        Held4t14 held4t14;
        *(s8 *)&held4t14 = final_matches;
        *(s16 *)((u8 *)&held4t14 + 2) = -1;
        *(s8 *)((u8 *)&held4t14 + 1) = 0;
        ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
        *(s8 *)((u8 *)&held4t14 + 16) = final_reason;
        suspended = *(s8 *)(card + 72);
        ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
        *(s8 *)((u8 *)&held4t14 + 12) = 19;
        value_3 = suspended == 0 & 1;
        *(s16 *)((u8 *)&held4t14 + 17) = weight;
        ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = value_3;
        person_id = (char *)*(s32 *)card;
        discipline = (Discipline *)(g_00ae28f0);
        *(s8 *)((u8 *)&held4t14 + 13) = -1;
        *(s8 *)((u8 *)&held4t14 + 14) = -1;
        *(s8 *)((u8 *)&held4t14 + 15) = -1;
        discipline->add_ban(person_id, (u32)&held4t14);
        result = ((T *)g_00ae28f0)->send_ban_news(*(s32 *)g_00ae23bc + *(s32 *)card * 110, (u32)&held4t14, (s32)match);
    }
    return result;
}
