#include "game.h"
struct fn_005ef120_005a53c0 { u8 body[0x78]; fn_005ef120_005a53c0(); ~fn_005ef120_005a53c0() {} };
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_005ef0b0 { fn_005ef120_005a53c0 m_0[2800]; fn_005ef0b0(); };
#pragma pack(pop)

fn_005ef0b0::fn_005ef0b0()
{
    HallOfFame *self = (HallOfFame *)this;
    u8 frame[4];
    memset((s32 *)self, 0, 0x52080);
    if (self->load_hall_of_fame() == 0) {
        self->save_hall_of_fame();
    }
}
