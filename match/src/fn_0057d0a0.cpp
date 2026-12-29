#include "game.h"
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0057d0a0 : fn_00682300 { virtual ~fn_0057d0a0(); virtual void fn_0057ffd0(); virtual void fn_0057eb20(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0057fd60(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00580130(); virtual void fn_00580410(); virtual void fn_0057ec60(); virtual void fn_0057eb10(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_0057e9d0(); virtual void fn_0057d190(); virtual void fn_00686670(); virtual void fn_0057d5b0(); virtual void fn_0057d700(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005806d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00580980(); virtual void fn_00583470_27(); virtual void fn_00580b50(); virtual void fn_00580b80(); virtual void fn_0057d060(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_0057e8f0(); virtual void fn_0068aad0(); virtual void fn_00580010(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0057d0a0::~fn_0057d0a0()
{
    u8 *self = (u8 *)this;
    char *value;
    char *text;
    CompStats *comp_stats;
    char *text_2;
    ((League *)self)->free_table((NewsObject2 *)0u);
    value = (char *)*(u32 *)(self + 186);
    if (value != 0) {
        free_memory((s32)(void *)value);
        *(u32 *)(self + 186) = 0;
    }
    for (s32 index = 0; index <= *(s32 *)(self + 48); ++index) {
        u32 element = ((u32 *)*(u32 *)(self + 12))[index];
        if (element != 0) {
            ((V0_0 *)(void *)element)->call(1u);
        }
    }
    text = (char *)*(u32 *)(self + 12);
    if (text != 0) {
        free_memory((s32)(void *)text);
        *(u32 *)(self + 12) = 0;
    }
    u32 value_6 = *(u32 *)(self + 16);
    if (value_6 != 0) {
        ((CompScreens *)(void *)value_6)->delete_all_items();
        delete_object((s32)(void *)value_6);
    }
    comp_stats = (CompStats *)*(u32 *)(self + 8);
    if (comp_stats != 0) {
        ((T *)comp_stats)->fn_0049f450();
        delete_object((s32)(void *)comp_stats);
    }
    text_2 = (char *)*(u32 *)(self + 238);
    if (text_2 != 0) {
        free_memory((s32)(void *)text_2);
    }
}
