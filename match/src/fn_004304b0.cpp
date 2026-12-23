#include "match.h"
#include "classes.h"
void before() {}

struct seh_frame {
    seh_frame *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ae10[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_00430ef0();
    u32 fn_00430ff0();
    u32 fn_00431610();
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_004304b0_004306f0 : fn_00682200_00682300 { fn_004304b0_004306f0(u16, u32); virtual ~fn_004304b0_004306f0(); virtual void fn_00685d30(); virtual void fn_00431090(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00431240(); virtual void fn_0048ce70(); virtual void fn_00432970(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_004307b0(); virtual void fn_00686670(); virtual void fn_004314e0(); virtual void fn_00432770(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00431610(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00433cf0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00430ff0(); virtual void fn_0043c4a0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_004304b0_004306f0::fn_004304b0_004306f0(u16 param_2, u32 param_3)
    : fn_00682200_00682300()
{
    u32 *param_1 = (u32 *)this;
    u8 *bufA;
    u8 *bufB;
    s8 *msg;
    u64 alloc;
    u32 result;
    u32 tail_a;
    u32 tail_b;
    u32 tail_code;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    param_1[1] = param_3;
    *((u8 *)param_1 + 0x50) = 7;
    if (((T *)(s32 *)param_1)->fn_00687b10(1) != 0) {
        return;
    }
    *((u8 *)param_1 + 0x51) = 0xf;
    *(s8 *)((u8 *)param_1 + 0x44) = -1;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 1;
    param_1[3] = fn_00944e46(4);
    if (((T *)param_1)->fn_00430ff0() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098ae10, 0, 0, (void *)file_name, (void *)file_type);
            (u32)param_1;
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x4c);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        if (((T *)(u32)param_1)->fn_00430ef0() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0098ae10, 0, 0, (void *)file_name_1, (void *)file_type_2);
                (u32)param_1;
                fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x53);
                fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)param_1)->fn_006835c0() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_0098ae10, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    (u32)param_1;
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
                        fn_00944cff((u32)g_0098ae10, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        (u32)param_1;
                        fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_5, file_type_6, 0x60);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    result = (u32)new fn_0049ee70((u32)param_1);
                    param_1[2] = result;
                    if (result == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_0098ae10, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            (u32)param_1;
                            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_7, file_type_8, 0x67);
                            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                            *(u32 *)g_00b67a34 = 0;
                        }
                        return;
                    } else {
                        ((T *)(u32)param_1)->fn_00431610();
                        return;
                    }
                }
            }
        }
    }
}
