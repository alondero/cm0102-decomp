#include "cmre.h"
/* Preferred-image VAs, CM 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   0066cdb8 saves EBX; 0066cdb9, 0066cdf6, 0066cdf7, 0066cdf8
   are the four virtual-call arguments, not five. 0066cb52 forwards EAX.
   0066ce78 restores the saved EBX after the four-argument callee cleanup.
   The shared indirect-call descriptor must exclude this saved register.
   0066ce25 writes only CX before 0066ce3b PUSH ECX; 0066ce33 and
   0066ce42 push full DWORD locals. The narrow 00522e00 formals below
   require independent consumed-width validation, not a wider invented
   fifth virtual argument. */
extern u32 CM_THISCALL cm_fn_0051c410(u32, u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
u32 CM_THISCALL cm_fn_0066cd50(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x40c];
    u32 p, q, r, t, vtable, builder, obj, result;
    u32 *first = (u32 *)(scratch + 0);
    u32 *second = (u32 *)(scratch + 4);
    u8 *a, *b;
    u32 line;
    q = (u32)CM_FS(void *,0);
    frame.state = 0xffffffff;
    frame.handler = 0x95c78e;
    frame.prev = q;
    CM_FS(void *,0) = (void *)&frame;
    p = (u32)cm_fn_00944e46(0x10);
    if (!p) {
        cm_fn_00944cff(0x9eb15c,0,0,scratch+0x20c,scratch+0xc);
        a=scratch+0x20c; b=scratch+0xc; line=0x279;
    } else {
        q=D(self+0xb1); r=D(q); D(p)=r;
        q=D(self+0xc); q=D(q); q=D(q+0xb1); r=D(q+0x3b); D(p+4)=r;
        q=D(self+0xb1); r=D(q+0x3b); D(p+8)=r;
        q=D(self+0xc); q=D(q); q=D(q+0xb1); r=D(q); D(p+12)=r;
        vtable=D(self);
        builder=((u32 (CM_THISCALL *)(u32,u32,u32 *,u32 *,u32))D(vtable+0x3c))(self,1,first,second,0);
        obj=(u32)cm_fn_00944cf1(0xb2);
        frame.state=0;
        if (obj) {
            u32 round=*second;
            u16 year=W(self+0x40);
            u32 competition=D(self+4);
            u32 count=*first;
            result=cm_fn_00522e00(obj,self,4,p,(s16)count,competition,builder,year,1,1,(u16)round,0x14,0,0,0,0);
        } else result=0;
        q=D(self+0xc);
        frame.state=0xffffffff;
        D(q+4)=result;
        cm_fn_009452ca(p);
        cm_fn_009452ca(builder);
        q=D(self+0xc);
        q=D(q+4);
        if (q) {
            result=cm_fn_0051c410(q,0);
            CM_FS(void *,0)=(void *)frame.prev;
            return result;
        }
        cm_fn_00944cff(0x9eb15c,0,0,scratch+0x30c,scratch+0x10c);
        a=scratch+0x30c; b=scratch+0x10c; line=0x290;
    }
    t=(u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,t,a,b,line);
    result=cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(volatile u32,0xb67a34)=0;
    CM_FS(void *,0)=(void *)frame.prev;
    return result;
}
