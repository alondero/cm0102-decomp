#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b014[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_0043a500();
    u32 fn_0043a600();
    u32 fn_0043add0();
    u32 fn_006827d0(s32);
    u32 fn_006835c0();
    u32 fn_00687b10(s8);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00439a40_00439c80 : fn_00682200_00682300 { fn_00439a40_00439c80(u16, u32); virtual ~fn_00439a40_00439c80(); virtual void fn_0043af20(); virtual void fn_0043a6a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0043a870(); virtual void fn_0048ce70(); virtual void fn_0043ad20(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00439d40(); virtual void fn_00686670(); virtual void fn_00434d90(); virtual void fn_0043ab20(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0043add0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_004350d0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0043a600(); virtual void fn_0043c4a0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00439a40_00439c80::fn_00439a40_00439c80(u16 arg1, u32 arg2)
    : fn_00682200_00682300()
{
    u32 *this_ = (u32 *)this;
    void *bufA;
    void *bufB;
    u64 q;
    u32 allocResult;
    u32 callResult;
    u32 pushConst;
    void *pushBuf4;
    void *pushBuf5;
    s8 *errStr;
    *(u16 *)((u8 *)this_ + 0x40) = arg1;
    this_[1] = arg2;
    *((u8 *)this_ + 0x50) = 7;
    if (((T *)(s32 *)this_)->fn_00687b10(1) != 0) {
        goto epilogue_l;
    }
    *((u8 *)this_ + 0x51) = 0xf;
    *(s8 *)((u8 *)this_ + 0x44) = -1;
    *(u32 *)((u8 *)this_ + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)this_ + 0x2c) = 3;
    *(u32 *)((u8 *)this_ + 0xc) = (u32)(u64)fn_00944e46(0xc);
    if (((T *)this_)->fn_0043a600() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b014, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x4e);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(u32)this_)->fn_0043a500() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098b014, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x55);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(s32 *)this_)->fn_006835c0() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0098b014, 0, 0, (void *)file_name_3, (void *)file_type_4);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_3, file_type_4, 0x5b);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(s32)this_)->fn_006827d0(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_0098b014, 0, 0, (void *)file_name_5, (void *)file_type_6);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_5, file_type_6, 0x62);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    callResult = (u32)new fn_0049ee70((u32)this_);
    *(u32 *)((u8 *)this_ + 8) = callResult;
    if (callResult == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_0098b014, 0, 0, (void *)file_name_7, (void *)file_type_8);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_7, file_type_8, 0x69);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)(u32)this_)->fn_0043add0();
        goto epilogue_l;
    }
epilogue_l:;
    ;
}
