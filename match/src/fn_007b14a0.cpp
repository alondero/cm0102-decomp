#include "game.h"

u32 PlayerSearch::clear_results(u32 flag)
{
    u32 self = (u32)this;
    char *p;
    p = (char *)*(u32 *)(self + 0x1ee);
    if (p) {
        free_memory((s32)p);
        *(u32 *)(self + 0x1ee) = 0;
    }
    s32 n = *(s32 *)(self + 0x190);
    *(u32 *)(self + 0x1f2) = 0;
    *(u32 *)(self + 0x1f6) = 0;
    *(u32 *)(self + 0x2a4) = 0;
    if (n > -1 && flag) {
        p = (char *)*(u32 *)(self + 0x170);
        if (p) {
            *(u32 *)(self + 0x190) = 0xffffffffu;
            report_list.remove_matching_item(p);
            delete_object((s32)(void *)p);
            *(u32 *)(self + 0x170) = 0;
        }
    }
    return 1;
}
