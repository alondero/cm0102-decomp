#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
extern "C" void *fn_00944c94(void *);
extern "C" void *fn_009452ca(void *);
struct T {
    void fn_0049f450();
    void fn_00687970(u32);
    void fn_0068d040();
};
struct V0_0 {  virtual void call(u32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0057d0a0 : fn_00682300 { virtual ~fn_0057d0a0(); virtual void fn_0057ffd0(); virtual void fn_0057eb20(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0057fd60(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00580130(); virtual void fn_00580410(); virtual void fn_0057ec60(); virtual void fn_0057eb10(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_0057e9d0(); virtual void fn_0057d190(); virtual void fn_00686670(); virtual void fn_0057d5b0(); virtual void fn_0057d700(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005806d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00580980(); virtual void fn_00583470_27(); virtual void fn_00580b50(); virtual void fn_00580b80(); virtual void fn_0057d060(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_0057e8f0(); virtual void fn_0068aad0(); virtual void fn_00580010(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0057d0a0::~fn_0057d0a0()
{
    u8 *self = (u8 *)this;
    s32 index;
    u32 value;
    s32 count;
    u32 array;
    u32 element;
    u32 vtable;
    u32 target;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    ((T *)(void *)self)->fn_00687970(0u);
    value = *(u32 *)(self + 0xba);
    if (value != 0) {
        fn_009452ca((void *)value);
        *(u32 *)(self + 0xba) = 0;
    }
    for (index = 0; index <= *(s32 *)(self + 0x30); ++index) {
        element = *(u32 *)(*(u32 *)(self + 0x0c) + index * 4u);
        if (element != 0) {
            ((V0_0 *)(void *)element)->call(1u);
        }
    }
    value_2 = *(u32 *)(self + 0x0c);
    if (value_2 != 0) {
        fn_009452ca((void *)value_2);
        *(u32 *)(self + 0x0c) = 0;
    }
    value_3 = *(u32 *)(self + 0x10);
    if (value_3 != 0) {
        ((T *)(void *)value_3)->fn_0068d040();
        fn_00944c94((void *)value_3);
    }
    value_4 = *(u32 *)(self + 8);
    if (value_4 != 0) {
        ((T *)(void *)value_4)->fn_0049f450();
        fn_00944c94((void *)value_4);
    }
    value_5 = *(u32 *)(self + 0xee);
    if (value_5 != 0) {
        fn_009452ca((void *)value_5);
    }
}
