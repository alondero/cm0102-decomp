#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct T {
    u32 fn_005a0590(u32);
    u32 fn_008c8740(u32, u32, u32, u32, u32);
    void fn_008e78f0(u32, u32, u32);
};

u32 T::fn_008c8740(u32 first, u32 second, u32 output, u32 status, u32 fifth)
{
    u32 unused_this = (u32)this;
    u8 work__104[256];
    u8 work__4[256];
    u32 allocation;
    u32 object;
    u32 receiver;
    u32 result;
    u32 version;
    object = (u32)new fn_008e5680();
    *(u32 *)output = object;
    ((T *)object)->fn_008e78f0(second, first, fifth);
    result = ((T *)*(u32 *)g_00ae2a38)->fn_005a0590(first);
    if (result == 0) {
        fn_00944cff((u32)g_00a8d514, 0, 0, (void *)(u8 *)&work__104, (void *)(u8 *)&work__4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__104, (u8 *)&work__4, 0x1f34u);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
    }
    *(u8 *)status = 0x32;
    return 1;
}
