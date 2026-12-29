#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_self;
    A1 frame;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_005ba320 : fn_00518690 { virtual ~fn_005ba320(); virtual void fn_0051a150(); virtual void fn_005bae50(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005ba3f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_005bb100(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_005bb000(); virtual void fn_005bb030(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005ba320::~fn_005ba320()
{
    FraCup *self = (FraCup *)this;
    char *value;
    value = (char *)self->field_a7;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = (char *)self->field_a3;
    if (value != 0) {
        free_memory((s32)value);
    }
    if (self->rounds != 0) {
        s32 index = 0;
        while (index < (s32)self->field_3c) {
            value = (char *)((u32 *)self->rounds)[(u32)index];
            if (value != 0) {
                free_memory((s32)value);
            }
            index++;
        }
        free_memory((u32)self->rounds);
    }
    value = (char *)self->statistics;
    if (value != 0) {
        ((T *)value)->fn_0049f450();
        delete_object((s32)value);
    }
}
