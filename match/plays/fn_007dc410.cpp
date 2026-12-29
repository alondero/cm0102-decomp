#include "game.h"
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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s8 RuleBook::record_brazil_regional_cards(s32 card, Preferences *match)
{
    u8 result;
    s8 *record;
    Discipline *discipline;
    char *person_id;
    s8 reason;
    s32 weight;
    Person *person;
    if (*(s8 *)(card + 44) == 0) {
        result = *(s8 *)(card + 45);
        if (result == 0) {
            return result;
        }
    }
    record = (s8 *)get_player_record((char *)*(s32 *)card, 1);
    if (*(s8 *)(card + 45) == 1) {
        u8 reds = record[5] += 1;
        if (reds > 1) {
            Held4n14t70 o_frame_2c;
            person = g_00ae2c94;
            Date game_date_2 = *(Date *)&game_date;
            if (build_ban_from_card((u32)&o_frame_2c, card, 1) != 0) {
                ((ClubRecords2 *)(u32)((u8 *)&o_frame_2c + 20))->copy_date(&((T *)&game_date_2)->add_days_to_date(7));
                *(s8 *)((u8 *)&o_frame_2c + 12) = -1;
                *(s8 *)((u8 *)&o_frame_2c + 13) = 7;
                *(s8 *)((u8 *)&o_frame_2c + 14) = -1;
                *(s8 *)((u8 *)&o_frame_2c + 15) = -1;
                memcpy((s32 *)((u8 *)&o_frame_2c + 32), (s32 *)match, 79);
                this->pending_bans->append_item((u32)&o_frame_2c, 112);
            }
        }
        reason = 2;
        weight = 1;
    } else {
        result = *(s8 *)(card + 44);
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
    Held4t14 held4t14;
    *(s8 *)&held4t14 = 1;
    *(s16 *)((u8 *)&held4t14 + 2) = -1;
    *(s8 *)((u8 *)&held4t14 + 1) = 0;
    ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
    s8 suspended = *(s8 *)(card + 72);
    ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
    *(s16 *)((u8 *)&held4t14 + 17) = (s8)weight;
    ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = suspended == 0 & 1;
    person_id = (char *)*(s32 *)card;
    discipline = (Discipline *)(g_00ae28f0);
    *(s8 *)((u8 *)&held4t14 + 16) = reason;
    *(s8 *)((u8 *)&held4t14 + 12) = -1;
    *(s8 *)((u8 *)&held4t14 + 13) = 7;
    *(s8 *)((u8 *)&held4t14 + 14) = -1;
    *(s8 *)((u8 *)&held4t14 + 15) = -1;
    discipline->add_ban(person_id, (u32)&held4t14);
    result = ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)card * 110), (u32)&held4t14, match);
    return result;
}
