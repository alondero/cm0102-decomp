#include "cmre.h"

extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern void CM_THISCALL cm_fn_00417c10(u32 *, u32 *, u16 *);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_00945333(u32, u32, u32, u32);
extern unsigned long long CM_CDECL cm_fn_00945667(u32, u32);
/* CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86;
   all addresses are preferred-image VAs. Both calls (0x004ca051 and
   0x004ca0fb) leave their status word on the stack. At 0x00945934–0x0094593c
   the original wrapper forwards that word with two zero arguments. The
   second zero flag is loaded at 0x00945979 and makes the return branch
   at 0x009459db untaken, reaching the ExitProcess import at 0x009459e7
   if prior termination and cleanup calls return. Neither path needs to
   clean up the caller's argument. A returning stub is not this boundary. */
extern _Noreturn void CM_CDECL cm_fn_00945934(u32);
extern u32 CM_CDECL cm_fn_00946464(u32, u32, u32, int, void *);

void CM_THISCALL cm_fn_004c9f60(u32 self, u32 *a, u32 *b, u32 *c, volatile u8 flag)
{
    u32 locals[0x220 / 4];
    u8 *scratch = (u8 *)locals;
    volatile u32 *key = locals;
    u32 p, count, capacity, x, y;
    u8 record_flag;
    char *msg;
    cm_fn_0054a110((u16 *)(scratch + 0x0c));
    p = *(volatile u32 *)(self + 0x28);
    if (p) {
        y = *(volatile u32 *)c;
        x = *(volatile u32 *)a;
        key[1] = y;
        count = *(volatile u32 *)(self + 0x2c);
        key[0] = x;
        key[2] = *(volatile u32 *)b;
        if (cm_fn_00946464((u32)key, p, count, 0x15, (void *)0x004dc970))
            return;
    }
    p = *(volatile u32 *)(self + 0x28);
    if (!p) {
        p = (u32)cm_fn_00944e46(0x1a4);
        *(volatile u32 *)(self + 0x28) = p;
        if (!p) {
            cm_fn_00944cff(0x009a8190, 0, 0, scratch + 0x120, scratch + 0x20);
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, msg, scratch + 0x120, scratch + 0x20, 0x5b1);
            cm_fn_005e8290((char *)0x009870e0, (char *)0x00ae24d0, 0);
            CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffff);
        }
        *(volatile u32 *)(self + 0x30) = 0x14;
    }
    capacity = *(volatile u32 *)(self + 0x30);
    count = *(volatile u32 *)(self + 0x2c);
    if (capacity == count) {
        p = *(volatile u32 *)(self + 0x28);
        p = (u32)cm_fn_00945667(p, (capacity + 0x14) * 0x15);
        *(volatile u32 *)(self + 0x28) = p;
        if (!p) {
            cm_fn_00944cff(0x009a8190, 0, 0, scratch + 0x20, scratch + 0x120);
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, msg, scratch + 0x20, scratch + 0x120, 0x5bc);
            cm_fn_005e8290((char *)0x009870e0, (char *)0x00ae24d0, 0);
            CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffff);
        }
        *(volatile u32 *)(self + 0x30) += 0x14;
    }
    count = *(volatile u32 *)(self + 0x2c);
    x = *(volatile u32 *)a;
    p = *(volatile u32 *)(self + 0x28);
    *(volatile u32 *)(p + count * 0x15) = x;
    count = *(volatile u32 *)(self + 0x2c);
    x = *(volatile u32 *)c;
    p = *(volatile u32 *)(self + 0x28);
    *(volatile u32 *)(p + count * 0x15 + 4) = x;
    count = *(volatile u32 *)(self + 0x2c);
    p = *(volatile u32 *)(self + 0x28);
    cm_fn_00417c10((u32 *)(p + count * 0x15 + 12), (u32 *)(scratch + 0x18), (u16 *)0x00ae2c90);
    count = *(volatile u32 *)(self + 0x2c);
    record_flag = flag;
    p = *(volatile u32 *)(self + 0x28);
    *(volatile u8 *)(p + count * 0x15 + 0x14) = record_flag;
    count = *(volatile u32 *)(self + 0x2c);
    x = *(volatile u32 *)b;
    p = *(volatile u32 *)(self + 0x28);
    *(volatile u32 *)(p + count * 0x15 + 8) = x;
    count = *(volatile u32 *)(self + 0x2c);
    p = *(volatile u32 *)(self + 0x28);
    count++;
    *(volatile u32 *)(self + 0x2c) = count;
    cm_fn_00945333(p, count, 0x15, 0x004dc970);
}
