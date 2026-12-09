#include "cmre.h"

/*
 * Reconstruction of preferred-image VA 0x0049ee70 (CM0102 3.9.68, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
 *
 * The routine is a thiscall constructor (ret 4, ECX is the object) that
 * registers a structured-exception frame, constructs the members of the
 * object starting at this+0x26, lazily allocates a singleton on the first
 * call and then clears the remaining fields. It returns the object pointer.
 *
 * The error path calls the CRT exit at 0x00945934, which does not return
 * (ADR 0014): the pushed status is never popped and the join point after it
 * is reached only from the other branches, so the dead fall-through edge is
 * not modelled here.
 */

extern u32 CM_THISCALL cm_fn_00645800(u32 self);
extern u32 CM_THISCALL cm_fn_00448670(u32 self);
extern u32 CM_THISCALL cm_fn_0049f2a0(u32 self);
extern u32 CM_THISCALL cm_fn_0049f2f0(u32 self);
extern u32 CM_THISCALL cm_fn_00450c60(u32 self);
extern u32 CM_THISCALL cm_fn_0049f340(u32 self);
extern u32 CM_THISCALL cm_fn_00453c50(u32 self);
extern u32 CM_THISCALL cm_fn_00450d30(u32 self);
extern u32 CM_THISCALL cm_fn_0049f390(u32 self);
extern u32 CM_THISCALL cm_fn_0049f3f0(u32 self);
extern u32 CM_THISCALL cm_fn_0049f160(u32 self);
extern u32 CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern int *CM_THISCALL cm_fn_0058e280(int *self, u32 path, int arg);
extern u32 CM_CDECL cm_fn_00944cff(u32 path, u32 arg2, u32 arg3,
                                    void *arg4, void *arg5);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_005e8290(const char *title, const char *text, int arg);
extern void CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005a8f60(void);
extern void CM_CDECL cm_fn_00945934(u32 status);
extern u32 CM_CDECL cm_fn_004ad8c0(u32 object);
extern u32 CM_THISCALL cm_fn_004ad680(u32 self);

typedef u32 __attribute__((aligned(1), may_alias)) word;
typedef u16 __attribute__((aligned(1), may_alias)) half;

#define BYTE(off) CM_GLOBAL(volatile u8, self + (off))
#define WORD(off) CM_GLOBAL(volatile word, self + (off))
#define HALF(off) CM_GLOBAL(volatile half, self + (off))

u32 CM_THISCALL cm_fn_0049ee70(u32 self, u32 arg)
{
    struct {
        volatile u32 member_or_allocation;
        volatile u32 receiver;
        u8 scratch[0x200];
        volatile struct {
            u32 prev;
            u32 handler;
            u32 state;
        } frame;
    } locals;
    volatile u8 *state = (volatile u8 *)&locals.frame.state;
    u32 member = self + 0x26;
    u32 second = self + 0x28f;
    u32 count;

    locals.frame.state = 0xffffffffu;
    locals.frame.handler = 0x009564f3u;
    locals.frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&locals.frame;
    locals.receiver = self;
    locals.member_or_allocation = member;
    cm_fn_00645800(member + 0x29);
    locals.frame.state = 0;
    cm_fn_00645800(member + 0x4c);
    *state = 1;
    cm_fn_00645800(member + 0x75);
    *state = 2;
    cm_fn_00645800(member + 0x94);
    *state = 3;
    cm_fn_00448670(member + 0xb3);
    *state = 4;
    cm_fn_00448670(member + 0xcb);
    *state = 5;
    cm_fn_0049f2a0(member + 0xe3);
    *state = 6;
    cm_fn_0049f2f0(member + 0xfb);
    *state = 7;
    cm_fn_00450c60(member + 0x113);
    *state = 8;
    cm_fn_0049f340(member + 0x132);
    *state = 9;
    cm_fn_00450c60(member + 0x16a);
    *state = 0xa;
    cm_fn_00453c50(member + 0x189);
    *state = 0xb;
    cm_fn_00450c60(member + 0x1ac);
    *state = 0xc;
    cm_fn_00450d30(member + 0x1cb);
    *state = 0xd;
    cm_fn_0049f390(member + 0x1eb);
    *state = 0xe;
    cm_fn_0049f3f0(member + 0x22a);
    locals.frame.state = 0xf;
    cm_fn_0049f160(second);

    WORD(0x566) = 0;
    count = CM_GLOBAL(volatile u32, 0x00adae18) + 1;
    *state = 0x10;
    CM_GLOBAL(volatile u32, 0x00adae18) = count;
    if (count == 1) {
        u32 allocation = cm_fn_00944cf1(8);
        u32 result = 0;
        locals.member_or_allocation = allocation;
        *state = 0x11;
        if (allocation != 0) {
            u32 path = cm_fn_0090bde0((u8 *)0x00987da0, (u8 *)0x0099cac8);
            result = (u32)cm_fn_0058e280((int *)allocation, path, 0x26b);
        }
        *state = 0x10;
        CM_GLOBAL(volatile u32, 0x00adae14) = result;
        if (result == 0) {
            u8 *first = locals.scratch;
            u8 *second_buffer = first + 0x100;
            char *format_arg;
            cm_fn_00944cff(0x0099ca94, 0, 0, second_buffer, first);
            format_arg = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, format_arg,
                           second_buffer, first, 0x59);
            cm_fn_005e8290((const char *)0x009870e0,
                          (const char *)0x00ae24d0, 0);
            CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffffu);
        }
    }

    BYTE(0x18) = 0xfe;
    BYTE(0x25) = 0xfe;
    WORD(0x0c) = 0;
    WORD(0x10) = 0;
    WORD(0x14) = 0;
    WORD(0x19) = 0;
    WORD(0x1d) = 0;
    WORD(0x21) = 0;
    WORD(0) = 0;
    WORD(4) = 0;
    WORD(8) = 0;
    for (u32 i = 0; i < 0x19; ++i)
        WORD(0x56a + 4 * i) = 0;
    cm_fn_004ad8c0(member);
    cm_fn_004ad8c0(second);
    WORD(0x4f8) = 0xffffffffu;
    WORD(0x4fc) = 0xffffffffu;
    WORD(0x502) = arg;
    HALF(0x500) = 0;
    for (u32 i = 0; i < 0x17; ++i)
        WORD(0x506 + 4 * i) = 0;
    WORD(0x562) = 0;
    cm_fn_004ad680(self);
    CM_FS(u32, 0) = locals.frame.prev;
    return self;
}
