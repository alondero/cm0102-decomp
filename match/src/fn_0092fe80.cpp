#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00417440 { u8 body[0x40]; fn_00417440(u32, s32); };
struct T {
    u32 fn_0092fff0(s32, s32);
};

struct fn_00412e40_00412ef0 { virtual ~fn_00412e40_00412ef0(); fn_00412e40_00412ef0(u32, u32, s32, u16, u16, s32, u32, u32); };
#pragma pack(push, 1)
struct fn_0092fe80_0092ff80 : fn_00412e40_00412ef0 { fn_0092fe80_0092ff80(u32, u32, u32, u32, u32, u32, s16, u32, u32, u32, u32); virtual ~fn_0092fe80_0092ff80(); virtual void fn_009301f0(); virtual void fn_005a53c0(); virtual void fn_00930880(); };
#pragma pack(pop)

fn_0092fe80_0092ff80::fn_0092fe80_0092ff80(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, s16 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11)
    : fn_00412e40_00412ef0(arg1, arg2, (s32)arg3, (u16)arg4, (u16)arg5, (s32)arg6, arg10, arg11)
{
    u32 *self = (u32 *)this;
    u8 saved_arg7;
    u8 saved_arg9;
    u32 saved_arg8;
    u64 allocation;
    u32 *object;
    u32 result;
    saved_arg8 = *&arg8;
    *(u32 *)((u8 *)self + 0x1f) = 0u;
    *((u8 *)self + 0x1d) = *(u8 *)&arg7;
    *((u8 *)self + 0x1e) = *(u8 *)&arg9;
    *(u32 *)((u8 *)self + 0x23) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x27) = 0xffffffffu;
    *((u8 *)self + 4) = 1u;
    if (arg10 != 0u && ((T *)self)->fn_0092fff0((s32)saved_arg8, (s32)arg10) != 0u) {
        return;
    }
    if (arg8 != 0u) {
        *(u32 *)((u8 *)self + 0x1f) = (u32)new fn_00417440(saved_arg8, 0);
    }
}
