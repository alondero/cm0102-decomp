#include "game.h"

void release_resources(s32 self, s32 count)
{
    u32 *p;
    Club *value;
    destroy_glyph((u32 *)*(u32 *)(self + 0xc8));
    *(u32 *)(self + 0xc8) = 0;
    if (count <= 0) {
        return;
    }
    p = (u32 *)*(u32 *)(self + 4);
    value = (Club *)*(u32 *)(self + 0xda);
    if ((u32)value == p[25]) {
        p[37] = 1;
    } else {
        check_guarded_memory((Finance *)p, value);
    }
    *(u32 *)(self + 0xda) = 0;
    if (count > 0x63) {
        p = (u32 *)*(u32 *)(self + 4);
        if (p[31] > 0x100u) {
            check_guarded_memory((Finance *)p, (Club *)p[25]);
            *(u32 *)(*(u32 *)(self + 4) + 0x64) = 0;
            *(u32 *)(*(u32 *)(self + 4) + 0x7c) = 0;
            *(u32 *)(*(u32 *)(self + 4) + 0x94) = 1;
        }
    }
    value = (Club *)*(u32 *)(self + 0xde);
    if (value != 0) {
        check_guarded_memory((Finance *)*(u32 *)(self + 4), value);
        *(u32 *)(self + 0xde) = 0;
    }
    if (count > 1) {
        u32 result = delete_hinter(*(u32 *)(self + 0x13d));
        *(u32 *)(self + 0x13d) = 0;
        *(u32 *)(self + 0x12a) = 0xffffffffu;
        *(u32 *)(self + 0x126) = 0xffffffffu;
        if (result != 0) {
            raise_font_error((Finance *)(s32)*(u32 *)(self + 4), (s32)result);
        }
    }
}
