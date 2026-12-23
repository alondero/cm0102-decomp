#include "match.h"

extern "C" u8 g_009aa520[];
extern "C" u8 g_009aa554[];
extern "C" u8 g_009aa5a0[];
extern "C" u8 g_009aa680[];
extern "C" u8 g_009aa740[];
extern "C" u8 g_009aa78c[];
extern "C" u8 g_009aa86c[];
extern "C" u8 g_009aa92c[];
extern "C" u8 g_009aa980[];
extern "C" u8 g_009aaa68[];
extern "C" u8 g_009aab30[];
extern "C" u8 g_009aab88[];
extern "C" u8 g_009aac74[];
extern "C" u8 g_009aad3c[];
extern "C" u8 g_009aadd0[];
extern "C" u8 g_009aae24[];
extern "C" u8 g_009aaf0c[];
extern "C" u8 g_009aafd4[];
extern "C" u8 g_009ab02c[];
extern "C" u8 g_009ab118[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004d6a00(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_004d6a00(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_12c[300];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v5 = ((T *)a1)->fn_00785830(0);
    v1 = ((T *)a1)->fn_00785830(2);
    v4 = ((T *)a1)->fn_00785830(3);
    v3 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    v8 = ((T *)a1)->fn_00785830(6);
    v7 = ((T *)a1)->fn_00785830(7);
    v6 = ((T *)a1)->fn_00785830(8);
    fn_0053e140(v4, v3, v2, (u32)local_12c, 300, 1, v1);
    if (a2 != 0) {
        switch (v8) {
        case 6:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab118, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab02c, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aafd4, 100, (u32)local_12c);
                }
            }
            break;
        case 5:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aaf0c, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aae24, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aadd0, 100, (u32)local_12c);
                }
            }
            break;
        case 7:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aad3c, 100, (u32)local_12c);
            break;
        case 1:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aac74, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aab88, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aab30, 100, (u32)local_12c);
                }
            }
            break;
        case 2:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aaa68, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa980, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa92c, 100, (u32)local_12c);
                }
            }
            break;
        case 3:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa86c, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa78c, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa740, 100, (u32)local_12c);
                }
            }
            break;
        case 4:
            if (v7 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa680, 100, (u32)local_12c);
            } else {
                if (v6 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa5a0, 100, (u32)local_12c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa554, 100, (u32)local_12c);
                }
            }
            break;
        default:
            goto L54_l;
        }
    L54_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v5 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v5 * 581);
        if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009aa520, 100, (u32)local_12c);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
