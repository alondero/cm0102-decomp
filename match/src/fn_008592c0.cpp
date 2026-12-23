#include "match.h"
struct Words2 { u32 at[2]; };
#include "classes.h"

extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf628[];
struct D8 { s16 day, year; s32 leap; };
struct P4 { s32 f[32]; s32 *q() { return f; } };
inline int same(const D8 &t, const D8 *o) { D8 d; d = t; return d.year == o->year && d.day == o->day; }
inline int same2(const Date &t, const D8 *o) { D8 d; d = *(const D8 *)&t; return d.year == o->year && d.day == o->day; }
struct T {
    s32 pad0; P4 *p;
    void put(s32 a, s32 i, s32 g) { fn_00768940(a, p->f[i], g); }
    s32 fn_00549f70(s32, s32, s16, s32);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008592c0(s32);
};

void T::fn_008592c0(s32 a1)
{
    u8 local_dt[8];
    D8 d;
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    *(Words2 *)local_dt = *(Words2 *)&Date(16, 5, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)g_009cf624);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf624, a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf628, a1, *(s32 *)(*(s32 *)(self + 4) + 24), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf624, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 1, 18, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf628, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, 1, 18, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf624, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 0, 17, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
