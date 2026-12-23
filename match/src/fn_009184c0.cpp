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
    void fn_00687970(u8 *);
    void fn_0068d040();
};
struct V0_0 {  virtual void call(u32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_009184c0 : fn_00682300 { virtual ~fn_009184c0(); virtual void fn_0057ffd0(); virtual void fn_00919430(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0091a500(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0091a9f0(); virtual void fn_0091ae80(); virtual void fn_00919620(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_009192c0(); virtual void fn_009185c0(); virtual void fn_00686670(); virtual void fn_00918980(); virtual void fn_00918b00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0091b1b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0091b510(); virtual void fn_00583470_27(); virtual void fn_0091b6e0(); virtual void fn_0091b710(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_009191e0(); virtual void fn_0068aad0(); virtual void fn_0091a7b0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_009184c0::~fn_009184c0()
{
    u32 *self = (u32 *)this;
    u32 index;
    u32 *children;
    u32 pointer;
    s32 limit;
    u32 *vtable;
    u32 target;
    ((T *)(u8 *)self)->fn_00687970((u8 *)0);
    pointer = *(u32 *)((u8 *)self + 0xbau);
    if (pointer != 0u) {
        fn_009452ca(pointer);
        *(u32 *)((u8 *)self + 0xbau) = 0u;
    }
    limit = *(s32 *)((u8 *)self + 0x30u);
    index = 0u;
    if (limit >= 0) {
        do {
            pointer = *&(*(u32 **)((u8 *)self + 0x0cu))[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            limit = *(s32 *)((u8 *)self + 0x30u);
            index++;
        } while ((s32)index <= limit);
    }
    pointer = *(u32 *)((u8 *)self + 0x0cu);
    if (pointer != 0u) {
        fn_009452ca(pointer);
        *(u32 *)((u8 *)self + 0x0cu) = 0u;
    }
    pointer = *(u32 *)((u8 *)self + 0x10u);
    if (pointer != 0u) {
        ((T *)(u32 *)pointer)->fn_0068d040();
        fn_00944c94(pointer);
    }
    pointer = *(u32 *)((u8 *)self + 8u);
    if (pointer != 0u) {
        ((T *)(u32 *)pointer)->fn_0049f450();
        fn_00944c94(pointer);
    }
    pointer = *(u32 *)((u8 *)self + 0xf7u);
    if (pointer != 0u) {
        fn_009452ca(pointer);
    }
    pointer = *(u32 *)((u8 *)self + 0xeeu);
    if (pointer != 0u) {
        fn_009452ca(pointer);
    }
}
