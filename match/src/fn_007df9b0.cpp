#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae28f0[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:5; };

void RuleBook::record_italy_cup_cards(s32 card, Preferences *match)
{
    s32 unused;
    s32 unused_2;
    s8 unused_3;
    s8 weight;
    s8 reason;
    s8 ban_matches;
    u8 unused_4;
    s32 record;
    s8 offence;
    s8 card_count;
    Person *person;
    ban_matches = 0;
    reason = -1;
    if (*(s8 *)(card + 44) != 0 || *(s8 *)(card + 45) != 0) {
        record = get_player_record((char *)*(s32 *)card, 1);
        if (*(s8 *)(card + 45) == 1) {
            {
            Held4n14t70 held4n14t70;
            person = g_00ae2c94;
            Date game_date_2 = *(Date *)&game_date;
            card_count = *(s8 *)(card + 44);
            if (card_count == 0) {
                offence = *(s8 *)(card + 46);
            } else {
                if (card_count != 1) {
                    goto L13_l;
                }
                offence = *(s8 *)(card + 47);
            }
            if (offence > 9 && build_ban_from_card((u32)&held4n14t70, card, 1) != 0) {
                ((ClubRecords2 *)&game_date_2)->copy_date(&((T *)&game_date)->add_days_to_date(1));
                if (((T *)&game_date_2)->weekday() != 3) {
                    do {
                        ((ClubRecords2 *)&game_date_2)->copy_date(&((T *)&game_date_2)->add_days_to_date(1));
                    } while (((T *)&game_date_2)->weekday() != 3);
                }
                ((ClubRecords2 *)(u32)((u8 *)&held4n14t70 + 20))->copy_date(&game_date_2);
                *(s8 *)((u8 *)&held4n14t70 + 12) = -1;
                *(s8 *)((u8 *)&held4n14t70 + 13) = 18;
                *(s8 *)((u8 *)&held4n14t70 + 14) = -1;
                *(s8 *)((u8 *)&held4n14t70 + 15) = -1;
                memcpy((s32 *)((u8 *)&held4n14t70 + 32), (s32 *)match, 79);
                this->pending_bans->append_item((u32)&held4n14t70, 112);
            }
        L13_l:;
            ;
            ban_matches = 1;
            reason = 2;
            weight = 1;
            }
        }
        if (*(u8 *)(card + 44) > 0) {
            if ((u8)(*(s8 *)(record + 4) += 1) % 2 == 0) {
                ban_matches++;
                reason = 1;
                weight = 2;
            }
        }
        if (ban_matches != 0) {
            Held4t14 held4t14;
            *(s8 *)&held4t14 = ban_matches;
            *(s16 *)((u8 *)&held4t14 + 2) = -1;
            *(s8 *)((u8 *)&held4t14 + 1) = 0;
            ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&held4t14 + 16) = reason;
            ((Bits *)((u8 *)&held4t14 + 19))->b1 = 0;
            *(s16 *)((u8 *)&held4t14 + 17) = (s8)weight;
            ((Bits *)((u8 *)&held4t14 + 19))->b2 = *(s8 *)(card + 72) == 0;
            *(s8 *)((u8 *)&held4t14 + 12) = -1;
            *(s8 *)((u8 *)&held4t14 + 13) = 18;
            *(s8 *)((u8 *)&held4t14 + 14) = -1;
            *(s8 *)((u8 *)&held4t14 + 15) = -1;
            ((Discipline *)*(s32 *)g_00ae28f0)->add_ban((char *)*(s32 *)card, (u32)&held4t14);
            ((Discipline *)*(s32 *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)card * 110), (u32)&held4t14, match);
        }
    }
}
