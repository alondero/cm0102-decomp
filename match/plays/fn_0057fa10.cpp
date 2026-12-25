#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c770(s32);
    void fn_0057fa10();
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
};
struct V0_0 {  virtual void call(s32); };

void T::fn_0057fa10()
{
    s32 self = (s32)this;
    s32 local_100038;
    s32 local_100030;
    s32 local_100018;
    s32 v1;
    s32 v2;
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
    s16 v13;
    Date o_frame_18;
    Date o_frame_20;
    v13 = *(s16 *)(self + 64);
    if (v13 == 1998) {
        ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(Date(1, 5, 1998, -1)));
    } else {
        ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(Date(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + v13))));
    }
    ;
    ;
    ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)&(((T *)(u32)&(Date(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 65), (s16)(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 63) + *(s16 *)(self + 64)))))->fn_0054c770(1)));
    v1 = -4;
    v3 = -59;
    while (v1 < 32) {
        if (v1 > -4) {
            v6 = *(s32 *)(*(s32 *)(self + 12) + v1);
        } else {
            v6 = self;
        }
        ((T *)v6)->fn_006827d0(0);
        *&local_100030 = *(s32 *)((T *)v6)->fn_006826d0(1);
        *&local_100038 = fn_00944e46(16);
        if (*&local_100038 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1371);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v7 = 0;
        v11 = *&local_100038;
        v9 = v11;
        do {
            v8 = ((T *)v6)->fn_006826d0(v7);
            v7 = v7 + 1;
            v10 = v9 + 4;
            *(s32 *)v9 = *(s32 *)*(s32 *)v8;
            v9 = v10;
        } while (v7 < 4);
        v2 = (u32)new fn_0088c6d0(4, *&local_100038, -1, -1, (u32)(u8 *)&o_frame_18, (u32)(u8 *)&o_frame_20, *(s32 *)*(s32 *)(self + 4), *(s8 *)(self + 194), *(s8 *)(self + 195), self + 197, (*(s16 *)(v6 + 62) - 1) * *(s16 *)(v6 + 62) * 9, *(s32 *)(self + 16));
        v4 = 0;
        while (v4 < 4) {
            if (*(s32 *)((T *)v2)->fn_006826d0(v4) == *&local_100030) {
                memcpy((s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v3 + 59), (s32 *)(*(s32 *)(v2 + 177) + v4 * 59), 59);
                *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v3 + 68) = 0;
                *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v3 + 64) = 0;
                break;
            }
            v4 = v4 + 1;
        }
        if (v2 != 0) {
            ((V0_0 *)v2)->call(1);
        }
        fn_009452ca(*&local_100038);
        v1 = v1 + 4;
        v3 = v3 + 59;
    }
    ((T *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4))->fn_006827d0(0);
}
