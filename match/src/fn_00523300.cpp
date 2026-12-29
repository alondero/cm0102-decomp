#include "game.h"

void Cup2::destruct_cup_stage()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)(self + 0xa7);
    *(u32 *)(self + 0x00) = (u32)g_00969468;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = (char *)*(u32 *)(self + 0xa3);
    if (value != 0) {
        free_memory((s32)value);
    }
    value = (char *)*(u32 *)(self + 0xad);
    if (value != 0) {
        s32 index = 0;
        if ((s16)*(u16 *)(self + 0x3c) > 0) {
            do {
                u32 element = ((u32 *)*(u32 *)(self + 0xad))[(u32)index];
                if (element != 0) {
                    free_memory(element);
                }
                index++;
            } while (index < (s32)(s16)*(u16 *)(self + 0x3c));
        }
        value = (char *)*(u32 *)(self + 0xad);
        free_memory((s32)value);
    }
    ((Cup2 *)(void *)self)->destruct_cup();
}
