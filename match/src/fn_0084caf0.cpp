#include "game.h"

void SpaCup::release_sound_device()
{
    s32 device = this->sound_device;
    if (device != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)device + 8))(device);
    }
    this->sound_device = 0;
}
