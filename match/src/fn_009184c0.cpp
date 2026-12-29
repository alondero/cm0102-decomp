#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_009184c0 : fn_00682300 { virtual ~fn_009184c0(); virtual void fn_0057ffd0(); virtual void fn_00919430(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0091a500(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0091a9f0(); virtual void fn_0091ae80(); virtual void fn_00919620(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_009192c0(); virtual void fn_009185c0(); virtual void fn_00686670(); virtual void fn_00918980(); virtual void fn_00918b00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0091b1b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0091b510(); virtual void fn_00583470_27(); virtual void fn_0091b6e0(); virtual void fn_0091b710(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_009191e0(); virtual void fn_0068aad0(); virtual void fn_0091a7b0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_009184c0::~fn_009184c0()
{
    u32 *self = (u32 *)this;
    u32 *children;
    u32 *vtable;
    ((League *)self)->free_table((NewsObject2 *)0);
    CompScreens *pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xbau);
    if (pointer != 0u) {
        free_memory((u32)pointer);
        *(u32 *)((u8 *)self + 0xbau) = 0u;
    }
    s32 limit = *(s32 *)(self + 12);
    u32 index = 0u;
    if (limit >= 0) {
        do {
            pointer = (CompScreens *)*&(*(u32 **)(self + 3))[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            limit = *(s32 *)(self + 12);
            index++;
        } while ((s32)index <= limit);
    }
    pointer = (CompScreens *)self[3];
    if (pointer != 0u) {
        free_memory((u32)pointer);
        self[3] = 0u;
    }
    pointer = (CompScreens *)self[4];
    if (pointer != 0u) {
        pointer->delete_all_items();
        delete_object((u32)pointer);
    }
    pointer = (CompScreens *)self[2];
    if (pointer != 0u) {
        ((T *)pointer)->fn_0049f450();
        delete_object((u32)pointer);
    }
    pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xf7u);
    if (pointer != 0u) {
        free_memory((u32)pointer);
    }
    pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xeeu);
    if (pointer != 0u) {
        free_memory((u32)pointer);
    }
}
