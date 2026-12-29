#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 RESERVE[];  // g_009cf684
extern "C" u8 competitions[];  // g_00ae23d0
struct T {
};

struct fn_0048c580_0048c650 { virtual ~fn_0048c580_0048c650(); fn_0048c580_0048c650(); };
#pragma pack(push, 1)
struct fn_007e5fc0_007e6150 : fn_0048c580_0048c650 { fn_007e5fc0_007e6150(s32); virtual ~fn_007e5fc0_007e6150(); virtual void fn_007e6f70(); virtual void fn_005a8f60(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_005bb550(); virtual void fn_00583470(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60_10(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470_13(); virtual void fn_0048cab0(); virtual void fn_0048c6a0(); virtual void fn_0048c6b0(); virtual void fn_0048c6c0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0048c5f0(); virtual void fn_0048e1c0(); virtual void fn_005a53c0(); virtual void fn_0048e360(); virtual void fn_005bb550_25(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_005b9430(); virtual void fn_005b9430_33(); virtual void fn_005dce00_34(); virtual void fn_0048ce90(); };
#pragma pack(pop)

fn_007e5fc0_007e6150::fn_007e5fc0_007e6150(s32 date)
    : fn_0048c580_0048c650()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 unused;
    s8 unused_2;
    s32 unused_3;
    s32 unused_4;
    *(s32 *)(self + 167) = 0;
    *(s32 *)(self + 163) = 0;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 4) = *(s32 *)RESERVE * 107 + *(s32 *)competitions;
}
