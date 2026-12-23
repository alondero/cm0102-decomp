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
struct V0_0 {  virtual void call(u32); };

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0040ad70 : fn_00518690 { virtual ~fn_0040ad70(); virtual void fn_0051a150(); virtual void fn_0040b700(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0040c070(); virtual void fn_0048ce70(); virtual void fn_00401b90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0040ae90(); virtual void fn_00519690(); virtual void fn_0040c5b0(); virtual void fn_0040b460(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0040c720(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0040ca20(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0040d800(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0040ad70::~fn_0040ad70()
{
    void *self = (void *)this;
    u32 value;
    u32 edi_v;
    u32 arr;
    u32 elem;
    u32 vt;
    s32 i;
    value = *(u32 *)((u8 *)self + 0xa7);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)((u8 *)self + 0xa3);
    if (value != 0) {
        fn_009452ca(value);
    }
    if (*(u32 *)((u8 *)self + 0xad) != 0) {
        for (i = 0; i < *(s16 *)((u8 *)self + 0x3c); i++) {
            elem = *(u32 *)(*(u32 *)((u8 *)self + 0xad) + i * 4u);
            if (elem != 0) {
                fn_009452ca(elem);
            }
        }
        fn_009452ca(*(u32 *)((u8 *)self + 0xad));
    }
    for (i = 0; i <= *(s32 *)((u8 *)self + 0x30); i++) {
        elem = *(u32 *)(*(u32 *)((u8 *)self + 0x0c) + i * 4u);
        if (elem != 0) {
            vt = *(u32 *)elem;
            ((V0_0 *)(void *)elem)->call(1);
        }
    }
    arr = *(u32 *)((u8 *)self + 0x0c);
    if (arr != 0) {
        fn_009452ca(arr);
        *(u32 *)((u8 *)self + 0x0c) = 0;
    }
    edi_v = *(u32 *)((u8 *)self + 0x08);
    if (edi_v != 0) {
        ((T *)(s32 *)edi_v)->fn_0049f450();
        fn_00944c94((void *)edi_v);
    }
    value = *(u32 *)((u8 *)self + 0xb2);
    if (value != 0) {
        fn_009452ca(value);
    }
}
