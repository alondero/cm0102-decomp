#include "cmre.h"
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_THISCALL cm_fn_0054c5b0(void *, void *, u32);
extern void CM_THISCALL cm_fn_00417c10(void *, void *, u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(void *, u32, u32);
extern void CM_THISCALL cm_fn_006aca50(void *, void *, void *, void *);
extern void CM_THISCALL cm_fn_006ad930(void *, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(void *, u32, void *, u32);
extern void CM_CDECL cm_fn_00547af0(u32,u32,u32);
#define D(p,o) (*(volatile u32 *)((u8 *)(p)+(o)))
#define W(p,o) (*(volatile s16 *)((u8 *)(p)+(o)))
#define B(p,o) (*(volatile u8 *)((u8 *)(p)+(o)))
void CM_THISCALL cm_fn_006ad610(void *self, void *a, void *b, u32 mode)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 l[36];
    u32 x, y, flag = 0, r;
    s32 v;
    frame.prev = CM_FS(u32,0);
    frame.handler = 0x95d0e8;
    frame.state = 0xffffffff;
    CM_FS(u32,0) = (u32)&frame;
    cm_fn_0054a110((u16 *)(l+0x1a));
    frame.state = 0;
    if (!a || !D(a,0x69) || !b || !D(b,0x57) || !D(b,0x69)) goto done;
    x=D(b,0);
    y=D(a,0);
    *(u32 *)(l+0x14)=x;
    *(u32 *)(l+0x10)=y;
    x=cm_fn_0054c5b0((void *)0xae2c90,l,1);
    cm_fn_00417c10(l+0x1a,l+8,x);
    l[0x18]=(u8)mode;
    x=D(a,0x69);
    if (W(x,10)>0x1a5e) flag=1;
    else {
        r=cm_fn_0090cfc0(0x1a5e);
        x=D(a,0x69);
        if (W(x,10)>(s16)(r+2000)) flag=1;
    }
    l[0x22]=(u8)flag;
    if (flag) {
        x=D(b,0);
        y=CM_GLOBAL(volatile u32,0xae2d14);
        if ((s8)B(y,x*6+4)>0) r=2;
        else {
            y=D(self,0);
            if (W(y,x*73+8)>0x1482 &&
                cm_fn_0054cdb0((void *)0xae2c90,D(a,0x3e),D(a,0x42))>1000) r=2;
            else {
                x=D(b,0); y=D(self,0);
                if (W(y,x*73+8)>0x186a) r=2;
                else {
                    v=cm_fn_0054cdb0((void *)0xae2c90,D(a,0x3e),D(a,0x42));
                    if (v<180 && W(D(a,0x69),10)>0x1964) r=2;
                    else r=1;
                }
            }
        }
        cm_fn_006ad930(self,(u32)a,(u32)b,mode,1,r,0);
    }
    l[0x19]=0;
    cm_fn_006aca50(self,l+0x10,b,a);
    cm_fn_006ad930(self,(u32)a,(u32)b,*(u32 *)(l+0x18),3,*(u32 *)(l+0x19),flag);
    if (l[0x19]==2) {
        x=D(a,0x69);
        *(u32 *)(l+2)=D(b,0);
        if (x && W(x,10)>0x1482 &&
            (W(x,10)>0x1c52 || W(x,10)>(s32)W(b,0x80)-750)) l[1]=12;
        else {
            v=cm_fn_0054cdb0((void *)0xae2c90,D(a,0x3e),D(a,0x42));
            if (v<240) l[1]=13;
            else l[1]=(u8)(14+(l[0x22]==0));
        }
        l[0]=1;
        cm_fn_0068d0d0((void *)D(self,4),0,l,6);
        x=D(b,0); y=D(self,0); B(y,x*73+2)|=2;
        x=D(b,0xbf);
        if (!x || !D(x,0x65) || !(y=D(x,0x69))) goto done;
        v=(s32)cm_fn_0090cfc0((u32)(s32)(s8)B(y,0x1d));
        r=cm_fn_0090cfc0(21);
        if (v<(s32)r) cm_fn_00547af0(D(b,0xbf),(u32)a,1);
    } else if (l[0x19]==3 || l[0x19]==4) {
        x=D(b,0); y=D(self,0);
        W(y,x*73+6)=(s16)(W(y,x*73+6)-(l[0x19]==3?1250:500));
        x=D(b,0); y=D(self,0);
        v=W(y,x*73+6);
        if(v<1) v=1; else if(v>10000) v=10000;
        W(y,x*73+6)=(s16)v;
    }
done:
    CM_FS(u32,0)=frame.prev;
}
