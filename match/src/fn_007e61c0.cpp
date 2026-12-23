#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0096efe4[];
extern "C" u8 g_0096f074[];
extern "C" u8 g_009cf548[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf684[];
extern "C" u8 g_009cf6b0[];
extern "C" u8 g_009cf794[];
extern "C" u8 g_009cf798[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
static __forceinline void make__a3__0(u32);
struct New0 { u8 body[0xa3]; New0() { make__a3__0((u32)this); } };
static __forceinline void make__a3__2(u32);
struct New2 { u8 body[0xa3]; New2() { make__a3__2((u32)this); } };
struct T {
    void fn_0048c580();
    u32 fn_007e61c0();
};

static __forceinline void make__a3__0(u32 v5)
{
    ((T *)v5)->fn_0048c580();
    *(s32 *)v5 = (u32)g_0096f074;
    *(s32 *)(v5 + 4) = *(s32 *)g_009cf794 * 107 + *(s32 *)g_00ae23d0;
}

static __forceinline void make__a3__2(u32 v4)
{
    ((T *)v4)->fn_0048c580();
    *(s32 *)v4 = (u32)g_0096efe4;
    *(s32 *)(v4 + 4) = *(s32 *)g_009cf798 * 107 + *(s32 *)g_00ae23d0;
}

u32 T::fn_007e61c0()
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf684 * 4) = self;
    v5 = (u32)new New0;
    *(s32 *)(self + 163) = v5;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf794 * 4) = v5;
    v4 = (u32)new New2;
    *(s32 *)(self + 167) = v4;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf798 * 4) = v4;
    v1 = *(s32 *)g_00adadfc;
    v3 = *(s32 *)(v1 + *(s32 *)g_009cf5cc * 4);
    if (v3 != 0) {
        *(s32 *)(v1 + *(s32 *)g_009cf5d8 * 4) = *(s32 *)(v3 + 238);
        *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf548 * 4) = *(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf5cc * 4) + 242);
        v1 = *(s32 *)g_00adadfc;
    }
    v2 = *(s32 *)(v1 + *(s32 *)g_009cf624 * 4);
    if (v2 != 0) {
        *(s32 *)(v1 + *(s32 *)g_009cf6b0 * 4) = *(s32 *)(v2 + 238);
    }
    return v1;
}
