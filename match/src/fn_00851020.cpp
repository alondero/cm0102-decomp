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
extern "C" u8 g_009cf6b0[];
extern "C" u8 g_00a82880[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
    u32 fn_008533d0();
    u32 fn_00853790();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00851020_008511b0 : fn_00682200_00682300 { fn_00851020_008511b0(u16); virtual ~fn_00851020_008511b0(); virtual void fn_00685d30(); virtual void fn_00853830(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00851260(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00853790(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00851020_008511b0::fn_00851020_008511b0(u16 arg)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    u8 *a;
    u8 *b;
    u32 index;
    u32 base;
    u32 line;
    s8 *text;
    *(u16 *)((u8 *)self + 0x40) = arg;
    *(u32 *)((u8 *)self + 4) = *(u32 *)g_009cf6b0 * 107u + *(u32 *)g_00ae23d0;
    *(s8 *)((u8 *)self + 0x50) = -1;
    if (!((T *)(s32 *)self)->fn_00687b10(1)) {
        *(s8 *)((u8 *)self + 0x44) = -1;
        *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
        *(u32 *)((u8 *)self + 0x2c) = 0;
        if (!((T *)self)->fn_00853790()) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a82880, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3f);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (!((T *)(u32)self)->fn_008533d0()) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a82880, 0, 0, (void *)file_name_1, (void *)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x46);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (!((T *)(s32 *)self)->fn_006835c0()) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a82880, 0, 0, (void *)file_name_3, (void *)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x4d);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    return;
                }
            }
        }
    }
}
