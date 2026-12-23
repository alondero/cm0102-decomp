#include "match.h"
#include "classes.h"
void before() {}

struct cm_frame {
    u8 scratch[520];
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_0096c014[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea080[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_0063a740();
    u32 fn_0063a900();
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(u32);
    u32 fn_0068a850();
};

struct fn_00682200_00682300 { u8 body[4]; fn_00682200_00682300(); ~fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00639bb0 : fn_00682200_00682300 { fn_00639bb0(u16, u32); };
#pragma pack(pop)

fn_00639bb0::fn_00639bb0(u16 param_2, u32 param_3)
    : fn_00682200_00682300()
{
    u32 *param_1 = (u32 *)this;
    u8 *bufA;
    u8 *bufB;
    u32 reason;
    u32 var2;
    u32 var3;
    u32 *p;
    s32 i;
    u32 allocated;
    u32 built;
    s8 *msg;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u32 *)((u8 *)param_1 + 4) = param_3;
    param_1[0] = (u32)(u32 *)g_0096c014;
    *((u8 *)param_1 + 0x50) = 0x10;
    p = (u32 *)((u8 *)param_1 + 0xee);
    i = 10;
    do {
        *p = 0xffffffffu;
        p = (u32 *)((u8 *)p + 5);
        i--;
    } while (i != 0);
    if (((T *)(u32)param_1)->fn_00687b10(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)param_1 + 0x44) = -1;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0xc) = 0;
    if (((T *)param_1)->fn_0063a900() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea080, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x4b);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        if (((T *)(u32)param_1)->fn_0063a740() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ea080, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x52);
                fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)param_1)->fn_006835c0() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009ea080, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_3, file_type_4, 0x59);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (((T *)(s32)(u32)param_1)->fn_006827d0(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_009ea080, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_5, file_type_6, 0x62);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    built = (u32)new fn_0049ee70((u32)param_1);
                    *(u32 *)((u8 *)param_1 + 8) = built;
                    if (built == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_009ea080, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_7, file_type_8, 0x69);
                            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                            *(u32 *)g_00b67a34 = 0;
                        }
                        return;
                    } else {
                        ((T *)(u32)param_1)->fn_0068a850();
                        return;
                    }
                }
            }
        }
    }
}
