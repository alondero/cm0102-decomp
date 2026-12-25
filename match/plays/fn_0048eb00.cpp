#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_0099bcd4[];
extern "C" u8 g_0099bd1c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
void fn_00669630(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    s32 fn_0048eb00(Money, Money, u32);
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

s32 T::fn_0048eb00(Money o_a1, Money o_a2, u32 a3)
{
    u8 whole_frame[64];
    s32 self = (s32)this;
    u8 frame[4];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    if (*(s32 *)(u32 *)&o_a2 != 0) {
        v10 = *(s32 *)(u32 *)&o_a1;
        v7 = ((T *)v10)->fn_00785830(0);
        v9 = ((T *)v10)->fn_00785830(2);
        v8 = ((T *)v10)->fn_00785830(3);
        *(s32 *)(u32 *)&o_a1 = v9;
        fn_00441c10((u32)(*(u8 (*)[32])(whole_frame + 20)), 30, ((T *)(u32)(u32 *)&o_a1)->fn_0043f460(6), 6);
        v6 = v7 * 581;
        fn_00669630(v8, v6 + *(s32 *)g_00ae23b4, (u32)(*(u8 (*)[20])(whole_frame + 0)), 20);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099bd1c, *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), v6 + *(s32 *)g_00ae23b4 + 56, (u32)(*(u8 (*)[32])(whole_frame + 20)), *(s32 *)(self + 4) + 56, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        v5 = *(s32 *)((u8 *)(u32 *)&o_a2 + 4);
        ((T *)v5)->fn_004ae660((u32)g_00de1f64);
        ((T *)v5)->fn_004ae8a0(v6 + *(s32 *)g_00ae23b4 + 56, 2005, v6 + *(s32 *)g_00ae23b4);
        return ((T *)v5)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
    }
    v4 = *(s32 *)(u32 *)&o_a1;
    v3 = ((T *)v4)->fn_00785830(0);
    *(s32 *)(u32 *)&o_a2 = ((T *)v4)->fn_00785830(2);
    fn_00441c10((u32)(*(u8 (*)[32])(whole_frame + 20)), 30, ((T *)(u32)(u32 *)&o_a2)->fn_0043f460(6), 6);
    v2 = v3 * 581;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099bcd4, *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), v2 + *(s32 *)g_00ae23b4 + 56, (u32)(*(u8 (*)[32])(whole_frame + 20)));
    v1 = *(s32 *)((u8 *)(u32 *)&o_a2 + 4);
    ((T *)v1)->fn_004ae660((u32)g_00de1f64);
    return ((T *)v1)->fn_004ae8a0(v2 + *(s32 *)g_00ae23b4 + 56, 2005, v2 + *(s32 *)g_00ae23b4);
}
