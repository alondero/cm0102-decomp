#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8e[];
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9d[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669340(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s16);
    Date fn_0054c8e0(s32);
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s8, s8);
    u32 fn_005c6b70(s32, s32, s8);
    void fn_0068d040();
};

struct When { s16 day; u16 year; s32 rest; };
inline s32 before(const When &a, const When &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }
inline s32 after(const When &a, const When &b) { if (a.year > b.year) return 1; if (a.year < b.year) return 0; return a.day > b.day; }
u32 T::fn_005c6b70(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 frame__4c;
    s32 frame__48;
    u8 frame__0[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    Date o_frame_8;
    Date o_frame_10;
    List o_frame_18;
    if (a2 != 0 && a1 != 0) {
        {
            v14 = 2;
            v14 = 2;
            switch (a3) {
            case 2:
                v14 = 3;
                goto L7_l;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            case 8:
                break;
            case 9:
                break;
            case 0:
                goto L6_l;
            case 3:
                goto L6_l;
            case 4:
                goto L6_l;
            case 11:
                goto L6_l;
            case 1:
                goto L7_l;
            case 10:
                goto L7_l;
            default:
                break;
            }
        }
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3864);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    L6_l:;
        ;
        v14 = 1;
    L7_l:;
        ;
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c8e0(1)));
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(v14)));
        if (a3 != 0 && fn_0053b900(a2) == 0) {
            v13 = *(s32 *)(a2 + 83);
            if (v13 != 0 && *(s8 *)(v13 + 284) != 0) {
                v6 = fn_00669340(v13);
                v1 = *(s32 *)((u8 *)&o_frame_10 + 2);
                v5 = v6 * 72;
                {
                    When first = *(When *)((u32)g_00b63d8a + v5);
                    v1 = *(s32 *)((u8 *)&o_frame_10 + 2);
                    if (before(first, *(When *)&o_frame_10)) {
                    When last = *(When *)((u32)g_00b63d99 + v5);
                    if (!after(last, *(When *)&o_frame_8)) {
                        goto L21_l;
                    }
                    return 0;
                    }
                    goto L21_l;
                }
            }
        }
        v1 = *(s32 *)((u8 *)&o_frame_10 + 2);
    L21_l:;
        ;
        if (((T *)*(s32 *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_8, *(s32 *)((u8 *)&o_frame_8 + 2), *(s32 *)&o_frame_10, v1, *(s32 *)a2, (u32)(u8 *)&o_frame_18, -1, -2, -1) != 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
