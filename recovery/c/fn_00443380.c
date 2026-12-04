#include "cmre.h"

extern u32 cm_fn_00444190(int, int *, int *, u32 *, int);
extern int CM_THISCALL cm_fn_0058f120(u32 *, u32, u32);
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *, u32, const u8 *, s16);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32);
extern char *cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_00443380(u32 self, u32 *arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[0x220];
    u32 result = 0, node, item, addr, a, b, receiver;
    frame.prev = CM_FS(void *, 0);
    frame.handler = 0x954f3c;
    frame.state = 0xffffffff;
    CM_FS(void *, 0) = (void *)&frame;
    if (!arg) {
        char *text;
        cm_fn_00944cff(0x98b644, 0, 0, scratch + 0x120, scratch + 0x20);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, text, scratch + 0x120, scratch + 0x20, 0x184);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
    } else {
        if (cm_fn_00444190((int)arg, (int *)(scratch + 8), (int *)scratch, 0, 0) && *(u32 *)scratch == 0) {
            u32 p = (u32)cm_fn_00944cf1(14);
            frame.state = 0;
            result = p ? cm_fn_0068d020(p) : 0;
            frame.state = 0xffffffff;
            cm_fn_0068d0d0((volatile u8 *)result, 0, scratch + 8, 0x15);
        }
        addr = *arg * 16 + *(volatile u32 *)(self + 8);
        receiver = *(volatile u32 *)self;
        b = *(volatile u32 *)(addr + 4);
        a = *(volatile u32 *)addr;
        node = cm_fn_0058f120((u32 *)receiver, a, b);
        if (node) {
            *(volatile u32 *)(node + 10) = *(volatile u32 *)(node + 6);
            item = cm_fn_0068d1d0(node);
            while (item) {
                if (!result) {
                    u32 p = (u32)cm_fn_00944cf1(14);
                    frame.state = 1;
                    result = p ? cm_fn_0068d020(p) : 0;
                    frame.state = 0xffffffff;
                }
                cm_fn_0068d0d0((volatile u8 *)result, 0, (const u8 *)item, 0x15);
                item = cm_fn_0068d1d0(node);
            }
            cm_fn_0068d040(node);
            cm_fn_00944c94((void *)node);
        }
    }
    CM_FS(void *, 0) = frame.prev;
    return result;
}
