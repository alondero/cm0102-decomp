#include "match.h"

s32 __stdcall fn_00944c34();
s32 __stdcall fn_00944c3a(u32);
struct T {
    void fn_008ae2a0();
};

void T::fn_008ae2a0()
{
    void *self = (void *)this;
    u8 *base;
    u16 index;
    u32 off;
    u32 table;
    u32 elem;
    u32 slot;
    u32 remaining;
    base = (u8 *)self;
    index = 0;
    if (*(s16 *)(base + 0x04) > (s16)index) {
        do {
            table = *(u32 *)base;
            if (table != 0) {
                elem = *(u32 *)(table + (u32)((s32)(s16)index * 4));
                if (elem != 0xffffffffu) {
                    fn_00944c3a(elem);
                    table = *(u32 *)base;
                    *(u32 *)(table + (u32)((s32)(s16)index * 4)) = 0xffffffffu;
                }
            }
            index++;
        } while ((s16)index < *(s16 *)(base + 0x04));
    }
    slot = (u32)base + 0x2d8;
    remaining = 0x14;
    do {
        elem = *(u32 *)slot;
        if (elem != 0xffffffffu) {
            fn_00944c3a(elem);
            *(u32 *)slot = 0xffffffffu;
        }
        slot += 4;
        remaining--;
    } while (remaining != 0);
    slot = (u32)base + 0x288;
    remaining = 0x14;
    do {
        elem = *(u32 *)slot;
        if (elem != 0xffffffffu) {
            fn_00944c3a(elem);
            *(u32 *)slot = 0xffffffffu;
        }
        slot += 4;
        remaining--;
    } while (remaining != 0);
    elem = *(u32 *)(base + 0x4b6);
    if (elem != 0) {
        fn_00944c34();
        *(u32 *)(base + 0x4b6) = 0;
    }
}
