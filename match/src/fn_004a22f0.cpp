#include "match.h"
struct Date { s16 day, year; s32 leap; Date(s16 d, s16 y); Date fn_00417c10(const Date &o); };

extern "C" u8 g_00ae2c90[];
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    void fn_00417c10(s32, s32);
    void fn_004a22f0(s32);
    s32 fn_00549ef0(s16, s16);
};

void T::fn_004a22f0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_2c[8];
    u8 local_24[8];
    u8 local_1c[28];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)self;
    if (v4 != 0) {
        *(s32 *)local_1c = *(s32 *)a1;
        v2 = fn_00946464((u32)local_1c, v4, *(s32 *)(self + 8), 28, (u32)fn_008b4e00);
        if (v2 != 0) {
            *(s32 *)(a1 + 25) = *(s16 *)(v2 + 4);
            ((Date *)(a1 + 29))->fn_00417c10(Date(*(s16 *)(v2 + 6), *(s16 *)(v2 + 8)));
            ((Date *)(a1 + 37))->fn_00417c10(*(Date *)g_00ae2c90);
            *(s32 *)(a1 + 45) = *(s16 *)(v2 + 10);
            ((Date *)(a1 + 49))->fn_00417c10(Date(*(s16 *)(v2 + 12), *(s16 *)(v2 + 14)));
            ((Date *)(a1 + 57))->fn_00417c10(*(Date *)g_00ae2c90);
            *(s32 *)(a1 + 65) = *(s16 *)(v2 + 16);
            ((Date *)(a1 + 69))->fn_00417c10(Date(*(s16 *)(v2 + 18), *(s16 *)(v2 + 20)));
            ((Date *)(a1 + 77))->fn_00417c10(*(Date *)g_00ae2c90);
            *(s32 *)(a1 + 85) = *(s16 *)(v2 + 22);
            ((Date *)(a1 + 89))->fn_00417c10(Date(*(s16 *)(v2 + 24), *(s16 *)(v2 + 26)));
            ((Date *)(a1 + 97))->fn_00417c10(*(Date *)g_00ae2c90);
            if ((*(s32 *)(self + 8) -= 1) == 0) {
                fn_009452ca(*(s32 *)self);
                *(s32 *)self = 0;
                *(s32 *)(self + 4) = 0;
            }
        }
    }
}
