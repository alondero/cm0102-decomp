#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00ae2c94;
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date fn_0054c5b0(s32);  // add_days_to_date
    u16 find_next_window_date(s32, s32);  // fn_008cf0e0
    void get_transfer_window_dates(s32, s32);  // fn_008d0bb0
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

u16 T::find_next_window_date(s32 offer, s32 out_date)
{
    s32 self = (s32)this;
    u8 frame__70[8];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 reason;
    s32 seller_reason;
    s32 buyer_reason;
    s32 seller_rules;
    s32 rules_base;
    s32 buyer_rules;
    s32 slot;
    s32 buying_club;
    s8 k;
    s32 seller_nation;
    s32 selling_club;
    s8 j;
    s32 club_nation;
    s32 person;
    s32 rules;
    s32 rules_slot;
    s16 result;
    s8 i;
    s32 nation;
    s32 contract;
    s32 today_high;
    s32 own_contract;
    *&value = 0;
    Date date;
    Date result_2 = ((T *)(u32)game_date)->fn_0054c5b0(365);
    reason = 0;
    Date date_2;
    ((T *)out_date)->copy_date((u32)game_date);
    if (((Bits0_4 *)(offer + 48))->field == 4) {
        own_contract = ((T *)*(s32 *)contract_manager_2)->find_contract(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
        if (own_contract != 0) {
            ((T *)(u32)(u8 *)&date_2)->copy_date(own_contract + 45);
            today_high = g_00ae2c94;
            *(s32 *)&frame__70 = *(s32 *)game_date;
            *(s32 *)((u8 *)&frame__70 + 4) = today_high;
            if (date_later((u32)(u8 *)&frame__70, (u32)(u8 *)&date_2) != 0) {
                ((T *)(u32)(u8 *)&date_2)->copy_date((u32)game_date);
            }
        } else {
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)game_date);
        }
    } else {
        ((T *)(u32)(u8 *)&date_2)->copy_date((u32)game_date);
    }
    buying_club = *(s32 *)clubs + *(s32 *)(offer + 8) * 581;
    person = *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110;
    contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
    *(s32 *)found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(contract + 53))->field != 5) {
        *&value_2 = *(s32 *)clubs + *(s32 *)(contract + 4) * 581;
    } else {
        *&value_2 = 0;
    }
    if (((Bits0_4 *)(offer + 48))->field == 5) {
        ((T *)self)->get_transfer_window_dates(out_date, 0);
        i = 0;
        rules_slot = self + 2220;
        nation = *(s32 *)(buying_club + 83);
        while (i < 28) {
            if (*(s32 *)(*(s32 *)rules_slot + 10) == nation) {
                rules = *(s32 *)rules_slot;
                if (rules != 0 && ((Vc_0 *)rules)->call(offer, buying_club, out_date, (u32)&value_3) == 0) {
                    reason = *&value_3;
                    if ((s16)reason != 9) {
                        break;
                    }
                    reason = 0;
                    break;
                }
                break;
            }
            i++;
            rules_slot += 4;
        }
    } else {
        if (*(s32 *)(person + 97) == 0) {
            ((T *)out_date)->copy_date((u32)game_date);
            result = 0;
            return result;
        }
        rules_base = self + 2220;
        club_nation = *(s32 *)(buying_club + 83);
        j = 0;
        slot = rules_base;
        while (j < 28) {
            if (*(s32 *)(*(s32 *)slot + 10) == club_nation) {
                buyer_rules = *(s32 *)slot;
                goto L31_l;
            }
            j++;
            slot += 4;
        }
        buyer_rules = 0;
    L31_l:;
        ;
        selling_club = *&value_2;
        if (selling_club != 0 && *(s32 *)(offer + 4) != 0) {
            seller_nation = *(s32 *)(selling_club + 83);
            k = 0;
            while (k < 28) {
                if (*(s32 *)(*(s32 *)rules_base + 10) == seller_nation) {
                    seller_rules = *(s32 *)rules_base;
                    goto L41_l;
                }
                k++;
                rules_base += 4;
            }
            *&value = 0;
        }
        seller_rules = *&value;
    L41_l:;
        ;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)(u8 *)&date_2);
        while (date_later((u32)(u8 *)&result_2, (u32)(u8 *)&date) != 0) {
            if (buyer_rules != 0 && ((Vc_0 *)buyer_rules)->call(offer, buying_club, (u32)(u8 *)&date, (u32)&value_3) == 0) {
                buyer_reason = *&value_3;
                if ((s16)buyer_reason != 9 && (s16)reason == 0) {
                    reason = buyer_reason;
                }
                if ((s16)reason != 20 && (s16)reason != 21 && (s16)reason != 31 && (s16)reason != 17) {
                    goto L65_l;
                }
            }
            if (seller_rules != 0 && ((Vc_0 *)seller_rules)->call(offer, *&value_2, (u32)(u8 *)&date, (u32)&value_3) == 0) {
                seller_reason = *&value_3;
                if ((s16)seller_reason != 9 && (s16)reason == 0) {
                    reason = seller_reason;
                }
                if ((s16)reason == 20 || (s16)reason == 21 || (s16)reason == 31 || (s16)reason == 17) {
                    goto L66_l;
                }
            } else {
                goto L66_l;
            }
        L65_l:;
            ;
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
        }
        goto L19_l;
    L66_l:;
        ;
        ((T *)out_date)->copy_date((u32)(u8 *)&date);
        result = 0;
        return result;
    }
L19_l:;
    ;
    result = reason;
    return result;
}
