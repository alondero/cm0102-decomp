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

u32 RuleBook::record_usa_cards(s32 card, Preferences *match)
{
    s8 ban_matches;
    u16 points;
    s32 record;
    s8 value;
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
    if (*(s8 *)(card + 44) == 0) {
        value = *(s8 *)(card + 45);
        record = (u8)value;
        if (value == 0) {
            return record;
        }
    }
    record = get_player_record((char *)*(s32 *)card, 1);
    if (*(s8 *)(card + 45) == 1) {
        ban_matches = 1;
        reason = 2;
        weight = 1;
    } else {
        weight = card;
    }
    value_2 = reason;
    value_3 = reason;
    final_reason = reason;
    for (i = 0; i < *(u8 *)(card + 44); i++) {
        if (i == 0) {
            offence = *(s8 *)(card + 46);
        } else {
            offence = *(s8 *)(card + 47);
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
                goto L22_l;
            }
        }
    }
    if (ban_matches == 0) {
        return record;
    }
L22_l:;
    ;
    Held4t14 held4t14;
    *(s8 *)&held4t14 = ban_matches;
    *(s16 *)((u8 *)&held4t14 + 2) = -1;
    *(s8 *)((u8 *)&held4t14 + 1) = 0;
    ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
    suspended = *(s8 *)(card + 72);
    *(s8 *)((u8 *)&held4t14 + 16) = final_reason;
    ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
    ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = suspended == 0 & 1;
    person_id = (char *)*(s32 *)card;
    discipline = (Discipline *)(g_00ae28f0);
    *(s16 *)((u8 *)&held4t14 + 17) = weight;
    *(s8 *)((u8 *)&held4t14 + 12) = 30;
    *(s8 *)((u8 *)&held4t14 + 13) = -1;
    *(s8 *)((u8 *)&held4t14 + 14) = -1;
    *(s8 *)((u8 *)&held4t14 + 15) = -1;
    discipline->add_ban(person_id, (u32)&held4t14);
    record = ((T *)g_00ae28f0)->send_ban_news(*(s32 *)g_00ae23bc + *(s32 *)card * 110, (u32)&held4t14, (s32)match);
    return record;
}
