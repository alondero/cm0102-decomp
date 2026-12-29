#include "game.h"
union S1 {
    u8 b[8];
    u16 w[4];
};
u16 __stdcall fn_00944c64(u16);

u16 __stdcall fn_008ae0d0(u16 *out_2, u32 value)
{
    char scratch[12];
    S1 *out;
    out = (S1 *)((S1 *)out_2);
    fn_00946fd8((char *)(void *)value, ip_address_format, &value, &scratch[0], &scratch[4], &scratch[8]);
    u8 value_2 = (u8)value;
    u8 scratch_2 = scratch[0];
    u8 scratch_3 = scratch[4];
    u8 scratch_4 = scratch[8];
    out->b[4] = value_2;
    out->b[5] = scratch_2;
    out->b[6] = scratch_3;
    out->b[7] = scratch_4;
    out->w[0] = 2;
    u16 id = fn_00944c64(0);
    out->w[1] = id;
    return id;
}
