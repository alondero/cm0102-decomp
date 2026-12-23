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
struct fn_005f3600 : fn_00682300 { virtual ~fn_005f3600(); virtual void fn_00685d30(); virtual void fn_005f3f10(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_005f4020(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005f4e90(); virtual void fn_005f5070(); virtual void fn_005f4190(); virtual void fn_0048ce70(); virtual void fn_005f3f00(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005f36e0(); virtual void fn_00686670(); virtual void fn_005f4d40(); virtual void fn_005f3c50(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005f5120(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005f5390(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005f3e70(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005f3600::~fn_005f3600()
{
    void *self = (void *)this;
    u32 value;
    u32 index;
    u32 array;
    u32 element;
    u32 vtable;
    void (__fastcall *slot)(u32, u32);
    ((T *)self)->fn_00687970((void *)0);
    value = *(u32 *)((u32)self + 0xbau);
    if (value != 0u) {
        fn_009452ca(value);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    value = *(u32 *)((u32)self + 0xeeu);
    if (value != 0u) {
        fn_009452ca(value);
    }
    value = *(u32 *)((u32)self + 0x30u);
    index = 0u;
    if ((s32)value >= 0) {
        do {
            element = *(u32 *)(*(u32 *)((u32)self + 0x0cu) + index * 4u);
            if (element != 0u) {
                slot = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            value = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = *(u32 *)((u32)self + 0x0cu);
    if (value != 0u) {
        fn_009452ca(value);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    value = *(u32 *)((u32)self + 8u);
    if (value != 0u) {
        ((T *)(s32 *)value)->fn_0049f450();
        fn_00944c94((void *)value);
    }
}
