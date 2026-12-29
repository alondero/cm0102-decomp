#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0066c160 : fn_00682300 { virtual ~fn_0066c160(); virtual void fn_00685d30(); virtual void fn_0066c900(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0066d1e0(); virtual void fn_005e9fb0(); virtual void fn_0066cad0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0066c240(); virtual void fn_00686670(); virtual void fn_0066d090(); virtual void fn_0066c650(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0066d3a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0066d650(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0066c870(); virtual void fn_0066d770(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0066c160::~fn_0066c160()
{
    League *self = (League *)this;
    self->free_table((NewsObject2 *)0u);
    u32 value = (u32)self->fixture_list;
    if (value) {
        free_memory(value);
        self->fixture_list = (char *)0u;
    }
    value = (u32)self->entry_list;
    if (value) {
        free_memory(value);
    }
    value = (u32)self->current_stage;
    u32 index = 0u;
    if ((s32)value >= 0) {
        do {
            League *element = (League *)((u32 *)self->child_stages)[index];
            if (element) {
                ((V0_0 *)element)->call(1u);
            }
            value = (u32)self->current_stage;
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = (u32)self->child_stages;
    if (value) {
        free_memory(value);
        self->child_stages = (char *)0u;
    }
    value = (u32)self->stats;
    if (value) {
        ((T *)value)->fn_0049f450();
        delete_object(value);
    }
}
