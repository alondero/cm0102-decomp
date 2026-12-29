#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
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

s8 RuleBook::record_england_cards(s32 card, s32 match)
{
    s8 result;
    s32 record;
    Discipline *discipline;
    char *person_id;
    s8 suspended;
    s8 weight;
    u8 total;
    s8 yellows;
    u8 old_total;
    s32 reason;
    s8 ban_matches;
    s8 red_matches;
    s8 threshold;
    s8 offence;
    s8 card_count;
    s16 day;
    s32 value;
    u16 year;
    u16 year_2;
    u16 year_3;
    u16 year_4;
    s8 sundays;
    weight = match;
    ban_matches = 0;
    reason = 255;
    if (*(s8 *)(card + 44) == 0) {
        result = *(s8 *)(card + 45);
        if (result == 0) {
            return result;
        }
    }
    Date date_2(*(s16 *)(match + 42), *(s16 *)(match + 40));
    Date date_3(1, 3, (s16)(*(s16 *)(match + 44) + 1), -1);
    sundays = 0;
    do {
        if (((T *)&date_3)->weekday() == 6) {
            sundays++;
        }
        ((ClubRecords2 *)&date_3)->copy_date(&((T *)&date_3)->add_days_to_date(1));
    } while (sundays < 2);
    Date date_4(1, 2, (s16)(*(s16 *)(match + 44) + 1), -1);
    record = get_player_record((char *)*(s32 *)card, 1);
    yellows = *(s8 *)(card + 44);
    if (yellows != 0) {
        old_total = *(u8 *)(record + 4);
        if (old_total < 5) {
            threshold = 5;
        } else if (old_total < 10) {
            threshold = 10;
        } else if (old_total < 15) {
            threshold = 15;
        } else {
            threshold = (s8)(old_total % 5 + 1) * 5;
        }
        total = old_total + yellows;
        *(s8 *)(record + 4) = total;
        if (total >= threshold) {
            if (threshold == 5) {
                year_4 = *(u16 *)&date_4.year;
                year_3 = *(u16 *)&date_2.year;
                if (year_4 <= year_3) {
                    if (year_4 >= year_3) {
                        day = date_4.day;
                        value = 0;
                    } else {
                        goto L24_l;
                    }
                } else {
                    goto L29_l;
                }
            } else if (threshold == 10) {
                year_2 = *(u16 *)&date_3.year;
                year = *(u16 *)&date_2.year;
                if (year_2 <= year) {
                    if (year_2 >= year) {
                        day = date_3.day;
                        value = 0;
                    } else {
                        goto L24_l;
                    }
                } else {
                    goto L29_l;
                }
            } else {
                if (threshold > 10) {
                    goto L29_l;
                }
                goto L24_l;
            }
            if ((u8)(day > date_2.day) == 0) {
                goto L24_l;
            }
        L29_l:;
            ;
            reason = 1;
            ban_matches = threshold / 5;
            weight = total;
        }
    }
L24_l:;
    ;
    result = *(s8 *)(card + 45);
    if (result != 0) {
        card_count = *(s8 *)(card + 44);
        if (card_count == 0) {
            offence = *(s8 *)(card + 46);
        } else if (card_count == 1) {
            offence = *(s8 *)(card + 47);
        } else {
            offence = -1;
        }
        red_matches = ban_matches + 1;
        if (offence != -1) {
            if (offence == 12) {
                red_matches = ban_matches + 4;
            } else if (offence >= 9) {
                red_matches = ban_matches + 3;
            }
        }
        result = *(s8 *)(record + 5);
        reason = 2;
        weight = 1;
        *(s8 *)(record + 5) = result + 1;
        ban_matches = red_matches + result;
    }
    if (ban_matches != 0) {
        Held4t14 held4t14;
        *(s8 *)&held4t14 = ban_matches;
        *(s16 *)((u8 *)&held4t14 + 2) = -1;
        *(s8 *)((u8 *)&held4t14 + 1) = 0;
        ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&((T *)&game_date)->add_days_to_date(14));
        suspended = *(s8 *)(card + 72);
        *(s8 *)((u8 *)&held4t14 + 16) = reason;
        ((Bits1_1 *)((u8 *)&held4t14 + 19))->field = 0;
        *(s16 *)((u8 *)&held4t14 + 17) = weight;
        person_id = (char *)*(s32 *)card;
        ((Bits2_1 *)((u8 *)&held4t14 + 19))->field = suspended == 0 & 1;
        discipline = (Discipline *)(g_00ae28f0);
        *(s8 *)((u8 *)&held4t14 + 12) = 9;
        *(s8 *)((u8 *)&held4t14 + 13) = -1;
        *(s8 *)((u8 *)&held4t14 + 14) = -1;
        *(s8 *)((u8 *)&held4t14 + 15) = -1;
        discipline->add_ban(person_id, (u32)&held4t14);
        result = ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)card * 110), (u32)&held4t14, (Preferences *)match);
    }
    return result;
}
