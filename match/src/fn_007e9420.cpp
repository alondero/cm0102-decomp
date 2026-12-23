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
};
struct V0_0 {  virtual void call(s32); };

struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_007e9420 : fn_00518690 { virtual ~fn_007e9420(); virtual void fn_0051a150(); virtual void fn_007e9d10(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_007e9ec0(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007e9530(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_007ce6f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_007e9420::~fn_007e9420()
{
    u8 *param_1 = (u8 *)this;
    u32 block;
    u32 elem;
    u32 arr;
    u32 vt;
    u32 i;
    s32 count;
    block = *(u32 *)((u32)param_1 + 0xa7);
    if (block != 0) {
        fn_009452ca(block);
    }
    block = *(u32 *)((u32)param_1 + 0xa3);
    if (block != 0) {
        fn_009452ca(block);
    }
    block = *(u32 *)((u32)param_1 + 0xad);
    if (block != 0) {
        i = 0;
        if ((s16)*(u16 *)((u32)param_1 + 0x3c) > 0) {
            do {
                elem = *(u32 *)(*(u32 *)((u32)param_1 + 0xad) + i * 4u);
                if (elem != 0) {
                    fn_009452ca(elem);
                }
                count = (s16)*(u16 *)((u32)param_1 + 0x3c);
                i++;
            } while ((s32)i < count);
        }
        fn_009452ca(*(u32 *)((u32)param_1 + 0xad));
    }
    block = *(u32 *)((u32)param_1 + 8);
    if (block != 0) {
        ((T *)(s32 *)block)->fn_0049f450();
        fn_00944c94((void *)block);
    }
    count = *(s32 *)((u32)param_1 + 0x30);
    i = 0;
    if (count >= 0) {
        do {
            elem = *(u32 *)(*(u32 *)((u32)param_1 + 0xc) + i * 4u);
            if (elem != 0) {
                ((V0_0 *)(u8 *)elem)->call(1);
            }
            count = *(s32 *)((u32)param_1 + 0x30);
            i++;
        } while ((s32)i <= count);
    }
    block = *(u32 *)((u32)param_1 + 0xc);
    if (block != 0) {
        fn_009452ca(block);
        *(u32 *)((u32)param_1 + 0xc) = 0;
    }
}
