#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 CM_THISCALL cm_fn_00931390(u32 *self, u32 stream)
{
    u8 scratch[512];
    u32 count, allocation, result, line;
    u8 *first, *second;
    char *message;

    result = cm_fn_00932c30((u32)(self + 1), 4, 1, stream);
    if (result != 1) {
        cm_fn_00944cff(0x00ad6a38, 0, 0, scratch + 256, scratch);
        first = scratch + 256;
        second = scratch;
        line = 0x60;
    } else {
        count = *(volatile u32 *)(self + 1);
        if (!count)
            return 1;
        self[2] = count;
        allocation = (u32)cm_fn_00944e46(count * 21u);
        *self = allocation;
        if (!allocation) {
            cm_fn_00944cff(0x00ad6a38, 0, 0, scratch, scratch + 256);
            line = 0x6c;
        } else {
            count = *(volatile u32 *)(self + 1);
            result = cm_fn_00932c30(allocation, 21, count, stream);
            count = *(volatile u32 *)(self + 1);
            if (result == count)
                return 1;
            cm_fn_00944cff(0x00ad6a38, 0, 0, scratch, scratch + 256);
            line = 0x73;
        }
        first = scratch;
        second = scratch + 256;
    }
    message = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, message, first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return 0;
}
