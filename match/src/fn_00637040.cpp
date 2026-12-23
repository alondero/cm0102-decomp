#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
    void fn_00687970(void *);
};
struct V0_0 {  virtual void call(u32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_00637040 : fn_00682300 { virtual ~fn_00637040(); virtual void fn_00685d30(); virtual void fn_00637760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00638260(); virtual void fn_005e9fb0(); virtual void fn_00637930(); virtual void fn_0048ce70(); virtual void fn_00637750(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00637120(); virtual void fn_00686670(); virtual void fn_00638110(); virtual void fn_006374a0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00638420(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00638690(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006376c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00637040::~fn_00637040()
{
    void *self = (void *)this;
    u32 index;
    u32 value;
    u32 array;
    u32 element;
    u32 vt;
    void (__fastcall *f)(u32, u32);
    ((T *)self)->fn_00687970((void *)0);
    value = *(u32 *)((u32)self + 0xbau);
    if (value) {
        fn_009452ca(value);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    value = *(u32 *)((u32)self + 0xeeu);
    if (value) {
        fn_009452ca(value);
    }
    value = *(u32 *)((u32)self + 0x30u);
    index = 0u;
    if ((s32)value >= 0) {
        do {
            element = *(u32 *)(*(u32 *)((u32)self + 0x0cu) + index * 4u);
            if (element) {
                f = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            value = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = *(u32 *)((u32)self + 0x0cu);
    if (value) {
        fn_009452ca(value);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    value = *(u32 *)((u32)self + 8u);
    if (value) {
        ((T *)(s32 *)value)->fn_0049f450();
        fn_00944c94((void *)value);
    }
}
