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
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_00544670(u32);
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_004cf5a0(u32);
    u32 fn_008d0a70(u32);
};

u32 T::fn_008d0a70(u32 person)
{
    u32 unused_this = (u32)this;
    u8 work__108[256];
    u8 work__8[256];
    u32 receiver;
    u32 pointer;
    u32 index;
    u32 base;
    u32 club;
    u32 nation;
    u32 result;
    u32 version;
    Date o_work;
    if (person == 0) {
        fn_00944cff((u32)g_00a8d514, 0, 0, (void *)(u8 *)&work__108, (void *)(u8 *)&work__8);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__108, (u8 *)&work__8, 0x3798u);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        result = 0;
        return result;
    }
    pointer = ((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(person);
    *(u32 *)g_00ae1080 = pointer;
    if (pointer != 0 && (*(u8 *)(pointer + 0x35u) & 0x3fu) != 5u) {
        club = *(u32 *)g_00ae23b4 + *(u32 *)(pointer + 4u) * 0x245u;
        if (club != 0) {
            nation = *(u32 *)(club + 0x53u);
            if (nation != 0) {
                result = fn_00544670(nation);
                return result;
            }
        }
    }
    result = 1;
    return result;
}
