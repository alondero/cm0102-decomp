#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0096efe4[];
extern "C" u8 g_0096f074[];
extern "C" u8 FRENCH_LOWER_DIVISION[];  // g_009cf548
extern "C" u8 FRENCH_FIRST_DIVISION[];  // g_009cf5cc
extern "C" u8 FRENCH_CFA[];  // g_009cf5d8
extern "C" u8 SPANISH_FIRST_DIVISION[];  // g_009cf624
extern "C" u8 RESERVE[];  // g_009cf684
extern "C" u8 SPANISH_LOWER_DIVISION[];  // g_009cf6b0
extern "C" u8 _B_INTERNATIONAL[];  // g_009cf794
extern "C" u8 UNDER_21_INTERNATIONAL[];  // g_009cf798
extern "C" u8 g_00adadfc[];
extern "C" u8 competitions[];  // g_00ae23d0
static __forceinline void make__a3__0(u32);
struct New0 { u8 body[0xa3]; New0() { make__a3__0((u32)this); } };
static __forceinline void make__a3__2(u32);
struct New2 { u8 body[0xa3]; New2() { make__a3__2((u32)this); } };
struct T {
    void init_competition();  // fn_0048c580
    u32 create_competition_children();  // fn_007e61c0
};

static __forceinline void make__a3__0(u32 v5)
{
    ((T *)v5)->init_competition();
    *(s32 *)v5 = (u32)g_0096f074;
    *(s32 *)(v5 + 4) = *(s32 *)_B_INTERNATIONAL * 107 + *(s32 *)competitions;
}

static __forceinline void make__a3__2(u32 v4)
{
    ((T *)v4)->init_competition();
    *(s32 *)v4 = (u32)g_0096efe4;
    *(s32 *)(v4 + 4) = *(s32 *)UNDER_21_INTERNATIONAL * 107 + *(s32 *)competitions;
}

u32 T::create_competition_children()
{
    s32 self = (s32)this;
    u8 frame[12];
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)RESERVE * 4) = self;
    s32 first = (u32)new New0;
    *(s32 *)(self + 163) = first;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)_B_INTERNATIONAL * 4) = first;
    s32 second = (u32)new New2;
    *(s32 *)(self + 167) = second;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)UNDER_21_INTERNATIONAL * 4) = second;
    s32 table = *(s32 *)g_00adadfc;
    s32 parent = *(s32 *)(table + *(s32 *)FRENCH_FIRST_DIVISION * 4);
    if (parent != 0) {
        *(s32 *)(table + *(s32 *)FRENCH_CFA * 4) = *(s32 *)(parent + 238);
        *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)FRENCH_LOWER_DIVISION * 4) = *(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)FRENCH_FIRST_DIVISION * 4) + 242);
        table = *(s32 *)g_00adadfc;
    }
    s32 other = *(s32 *)(table + *(s32 *)SPANISH_FIRST_DIVISION * 4);
    if (other != 0) {
        *(s32 *)(table + *(s32 *)SPANISH_LOWER_DIVISION * 4) = *(s32 *)(other + 238);
    }
    return table;
}
