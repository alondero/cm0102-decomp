#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
    void fn_00687970(u8 *);
};
struct V0_0 {  virtual void call(s32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_00662d70 : fn_00682300 { virtual ~fn_00662d70(); virtual void fn_00663940(); virtual void fn_006636d0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_006639c0(); virtual void fn_0048ce70(); virtual void fn_00664390(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00662e30(); virtual void fn_00686670(); virtual void fn_00663db0(); virtual void fn_006640a0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00664400(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00663620(); virtual void fn_0066d770(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00662d70::~fn_00662d70()
{
    u8 *param_1 = (u8 *)this;
    u32 element;
    u32 vtable;
    s32 index;
    s32 count;
    u32 block;
    ((T *)param_1)->fn_00687970((u8 *)0);
    block = *(u32 *)(param_1 + 0xba);
    if (block != 0) {
        fn_009452ca(block);
        *(u32 *)(param_1 + 0xba) = 0;
    }
    count = *(s32 *)(param_1 + 0x30);
    index = 0;
    if (count >= 0) {
        do {
            element = *(u32 *)(*(u32 *)(param_1 + 0xc) + (u32)index * 4u);
            if (element != 0) {
                ((V0_0 *)(u8 *)element)->call(1);
            }
            count = *(s32 *)(param_1 + 0x30);
            index++;
        } while (index <= count);
    }
    block = *(u32 *)(param_1 + 0xc);
    *(s32 *)(param_1 + 0x30) = -1;
    fn_009452ca(block);
    block = *(u32 *)(param_1 + 8);
    if (block != 0) {
        ((T *)(s32 *)block)->fn_0049f450();
        fn_00944c94((void *)block);
    }
}
