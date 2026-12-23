#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
    void fn_00687970(u8 *);
};
struct V0_0 {  virtual void call(u32); };

struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0084e3b0 : fn_00682300 { virtual ~fn_0084e3b0(); virtual void fn_00685d30(); virtual void fn_0084feb0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_008508c0(); virtual void fn_00850950(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0084e450(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00850880(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0084fdf0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00850700(); };
#pragma pack(pop)

fn_0084e3b0::~fn_0084e3b0()
{
    void *self = (void *)this;
    u32 field;
    u32 edi;
    u32 obj;
    u32 vtable;
    ((T *)(u8 *)self)->fn_00687970((u8 *)0);
    field = *(u32 *)((u8 *)self + 0xba);
    if (field != 0) {
        fn_009452ca(field);
        *(u32 *)((u8 *)self + 0xba) = 0;
    }
    edi = *(u32 *)((u8 *)self + 0x08);
    if (edi != 0) {
        ((T *)(u32 *)edi)->fn_0049f450();
        fn_00944c94((void *)edi);
    }
    obj = *(u32 *)((u8 *)self + 0xee);
    if (obj != 0) {
        ((V0_0 *)(void *)obj)->call(1);
    }
}
