#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0051c800(u32, u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_009452ca(u32);
typedef u32 (CM_THISCALL *slot_t)(u32,u32,u32 *,u32 *,u32);
/* ABI evidence: preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   0042aa79 PUSH EBX saves the incoming nonvolatile register, restored at
   0042ab20 POP EBX. It is NOT a fifth indirect-call argument. The four
   arguments are pushed at 0042aa7a/0042aab0/0042aab1/0042aab2;
   0042aab3 sets ECX=self before CALL [EAX+3c] at 0042aab5.
   Keep the four-argument thiscall boundary: plain C cannot expose incoming
   EBX as a fabricated fifth argument to accommodate shape inference. */
void CM_THISCALL cm_fn_0042a9e0(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    union { u32 align; u8 bytes[0x40c]; } scratch;
    u32 p, q, v, target, built, obj, year, other;
    u32 *a = (u32 *)(scratch.bytes);
    u32 *b = (u32 *)(scratch.bytes + 4);
    v = CM_FS(u32,0);
    frame.state = 0xffffffff;
    frame.handler = 0x95446e;
    frame.prev = v;
    CM_FS(u32,0) = (u32)&frame;
    p = cm_fn_00944e46(16);
    if (!p) {
        cm_fn_00944cff(0x98aa30,0,0,scratch.bytes+0x20c,scratch.bytes+0xc);
        v = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch.bytes+0x20c,scratch.bytes+0xc,0x286);
        cm_fn_005e8290(0x9870e0,0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34) = 0;
    } else {
        q=CM_GLOBAL(volatile u32,self+0xb1);
        CM_GLOBAL(volatile u32,p)=CM_GLOBAL(volatile u32,q);
        q=CM_GLOBAL(volatile u32,self+0xb1);
        CM_GLOBAL(volatile u32,p+4)=CM_GLOBAL(volatile u32,q+0xb1);
        q=CM_GLOBAL(volatile u32,self+0xb1);
        CM_GLOBAL(volatile u32,p+8)=CM_GLOBAL(volatile u32,q+0x3b);
        q=CM_GLOBAL(volatile u32,self+0xb1);
        CM_GLOBAL(volatile u32,p+12)=CM_GLOBAL(volatile u32,q+0x76);
        target=CM_GLOBAL(volatile u32,self);
        v=((slot_t)CM_GLOBAL(volatile u32,target+0x3c))(self,0,a,b,0);
        obj=cm_fn_00944cf1(0xb2);
        frame.state=0;
        if (obj) {
            other=*b;
            year=CM_GLOBAL(volatile u16,self+0x40);
            q=CM_GLOBAL(volatile u32,self+4);
            built=cm_fn_00522e00(obj,self,4,p,*a,q,v,year,0,1,other,0x14,0,0,0,0);
        } else built=0;
        q=CM_GLOBAL(volatile u32,self+0xc);
        frame.state=0xffffffff;
        CM_GLOBAL(volatile u32,q)=built;
        cm_fn_009452ca(v);
        q=CM_GLOBAL(volatile u32,self+0xc);
        q=CM_GLOBAL(volatile u32,q);
        if (!q) {
            cm_fn_00944cff(0x98aa30,0,0,scratch.bytes+0x30c,scratch.bytes+0x10c);
            v=cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch.bytes+0x30c,scratch.bytes+0x10c,0x29d);
            cm_fn_005e8290(0x9870e0,0xae24d0,0);
            CM_GLOBAL(volatile u32,0xb67a34)=0;
            cm_fn_009452ca(p);
        } else {
            cm_fn_0051c800(q,0);
            cm_fn_009452ca(p);
            CM_GLOBAL(volatile u32,self+0x30)=0;
        }
    }
    CM_FS(u32,0)=frame.prev;
}
