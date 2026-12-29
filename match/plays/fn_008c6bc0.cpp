#include "match.h"
#include "classes.h"
void before() {}

struct Plain { s16 day, year; s32 leap; Plain fn_0040a7d0(s16); };
struct T {
    Date fn_0040a7d0(s32);  // get_date_in_year
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    s8 month_index();  // fn_0054cfb0
    void apply_transfer_window_close(s32);  // fn_008c4e10
    void run_transfer_window_dates(u32);  // fn_008c6bc0
};
struct V2c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void call(s32, s32, s32); };
struct V2c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void call(s32, s8, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::run_transfer_window_dates(u32 date)
{
    u8 text[16];
    s32 self = (s32)this;
    u8 text_2[8];
    s32 i;
    s32 window_slot;
    s32 year_2;
    s32 nation;
    s8 j;
    s32 date_low;
    s32 today;
    s32 date_high;
    s32 window;
    s8 next_month;
    s8 month;
    *(s16 *)text_2 = 0;
    *(s16 *)(text_2 + 2) = 0;
    *(s16 *)(text_2 + 4) = 0;
    Date &date_2 = *new (text) Date;
    today = *(s32 *)&date;
    month = ((T *)today)->month_index() - 1;
    *(s8 *)&date = month;
    if (month < 0) {
        *(s8 *)&date = 11;
        *(s16 *)text_2 = -1;
    }
    *(s8 *)((u8 *)&date + 1) = ((T *)today)->month_index();
    next_month = ((T *)today)->month_index() + 1;
    *(s8 *)((u8 *)&date + 2) = next_month;
    if (next_month > 11) {
        *(s8 *)((u8 *)&date + 2) = 0;
        *(s16 *)(text_2 + 4) = 1;
    }
    Date date_3 = ((T *)today)->fn_0054c770(1);
    Date date_4 = ((T *)today)->fn_0054c8e0(1);
    window_slot = *(s32 *)(self + 2212);
    for (i = 0; i < *(s32 *)(self + 2216); i = i + 1, window_slot = window_slot + 4) {
        j = 0;
        while (1) {
            window = *(s32 *)window_slot;
            if (*(s8 *)(window + 4) == *(s8 *)((u32)&date + j)) {
                ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)window)->fn_0040a7d0((s16)(*(s16 *)((u32)text_2 + j * 2) + *(s16 *)(today + 2)))));
                date_low = *(s32 *)today;
                date_high = *(s32 *)(today + 4);
                year_2 = *(s32 *)((u8 *)&date_2 + 2);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = date_low;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = date_high;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2) == (s16)year_2 && (s16)date_low == (s16)*(s32 *)&date_2) {
                    break;
                }
                if (*(s16 *)((u8 *)&date_4 + 2) == (s16)year_2 && *(s16 *)&date_4 == (s16)*(s32 *)&date_2 && *(s8 *)(*(s32 *)window_slot + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, 0, year_2);
                    nation = *(s32 *)(*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220) + 10);
                    if (nation != 0) {
                        ((T *)self)->apply_transfer_window_close(nation);
                    }
                    goto L23_l;
                }
                if (*(s16 *)((u8 *)&date_3 + 2) == (s16)year_2 && *(s16 *)&date_3 == (s16)*(s32 *)&date_2 && *(s8 *)(*(s32 *)window_slot + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, 2, year_2);
                    goto L23_l;
                }
            }
            j++;
            if (j >= 3) {
                goto L23_l;
            }
        }
        ((V2c_1 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, (s8)(*(s8 *)(*(s32 *)window_slot + 5) != 0 ? 3 : 1), year_2);
    L23_l:;
        ;
    }
}
