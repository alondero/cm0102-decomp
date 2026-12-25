#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    void fn_00795550(s32, s32, s32, s32, s32, s8);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_00795550(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    u8 record_113[9];
    s32 self = (s32)this;
    u8 frame__8[259];
    s32 v1;
    Date o_frame_10b;
    Date &o_frame_113 = *new (record_113) Date;
    v1 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        *(s32 *)&frame__8 = *(s32 *)a2;
        fn_009466d0((u32)((u8 *)&frame__8 + 4), a3, 255);
        *(s8 *)((u8 *)&frame__8 + 258) = 0;
        ((T *)(u32)(u8 *)&o_frame_10b)->fn_00417c10(a5);
        *(s8 *)&(*(u8 (*)[1])(record_113 + 8)) = a6;
        ((T *)(u32)(u8 *)&o_frame_113)->fn_00417c10(a4);
        ((T *)*(s32 *)(self + v1 * 8))->fn_0068d0d0((u32)(u8 *)&frame__8, 276);
    }
}
