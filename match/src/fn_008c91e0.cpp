#include "match.h"

extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_0068d1b0();
    void fn_008c91e0(u32);
    void fn_008cb0f0(s32 *, s32);
    u32 fn_008cb340(u32 *, s32, u32, u32);
    void fn_008cb4f0(u32 *);
    void fn_008cb590(u32 *);
    void fn_008cb630(u32 *);
};

void T::fn_008c91e0(u32 rec)
{
    u32 self = (u32)this;
    u32 idx;
    u32 base;
    u32 ptr;
    u32 elem;
    u32 copied;
    idx = *(u32 *)(rec + 0x0c);
    base = *(u32 *)g_00ae23bc + idx * 110u;
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 8) != 0) {
        ((T *)(s32)self)->fn_008cb0f0((s32 *)base, (s32)rec);
        ((T *)(void *)self)->fn_008cb4f0((u32 *)base);
    }
    idx = *(u32 *)(rec + 0x0c);
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 2) != 0) {
        ((T *)(s32)self)->fn_008cb340((u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
        ((T *)(void *)self)->fn_008cb590((u32 *)base);
    }
    idx = *(u32 *)(rec + 0x0c);
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 4) != 0) {
        ((T *)(s32)self)->fn_008cb340((u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
        ((T *)(void *)self)->fn_008cb630((u32 *)base);
    }
    elem = *(u32 *)(rec + 0x04);
    if (elem == 0) {
        return;
    }
    copied = *(u32 *)(elem + 0x02u);
    *(u32 *)(elem + 0x0au) = copied;
    ptr = ((T *)(s32)*(u32 *)(rec + 0x04))->fn_0068d1b0();
    if (ptr == 0) {
        return;
    }
    do {
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 8) != 0) {
            ((T *)(s32)self)->fn_008cb0f0((s32 *)(*(u32 *)g_00ae23bc + idx * 110u), (s32)rec);
            ((T *)(void *)self)->fn_008cb4f0((u32 *)base);
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 2) != 0) {
            ((T *)(s32)self)->fn_008cb340((u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
            idx = *(u32 *)ptr;
            ((T *)(void *)self)->fn_008cb590((u32 *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 4) != 0) {
            ((T *)(s32)self)->fn_008cb340((u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
            idx = *(u32 *)ptr;
            ((T *)(void *)self)->fn_008cb630((u32 *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        ptr = ((T *)(s32)*(u32 *)(rec + 0x04))->fn_0068d1b0();
    } while (ptr != 0);
}
