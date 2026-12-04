#include "cmre.h"
#define M32(a) (*(volatile u32 *)(u32)(a))
#define M16(a) (*(volatile u16 *)(u32)(a))
#define M8(a) (*(volatile u8 *)(u32)(a))
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006826d0(u32,u32);
extern u32 CM_THISCALL cm_fn_006827d0(u32,u32);
extern u32 CM_THISCALL cm_fn_0068b100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_009452ca(u32);
typedef struct { u32 prev, handler, state; } frame_t;
typedef u32 (CM_THISCALL *vcall4)(u32,u32,u32,u32,u32);
typedef u32 (CM_THISCALL *vcall1)(u32,u32);
void CM_THISCALL cm_fn_0040fa90(u32 self)
{
    volatile frame_t frame;
    u8 scratch[0x410];
    u32 clubs, obj, tmp, p, src, dst, i, j, a, b, builder, result, vt;
    frame.state=0xffffffff;
    frame.handler=0x95393c;
    frame.prev=(u32)CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    clubs=cm_fn_00944e46(0x20);
    if (!clubs) {
        cm_fn_00944cff(0x987ba0,0,0,scratch+0x210,scratch+0x10);
        tmp=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,tmp,scratch+0x210,scratch+0x10,0x305);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
        CM_FS(void *,0)=(void *)frame.prev;
        return;
    }
    tmp=cm_fn_00944cf1(0xee);
    frame.state=0;
    if (tmp) {
        obj=cm_fn_0068b100(tmp,self,3,0,0,M32(self+4),0,0,M8(self+0xc2),M8(self+0xc3),0,self+0xc5,self+0xbe,M16(self+0x40),0xfffffffe,0,0,1,0,2,0xffffffff,0,2);
    } else obj=0;
    frame.state=0xffffffff;
    for(i=0;i<3;i++) {
        if (!i) src=M32(self+0xb1)+0x76;
        else { p=M32(self+0xc); p=M32(p+4*i-4); src=M32(p+0xb1)+0x76; }
        dst=M32(obj+0xb1)+i*0x3b;
        for(j=0;j<14;j++) M32(dst+4*j)=M32(src+4*j);
        M16(dst+56)=M16(src+56);
        M8(dst+58)=M8(src+58);
        p=M32(obj+0xb1); M32(p+i*0x3b+9)=0;
        p=M32(obj+0xb1); M32(p+i*0x3b+5)=0;
    }
    cm_fn_006827d0(obj,0);
    p=cm_fn_006826d0(self,0); M32(clubs)=M32(p);
    p=M32(obj+0xb1); M32(clubs+4)=M32(p);
    p=M32(self+0xc); p=M32(p); p=cm_fn_006826d0(p,0); M32(clubs+8)=M32(p);
    p=M32(obj+0xb1); M32(clubs+12)=M32(p+0x3b);
    p=M32(self+0xc); p=M32(p+4); p=cm_fn_006826d0(p,0); M32(clubs+16)=M32(p);
    p=cm_fn_006826d0(self,1); M32(clubs+20)=M32(p);
    p=M32(self+0xc); p=M32(p); p=cm_fn_006826d0(p,1); M32(clubs+24)=M32(p);
    p=M32(self+0xc); p=M32(p+4); p=cm_fn_006826d0(p,1); M32(clubs+28)=M32(p);
    vt=M32(self);
    builder=((vcall4)M32(vt+0x3c))(self,2,(u32)(scratch+0),(u32)(scratch+4),0);
    tmp=cm_fn_00944cf1(0xb2);
    frame.state=1;
    if(tmp) {
        a=M32((u32)(scratch+4)); b=M16(self+0x40);
        result=cm_fn_00522e00(tmp,self,8,clubs,M32((u32)scratch),M32(self+4),builder,b,2,4,a,0x14,0,0,0,0);
    } else result=0;
    p=M32(self+0xc); frame.state=0xffffffff; M32(p+8)=result;
    cm_fn_009452ca(clubs); cm_fn_009452ca(builder);
    if(obj) { vt=M32(obj); ((vcall1)M32(vt))(obj,1); }
    p=M32(self+0xc); p=M32(p+8);
    if(!p) {
        cm_fn_00944cff(0x987ba0,0,0,scratch+0x310,scratch+0x110);
        tmp=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,tmp,scratch+0x310,scratch+0x110,0x33b);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
    } else {
        cm_fn_0051c800(p,0);
        M32(self+0x30)=2;
    }
    CM_FS(void *,0)=(void *)frame.prev;
}
