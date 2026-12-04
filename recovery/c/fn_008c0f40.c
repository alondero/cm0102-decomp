#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern u32 CM_THISCALL cm_fn_005968d0(u32,u32,u32);
extern int CM_THISCALL cm_fn_0054cdb0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c770(u32,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008e5680(u32);
extern void CM_THISCALL cm_fn_008e7810(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0085e410(u32);
extern void CM_THISCALL cm_fn_0085e590(u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008be300(u32,u32,u32);
extern void CM_THISCALL cm_fn_004cc490(u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008e5710(u32);
extern u32 CM_THISCALL cm_fn_008c6220(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);

void CM_THISCALL cm_fn_008c0f40(u32 self,u32 arg)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x2ac];
    u32 rec, a, b, node=0, p, v, limit, date0, date1, temp, x, y;
    s8 pct;
    frame.state=0xffffffff;
    frame.handler=0x963b96;
    frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    rec=*(u32 *)arg;
    p=*(volatile u32 *)(rec+12);
    b=CM_GLOBAL(volatile u32,0xae23bc)+p*110;
    p=*(volatile u32 *)(rec+8);
    a=CM_GLOBAL(volatile u32,0xae23b4)+p*581;
    p=*(u32 *)(self+0x946);
    if(p) {
        *(u32 *)(p+10)=*(u32 *)(p+2);
        node=cm_fn_0068d1b0(*(u32 *)(self+0x946));
        while(node) {
            if(*(u32 *)b==*(u32 *)node && *(u32 *)a==*(u32 *)(node+4)) break;
            node=cm_fn_0068d1b0(*(u32 *)(self+0x946));
        }
    }
    if(!node) {
        cm_fn_00944cff(0xa8d514,0,0,(u32)(scratch+0x1ac),(u32)(scratch+0xac));
        x=(u32)(scratch+0x1ac); y=(u32)(scratch+0xac); v=0xb11;
    } else if(!cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),b)) {
        cm_fn_00944cff(0xa8d514,0,0,(u32)(scratch+0xac),(u32)(scratch+0x1ac));
        x=(u32)(scratch+0xac); y=(u32)(scratch+0x1ac); v=0xb1a;
    } else {
        p=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),b);
        pct=(s8)((s32)(*(u32 *)(node+12)*100)/(s32)*(u32 *)(p+12));
        pct=(s8)((pct/10)*10);
        p=cm_fn_005a0590(CM_GLOBAL(u32,0xae2a38),a);
        limit=cm_fn_005968d0(p,b,0xffffffff);
        while(pct>0) {
            p=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),b);
            if((s32)((u32)*(s32 *)(p+12)*(s32)pct)/100 <= (s32)limit) break;
            pct=(s8)(pct-10);
        }
        if(pct<0) pct=0;
        date0=CM_GLOBAL(u32,0xae2c90);
        date1=CM_GLOBAL(u32,0xae2c94);
        *(u32 *)(scratch+8)=date0;
        *(u32 *)(scratch+12)=date1;
        if((u16)(date0>>16)>*(u16 *)(node+0x2f) ||
           ((u16)(date0>>16)==*(u16 *)(node+0x2f) && (s16)date0>*(s16 *)(node+0x2d)) ||
           cm_fn_0054cdb0(node+0x2d,CM_GLOBAL(u32,0xae2c90),CM_GLOBAL(u32,0xae2c94))<7) {
            temp=cm_fn_0054c770(0xae2c90,(u32)(scratch+8),2);
            cm_fn_00417c10(node+0x2d,(u32)(scratch+0x10),temp);
        }
        x=(u32)(s32)*(s8 *)(node+0x1d);
        y=(u32)(s32)*(s8 *)(node+0x1c);
        cm_fn_008e5680((u32)(scratch+0x18));
        frame.state=0;
        cm_fn_008e7810((u32)(scratch+0x18),b,a);
        cm_fn_0085e410((u32)(scratch+0x5c));
        *(volatile u8 *)&frame.state=1;
        cm_fn_0085e590((u32)(scratch+0x5c),b,a,node+0x2d,(u32)(s32)pct,y,x);
        cm_fn_008be300(self,(u32)(scratch+0x18),(u32)(scratch+0x5c));
        cm_fn_004cc490(CM_GLOBAL(u32,0xae1050),(u32)(scratch+0x5c),*(u32 *)(scratch+0x38),*(u32 *)(scratch+0x3c),11,0,1,0);
        frame.state=0xffffffff;
        cm_fn_008e5710((u32)(scratch+0x18));
        CM_FS(u32,0)=frame.prev;
        return;
    }
    p=cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,p,x,y,v);
    cm_fn_005e8290(0x9870e0,0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    *(u8 *)(*(u32 *)arg+0x2c)=0x10;
    cm_fn_008c6220(self,*(u32 *)arg,1,0);
    CM_FS(u32,0)=frame.prev;
}
