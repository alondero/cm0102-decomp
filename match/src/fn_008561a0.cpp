#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_008561a0 : fn_00682300 { virtual ~fn_008561a0(); virtual void fn_00685d30(); virtual void fn_00856f90(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00858160(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00857150(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00856260(); virtual void fn_00686670(); virtual void fn_00857b70(); virtual void fn_00857e20(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_008582f0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00858460(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00856ef0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_00404480_39(); virtual void fn_008581a0(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_008561a0::~fn_008561a0()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            u32 vtable = element->field_0;
            slot = (void (__fastcall *)(u32, u32))*(u32 *)vtable;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->fn_0049f450();
        delete_object((s32)extra);
    }
}
