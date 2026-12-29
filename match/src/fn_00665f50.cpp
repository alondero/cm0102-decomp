#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 this_slot;
    A1 frame;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00665f50 : fn_00518690 { virtual ~fn_00665f50(); virtual void fn_0051a150(); virtual void fn_006664e0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00666020(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00665f50::~fn_00665f50()
{
    u32 self = (u32)this;
    u32 *arrayp;
    s16 *countp;
    char *child;
    u32 pointer = *(u32 *)(self + 0xa7u);
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = *(u32 *)(self + 0xa3u);
    if (pointer != 0) {
        free_memory(pointer);
    }
    if (*(u32 *)(self + 0xadu) != 0) {
        arrayp = (u32 *)(self + 0xadu);
        countp = (s16 *)(self + 0x3cu);
        u32 index = 0;
        if (*countp > 0) {
            for (; ; ) {
                u32 element = ((u32 *)*arrayp)[index];
                if (element != 0) {
                    free_memory(element);
                }
                ++index;
                if (!((s32)index < (s32)*countp)) {
                    break;
                }
            }
        }
        free_memory(*arrayp);
    }
    child = (char *)*(u32 *)(self + 8u);
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)(void *)child);
    }
}
