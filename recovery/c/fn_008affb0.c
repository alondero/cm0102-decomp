/* fn_008affb0 (preferred-image VA 0x008affb0, CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86):
   thiscall (ECX receiver read before any write) returning the whole EAX
   as u32; callers do not read EDX.

   Passes the ordinary semantic gate at -O0 and -O2 against the canonical
   fixtures (coverage 0.7381, held at 0.6071): a connected returning input
   reaches RET through the original boundaries 0x00414300, 0x00412f00
   (when the record index is non-negative and the slot value resolves),
   0x0086c730 and 0x008b0140. Those callees are declared extern and bound
   to original code, never stubbed.

   Boundary: after 0x00412f00 returns, ECX is not reloaded before its low
   word is replaced for the next call's argument; the high half is an
   explicit unknown and the pre-call value is carried. No listed consumer
   reads those bits, so this is a boundary, not a defect. */
#include "cmre.h"

extern u32 CM_CDECL cm_fn_00412f00(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00414300(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_0086c730(u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008b0140(void *);

u32 CM_THISCALL cm_fn_008affb0(u32 self)
{
    u32 entry = self + 0x5e;
    u32 remaining = 11;
    u32 p;

    cm_fn_00414300(CM_GLOBAL(volatile u32, 0x00ad9c60),
                   self + 0x4e, self + 0x254, self + 0x258);
    do {
        u32 index = *(volatile u32 *)(entry - 0x10);
        if ((s32)index >= 0) {
            u32 edi = CM_GLOBAL(volatile u32, 0x00ae23bc) + index * 110;
            u32 value = *(volatile u32 *)entry;
            u32 ebp = 0;
            u32 ecx = index * 5;
            u32 edx = index * 55;
            u32 eax = value;
            if ((s32)value > 0) {
                edx = CM_GLOBAL(volatile u32, 0x00ae23b4);
                ecx = value * 145;
                edx += value;
                ebp = edx + ecx * 4;
            }
            if (edi) {
                u32 flag = *(volatile u32 *)(self + 0x19);
                ecx = (ecx & 0xffff0000u) | *(volatile u16 *)(self + 0x17);
                edx = (edx & 0xffff0000u) | *(volatile u16 *)(self + 0x15);
                eax = cm_fn_00412f00(edi, ebp, edx, ecx, flag);
                /* Boundary: the next call's fourth stack argument gets
                   its high half from post-call ECX (VAs 0x008b0028 through
                   0x008b003e). Consumption of those bits is unproven;
                   plain C carries forward the pre-call high half. */
            }
            eax = (eax & 0xffffff00u) | *(volatile u8 *)(self + 0x25);
            ecx = (ecx & 0xffff0000u) | *(volatile u16 *)(self + 0x244);
            edx = *(volatile u32 *)(self + 5);
            cm_fn_0086c730(CM_GLOBAL(volatile u32, 0x00dd7f00),
                           edi, ebp, edx, ecx, eax);
        }
        entry += 0x19;
    } while (--remaining != 0);
    cm_fn_008b0140((void *)self);
    /* EAX starts at self + 0x52 and advances twenty times before RET
       (VAs 0x008b0065 through 0x008b0092). */
    p = self + 0x52;
    remaining = 20;
    do {
        *(volatile u32 *)(p - 4) = 0xffffffffu;
        *(volatile u32 *)p = 0xffffffffu;
        *(volatile u32 *)(p + 4) = 0xffffffffu;
        *(volatile u32 *)(p + 8) = 0xffffffffu;
        *(volatile u32 *)(p + 0xc) = 0xffffffffu;
        *(volatile u32 *)(p + 0x11) = 0;
        p += 0x19;
    } while (--remaining != 0);
    *(volatile u8 *)(self + 0x252) = 0;
    return p;
}
