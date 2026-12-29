#include "match.h"
#include "classes.h"
void before() {}
struct Held8x10t1a { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x2]; Held8x10t1a() {} ~Held8x10t1a() {} };

extern "C" u8 game_date[];  // g_00ae2c90
s16 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s16);  // add_days_to_date
    void schedule_international_retirement(s32, s16);  // fn_007a7f20
    void add_retirement(s32);  // fn_007a8510
    void remove_retirement(s32);  // fn_007a8690
};

void T::schedule_international_retirement(s32 person, s16 max_days)
{
    s32 self = (s32)this;
    s32 club;
    s32 j;
    s32 i;
    Held8x10t1a held8x10t1a;
    if (person != 0 && *(s32 *)(self + 8) != 0) {
        for (i = 0; i < *(s32 *)(self + 8); i++) {
            if (*(s32 *)(*(s32 *)(self + 4) + i * 26) == *(s32 *)person) {
                if (*(s32 *)(self + 8) != 0) {
                    j = 0;
                    if (*(s32 *)(self + 8) > 0) {
                        while (j < *(s32 *)(self + 8)) {
                            if (*(s32 *)(*(s32 *)(self + 4) + j * 26) == *(s32 *)person) {
                                ((T *)self)->remove_retirement(*(s32 *)(self + 4) + j * 26);
                                goto L14_l;
                            }
                            j++;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
        }
    }
L14_l:;
    ;
    club = *(s32 *)(person + 57);
    *(s32 *)&held8x10t1a = *(s32 *)person;
    if (club != 0) {
        *(s32 *)((u8 *)&held8x10t1a + 4) = *(s32 *)club;
    } else {
        *(s32 *)((u8 *)&held8x10t1a + 4) = -1;
    }
    ((T *)(u32)((u8 *)&held8x10t1a + 8))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(random_below(max_days / 2) + 1))));
    ((T *)(u32)((u8 *)&held8x10t1a + 16))->copy_date((u32)((u8 *)&held8x10t1a + 8));
    *(s8 *)((u8 *)&held8x10t1a + 24) = 8;
    *(s8 *)((u8 *)&held8x10t1a + 25) = 0;
    ((T *)self)->add_retirement((u32)(u8 *)&held8x10t1a);
}
