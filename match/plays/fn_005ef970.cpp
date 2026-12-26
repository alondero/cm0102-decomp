#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 memcmp(s32 *, s32 *, u32);
void fn_005f0620();
struct T {
    void fn_005ef200(s32);
    u32 fn_005ef970(s8, s32);
};

u32 T::fn_005ef970(s8 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    if (a1 < 0 || a1 > 27 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 399);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v1 = a1 * 0x2ee0 + self;
        v4 = 0;
        v5 = v1;
        while (1) {
            if (memcmp((s32 *)v5, (s32 *)a2, 120) != 0) {
                v4 = v4 + 1;
                v5 = v5 + 120;
                if (v4 >= 99) {
                    v2 = v1 + 0x2e68;
                    v3 = *(u32 *)(a2 + 104);
                    if (v3 > 0 && v3 > *(u32 *)(v2 + 104)) {
                        ((T *)v2)->fn_005ef200(a2);
                        fn_00945333(v1, 100, 120, (u32)fn_005f0620);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    }
    return 0;
}
