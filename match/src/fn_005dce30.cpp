#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u32 fn_00944c94(u32);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
    void fn_00687970(u32);
};
struct V0_0 {  virtual void call(u32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_005dce30 : fn_00682300 { virtual ~fn_005dce30(); virtual void fn_00685d30(); virtual void fn_005dda90(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005dcef0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005de130(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005de2a0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005dd9f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_005dce00_39(); virtual void fn_005ddff0(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005dce30::~fn_005dce30()
{
    u32 self = (u32)this;
    s32 index;
    u32 released;
    u32 array;
    u32 extra;
    u32 element;
    u32 vtable;
    void (__fastcall *slot)(u32, u32);
    ((T *)self)->fn_00687970(0u);
    released = *(u32 *)(self + 0xba);
    if (released != 0) {
        fn_009452ca(released);
        *(u32 *)(self + 0xba) = 0;
    }
    for (index = 0; index <= *(s32 *)(self + 0x30); index = index + 1) {
        element = *(u32 *)(*(u32 *)(self + 0xc) + (u32)index * 4u);
        if (element != 0) {
            vtable = *(u32 *)element;
            slot = (void (__fastcall *)(u32, u32))*(u32 *)vtable;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = *(u32 *)(self + 0xc);
    if (array != 0) {
        fn_009452ca(array);
        *(u32 *)(self + 0xc) = 0;
    }
    extra = *(u32 *)(self + 0x08);
    if (extra != 0) {
        ((T *)extra)->fn_0049f450();
        fn_00944c94(extra);
    }
}
