#include "game.h"

u32 NewsObject::set_text_value(s8 slot, s32 string, s32 next_slot)
{
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot >= 50) {
        REPORT_ERROR(news_source, 0x1e8d);
        return 0;
    }
    if (string == 0) {
        REPORT_ERROR(news_source, 0x1e95);
        return 0;
    }
    { s32 off = slot * 4; fn_009466d0((char *)((s32)this + 5 + off), (char *)string, 200 - off); }
    this->field_cc = 0;
    if (next_slot != 0) {
        s32 length = strlen((char *)(s8 *)string) + 1;
        if (length % 4 != 0) {
            do {
                length++;
            } while (length % 4 != 0);
        }
        s8 end_slot = length / 4 + slot;
        *(s8 *)next_slot = end_slot;
        if (end_slot > 50) {
            *(s8 *)next_slot = 50;
        }
    }
    return 1;
}
