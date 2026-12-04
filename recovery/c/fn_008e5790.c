#include "cmre.h"
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d080(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *,u32,const u8 *,s16);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32,u32,u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);

void CM_THISCALL cm_fn_008e5790(u32 self,u32 stream,u32 table)
{
    volatile struct { u32 prev,handler,state; } frame;
    union { u32 align; u8 b[0x420]; } scratch;
    s16 *count = (s16 *)(scratch.b+2);
    s32 *index = (s32 *)(scratch.b+4);
    u8 *data = scratch.b+12;
    u8 *a = scratch.b+20, *b = scratch.b+0x114;
    u8 *c = scratch.b+0x214, *d = scratch.b+0x314;
    u32 obj, p, n, line, prev;
    u8 *x, *y;
    prev = CM_FS(u32,0);
    frame.state = 0xffffffff;
    frame.handler = 0x96493c;
    frame.prev = prev;
    CM_FS(u32,0) = (u32)&frame;
    if (cm_fn_00932c30(self,0x41,1,stream)!=1) {
        x=a; y=b; line=0x69; goto error;
    }
    if (cm_fn_00932c30((u32)count,2,1,stream)!=1) {
        x=b; y=a; line=0x70; goto error;
    }
    if (*count) {
        if (!table) { x=b; y=a; line=0x7a; goto error; }
        *(volatile u32 *)self=0;
        p=(u32)cm_fn_00944cf1(14);
        frame.state=0;
        obj=p ? cm_fn_0068d020(p) : 0;
        frame.state=0xffffffff;
        n=0;
        if (*count>0) do {
            if (cm_fn_00932c30((u32)index,4,1,stream)!=1) {
                x=b; y=a; line=0x8d; goto error;
            }
            if (*index < *(volatile s32 *)(self+0x20)) {
                p=*(volatile u32 *)(table+(u32)*index*4);
                if (!p) {
                    cm_fn_00944cff(0xa9e318,0,0,b,a);
                    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),b,a,0x99);
                    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
                    CM_GLOBAL(u32,0xb67a34)=0;
                } else *(volatile u32 *)self=*(volatile u32 *)p;
            }
            cm_fn_0068d0d0((volatile u8 *)obj,0,(u8 *)index,4);
            n++;
        } while ((s16)n < *count);
        if (!*(volatile u32 *)self) *(volatile u32 *)self=obj;
        else {
            cm_fn_0068d080(obj);
            if (obj) { cm_fn_0068d040(obj); cm_fn_00944c94((void *)obj); }
        }
    }
    if (cm_fn_00932c30((u32)count,2,1,stream)!=1) {
        x=b; y=a; line=0xbe; goto error;
    }
    if (!*count) { *(volatile u32 *)(self+4)=0; goto done; }
    p=(u32)cm_fn_00944cf1(14);
    frame.state=1;
    obj=p ? cm_fn_0068d020(p) : 0;
    frame.state=0xffffffff;
    *(volatile u32 *)(self+4)=obj;
    n=0;
    if (*count>0) do {
        if (cm_fn_00932c30((u32)data,7,1,stream)!=1) {
            x=d; y=c; line=0xd0; goto error;
        }
        cm_fn_0068d0d0((volatile u8 *)*(volatile u32 *)(self+4),0,data,7);
        n++;
    } while ((s16)n < *count);
    goto done;
error:
    cm_fn_00944cff(0xa9e318,0,0,x,y);
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),x,y,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
done:
    CM_FS(u32,0)=frame.prev;
}
