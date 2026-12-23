#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
};

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_007d3020 : fn_00518690 { virtual ~fn_007d3020(); virtual void fn_0051a150(); virtual void fn_007d3490(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007d30f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_007d3020::~fn_007d3020()
{
    void *self = (void *)this;
    u32 value;
    u32 edi_val;
    s32 i;
    value = *(u32 *)((u8 *)self + 0xa7);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)((u8 *)self + 0xa3);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)((u8 *)self + 0xad);
    if (value != 0) {
        for (i = 0; i < *(s16 *)((u8 *)self + 0x3c); i++) {
            value = *(u32 *)(*(u32 *)((u8 *)self + 0xad) + (u32)i * 4u);
            if (value != 0) {
                fn_009452ca(value);
            }
        }
        fn_009452ca(*(u32 *)((u8 *)self + 0xad));
    }
    edi_val = *(u32 *)((u8 *)self + 0x08);
    if (edi_val != 0) {
        ((T *)(s32 *)edi_val)->fn_0049f450();
        fn_00944c94((void *)edi_val);
    }
}
