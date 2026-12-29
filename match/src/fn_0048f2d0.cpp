#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00adadfc[];
#pragma pack(push, 1)
struct Man { u8 p[77]; u16 w; };
struct T {
    u8 p0[73]; u8 a : 4, ax : 4; u8 b : 4, bx : 4;
    void fn_0048f2d0(Man *);
};
#pragma pack(pop)
struct V7c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void call(s32); };

void T::fn_0048f2d0(Man *m)
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 68) != -1) {
        s32 value = *(s32 *)g_00adadfc;
        if (value != 0) {
            s32 value_2 = *(s32 *)(value + *(s32 *)*(s32 *)(self + 4) * 4);
            if (value_2 != 0) {
                ((V7c_0 *)value_2)->call((s32)m);
                return;
            }
        }
    }
    m->w = (s8)a | m->w & 0xfff0;
    m->w = (s8)b * 16 | m->w & 0xff0f;
}
