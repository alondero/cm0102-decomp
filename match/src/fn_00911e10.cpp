#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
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
struct fn_00911e10 : fn_00682300 { virtual ~fn_00911e10(); virtual void fn_00685d30(); virtual void fn_00913360(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00913140(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00914200(); virtual void fn_00914410(); virtual void fn_00913490(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00912f80(); virtual void fn_00911f00(); virtual void fn_00686670(); virtual void fn_00912500(); virtual void fn_00912780(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_009144d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00914730(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_00912eb0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00911e10::~fn_00911e10()
{
    u8 *self = (u8 *)this;
    u32 value;
    s32 index;
    s32 limit;
    u32 list;
    u32 element;
    u32 vtable;
    u32 target;
    u32 object;
    ((T *)(u32)self)->fn_00687970(0);
    value = *(u32 *)(self + 0xba);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(self + 0xba) = 0;
    }
    value = *(u32 *)(self + 0xef);
    if (value != 0) {
        fn_009452ca(value);
    }
    index = 0;
    limit = *(s32 *)(self + 0x30);
    if (limit >= 0) {
        do {
            element = *(u32 *)(*(u32 *)(self + 0x0c) + (u32)index * 4u);
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            limit = *(s32 *)(self + 0x30);
            index = (s32)((u32)index + 1u);
        } while (index <= limit);
    }
    value = *(u32 *)(self + 0x0c);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(self + 0x0c) = 0;
    }
    object = *(u32 *)(self + 8);
    if (object != 0) {
        ((T *)object)->fn_0049f450();
        fn_00944c94(object);
    }
    value = *(u32 *)(self + 0xf7);
    if (value != 0) {
        fn_009452ca(value);
    }
}
