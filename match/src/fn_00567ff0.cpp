#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void Display::read_string(s32 out)
{
    char unused[256];
    char unused_2[256];
    s16 length;
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        REPORT_ERROR(scrman_source, 144);
    } else {
        length = *(s16 *)(this->buffer_position + this->field_0);
        this->buffer_position += 2;
    }
    memcpy((s32 *)out, (s32 *)(this->field_0 + this->buffer_position), length);
    this->buffer_position += length;
}
