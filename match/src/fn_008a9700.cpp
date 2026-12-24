#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600c90(s32, s32, u8);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_005b6900(s32, s32, s32);
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    void fn_005fcb60(s32, s32, u8);
    s32 fn_005fde40(s32);
    u32 fn_008a9700(s32, s32);
};

u32 T::fn_008a9700(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_234[52];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x17f1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    fn_0053dba0(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768), self + 3753, 200, 1);
    if (a2 != 0) {
        v5 = self + 3703;
        strcpy((s8 *)local_234, (s8 *)v5);
        v6 = ((T *)*(s32 *)g_00b63c98)->fn_005fde40(a2);
        strcpy((s8 *)v5, (s8 *)v6);
        v1 = ((T *)(self + 3652))->fn_005b6900(a1, 1, 0);
        strcpy((s8 *)v5, (s8 *)(u32)local_234);
    } else {
        v2 = self + 3652;
        v1 = ((T *)v2)->fn_005b6900(a1, 1, 0);
        if (v1 != 0 && *(s32 *)(self + 4) != 0 && fn_00600c90(*(s32 *)self, 0, 1) != 0) {
            ((T *)*(s32 *)g_00b63c98)->fn_005fbe20(*(s32 *)(self + 8), *(s32 *)self, 0);
            v3 = ((T *)*(s32 *)g_00b63c98)->fn_005fbd00(*(s32 *)(*(s32 *)self + 207));
            v4 = strcmp((s8 *)v2, (s8 *)v3);
            if (v4 == 0) {
                memcpy((s32 *)v3, (s32 *)v2, 0x18e3);
            }
        }
    }
    if (v1 == 0) {
        return 0;
    }
    *(s32 *)(self + 0xc4de) = 0;
    ((T *)*(s32 *)g_00b63c98)->fn_005fcb60(a1, 0, 1);
    return 1;
}
