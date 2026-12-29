#include "game.h"
s32 __stdcall fn_00944c34();
s32 __stdcall fn_00944c3a(u32);

void NewTransferRuleScreens::close_all_sockets()
{
    void *self = (void *)this;
    u8 *base;
    u32 elem;
    u32 *slot;
    base = (u8 *)self;
    u16 index = 0;
    if (*(s16 *)(base + 4) > (s16)index) {
        do {
            u32 table = *(u32 *)base;
            if (table != 0) {
                elem = *(u32 *)(table + (u32)((s32)(s16)index * 4));
                if (elem != 0xffffffffu) {
                    fn_00944c3a(elem);
                    table = *(u32 *)base;
                    *(u32 *)(table + (u32)((s32)(s16)index * 4)) = 0xffffffffu;
                }
            }
            index++;
        } while ((s16)index < *(s16 *)(base + 4));
    }
    slot = (u32 *)(base + 728);
    u32 remaining = 0x14;
    do {
        elem = *slot;
        if (elem != 0xffffffffu) {
            fn_00944c3a(elem);
            *slot = 0xffffffffu;
        }
        slot++;
        remaining--;
    } while (remaining != 0);
    slot = (u32 *)(base + 648);
    remaining = 0x14;
    do {
        elem = *slot;
        if (elem != 0xffffffffu) {
            fn_00944c3a(elem);
            *slot = 0xffffffffu;
        }
        slot++;
        remaining--;
    } while (remaining != 0);
    elem = *(u32 *)(base + 1206);
    if (elem != 0) {
        fn_00944c34();
        *(u32 *)(base + 1206) = 0;
    }
}
