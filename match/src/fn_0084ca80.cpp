#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
s32 __stdcall fn_00944c22(s32, s32, s32);

SimulatedStats *SimulatedStats::init_sound_device()
{
    this->field_2c = 0;
    memset((s32 *)this, 0, 40);
    s32 device = (s32)this + 40;
    if (fn_00944c22(0, device, 0) != 0) {
        *(s32 *)device = 0;
        return this;
    }
    if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)device + 24))(*(s32 *)device, main_window, 1) != 0) {
        s32 object = *(s32 *)device;
        if (object != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)object + 8))(object);
        }
        *(s32 *)device = 0;
        return this;
    }
    this->field_2c = 1;
    return this;
}
