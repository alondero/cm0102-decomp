#include "game.h"

void ClubScreens::draw_page_text(s32 left, s32 top, s32 right, s32 bottom, s32 rows, char *row_data, s32 columns, char *column_data, s32 flags, s32 colour, s32 font)
{
    void *self = (void *)this;
    void *inner;
    s32 idx = *(s16 *)((u8 *)self + 0x382a);
    u32 off = (u32)idx * 768u;
    inner = (void *)*(u32 *)((u8 *)self + off + 0x7fc);
    ((Display *)inner)->draw_text(left, top, right, bottom, rows, row_data, columns, column_data, flags, colour, font);
}
