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
struct fn_006331c0 : fn_00518690 { virtual ~fn_006331c0(); virtual void fn_00633290(); virtual void fn_00633920(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00633d40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00633eb0(); virtual void fn_00633f50(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00633300(); virtual void fn_00519690(); virtual void fn_00633c10(); virtual void fn_00633af0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00633f70(); virtual void fn_005223a0(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_006331c0::~fn_006331c0()
{
    u32 self = (u32)this;
    u32 pointer;
    u32 array;
    s32 index;
    s32 count;
    u32 current_array;
    u32 child;
    pointer = *(u32 *)(self + 0xa7u);
    if (pointer != 0) {
        fn_009452ca(pointer);
    }
    pointer = *(u32 *)(self + 0xa3u);
    if (pointer != 0) {
        fn_009452ca(pointer);
    }
    if (*(u32 *)(self + 0xadu) != 0) {
        for (index = 0; index < *(s16 *)(self + 0x3cu); ++index) {
            pointer = *(u32 *)(*(u32 *)(self + 0xadu) + index * 4u);
            if (pointer != 0) {
                fn_009452ca(pointer);
            }
        }
        fn_009452ca(*(u32 *)(self + 0xadu));
    }
    child = *(u32 *)(self + 8u);
    if (child != 0) {
        ((T *)(s32 *)child)->fn_0049f450();
        fn_00944c94(child);
    }
}
