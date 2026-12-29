#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00583a00 : fn_00518690 { virtual ~fn_00583a00(); virtual void fn_00583b10(); virtual void fn_00584d60(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005851d0(); virtual void fn_0048ce70(); virtual void fn_00584ad0(); virtual void fn_00583470(); virtual void fn_00586fa0(); virtual void fn_00583c50(); virtual void fn_00519690(); virtual void fn_00584ae0(); virtual void fn_00584550(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00586660(); virtual void fn_00586900(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_00586c00(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00583a00::~fn_00583a00()
{
    EuropeanCup *self = (EuropeanCup *)this;
    char *p;
    s32 i;
    u32 eax = self->field_a7;
    if (eax != 0u) {
        free_memory(eax);
    }
    eax = self->rounds;
    if (eax != 0u) {
        free_memory(eax);
    }
    if (self->round_ties != 0u) {
        for (i = 0; i < self->field_3c; i += 1u) {
            eax = ((u32 *)self->round_ties)[i];
            if (eax != 0u) {
                free_memory(eax);
            }
        }
        free_memory((u32)self->round_ties);
    }
    for (i = 0; i <= self->field_30; i += 1u) {
        u32 obj = ((u32 *)self->field_c)[i];
        if (obj != 0u) {
            u32 vt = *(u32 *)obj;
            u32 target = *(u32 *)vt;
            ((V0_0 *)obj)->call(1u);
        }
    }
    u32 value = self->field_c;
    if (value != 0u) {
        free_memory(value);
        self->field_c = 0u;
    }
    p = (char *)self->history;
    if (p != 0u) {
        ((T *)p)->fn_0049f450();
        delete_object((s32)p);
    }
}
