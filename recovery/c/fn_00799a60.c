#include "cmre.h"
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_00684230(u32);
extern u32 CM_THISCALL cm_fn_0068b100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
#define B(a) (*(volatile u8 *)(a))
u32 CM_THISCALL cm_fn_00799a60(u32 self,u32 index)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x40c];
    u32 mem, vt, temp, obj, table, i, result;
    u32 x, y, z, q, v, a, b, c;
    u8 *p, *r;
    u32 line;
    frame.prev=CM_FS(u32,0); frame.handler=0x95ebde; frame.state=0xffffffff;
    CM_FS(u32,0)=(u32)&frame;
    mem=cm_fn_00944e46(12);
    if (!mem) {
        cm_fn_00944cff(0xa6a0ec,0,0,scratch+0x20c,scratch+0xc);
        p=scratch+0x20c; r=scratch+0xc; line=0x331;
    } else {
        for (i=0;i<3;i++) { table=D(self+0xee); D(mem+i*4)=D(table+12+i*4); }
        vt=D(self);
        /* At VA 00799aee EBP is saved; four actual arguments follow at
           00799af3/af9/afa/afb before CALL 00799afe. Pinned SHA-256
            0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
            POP EBP at 00799bad confirms the delayed save survives the calls.
            It is not a fifth virtual argument. The current semantic descriptor
            reports IndirectCall(ecx=True,args=5), exposing this saved register
            in case 14; that harness blocker cannot be repaired by inventing
            an additional source argument. Keep this boundary at four args.
            The three source+0xc copies above reload the table each iteration;
            CALL 00799b79 below receives all 22 pushes from 00799b2d..00799b76. */
         temp=((u32 (CM_THISCALL *)(u32,u32,u32 *,u32 *,u32))D(vt+0x3c))(self,index,(u32 *)scratch,(u32 *)(scratch+4),0);
        obj=cm_fn_00944cf1(0xee);
        *(u32 *)(scratch+8)=obj;
        frame.state=0;
        if (obj) {
            x=W(self+0xd9); y=B(self+0x51);
            z=*(u32 *)(scratch+4);
            q=W(self+0x40);
            v=self+0xbe; a=self+0xc5;
            b=B(self+0xc4); c=B(self+0xc3);
            result=B(self+0xc2);
            table=*(u32 *)scratch;
            i=D(self+4);
            result=cm_fn_0068b100(obj,self,3,mem,1,i,temp,table,result,c,b,a,v,q,index,z,y,4,0,x,0xffffffff,0,2);
        } else result=0;
        table=D(self+12); frame.state=0xffffffff;
        D(table+index*4)=result;
        cm_fn_009452ca(mem); cm_fn_009452ca(temp);
        table=D(self+12); obj=D(table+index*4);
        if (obj) { D(self+0x30)=index; cm_fn_00684230(D(table+index*4)); CM_FS(u32,0)=frame.prev; return 1; }
        cm_fn_00944cff(0xa6a0ec,0,0,scratch+0x30c,scratch+0x10c);
        p=scratch+0x30c; r=scratch+0x10c; line=0x347;
    }
    temp=cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,temp,p,r,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    CM_FS(u32,0)=frame.prev; return 0;
}
