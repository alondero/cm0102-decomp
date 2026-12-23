#include "match.h"
#include "classes.h"
void before() {}

struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
    void fn_00687970(u8 *);
};

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_00516670 : fn_00682300 { virtual ~fn_00516670(); virtual void fn_00685d30(); virtual void fn_00516fc0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00516360(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00517180(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00516700(); virtual void fn_00686670(); virtual void fn_007ebc40(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00516f00(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00516670::~fn_00516670()
{
    u32 *self = (u32 *)this;
    u32 value;
    u32 owned;
    ((T *)(u8 *)self)->fn_00687970((u8 *)0);
    value = *(u32 *)((u32)self + 0xbau);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)((u32)self + 0xbau) = 0;
    }
    owned = *(u32 *)((u32)self + 8u);
    if (owned != 0) {
        ((T *)(u32 *)owned)->fn_0049f450();
        fn_00944c94((void *)owned);
    }
}
