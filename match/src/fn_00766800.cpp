#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5ab3c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_00687b10(s8);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00766800_007668f0 : fn_00682200_00682300 { u8 gap_4[0xea]; Date m_ee; fn_00766800_007668f0(u32); virtual ~fn_00766800_007668f0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00766cf0(); virtual void fn_00766d90(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00766970(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00766db0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00766800_007668f0::fn_00766800_007668f0(u32 stack_arg)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    u32 scratch[129];
    u32 base;
    u32 r;
    s8 *text;
    *(u16 *)(self + 0x3eu) = 4;
    *(u16 *)(self + 0xa9u) = 3;
    *(u32 *)(self + 4u) = stack_arg;
    if (((T *)(s32 *)self)->fn_00687b10(1) == 0u) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5ab3c, 0u, 0u, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x85u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0u;
        }
    }
}
