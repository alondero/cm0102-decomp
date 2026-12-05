/* Original-instruction authority: preferred-image VAs, CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   At 00412254 the virtual thiscall has FOUR stack arguments, not five:
   00412225 pushes 0; 0041224e pushes L+4; 0041224f pushes L;
   00412250 pushes 1; 00412252 supplies ECX=self.
   The earlier push EBX at 00412224 is a delayed nonvolatile save:
   its matching pop is 004122ca, after the virtual call and allocation,
   construction and schedule release. It is not a fifth argument.
   Correct the boundary descriptor, not the C ABI or compiler frame.
    No source-level incoming-EBX transport is justified by these instructions.
    Stack accounting: with L immediately after 004121d5, ESP is L-16
    after 00412225. Thus 00412241 forms L+4 and 0041224a forms L.
    The four arguments occupy L-28 through L-16; saved EBX is L-12.
    After four-argument cleanup ESP is L-12, which 004122ca pops.
    A five-argument boundary consumes that save and is a harness blocker,
    not an additional source argument. */
#include "cmre.h"
/* VA 00412224 saves EBX; 00412225, 0041224e-00412250 push four
   arguments, not five, for the indirect call at 00412254. The word
   beyond them is the saved incoming EBX, not an argument.
   Pinned SHA-256: 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern u32 CM_THISCALL cm_fn_0051c800(u32, u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32, u32, s16, u32, s16, u32, u32,
    u16, u8, u8, u16, u8, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_005e8290(u32, u32, u32);

u32 CM_THISCALL cm_fn_004121c0(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x40c];
    u32 previous, clubs, table, parent, row, value, target, schedule, allocated;
    u32 flag, year, competition, rounds, child, holder, result, name, extension, line, text;
    previous = CM_FS(u32, 0);
    frame.state = 0xffffffffu;
    frame.handler = 0x00953a3e;
    frame.prev = previous;
    CM_FS(u32, 0) = (u32)&frame;
    clubs = (u32)cm_fn_00944e46(8);
    if (clubs == 0) {
        name = (u32)scratch + 0x20c;
        extension = (u32)scratch + 0xc;
        line = 0x348;
        goto error;
    }
    holder = D(self + 0xc);
    parent = D(holder);
    table = D(parent + 0xb1);
    value = D(table);
    D(clubs) = value;
    holder = D(self + 0xc);
    parent = D(holder);
    table = D(parent + 0xb1);
    row = D(table + 0x3b);
    D(clubs + 4) = row;
    table = D(self);
    target = D(table + 0x3c);
    schedule = ((u32 (CM_THISCALL *)(u32, u32, u32, u32, u32))target)
        (self, 1, (u32)scratch, (u32)scratch + 4, 0);
    allocated = (u32)cm_fn_00944cf1(0xb2);
    D((u32)scratch + 8) = allocated;
    frame.state = 0;
    if (allocated != 0) {
        flag = D((u32)scratch + 4);
        year = W(self + 0x40);
        competition = D(self + 4);
        rounds = D((u32)scratch);
        child = cm_fn_00522e00(allocated, self, 2, clubs, (s16)rounds,
            competition, schedule, (u16)year, 1, 1, (u16)flag, 0x14, 0, 0, 0, 0);
    } else {
        child = 0; /* 004122a8: xor eax,eax */
    }
    holder = D(self + 0xc);
    frame.state = 0xffffffffu;
    D(holder + 4) = child;
    result = (u32)cm_fn_009452ca(schedule);
    holder = D(self + 0xc);
    child = D(holder + 4);
    if (child == 0) {
        name = (u32)scratch + 0x30c;
        extension = (u32)scratch + 0x10c;
        line = 0x35c;
        goto error;
    }
    cm_fn_0051c800(child, 0);
    result = (u32)cm_fn_009452ca(clubs);
    goto done;
error:
    cm_fn_00944cff(0x00987c20, 0, 0, name, extension);
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, name, extension, line);
    result = cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
    D(0x00b67a34) = 0;
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
