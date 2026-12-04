#include "cmre.h"

extern u32 CM_CDECL cm_fn_005b7d20(u32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00945333(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00945667(u32, u32);

void CM_THISCALL cm_fn_008b49b0(u8 *self, u8 *record)
{
    u8 scratch[512];
    u32 index = *(volatile u32 *)record;
    u32 base = CM_GLOBAL(volatile u32, 0x00ae23bc);
    u32 person = *(volatile u32 *)(base + index * 110u + 0x61);
    u32 mask = cm_fn_005b7d20(person);
    u32 count, capacity, data, value;

    if ((*(volatile u16 *)(record + 4) & mask) != 0)
        return;
    capacity = *(volatile u32 *)(self + 0x6529);
    count = *(volatile u32 *)(self + 0x6525);
    if (capacity == count) {
        data = *(volatile u32 *)(self + 0x6521);
        capacity += 10;
        *(volatile u32 *)(self + 0x6529) = capacity;
        if (data == 0)
            data = cm_fn_00944e46(capacity * 8);
        else
            data = cm_fn_00945667(data, capacity * 8);
        *(volatile u32 *)(self + 0x6521) = data;
        if (data == 0) {
            char *text;
            cm_fn_00944cff(0x00a8ccd0, 0, 0, scratch + 256, scratch);
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text,
                           scratch + 256, scratch, 0x973);
            cm_fn_005e8290((const char *)0x009870e0,
                           (const char *)0x00ae24d0, 0);
            CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
            return;
        }
    }
    count = *(volatile u32 *)(self + 0x6525);
    data = *(volatile u32 *)(self + 0x6521);
    value = *(volatile u32 *)record;
    *(volatile u32 *)(data + count * 8) = value;
    value = *(volatile u32 *)(record + 4);
    *(volatile u32 *)(data + count * 8 + 4) = value;
    count = *(volatile u32 *)(self + 0x6525);
    data = *(volatile u32 *)(self + 0x6521);
    count++;
    *(volatile u32 *)(self + 0x6525) = count;
    cm_fn_00945333(data, count, 8, 0x008b4e00);
    index = *(volatile u32 *)record;
    base = CM_GLOBAL(volatile u32, 0x00ae23bc);
    person = *(volatile u32 *)(base + index * 110u + 0x61);
    data = *(volatile u32 *)(self + 0x651d);
    value = *(volatile u32 *)person;
    *(volatile u8 *)(data + value * 6u + 5) |= 0x10;
}
