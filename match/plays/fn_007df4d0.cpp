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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s8 RuleBook::record_ireland_cards(s32 card, Preferences *match)
{
    s8 ban_matches;
    Discipline *discipline;
    char *person_id;
    s8 reason;
    s8 card_reason;
    s32 weight;
    u8 total;
    s32 record;
    s8 i;
    s8 yellows;
    s8 flags;
    s8 history;
    s32 carded;
    ban_matches = 0;
    card_reason = -1;
    reason = -1;
    record = get_player_record((char *)*(s32 *)card, 1);
    history = (u8)((u8)((u8)(((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) & 253) & 251) >> 1 & 8 | ((u8)((u8)(((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(record + 10))->field | *(u8 *)(record + 10) & 254) & 253) & 251) & 247;
    *(s8 *)(record + 10) = history;
    if (*(s8 *)(card + 44) == 0 && *(s8 *)(card + 45) == 0) {
        carded = 0;
    } else {
        carded = 1;
    }
    flags = (carded & 1) * 16 | history & 239;
    *(s8 *)(record + 10) = flags;
    if (*(s8 *)(card + 44) == 0 && *(s8 *)(card + 45) == 0 && (s8)(flags & 31) == 0) {
        yellows = *(s8 *)(record + 4);
        if (yellows != 0) {
            *(s8 *)(record + 4) = yellows - 1;
        }
    }
    i = 0;
    if (*(u8 *)(card + 44) > 0) {
        do {
            total = *(s8 *)(record + 4) += 1;
            if (total != 5 && total != 8) {
                if (total == 11) {
                    card_reason = 1;
                    ban_matches += 2;
                    weight = total;
                    goto L19_l;
                }
                if (total >= 14 && (total - 14) % 3 == 0) {
                    ban_matches += 3;
                } else {
                    goto L19_l;
                }
            } else {
                ban_matches++;
            }
            card_reason = 1;
            weight = total;
        L19_l:;
            ;
            i++;
        } while (i < *(u8 *)(card + 44));
        reason = card_reason;
    }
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
            *(s8 *)((u8 *)&held4n14t70 + 12) = 16;
            *(s8 *)((u8 *)&held4n14t70 + 13) = -1;
            *(s8 *)((u8 *)&held4n14t70 + 14) = -1;
            *(s8 *)((u8 *)&held4n14t70 + 15) = -1;
            memcpy((s32 *)((u8 *)&held4n14t70 + 32), (s32 *)match, 79);
            this->pending_bans->append_item((u32)&held4n14t70, 112);
        }
        }
        reason = 2;
        ban_matches++;
        weight = 1;
    }
    if (ban_matches != 0) {
        Held4t14 held4t14;
        *(s8 *)&held4t14 = ban_matches;
        *(s16 *)((u8 *)&held4t14 + 2) = -1;
        *(s8 *)((u8 *)&held4t14 + 1) = 0;
        ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        *(s16 *)((u8 *)&held4t14 + 17) = (s8)weight;
        *(s8 *)((u8 *)&held4t14 + 16) = reason;
        ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = *(s8 *)(card + 72) == 0 & 1;
        person_id = (char *)*(s32 *)card;
        discipline = (Discipline *)(g_00ae28f0);
        *(s8 *)((u8 *)&held4t14 + 12) = 16;
        *(s8 *)((u8 *)&held4t14 + 13) = -1;
        *(s8 *)((u8 *)&held4t14 + 14) = -1;
        *(s8 *)((u8 *)&held4t14 + 15) = -1;
        discipline->add_ban(person_id, (u32)&held4t14);
        ban_matches = ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)card * 110), (u32)&held4t14, match);
    }
    return ban_matches;
}
