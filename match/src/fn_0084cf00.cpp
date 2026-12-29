#include "game.h"

u8 SpaCup::find_free_sound_slot()
{
    s32 value;
    if (this->sound_device == 0) {
        return 0;
    }
    s16 i = 0;
    while (i < 10) {
        SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[i];
        if (sound_buffer != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)(sound_buffer->sound_buffers[0] + 36))((s32)sound_buffer, (u32)&value);
            if ((s8)(*(s8 *)&value & 5) == 0) {
                return i;
            }
        }
        i++;
    }
    return -1;
}
