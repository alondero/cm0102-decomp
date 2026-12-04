#include "cmre.h"
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_FASTCALL cm_fn_00518790(u32);
extern u32 CM_THISCALL cm_fn_0051fc00(u32, u32);
extern u32 CM_THISCALL cm_fn_009106a0(u32);
extern u32 CM_THISCALL cm_fn_00910120(u32);
extern void CM_FASTCALL cm_fn_009111d0(u32);
extern u32 CM_THISCALL cm_fn_0049ee70(u32, u32);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

#define B(o) (*(volatile u8 *)(self+(o)))
#define W(o) (*(volatile u16 *)(self+(o)))
#define D(o) (*(volatile u32 *)(self+(o)))
u32 CM_THISCALL cm_fn_0090f210(u32 self, u32 year, u32 arg)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[512];
    u32 r, p, line, a, b, vt;
    frame.state = 0xffffffff;
    frame.handler = 0x965679;
    frame.prev = CM_FS(u32,0);
    CM_FS(u32,0) = (u32)&frame;
    cm_fn_00518640(self);
    D(4)=arg;
    D(0)=0x970ad0;
    W(0x40)=(u16)year;
    B(0xab)=0;
    B(0x44)=0xff;
    D(0x30)=0xffffffff;
    B(0x42)=4;
    D(0x1c)=CM_GLOBAL(volatile u32,0x9cf778);
    p=CM_GLOBAL(volatile u32,0x9cf780);
    r=((u32)(s32)(s16)year-2000)&0x80000003;
    frame.state=0;
    D(0x20)=p;
    B(0x49)=7;
    B(0x4a)=3;
    B(0x50)=0;
    B(0x51)=10;
    if ((s32)r<0) r=((r-1)|0xfffffffc)+1;
    if (r==1) W(0x40)=(u16)(year-1);
    for (;;) {
        r=((u32)(s32)(s16)W(0x40)-2000)&0x80000003;
        if ((s32)r<0) r=((r-1)|0xfffffffc)+1;
        if (!r) break;
        W(0x40)++;
    }
    if (cm_fn_0051fc00(self,1)) goto done;
    if (!cm_fn_009106a0(self)) {
        cm_fn_00944cff(0xad443c,0,0,scratch+256,scratch);
        a=(u32)(scratch+256); b=(u32)scratch; line=0x55;
        goto error;
    }
    r=B(0xba);
    D(0x2c)=(r==0 || r==3)?5:(r==1?4:7);
    p=cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state=1;
    r=p?cm_fn_0049ee70(p,self):0;
    *(volatile u8 *)&frame.state=0;
    D(8)=r;
    if (!r) {
        cm_fn_00944cff(0xad443c,0,0,scratch,scratch+256);
        a=(u32)scratch; b=(u32)(scratch+256); line=0x65;
        goto error;
    }
    r=D(0x2c);
    D(0xc)=((s32)r>0)?cm_fn_00944e46(r*4):0;
    B(0xb1)=0;
    W(0x3a)=0;
    cm_fn_009111d0(self);
    if (!cm_fn_00910120(self)) {
        cm_fn_00944cff(0xad443c,0,0,scratch,scratch+256);
        a=(u32)scratch; b=(u32)(scratch+256); line=0x7b;
        goto error;
    }
    vt=D(0);
    r=((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))(*(u32 *)(vt+0x3c)))(self,0xffffffff,self+0x3c,self+0x3a,0);
    p=W(0x40);
    D(0xa3)=r;
    if ((s16)p<(s16)year) D(0x45)=0;
    if (cm_fn_00518790(self)) goto done;
    cm_fn_00944cff(0xad443c,0,0,scratch,scratch+256);
    a=(u32)scratch; b=(u32)(scratch+256); line=0x90;
error:
    r=cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,r,a,b,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(volatile u32,0xb67a34)=0;
done:
    CM_FS(u32,0)=frame.prev;
    return self;
}
