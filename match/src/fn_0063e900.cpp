#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea23c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_0063f250();
    u32 fn_0063f350();
    u32 fn_0063f640(s32);
    u32 fn_0063faf0();
    void fn_00640210();
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0063e900_0063eb70 : fn_00682200_00682300 { fn_0063e900_0063eb70(u16, u32); virtual ~fn_0063e900_0063eb70(); virtual void fn_00685d30(); virtual void fn_0063f3e0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00640050(); virtual void fn_005e9fb0(); virtual void fn_0063f5b0(); virtual void fn_0048ce70(); virtual void fn_00637750(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0063ec50(); virtual void fn_00686670(); virtual void fn_0063ff00(); virtual void fn_0063f130(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00640210(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00640480(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0063f350(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0063e900_0063eb70::fn_0063e900_0063eb70(u16 a, u32 b)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    u8 *low;
    u8 *high;
    u32 p;
    u32 line;
    s8 *text;
    s32 i;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 7;
    *((u8 *)self + 0x50) = 0x12;
    *((u8 *)self + 0x51) = 0x0c;
    if (((T *)(s32 *)self)->fn_00687b10(1)) {
        goto done_l;
    }
    *(u16 *)((u8 *)self + 0xd9) = 0x28;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 8;
    *(u32 *)((u8 *)self + 0xc) = fn_00944e46(0x20);
    ((T *)(s32)self)->fn_0063faf0();
    p = (u32)new fn_0049ee70((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea23c, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x54);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)(u32)self)->fn_00640210();
    if (!((T *)self)->fn_0063f350()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009ea23c, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x5e);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        if (!((T *)(u32)self)->fn_0063f250()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009ea23c, 0, 0, (void *)file_name_3, (void *)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x65);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)self)->fn_006835c0()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009ea23c, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x6b);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (!((T *)(s32)self)->fn_006827d0(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        fn_00944cff((u32)g_009ea23c, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x72);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    for (i = 0; i < 7; i++) {
                        ((T *)(s32 *)self)->fn_0063f640(i);
                    }
                    goto done_l;
                }
            }
        }
    }
done_l:;
    ;
}
