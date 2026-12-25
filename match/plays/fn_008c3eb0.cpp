#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009c79b0[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8e9dc[];
extern "C" u8 g_00a8ea38[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_0054cab0(s32);
    void fn_008c3eb0();
};

void T::fn_008c3eb0()
{
    u8 whole_frame[1040];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s16 v10;
    u16 v11;
    v10 = 0;
    v5 = 0;
    Date o_frame = ((T *)(u32)g_00ae2c90)->fn_0054cab0(52);
    v7 = *(s32 *)(self + 2146);
    if (*(s32 *)(self + 2154) > 0) {
        v9 = v7 + 31;
        v2 = 0;
        v6 = 0;
        do {
            v8 = *(s16 *)v9;
            v11 = *(u16 *)((u8 *)&o_frame + 2);
            if (v11 <= v8 && (v11 < v8 || *(s16 *)&o_frame <= *(s16 *)(v9 - 2))) {
                break;
            }
            if (v8 != (u16)v10) {
                if (v5 != 0) {
                    fn_00945a09(v5);
                }
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a8ea38, v8);
                v5 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00de1f64), (u32)g_009c79b0);
                if (v5 == 0) {
                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 516)), (u32)(*(u8 (*)[256])(whole_frame + 772)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 516)), (u32)(*(u8 (*)[256])(whole_frame + 772)), 0x1332);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    goto L16_l;
                }
            } else {
                v8 = v10;
                if (v5 == 0) {
                    goto L17_l;
                }
            }
            v10 = v8;
            if (fn_00945ce6(v7, 37, 1, v5) != 1) {
                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 260)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 260)), 0x133c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            } else {
                goto L17_l;
            }
        L16_l:;
            ;
            *(s32 *)g_00b67a34 = 0;
            v10 = v8;
            goto L18_l;
        L17_l:;
            ;
            v2 = v2 + 1;
        L18_l:;
            ;
            v6 = v6 + 1;
            v7 = v7 + 37;
            v9 = v9 + 37;
        } while (v6 < *(s32 *)(self + 2154));
        if (v5 != 0) {
            fn_00945a09(v5);
        }
        if (v2 != 0) {
            v1 = *(s32 *)(self + 2154) - v2 + 100;
            v4 = fn_00944e46(v1 * 37);
            if (v4 == 0) {
                fn_00944cff((u32)g_00a8d514, v4, v4, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 0x135d, (u32)g_00a8e9dc);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v4);
            } else {
                memcpy((s32 *)v4, (s32 *)(v2 * 37 + *(s32 *)(self + 2146)), *(s32 *)(self + 2154) * 37 - v2 * 37);
                fn_009452ca(*(s32 *)(self + 2146));
                v3 = *(s32 *)(self + 2154) - v2;
                *(s32 *)(self + 2146) = v4;
                *(s32 *)(self + 2154) = v3;
                *(s32 *)(self + 2150) = v1;
            }
        }
    }
}
