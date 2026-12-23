#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 alloc_home;
    u32 self_home;
    u8 buf_a[256];
    u8 buf_b[256];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78724[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
    u32 fn_0068a850();
    u32 fn_007cf800();
    u32 fn_007cf930();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007ce720_007ce950 : fn_00682200_00682300 { fn_007ce720_007ce950(u16, u32); virtual ~fn_007ce720_007ce950(); virtual void fn_00685d30(); virtual void fn_007cf9e0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007ce9e0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007cf930(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_007cfbf0(); };
#pragma pack(pop)

fn_007ce720_007ce950::fn_007ce720_007ce950(u16 param_2, u32 param_3)
    : fn_00682200_00682300()
{
    u32 *param_1 = (u32 *)this;
    A2 locals;
    u32 code;
    u8 *first;
    u8 *second;
    u32 *created;
    u32 alloc_low;
    s8 *text;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u32 *)((u8 *)param_1 + 4) = param_3;
    *((u8 *)param_1 + 0x50) = 0x17;
    if (((T *)(s32 *)param_1)->fn_00687b10(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)param_1 + 0x44) = -1;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0x0c) = 0;
    if (((T *)param_1)->fn_007cf930() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x45);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(u32)param_1)->fn_007cf800() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x4c);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(s32 *)param_1)->fn_006835c0() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (void *)file_name_3, (void *)file_type_4);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_3, file_type_4, 0x53);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(s32)param_1)->fn_006827d0(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (void *)file_name_5, (void *)file_type_6);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_5, file_type_6, 0x5c);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    created = (u32 *)(u32)new fn_0049ee70((u32)param_1);
    *(u32 *)((u8 *)param_1 + 8) = (u32)created;
    if ((u32)created == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (void *)file_name_7, (void *)file_type_8);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_7, file_type_8, 99);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        ((T *)(u32)param_1)->fn_0068a850();
        return;
    }
}
