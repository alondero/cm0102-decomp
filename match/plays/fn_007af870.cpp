#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7433c;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007bce50();
struct T {
    s32 fn_00795750(s32, s32);
    void fn_007af580(s32);
    u32 fn_007af870(s32);
};

u32 T::fn_007af870(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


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
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 916);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = *(s32 *)(self + 502);
    if (v6 != 0) {
        v5 = fn_00946464(a1, *(s32 *)(self + 494), v6, 45, (u32)fn_007bce50);
        if (v5 != 0) {
            ((T *)v5)->fn_007af580(a1);
            goto L11_l;
        }
    }
    v4 = *(s32 *)(self + 498);
    if (*(s32 *)(self + 502) == v4) {
        v3 = v4 + 250;
        *(s32 *)(self + 498) = v3;
        v2 = fn_00945667(*(s32 *)(self + 494), v3 * 45);
        *(s32 *)(self + 494) = v2;
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 949);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    if (((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110) == 0) {
        *(s8 *)(a1 + 44) = -1;
    }
    ((T *)(*(s32 *)(self + 502) * 45 + *(s32 *)(self + 494)))->fn_007af580(a1);
    v1 = *(s32 *)(self + 502) += 1;
    fn_00945333(*(s32 *)(self + 494), v1, 45, (u32)fn_007bce50);
L11_l:;
    ;
    *(s32 *)(self + 676) = 0;
    return 1;
}
