#include "match.h"
#include "classes.h"
void before() {}

struct cm_fn_008f1a60_seh {
    u32 prev;
    u32 handler;
    u32 state;
};
struct cm_fn_008f1a60_frame {
    u8 scratch[224];
    cm_fn_008f1a60_seh seh;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
void fn_008f2010();
void fn_008f22c0();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(s32 *, s32, s32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(s32, s8 *, s32);
    s32 fn_008c61e0(s32);
};

u32 fn_008f1a60(u32 arg1, u32 arg2)
{
    u32 ecx;
    u32 eax;
    u32 ebx;
    Message o_blk_0(0u, 0u);
    ecx = *(u32 *)g_00b7431c;
    ((T *)(s32 *)ecx)->fn_00786b70((s32 *)arg1, (s32)arg2, (s32)(u8 *)&o_blk_0);
    eax = ((T *)(void *)(u8 *)&o_blk_0)->fn_00785830(9u);
    ecx = *(u32 *)g_00de1f54;
    ebx = (u32)((T *)(s32 *)ecx)->fn_008c61e0((s32)eax);
    eax = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f2010, (u32)fn_008f22c0, 1u, 0u, 0u);
    if (eax != 0) {
        ((T *)(s32)(u32)g_00b74450)->fn_007ff270(0, (s8 *)arg1, 0);
        ((T *)(s32)(u32)g_00b74450)->fn_007ff270(1, (s8 *)arg2, 0);
        eax = ((T *)(s32)(u32)g_00b74450)->fn_007ff270(2, (s8 *)ebx, 0);
    }
    return eax;
}
