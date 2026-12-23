#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_self;
    A1 frame;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
};

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00592440 : fn_00518690 { virtual ~fn_00592440(); virtual void fn_0051a150(); virtual void fn_00592d00(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00592510(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_007ed2e0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00592440::~fn_00592440()
{
    u32 self = (u32)this;
    u32 value;
    u32 *array_slot;
    s16 *count_slot;
    s32 index;
    u32 element;
    u32 child;
    value = *(u32 *)(self + 0xa7u);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 0xa3u);
    if (value != 0) {
        fn_009452ca(value);
    }
    array_slot = (u32 *)(self + 0xadu);
    count_slot = (s16 *)(self + 0x3cu);
    if (*array_slot != 0) {
        for (index = 0; index < *count_slot; index++) {
            element = *(u32 *)(*array_slot + index * 4u);
            if (element != 0) {
                fn_009452ca(element);
            }
        }
        fn_009452ca(*array_slot);
    }
    child = *(u32 *)(self + 8u);
    if (child != 0) {
        ((T *)(u8 *)child)->fn_0049f450();
        fn_00944c94((void *)child);
    }
}
