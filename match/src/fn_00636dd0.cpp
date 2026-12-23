#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 allocation;
    u32 *receiver;
    u8 low[256];
    u8 high[256];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e9f4c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_006375c0();
    u32 fn_006376c0();
    u32 fn_006379c0(s32);
    u32 fn_00637dd0();
    void fn_00638420();
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00636dd0_00637040 : fn_00682200_00682300 { fn_00636dd0_00637040(u16, s32); virtual ~fn_00636dd0_00637040(); virtual void fn_00685d30(); virtual void fn_00637760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00638260(); virtual void fn_005e9fb0(); virtual void fn_00637930(); virtual void fn_0048ce70(); virtual void fn_00637750(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00637120(); virtual void fn_00686670(); virtual void fn_00638110(); virtual void fn_006374a0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00638420(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00638690(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006376c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00636dd0_00637040::fn_00636dd0_00637040(u16 param_2, s32 param_3)
    : fn_00682200_00682300()
{
    u32 *param_1 = (u32 *)this;
    A2 scratch;
    u8 *p;
    u8 *q;
    s32 n;
    s32 line;
    s32 context;
    u16 id;
    s8 *text;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u32 *)((u8 *)param_1 + 4) = (u32)param_3;
    *((u8 *)param_1 + 0x4a) = 3;
    *((u8 *)param_1 + 0x49) = 5;
    *((u8 *)param_1 + 0x50) = 0x10;
    *((u8 *)param_1 + 0x51) = 0x0c;
    if (((T *)(s32 *)param_1)->fn_00687b10(1)) {
        goto done_l;
    }
    *(u16 *)((u8 *)param_1 + 0xd9) = 0x28;
    *(s8 *)((u8 *)param_1 + 0x44) = -1;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 8;
    n = fn_00944e46(0x20);
    *(u32 *)((u8 *)param_1 + 0xc) = n;
    ((T *)(u32)param_1)->fn_00637dd0();
    n = (u32)new fn_0049ee70((u32)param_1);
    *(u32 *)((u8 *)param_1 + 8) = n;
    if (!n) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9f4c, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4f);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)(s32 *)param_1)->fn_00638420();
    if (!((T *)param_1)->fn_006376c0()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e9f4c, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x59);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        if (!((T *)(u32)param_1)->fn_006375c0()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009e9f4c, 0, 0, (void *)file_name_3, (void *)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x60);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)param_1)->fn_006835c0()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009e9f4c, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x66);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (!((T *)(s32)param_1)->fn_006827d0(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        fn_00944cff((u32)g_009e9f4c, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x6d);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    for (n = 0; n < 7; ++n) {
                        ((T *)(s32 *)param_1)->fn_006379c0(n);
                    }
                    goto done_l;
                }
            }
        }
    }
done_l:;
    ;
}
