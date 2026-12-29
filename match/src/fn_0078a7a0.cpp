#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0078a7a0 : fn_00518690 { virtual ~fn_0078a7a0(); virtual void fn_0051a150(); virtual void fn_0078ae30(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0078a870(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0078afe0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0078a7a0::~fn_0078a7a0()
{
    void *self = (void *)this;
    char *edi_val;
    u32 value = *(u32 *)((u8 *)self + 0xa7);
    if (value != 0) {
        free_memory(value);
    }
    value = *(u32 *)((u8 *)self + 0xa3);
    if (value != 0) {
        free_memory(value);
    }
    value = *(u32 *)((u8 *)self + 0xad);
    if (value != 0) {
        for (s32 i = 0; i < *(s16 *)((u8 *)self + 0x3c); i++) {
            value = ((u32 *)*(u32 *)((u8 *)self + 0xad))[(u32)i];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory(*(u32 *)((u8 *)self + 0xad));
    }
    edi_val = (char *)*(u32 *)((u8 *)self + 0x08);
    if (edi_val != 0) {
        ((T *)edi_val)->fn_0049f450();
        delete_object((s32)(void *)edi_val);
    }
}
