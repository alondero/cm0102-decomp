#include "match.h"
struct Words2 { u32 at[2]; };
#include "classes.h"

extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d0[];
extern "C" u8 g_00ad9c60[];
struct D8 { s16 day, year; s32 leap; };
struct P4 { s32 f[32]; };
struct T {
    s32 pad0; P4 *p;
    s32 fn_00549f70(s32, s32, s16, s32);
    s32 fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    u32 fn_0079e330(s32);
};

u32 T::fn_0079e330(s32 a1)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    *(Words2 *)local_dt = *(Words2 *)&Date(20, 11, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        v2 = *(s32 *)(*(s32 *)g_00ad9c60 + 12);
        ((T *)self)->fn_007683c0(a1, ((T *)self)->p->f[1], v2, *(s32 *)g_009cf300, -1, -1, -1, -1, 0, -1);
        ((T *)self)->fn_007683c0(a1, ((T *)self)->p->f[2], v2, -1, *(s32 *)g_009cf300, *(s32 *)g_009cf300, -1, -1, 0, -1);
        ((T *)self)->fn_007683c0(a1, ((T *)self)->p->f[4], v2, -1, *(s32 *)g_009cf300, -1, -1, -1, 3, -1);
        ((T *)self)->fn_007683c0(a1, ((T *)self)->p->f[5], v2, -1, *(s32 *)g_009cf300, -1, -1, -1, 4, -1);
    }
    *(Words2 *)local_dt = *(Words2 *)&Date(6, 5, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, ((T *)self)->p->f[0], *(s32 *)g_009cf5cc);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5cc, a1, ((T *)self)->p->f[3], 23, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5cc, a1, ((T *)self)->p->f[7], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5cc, a1, ((T *)self)->p->f[9], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5cc, a1, ((T *)self)->p->f[8], -1, 126, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5d0, a1, ((T *)self)->p->f[11], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5d0, a1, ((T *)self)->p->f[13], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5d0, a1, ((T *)self)->p->f[12], -1, 126, 2, -1, -1, -1, -1);
    }
    return ((T *)self)->fn_00768310(a1);
}
