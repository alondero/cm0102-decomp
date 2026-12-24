#include "match.h"

extern "C" u8 g_009670f8[];
extern "C" u8 g_00967100[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009cf0d8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_005fb3f0();
struct T {
    s32 fn_005f97c0();
    void fn_005f9970();
    s32 fn_005fb160();
};

s32 T::fn_005f97c0()
{
    s32 self = (s32)this;
    u8 local_4e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)g_00967100;
    while (1) {
        if ((*(s32 (__stdcall **)(s32, s32))g_009670f8)(200, (u32)local_4e0) != 0) {
            v3 = 0;
            if (*(s8 *)local_4e0 != 0) {
                v4 = (u32)local_4e0;
                do {
                    if (((s32 (__stdcall *)(s32))v5)(v4) == 5) {
                        fn_00944c9f((u32)local_218, (u32)g_00987e00, v4, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)local_218, (u32)local_114, 0) != 0) {
                            fn_004c0c10((u32)local_114);
                        } else {
                        L9_l:;
                            ;
                            if (((T *)self)->fn_005fb160() == 0) {
                                *(s16 *)(self + 4) = 57;
                                v1 = fn_00944e46(1938);
                                *(s32 *)self = v1;
                                if (v1 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_009cf0d8, v1, v1, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 80);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    return self;
                                }
                                ((T *)self)->fn_005f9970();
                                fn_00945333(*(s32 *)self, *(s16 *)(self + 4), 34, (u32)fn_005fb3f0);
                            }
                            return self;
                        }
                    }
                    v3 = v3 + 4;
                    v2 = v3;
                    v4 = (u32)local_4e0 + v2;
                } while (*(s8 *)((u32)local_4e0 + v2) != 0);
            }
        }
        {
        u8 local_418[256];
        u8 local_318[256];
        fn_0066f4e0((u32)local_418, (u32)g_00987df4);
        fn_0066f4e0((u32)local_318, (u32)g_00987dc4);
        fn_005e8290((u32)local_418, (u32)local_318, 1);
        }
    }
    goto L9_l;
}
