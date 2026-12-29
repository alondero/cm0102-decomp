#include "game.h"

void SpaCup::set_sound_volume(s8 index, s32 percent)
{
    if (this->sound_device != 0 && index >= 0 && index < 10 && percent >= 0 && percent <= 100) {
        SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[index];
        if (sound_buffer != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)&((SpaCup *)sound_buffer->sound_buffers[0])->field_3c)((s32)sound_buffer, percent * 100 - 0x2710);
        }
    }
}
