#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_00687970(u8 *);
};
struct V0_0 {  virtual void call(s32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_008511b0 : fn_00682300 { virtual ~fn_008511b0(); virtual void fn_00685d30(); virtual void fn_00853830(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00851260(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00853790(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_008511b0::~fn_008511b0()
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
    if (block != 0) {
        fn_009452ca(block);
        *(u32 *)(param_1 + 0xc) = 0;
    }
}
