#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006826d0(void *,u32);
extern u32 CM_THISCALL cm_fn_007e9180(u32,u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define D(a) (*(volatile u32 *)(a))
void CM_THISCALL cm_fn_0057bb40(u32 self) {
 volatile struct { void *prev; u32 handler; u32 state; } frame;
 u8 scratch[0x40c];
 u32 p, q, r, b, obj, vtable, line; u8 *a,*c;
 frame.state=~0u; frame.handler=0x95880e; frame.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&frame;
 p=D(0xae28f0); q=(u32)(s32)*(volatile s8 *)(self+0x50); p=D(p); p=D(p+q*4); cm_fn_007e9180(p,0);
 p=(u32)cm_fn_00944e46(0x20);
 if (!p) { a=scratch+0xc; c=scratch+0x20c; line=0x2f2; cm_fn_00944cff(0x9c4638,0,0,c,a); }
 else {
 q=D(self+0xc); q=D(q); r=cm_fn_006826d0((void *)q,0); D(p)=D(r);
 r=cm_fn_006826d0((void *)self,1); D(p+4)=D(r);
 q=D(self+0xc); q=D(q+4); r=cm_fn_006826d0((void *)q,0); D(p+8)=D(r);
 q=D(self+0xc); q=D(q+8); r=cm_fn_006826d0((void *)q,1); D(p+12)=D(r);
 r=cm_fn_006826d0((void *)self,0); D(p+16)=D(r);
 q=D(self+0xc); q=D(q); r=cm_fn_006826d0((void *)q,1); D(p+20)=D(r);
 q=D(self+0xc); q=D(q+8); r=cm_fn_006826d0((void *)q,0); D(p+24)=D(r);
 q=D(self+0xc); q=D(q+4); r=cm_fn_006826d0((void *)q,1); D(p+28)=D(r);
 vtable=D(self); b=((u32 (CM_THISCALL *)(u32,u32,void *,void *,u32))D(vtable+0x3c))(self,3,scratch,scratch+4,0);
 obj=(u32)cm_fn_00944cf1(0xb2); frame.state=0;
 if (obj) { u32 x=D(scratch+4); u16 year=*(volatile u16 *)(self+0x40); u32 owner=D(self+4); u32 y=D(scratch); r=cm_fn_00522e00(obj,self,8,p,(s16)y,owner,b,year,3,4,(u16)x,0x14,1,0,0,0); } else r=0;
 q=D(self+0xc); frame.state=~0u; D(q+12)=r;
 cm_fn_009452ca(p); cm_fn_009452ca(b);
 q=D(self+0xc); q=D(q+12);
 if(q) { cm_fn_0051c800(q,0); D(self+0x30)=3; CM_FS(void *,0)=frame.prev; return; }
 a=scratch+0x10c; c=scratch+0x30c; line=0x30e; cm_fn_00944cff(0x9c4638,0,0,c,a);
 }
 r=(u32)cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,r,c,a,line); cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0); CM_GLOBAL(volatile u32,0xb67a34)=0; CM_FS(void *,0)=frame.prev;
}
