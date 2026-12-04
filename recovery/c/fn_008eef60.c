#include "cmre.h"
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32,u32,u32,u32,u32);
extern char * CM_CDECL cm_fn_0066f4e0(int,char *);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 CM_THISCALL cm_fn_00800580(u32,u16,u32);
extern void CM_THISCALL cm_fn_00801350(u32,u16,u32);
extern u32 CM_THISCALL cm_fn_00801c70(u32,u16,u32);
extern void CM_THISCALL cm_fn_00801fc0(u32,u16,u32);
extern u32 CM_THISCALL cm_fn_008e7f70(u32,u32);

void CM_CDECL cm_fn_008eef60(volatile u32 self_home, volatile u32 arg_home)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u32 self, arg, id, p, q, x, value, second, mode;
    unsigned long long sum;
    frame.state = 0xffffffff;
    frame.handler = 0x964c00;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    id = cm_fn_007ff010(0xb74450,0x14);
    self = self_home;
    self_home = *(volatile u32 *)(self+0x1b);
    frame.state = 0;
    sum = cm_fn_0043f460((const int *)&self_home,4);
    value = *(volatile u32 *)(self+0x35);
    frame.state = 0xffffffff;
    if ((s32)value >= 0) {
        self_home = value;
        frame.state = 1;
        sum += cm_fn_0043f460((const int *)&self_home,4);
        frame.state = 0xffffffff;
    }
    value = *(volatile u32 *)(self+0x3a);
    if ((s32)value >= 0) {
        self_home = value;
        frame.state = 2;
        sum += cm_fn_0043f460((const int *)&self_home,4);
        frame.state = 0xffffffff;
    }
    p = *(volatile u32 *)(self+4);
    if (p) {
        *(volatile u32 *)(p+10) = *(volatile u32 *)(p+2);
        p = *(volatile u32 *)(self+4);
        q = cm_fn_0068d1b0(p);
        while (q) {
            x = *(volatile u32 *)q;
            p = CM_GLOBAL(volatile u32,0xae23bc);
            self_home = *(volatile u32 *)(p+x*110+0x52);
            frame.state = 3;
            sum += cm_fn_0043f460((const int *)&self_home,4);
            p = *(volatile u32 *)(self+4);
            frame.state = 0xffffffff;
            q = cm_fn_0068d1b0(p);
        }
    }
    x = cm_fn_00441c10(0xde1f64,2000,(u32)sum,(u32)(sum>>32),0x22);
    cm_fn_00801c70(0xb74450,id,0xde1f64);
    arg = arg_home;
    if (arg) {
        p = *(volatile u32 *)arg;
        x = cm_fn_008e7f70(self,p);
        if (!x) {
            id = cm_fn_007ff010(0xb74450,0x15);
            p = *(volatile u32 *)arg;
            if ((*(volatile u8 *)(p+0x31)&15)==0) {
                cm_fn_0066f4e0(0xde1f64,(char *)0xa6943c);
                cm_fn_00801c70(0xb74450,id,0xde1f64);
                cm_fn_00801fc0(0xb74450,id,0x1c);
                mode = 0xc;
            } else {
                cm_fn_0066f4e0(0xde1f64,(char *)0xa9e3bc);
                cm_fn_00801c70(0xb74450,id,0xde1f64);
                cm_fn_00801fc0(0xb74450,id,0);
                mode = 0x2c;
            }
            cm_fn_00801350(0xb74450,id,mode);
            second = cm_fn_007ff010(0xb74450,0x16);
            cm_fn_00800580(0xb74450,second,2);
            cm_fn_00801350(0xb74450,second,0xc);
            mode = 0x1a;
        } else {
            id = cm_fn_007ff010(0xb74450,0x15);
            cm_fn_0066f4e0(0xde1f64,(char *)0xa9e3bc);
            cm_fn_00801c70(0xb74450,id,0xde1f64);
            cm_fn_00801fc0(0xb74450,id,0x1d);
            cm_fn_00801350(0xb74450,id,0xc);
            second = cm_fn_007ff010(0xb74450,0x16);
            cm_fn_00800580(0xb74450,second,1);
            cm_fn_00801350(0xb74450,second,0x2c);
            mode = 0;
        }
        cm_fn_00801fc0(0xb74450,second,mode);
    }
    CM_FS(void *,0) = frame.prev;
}
