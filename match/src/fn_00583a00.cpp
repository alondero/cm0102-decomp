#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u32 fn_00944c94(u32);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0049f450();
};
struct V0_0 {  virtual void call(u32); };

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00583a00 : fn_00518690 { virtual ~fn_00583a00(); virtual void fn_00583b10(); virtual void fn_00584d60(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005851d0(); virtual void fn_0048ce70(); virtual void fn_00584ad0(); virtual void fn_00583470(); virtual void fn_00586fa0(); virtual void fn_00583c50(); virtual void fn_00519690(); virtual void fn_00584ae0(); virtual void fn_00584550(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00586660(); virtual void fn_00586900(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_00586c00(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00583a00::~fn_00583a00()
{
    u32 self = (u32)this;
    u32 eax;
    u32 t2;
    u32 obj;
    u32 vt;
    u32 target;
    u32 p;
    s32 i;
    s16 count;
    eax = *(u32 *)(self + 0xa7u);
    if (eax != 0u) {
        fn_009452ca(eax);
    }
    eax = *(u32 *)(self + 0xa3u);
    if (eax != 0u) {
        fn_009452ca(eax);
    }
    if (*(u32 *)(self + 0xadu) != 0u) {
        for (i = 0; i < *(s16 *)(self + 0x3cu); i = i + 1u) {
            eax = *(u32 *)(*(u32 *)(self + 0xadu) + i * 4u);
            if (eax != 0u) {
                fn_009452ca(eax);
            }
        }
        fn_009452ca(*(u32 *)(self + 0xadu));
    }
    for (i = 0; i <= *(s32 *)(self + 0x30u); i = i + 1u) {
        obj = *(u32 *)(*(u32 *)(self + 0x0cu) + i * 4u);
        if (obj != 0u) {
            vt = *(u32 *)obj;
            target = *(u32 *)vt;
            ((V0_0 *)obj)->call(1u);
        }
    }
    t2 = *(u32 *)(self + 0x0cu);
    if (t2 != 0u) {
        fn_009452ca(t2);
        *(u32 *)(self + 0x0cu) = 0u;
    }
    p = *(u32 *)(self + 0x08u);
    if (p != 0u) {
        ((T *)p)->fn_0049f450();
        fn_00944c94(p);
    }
}
