#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_007e9420 : fn_00518690 { virtual ~fn_007e9420(); virtual void fn_0051a150(); virtual void fn_007e9d10(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_007e9ec0(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007e9530(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_007ce6f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_007e9420::~fn_007e9420()
{
    u8 *cup = (u8 *)this;
    char *block;
    u32 elem;
    u32 i;
    s32 count;
    block = (char *)*(u32 *)(cup + 167);
    if (block != 0) {
        free_memory((s32)block);
    }
    block = (char *)*(u32 *)(cup + 163);
    if (block != 0) {
        free_memory((s32)block);
    }
    block = (char *)*(u32 *)(cup + 173);
    if (block != 0) {
        i = 0;
        if ((s16)*(u16 *)(cup + 60) > 0) {
            do {
                elem = ((u32 *)*(u32 *)(cup + 173))[i];
                if (elem != 0) {
                    free_memory(elem);
                }
                count = (s16)*(u16 *)(cup + 60);
                i++;
            } while ((s32)i < count);
        }
        free_memory(*(u32 *)(cup + 173));
    }
    block = (char *)*(u32 *)(cup + 8);
    if (block != 0) {
        ((T *)block)->fn_0049f450();
        delete_object((s32)(void *)block);
    }
    count = *(s32 *)(cup + 48);
    i = 0;
    if (count >= 0) {
        do {
            elem = ((u32 *)*(u32 *)(cup + 12))[i];
            if (elem != 0) {
                ((V0_0 *)(u8 *)elem)->call(1);
            }
            count = *(s32 *)(cup + 48);
            i++;
        } while ((s32)i <= count);
    }
    block = (char *)*(u32 *)(cup + 12);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(cup + 12) = 0;
    }
}
