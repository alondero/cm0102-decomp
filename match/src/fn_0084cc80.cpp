#include "game.h"

u32 SpaCup::is_sound_playing(u32 index)
{
    if (this->sound_device != 0) {
        s8 slot = *(s8 *)&index;
        if (slot >= 0) {
            if (slot < 10) {
                s32 sound_buffer = this->sound_buffers[slot];
                if (sound_buffer != 0) {
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)sound_buffer + 36))(sound_buffer, (u32)&index);
                    if ((s8)(*(s8 *)&index & 5) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
