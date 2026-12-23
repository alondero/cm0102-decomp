#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00945667(u32, u32);
struct T {
    void fn_00417c10(void *, u32);
    u32 fn_005c4b60(u32, u32, u32, u32);
};

u32 T::fn_005c4b60(u32 first, u32 second, u32 third, u32 date)
{
    u32 self = (u32)this;
    u8 work_0[8];
    u8 work_8[256];
    u8 work_108[256];
    u32 capacity;
    u32 count;
    u32 base;
    u32 pointer;
    u32 value;
    u32 allocation;
    u32 version;
    u32 result;
    capacity = *(u32 *)(self + 0x34e4);
    if (*(u32 *)(self + 0x34e0) == capacity) {
        capacity += 100;
        *(u32 *)(self + 0x34e4) = capacity;
        allocation = fn_00945667(*(u32 *)(self + 0x34d8), capacity * 20);
        *(u32 *)(self + 0x34d8) = allocation;
        if (allocation == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x797);
                result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return result;
        }
    }
    *(u32 *)(*(u32 *)(self + 0x34d8) + *(u32 *)(self + 0x34e0) * 20 + 8) = *(u32 *)first;
    *(u32 *)(*(u32 *)(self + 0x34d8) + *(u32 *)(self + 0x34e0) * 20 + 12) = *(u32 *)second;
    *(u32 *)(*(u32 *)(self + 0x34d8) + *(u32 *)(self + 0x34e0) * 20 + 16) = *(u32 *)third;
    ((T *)(*(u32 *)(self + 0x34d8) + *(u32 *)(self + 0x34e0) * 20))->fn_00417c10((void *)(u8 *)work_0, date);
    result = *(u32 *)(self + 0x34e0) + 1;
    *(u32 *)(self + 0x34e0) = result;
    return result;
}
