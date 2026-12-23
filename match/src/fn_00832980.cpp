#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf994[];
extern "C" u8 g_009cf998[];
extern "C" u8 g_009cf9a4[];
extern "C" u8 g_009cf9ac[];
extern "C" u8 g_009cf9b0[];
extern "C" u8 g_009cf9b4[];
extern "C" u8 g_009cf9b8[];
extern "C" u8 g_009cf9bc[];
extern "C" u8 g_009cf9c0[];
extern "C" u8 g_009cf9c8[];
extern "C" u8 g_009cf9d0[];
extern "C" u8 g_009cf9d4[];
extern "C" u8 g_009cf9dc[];
extern "C" u8 g_009cf9e0[];
extern "C" u8 g_009cf9e4[];
extern "C" u8 g_009cf9e8[];
extern "C" u8 g_009cf9ec[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a81f44[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6ec8[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_00427430 { u8 body[0xb2]; fn_00427430(s32, s32); };
struct fn_004259a0 { u8 body[0xee]; fn_004259a0(s32, s32); };
struct fn_00429850 { u8 body[0xee]; fn_00429850(s32, s32); };
struct fn_0042be40 { u8 body[0xee]; fn_0042be40(s32, s32); };
struct fn_0042f2d0 { u8 body[0xee]; fn_0042f2d0(s32, s32); };
struct fn_004304b0 { u8 body[0xee]; fn_004304b0(s32, s32); };
struct fn_004317c0 { u8 body[0xee]; fn_004317c0(s32, s32); };
struct fn_00432b50 { u8 body[0xee]; fn_00432b50(s32, s32); };
struct fn_00433d50 { u8 body[0xee]; fn_00433d50(s32, s32); };
struct fn_00435340 { u8 body[0xee]; fn_00435340(s32, s32); };
struct fn_004363f0 { u8 body[0xee]; fn_004363f0(s32, s32); };
struct fn_00437400 { u8 body[0xee]; fn_00437400(s32, s32); };
struct fn_004388f0 { u8 body[0xee]; fn_004388f0(s32, s32); };
struct fn_00439a40 { u8 body[0xee]; fn_00439a40(s32, s32); };
struct fn_0043b130 { u8 body[0xee]; fn_0043b130(s32, s32); };
struct fn_0043c280 { u8 body[0xee]; fn_0043c280(s32, s32); };
struct fn_0042d2c0 { u8 body[0xf2]; fn_0042d2c0(s32, s32); };
struct T {
    Date fn_0054c770(s32);
};

s32 fn_00832980(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x31e6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        Date o_frame_0 = ((T *)(u32)g_00dd6ec8)->fn_0054c770(4);
        v3 = *(s32 *)((u8 *)&o_frame_0 + 2);
        *(s16 *)(a1 + 55) = 6;
        *(s16 *)(a1 + 50) = 18;
        *(s8 *)(a1 + 52) = 0;
        *(s16 *)(a1 + 53) = v3;
        *(s16 *)(a1 + 70) = 6;
        *(s16 *)(a1 + 65) = 14;
        *(s8 *)(a1 + 67) = 11;
        *(s16 *)(a1 + 68) = v3;
        *(s32 *)(a1 + 12) = 17;
        v38 = fn_00945501(68, 1);
        *(s32 *)(a1 + 16) = v38;
        if (v38 == 0) {
            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x3205, (u32)g_00a81f44);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            v1 = 0;
        } else {
            *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_00429850(v3, *(s32 *)g_009cf9ec * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_0042be40(v3, *(s32 *)g_009cf9e0 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_0042d2c0(v3, *(s32 *)g_009cf9ac * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_0042f2d0(v3, *(s32 *)g_009cf9c0 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_004304b0(v3, *(s32 *)g_009cf998 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_004317c0(v3, *(s32 *)g_009cf9c8 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 24) = (s32)(u32)new fn_00432b50(v3, *(s32 *)g_009cf9b4 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 28) = (s32)(u32)new fn_00433d50(v3, *(s32 *)g_009cf9d4 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 32) = (s32)(u32)new fn_00435340(v3, *(s32 *)g_009cf994 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 36) = (s32)(u32)new fn_004363f0(v3, *(s32 *)g_009cf9a4 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 40) = (s32)(u32)new fn_00437400(v3, *(s32 *)g_009cf9d0 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 44) = (s32)(u32)new fn_004388f0(v3, *(s32 *)g_009cf9bc * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 48) = (s32)(u32)new fn_00439a40(v3, *(s32 *)g_009cf9dc * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 52) = (s32)(u32)new fn_0043b130(v3, *(s32 *)g_009cf9b0 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 56) = (s32)(u32)new fn_0043c280(v3, *(s32 *)g_009cf9e4 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 60) = (s32)(u32)new fn_00427430(v3, *(s32 *)g_009cf9e8 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 64) = (s32)(u32)new fn_004259a0(v3, *(s32 *)g_009cf9b8 * 107 + *(s32 *)g_00ae23d0);
            Date o_frame_8(12, 0, 2001, -1);
            *(s16 *)(a1 + 21) = *(s16 *)&o_frame_8;
            *(s16 *)(a1 + 27) = v3;
            *(s8 *)(a1 + 29) = 1;
            *(s32 *)(a1 + 38) = 0;
            v1 = 1;
        }
    }
    return v1;
}
