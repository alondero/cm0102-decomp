#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
/* Pinned 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86:
   VA 00578431 saves EBX; 00578432, 00578473-75 push four arguments.
   The saved register is not a fifth argument to the call at 00578479.
   VA 005784fa restores that same saved EBX after the two frees.
   A shared descriptor recording five arguments must be corrected in the
   harness; adding a fifth C argument would misrepresent these instructions.
   VA 005784b1 loads EDX from self+4; 005784c0 replaces only DX,
   so the count push at 005784c9 retains that owner's high word. */
typedef u32 (CM_THISCALL *slot_fn)(u32,u32,u32,u32,u32);
u32 CM_THISCALL cm_fn_005783c0(u32 self) {
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x40c];
    u32 clubs, p, vtable, builder, obj, result, owner, local0, local4;
    u32 a, b, line, text;
    frame.prev = CM_FS(u32,0); frame.handler=0x9584ce; frame.state=0xffffffff;
    CM_FS(u32,0)=(u32)&frame;
    clubs=(u32)cm_fn_00944e46((u32)((s32)*(volatile s8 *)(self+0xbf)*4));
    if (!clubs) {
        cm_fn_00944cff(0x9c4424,0,0,scratch+0x20c,scratch+0xc);
        a=(u32)(scratch+0x20c); b=(u32)(scratch+0xc); line=0x2be;
    } else {
        p=*(volatile u32 *)(self+0xb1); *(volatile u32 *)(clubs)=*(volatile u32 *)(p+0x162);
        p=*(volatile u32 *)(self+0xb1); *(volatile u32 *)(clubs+4)=*(volatile u32 *)(p+0xb1);
        p=*(volatile u32 *)(self+0xb1); *(volatile u32 *)(clubs+8)=*(volatile u32 *)(p+0x127);
        p=*(volatile u32 *)(self+0xb1); *(volatile u32 *)(clubs+12)=*(volatile u32 *)(p+0xec);
        vtable=*(volatile u32 *)self;
        builder=((slot_fn)*(volatile u32 *)(vtable+0x3c))(self,0,(u32)scratch,(u32)(scratch+4),0);
        obj=(u32)cm_fn_00944cf1(0xb2);
        frame.state=0;
        if (obj) {
            local4=*(volatile u32 *)(scratch+4);
            owner=*(volatile u32 *)(self+4);
            local0=*(volatile u32 *)scratch;
            result=cm_fn_00522e00(obj,self,(owner&0xffff0000u)|(u16)(s16)*(volatile s8 *)(self+0xbf),clubs,local0,owner,builder,*(volatile u16 *)(self+0x40),0,1,local4,0x14,0,0,0,0);
        } else result=0;
        p=*(volatile u32 *)(self+0xc);
        frame.state=0xffffffff;
        *(volatile u32 *)p=result;
        cm_fn_009452ca(clubs); cm_fn_009452ca(builder);
        p=*(volatile u32 *)(self+0xc); result=*(volatile u32 *)p;
        if (result) { result=cm_fn_0051c800(result,0); CM_FS(u32,0)=frame.prev; return result; }
        cm_fn_00944cff(0x9c4424,0,0,scratch+0x30c,scratch+0x10c);
        a=(u32)(scratch+0x30c); b=(u32)(scratch+0x10c); line=0x2d5;
    }
    text=(u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,text,a,b,line);
    result=cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    CM_FS(u32,0)=frame.prev;
    return result;
}
