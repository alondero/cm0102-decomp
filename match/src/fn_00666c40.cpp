#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eafbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct Rec6 { s8 a, b, c, d, e, f; };
inline void set_rec(Rec6 *r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r->a = a; r->b = b; r->c = c; r->d = d; r->e = e; r->f = f; }
inline void set_ref(Rec6 &r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r.a = a; r.b = b; r.c = c; r.d = d; r.e = e; r.f = f; }
struct T {
    u32 fn_00666c40();
};

u32 T::fn_00666c40()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *(s8 *)(self + 8) = 2;
    v5 = fn_00944e46(24);
    *(s32 *)(self + 4) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eafbc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 77);
            v6 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v6;
    }
    set_rec(*(Rec6 **)(self + 4) + 0, 15, 0, 6, 12, 11, 1);
    set_rec(*(Rec6 **)(self + 4) + 1, 15, 0, -1, 4, 4, 0);
    set_rec(*(Rec6 **)(self + 4) + 2, 15, 1, 6, 30, 4, 1);
    v1 = *(s32 *)(self + 4) + 18;
    *(s8 *)(v1 + 5) = 0;
    *(s8 *)v1 = 15;
    *(s8 *)(v1 + 1) = 1;
    *(s8 *)(v1 + 2) = -1;
    *(s8 *)(v1 + 3) = 29;
    *(s8 *)(v1 + 4) = 9;
    return v1;
}
