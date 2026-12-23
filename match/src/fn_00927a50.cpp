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
struct fn_00927a50 : fn_00682300 { virtual ~fn_00927a50(); virtual void fn_00685d30(); virtual void fn_009281f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00928c40(); virtual void fn_005e9fb0(); virtual void fn_009283c0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00927b30(); virtual void fn_00686670(); virtual void fn_00928af0(); virtual void fn_00927f40(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00928e00(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009290b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00928160(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00927a50::~fn_00927a50()
{
    void *self = (void *)this;
    u32 pointer;
    u32 count;
    u32 index;
    u32 vtable;
    ((T *)self)->fn_00687970((void *)0);
    pointer = *(u32 *)((u32)self + 0xbau);
    if (pointer != 0u) {
        fn_009452ca(pointer);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    pointer = *(u32 *)((u32)self + 0xeeu);
    if (pointer != 0u) {
        fn_009452ca(pointer);
    }
    count = *(u32 *)((u32)self + 0x30u);
    index = 0u;
    if ((s32)count >= 0) {
        do {
            pointer = *(u32 *)((u32)self + 0x0cu);
            pointer = *(u32 *)(pointer + index * 4u);
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            count = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)count);
    }
    pointer = *(u32 *)((u32)self + 0x0cu);
    if (pointer != 0u) {
        fn_009452ca(pointer);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    pointer = *(u32 *)((u32)self + 8u);
    if (pointer != 0u) {
        ((T *)(s32 *)pointer)->fn_0049f450();
        fn_00944c94((void *)pointer);
    }
}
