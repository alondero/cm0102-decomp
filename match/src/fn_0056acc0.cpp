#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0056acc0 : fn_00518690 { virtual ~fn_0056acc0(); virtual void fn_0051a150(); virtual void fn_0056b4b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0056bc50(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056ade0(); virtual void fn_00519690(); virtual void fn_0056bee0(); virtual void fn_0056b2b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0056c010(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0056c240(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0056b700(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0056acc0::~fn_0056acc0()
{
    void *self = (void *)this;
    char *edi_v;
    u32 elem;
    s32 i;
    u32 value = *(u32 *)((u8 *)self + 0xa7);
    if (value != 0) {
        free_memory(value);
    }
    value = *(u32 *)((u8 *)self + 0xa3);
    if (value != 0) {
        free_memory(value);
    }
    if (*(u32 *)((u8 *)self + 0xad) != 0) {
        for (i = 0; i < *(s16 *)((u8 *)self + 0x3c); i++) {
            elem = ((u32 *)*(u32 *)((u8 *)self + 0xad))[i];
            if (elem != 0) {
                free_memory(elem);
            }
        }
        free_memory(*(u32 *)((u8 *)self + 0xad));
    }
    for (i = 0; i <= *(s32 *)((u8 *)self + 0x30); i++) {
        elem = ((u32 *)*(u32 *)((u8 *)self + 0x0c))[i];
        if (elem != 0) {
            u32 vt = *(u32 *)elem;
            ((V0_0 *)(void *)elem)->call(1);
        }
    }
    u32 arr = *(u32 *)((u8 *)self + 0x0c);
    if (arr != 0) {
        free_memory(arr);
        *(u32 *)((u8 *)self + 0x0c) = 0;
    }
    edi_v = (char *)*(u32 *)((u8 *)self + 0x08);
    if (edi_v != 0) {
        ((T *)edi_v)->fn_0049f450();
        delete_object((s32)(void *)edi_v);
    }
    value = *(u32 *)((u8 *)self + 0xb2);
    if (value != 0) {
        free_memory(value);
    }
}
