#include "match.h"

extern "C" u8 g_00987da0[];
extern "C" u8 g_009c3730[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00de279c[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
s32 fn_0090bc50(s32);
void fn_0090cf20(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

void fn_0090cd50(s32 a1)
{
    u8 local_681c[260];
    struct F { u8 head[16]; u8 name[260]; } fd;
    u8 local_6604[260];
    u8 local_6500[256];
    u8 local_6400[25600];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *(s8 *)g_00de279c = 0;
    v6 = fn_0090bc50((u32)g_00987da0);
    fn_0090cf20((u32)g_00ad9c64, (u32)local_6500);
    if (v6 != 0 && *(s8 *)v6 != 0) {
        strcpy((s8 *)g_00de279c, (s8 *)v6);
        strcat((s8 *)g_00de279c, (s8 *)g_009c3730);
    }
    strcat((s8 *)g_00de279c, (s8 *)(u32)local_6500);
    strcpy((s8 *)local_6604, (s8 *)g_00de279c);
    do {
        fn_00945b13((u32)local_681c, 0, (u32)local_6604, a1, 0);
        v1 = 0;
        v1 = 0;
        if (fn_004c0aa0((u32)local_681c, (u32)&fd, 0) == 0) {
            v4 = (u32)local_6400;
            while (1) {
                v1 = v1 + 1;
                typedef char Name[256];
                strcpy((s8 *)*(*(Name **)&v4)++, (s8 *)fd.name);
                if (v1 != 100) {
                    if (fn_004c0b50((u32)&fd) != 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        fn_004c0c10((u32)&fd);
        if (v1 > 0) {
            v3 = (u32)local_6400;
            v2 = v1;
            do {
                fn_00945b13((u32)local_681c, 0, (u32)local_6604, v3, 0);
                fn_0094643a((u32)local_681c);
                v3 = v3 + 256;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
    } while (v1 == 100);
}
