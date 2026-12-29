#include "game.h"

s8 SpaCup::play_sound_file(s8 pan_side, char *file_name, s32 looping)
{
    s32 pan;
    s16 slot = -1;
    if (this->sound_device != 0 && file_name != 0) {
        s16 i = 0;
        while (slot == -1) {
            if (i >= 10) {
                if (slot != -1) {
                    break;
                }
                return -1;
            }
            if (this->sound_buffers[i] == 0) {
                slot = i;
            }
            i++;
        }
        switch (pan_side) {
        case 2:
            pan = 0;
            break;
        case 1:
            pan = 0x1388;
            break;
        case 0:
            pan = -0x1388;
            break;
        default:
            return -1;
        }
        if (load_wave_file(slot, file_name) != 0) {
            s32 value = (s32)&this->sound_buffers[slot];
            s32 value_2 = *(s32 *)value;
            if (value_2 != 0) {
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)value_2 + 64))(value_2, pan);
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)value + 60))(*(s32 *)value, 0x2710);
                ((void (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)value + 48))(*(s32 *)value, 0, 0, looping != 0);
            }
            return slot;
        }
    }
    return -1;
}
