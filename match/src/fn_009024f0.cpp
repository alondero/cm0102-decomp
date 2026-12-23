#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u32 fn_00944c94(u32);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
};

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_009024f0 : fn_00518690 { virtual ~fn_009024f0(); virtual void fn_00633290(); virtual void fn_00902ee0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00903300(); virtual void fn_00903340(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_009025c0(); virtual void fn_00519690(); virtual void fn_009030e0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00903120(); virtual void fn_005223a0(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_009030b0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_009024f0::~fn_009024f0()
{
    void *self = (void *)this;
    u32 pointer;
    u32 count;
    s32 index;
    pointer = *(u32 *)((u32)self + 0xa7u);
    if (pointer != 0u) {
        fn_009452ca(pointer);
    }
    pointer = *(u32 *)((u32)self + 0xa3u);
    if (pointer != 0u) {
        fn_009452ca(pointer);
    }
    pointer = *(u32 *)((u32)self + 0xadu);
    if (pointer != 0u) {
        for (index = 0u; index < *(s16 *)((u32)self + 0x3cu); ++index) {
            pointer = *(u32 *)((u32)self + 0xadu);
            pointer = *(u32 *)(pointer + index * 4u);
            if (pointer != 0u) {
                fn_009452ca(pointer);
            }
        }
        fn_009452ca(*(u32 *)((u32)self + 0xadu));
    }
    pointer = *(u32 *)((u32)self + 8u);
    if (pointer != 0u) {
        ((T *)(s32 *)pointer)->fn_0049f450();
        fn_00944c94(pointer);
    }
}
