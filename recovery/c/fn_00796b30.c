#include "cmre.h"

/* Caller-side ABI evidence, preferred-image VAs in CM 01/02 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry reads its stack argument at 0x00796c0b and returns without popping it
   at 0x00796fc4. The calls at 0x00796f9d and 0x00796faa push that full word and
   clean up in the caller; the final EAX is returned.
   The call setup at 0x00796b59–0x00796bda supplies ECX and one word per call,
   with EAX supplying item, byte, value and pointer results. The calls at
   0x00796c92 and 0x00796d2b supply ECX and three words. The setups at
   0x00796e23–0x00796e4c, 0x00796e69–0x00796e88, 0x00796ea5–0x00796ec4
   and 0x00796f1c–0x00796f2c supply the global receiver in ECX and six,
   five, five and two words respectively. None has caller stack cleanup
   or a result used by this routine. */

/* Boundaries (same pinned image and preferred-image VA convention):
   Line: the three mode-5 calls.
   Detail: C supplies byte values; the original stack words also carry
   uninitialized upper bytes. Consumption of those bits is unproven.
   Evidence: 0x00796b98 and 0x00796ba8 write only bytes; the setups ending
   at 0x00796e4c, 0x00796e88 and 0x00796ec4 load the corresponding words.
   Line: the direct callee bindings below.
   Detail: the declared arguments do not model incidental register residue.
   Evidence: the setups cited above establish the explicit arguments,
   not consumption of other registers at the targets. */
extern s32 CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern void CM_THISCALL cm_fn_007953d0(u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00795660(u32,u32,u32);
extern void CM_THISCALL cm_fn_007956d0(u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_00795710(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);

u32 CM_CDECL cm_fn_00796b30(u32 selection)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 a, b, flag;
    u32 first, item, value, p, q, base, result;
    volatile u32 pairs[4];
    s16 group, index;
    u16 mode, fallback;
    frame.state = 0xffffffff;
    frame.handler = 0x95ea80;
    frame.prev = CM_FS(u32,0);
    CM_FS(u32,0) = (u32)&frame;
    group = CM_GLOBAL(volatile s16,0xb77c7a);
    first = CM_GLOBAL(volatile u32,0xb74c26 + (u32)(s32)group * 768);
    item = cm_fn_007ff010(0xb74450,0);
    item = CM_GLOBAL(volatile u32,0xae23bc) + item * 110;
    a = (u8)cm_fn_007ff010(0xb74450,2);
    b = (u8)cm_fn_007ff010(0xb74450,3);
    flag = (u8)cm_fn_007ff010(0xb74450,4);
    value = cm_fn_007ff010(0xb74450,5);
    p = cm_fn_007ff010(0xb74450,6);
    q = cm_fn_007ff010(0xb74450,7);
    if (CM_GLOBAL(volatile u32,0xb77c84)) {
        CM_GLOBAL(volatile u32,0xdd6be4) = 0;
        result = (u32)-9;
        goto done;
    }
    index = (s16)selection;
    group = CM_GLOBAL(volatile s16,0xb77c7a);
    if (index != -1) {
        base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
        mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
    } else mode = 0;
    fallback = CM_GLOBAL(volatile u16,0xdd6bde);
    if (!mode) mode = fallback;
    if (mode == 7) {
        u32 x = 0;
        if (index != -1) {
            base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
            x = CM_GLOBAL(volatile u32,base + 0xba9a6 + (u32)(s32)index * 396);
        }
        cm_fn_007ff270(0xb74450, 2, (u32)(s32)(s8)x, 0);
        result = (u32)-11;
        goto done;
    }
    if (index != -1) {
        base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
        mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
        fallback = CM_GLOBAL(volatile u16,0xdd6bde);
    } else mode = 0;
    if (!mode) mode = fallback;
    if (mode == 3) {
        u32 x = 0;
        if (index != -1) {
            base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
            x = CM_GLOBAL(volatile u32,base + 0xba9a6 + (u32)(s32)index * 396);
        }
        cm_fn_007ff270(0xb74450,3,(u32)(s32)(s8)x,0);
        result = (u32)-11;
        goto done;
    }
    if (index != -1) {
        base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
        mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
        fallback = CM_GLOBAL(volatile u16,0xdd6bde);
    } else mode = 0;
    if (!mode) mode = fallback;
    if (mode == 8) { result = 0; goto done; }
    if (index != -1) {
        base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
        mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
        fallback = CM_GLOBAL(volatile u16,0xdd6bde);
    } else mode = 0;
    if (!mode) mode = fallback;
    if (mode == 5) {
        if (!flag)
            cm_fn_007953d0(CM_GLOBAL(volatile u32,0xb7433c),first,item,value,a,b);
        else if (a == 255 && p && q) {
            u32 self;
            u32 p0, p1, q0, q1;
            p0 = CM_GLOBAL(volatile u32,p);
            p1 = CM_GLOBAL(volatile u32,p+4);
            pairs[2] = p0;
            pairs[3] = p1;
            q0 = CM_GLOBAL(volatile u32,q);
            q1 = CM_GLOBAL(volatile u32,q+4);
            frame.state = 0;
            pairs[0] = q0;
            pairs[1] = q1;
            self = CM_GLOBAL(volatile u32,0xb7433c);
            *(volatile u8 *)&frame.state = 1;
            cm_fn_00795710(self,first,item,value,(u32)&pairs[2],(u32)&pairs[0],b);
        } else
            cm_fn_007956d0(CM_GLOBAL(volatile u32,0xb7433c),first,item,value,a,b);
        result = (u32)-9;
        goto done;
    }
    if (index != -1) {
        base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
        mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
    } else mode = 0;
    if (!mode) mode = fallback;
    if (mode == 6) {
        cm_fn_00795660(CM_GLOBAL(volatile u32,0xb7433c),first,item);
        result = (u32)-9;
    } else {
        if (index != -1) {
            base = CM_GLOBAL(volatile u32,0xb74c4c + (u32)(s32)group * 768);
            mode = (u16)CM_GLOBAL(volatile u32,base + 0xba966 + (u32)(s32)index * 396);
        } else mode = 0;
        if (!mode) mode = fallback;
        if (mode == 4) { result = (u32)-9; goto done; }
        result = cm_fn_007615d0(selection);
        if (!result) result = cm_fn_007643d0(selection);
    }
done:
    CM_FS(u32,0) = frame.prev;
    return result;
}
