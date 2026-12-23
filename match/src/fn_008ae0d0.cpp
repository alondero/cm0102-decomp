#include "match.h"

union S1 {
    u8 b[8];
    u16 w[4];
};
extern "C" u8 g_00a695e4[];
u16 __stdcall fn_00944c64(u16);
extern "C" void fn_00946fd8(s8 *, u32, u32 *, u32 *, u32 *, u32 *);

u16 __stdcall fn_008ae0d0(u16 *param_1, u32 param_2)
{
    u8 scratch[12];
    S1 *out;
    u8 v4;
    u8 v5;
    u8 v6;
    u8 v7;
    u16 id;
    out = (S1 *)(void *)param_1;
    fn_00946fd8((s8 *)(void *)param_2, (u32)(void *)&*(s8 *)g_00a695e4, &param_2, (u32 *)(void *)&scratch[0], (u32 *)(void *)&scratch[4], (u32 *)(void *)&scratch[8]);
    v4 = (u8)param_2;
    v5 = scratch[0];
    v6 = scratch[4];
    v7 = scratch[8];
    out->b[4] = v4;
    out->b[5] = v5;
    out->b[6] = v6;
    out->b[7] = v7;
    out->w[0] = 2;
    id = fn_00944c64(0);
    out->w[1] = id;
    return id;
}
