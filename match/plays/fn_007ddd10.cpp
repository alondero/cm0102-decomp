#include "game.h"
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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s8 RuleBook::record_france_cards(s32 card, Preferences *match)
{
    u8 text[8];
    Discipline *discipline;
    char *person_id;
    s32 ban_matches = 0;
    s32 reason = 255;
    s32 record = get_player_record((char *)*(s32 *)card, 1);
    u8 value = ((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254;
    u8 value_2 = value >> 1 & 2 | value & 253;
    s8 value_3 = value_2 >> 1;
    u8 value_4 = (value_3 ^ value_2) & 4 ^ value_2;
    u8 value_5 = value_4 >> 1 & 8 | value_4 & 247;
    u8 value_6 = value_5 >> 1 & 16 | value_5 & 239;
    u8 value_7 = value_6 >> 1 & 32 | value_6 & 223;
    u8 value_8 = value_7 >> 1 & 64 | value_7 & 191;
    s8 value_9 = (value & 1) + (value_3 & 1) + (value_4 >> 2 & 1) + (value_5 >> 3 & 1) + (value_6 >> 4 & 1) + (value_7 >> 5 & 1) + (value_8 >> 6 & 1);
    s8 value_10 = *(s8 *)(record + 11);
    *(s8 *)(record + 10) = value_8 & 127 | value_10 * 128;
    s8 value_11 = *(s8 *)(record + 12);
    s32 value_12 = record + 10;
    s8 value_13 = (value_10 ^ value_11) & 1;
    ((Bits0_1 *)(record + 11))->field = value_11;
    s8 recent_count = value_9 + (((Bits7_1 *)value_12)->field + ((value_13 ^ value_10) & 1));
    if (*(s8 *)(card + 45) == 1) {
        {
        Held4n14t70 held4n14t70;
        Date date_2;
        if (build_ban_from_card((u32)&held4n14t70, card, 1) != 0) {
            ((ClubRecords2 *)&date_2)->copy_date(&((T *)&game_date)->add_days_to_date(1));
            if (((T *)&date_2)->weekday() != 3) {
                do {
                    ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->add_days_to_date(1));
                } while (((T *)&date_2)->weekday() != 3);
            }
            ((ClubRecords2 *)(u32)((u8 *)&held4n14t70 + 20))->copy_date(&date_2);
            *(s8 *)((u8 *)&held4n14t70 + 12) = 12;
            *(s8 *)((u8 *)&held4n14t70 + 13) = -1;
            *(s8 *)((u8 *)&held4n14t70 + 14) = -1;
            *(s8 *)((u8 *)&held4n14t70 + 15) = -1;
            memcpy((s32 *)((u8 *)&held4n14t70 + 32), (s32 *)match, 79);
            this->pending_bans->append_item((u32)&held4n14t70, 112);
        }
        }
        ban_matches = 1;
        reason = 2;
        *(s32 *)text = 1;
    }
    if (*(u8 *)(card + 44) > 0) {
        s8 value_14 = recent_count + 1;
        *(s8 *)(record + 12) = *(s8 *)(record + 12) | 1;
        if (value_14 == 3) {
            Held4n14t70 o_frame_38_2;
            *(s32 *)((u8 *)&o_frame_38_2 + 28) = *(s32 *)card;
            *(s8 *)&o_frame_38_2 = 1;
            *(s8 *)((u8 *)&o_frame_38_2 + 1) = 0;
            *(s16 *)((u8 *)&o_frame_38_2 + 2) = -1;
            ((ClubRecords2 *)(u32)((u8 *)&o_frame_38_2 + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&o_frame_38_2 + 12) = 12;
            *(s8 *)((u8 *)&o_frame_38_2 + 13) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 15) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 16) = 1;
            *(s16 *)((u8 *)&o_frame_38_2 + 17) = 3;
            memcpy((s32 *)((u8 *)&o_frame_38_2 + 32), (s32 *)match, 79);
            Date o_frame_d8 = ((T *)&game_date)->add_days_to_date(1);
            if (((T *)&o_frame_d8)->weekday() != 3) {
                do {
                    ((ClubRecords2 *)&o_frame_d8)->copy_date(&((T *)&o_frame_d8)->add_days_to_date(1));
                } while (((T *)&o_frame_d8)->weekday() != 3);
            }
            ((ClubRecords2 *)(u32)((u8 *)&o_frame_38_2 + 20))->copy_date(&o_frame_d8);
            this->pending_bans->append_item((u32)&o_frame_38_2, 112);
            s8 value_15 = *(s8 *)(record + 12) & 254;
            *(s8 *)(record + 10) = 0;
            ((Bits0_1 *)(record + 11))->field = 0;
            *(s8 *)(record + 12) = value_15;
        }
    } else {
        *(s8 *)(record + 12) = *(s8 *)(record + 12) & 254;
    }
    s8 result = ban_matches;
    if (result != 0) {
        Held4t14 held4t14;
        *(s8 *)&held4t14 = ban_matches;
        *(s16 *)((u8 *)&held4t14 + 2) = -1;
        *(s8 *)((u8 *)&held4t14 + 1) = 0;
        ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
        *(s8 *)((u8 *)&held4t14 + 16) = reason;
        ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
        s8 suspended = *(s8 *)(card + 72) == 0 & 1;
        *(s16 *)((u8 *)&held4t14 + 17) = *(s16 *)text;
        ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = suspended;
        person_id = (char *)*(s32 *)card;
        discipline = (Discipline *)(g_00ae28f0);
        *(s8 *)((u8 *)&held4t14 + 12) = 12;
        *(s8 *)((u8 *)&held4t14 + 13) = -1;
        *(s8 *)((u8 *)&held4t14 + 14) = -1;
        *(s8 *)((u8 *)&held4t14 + 15) = -1;
        discipline->add_ban(person_id, (u32)&held4t14);
        result = ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)card * 110), (u32)&held4t14, match);
    }
    return result;
}
