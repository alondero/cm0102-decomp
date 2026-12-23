#include "match.h"

struct T {
    void fn_0083a730(s32 *);
    void fn_0083b6e0(s32 *);
    void fn_0083cb40(s32 *, s32 *, s8, s8);
    void fn_00844660(u32, u32);
};

void T::fn_0083a730(s32 *param_2)
{
    u32 param_1 = (u32)this;
    u32 self;
    s32 *p;
    u32 *vp;
    u32 *vbase;
    u32 idx;
    u32 row;
    self = param_1;
    p = param_2;
    vp = (u32 *)p;
    vbase = (u32 *)(self + 0xdcu);
    idx = *vp;
    row = idx * 9u + *vbase;
    ((T *)self)->fn_00844660((u32)p, row);
    idx = *vp;
    row = idx * 9u + *vbase;
    ((T *)self)->fn_0083cb40((s32 *)row, p, 1, 0);
    ((T *)(s32)self)->fn_0083b6e0(p);
}
