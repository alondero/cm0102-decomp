#include "cmre.h"
extern u32 CM_CDECL cm_fn_0041c790(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern u32 CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_CDECL cm_fn_0053b640(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,...);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern void CM_CDECL cm_fn_0075db00(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);

u32 cm_fn_008f24c0(void)
{
    volatile struct { u32 prev, handler, state; } frame;
    union { u32 align; u8 b[0x148]; } l;
    u32 edi, esi, ebp, ebx, p, q, r, fmt, n, result;
    s32 value;
    frame.state = 0xffffffff;
    frame.handler = 0x964d5b;
    frame.prev = CM_FS(u32,0);
    CM_FS(u32,0) = (u32)&frame;
    *(u16 *)(l.b+8) = CM_GLOBAL(volatile u16,0xae3184);
    *(u16 *)(l.b+4) = CM_GLOBAL(volatile u16,0xaebdf0);
    cm_fn_004ae590((u32)(l.b+12),0);
    frame.state = 0;
    *(u32 *)(l.b+0x18) = 0;
    edi = cm_fn_007ff010(0xb74450,0);
    *(u32 *)(l.b+0x18) = cm_fn_007ff010(0xb74450,1);
    p = (u32)((s32)CM_GLOBAL(volatile s16,0xb77c7a) * 768);
    ebx = CM_GLOBAL(volatile u32,CM_GLOBAL(volatile u32,0xb74c26+p)+0x39);
    esi = CM_GLOBAL(volatile u32,0xae23bc) + CM_GLOBAL(volatile u32,edi+12)*110;
    cm_fn_0041c790(esi,0,0);
    p = CM_GLOBAL(volatile u32,edi+8);
    ebp = CM_GLOBAL(volatile u32,0xae23b4) + p*581;
    p = cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),esi);
    CM_GLOBAL(volatile u32,0xae1080) = p;
    if (p && (CM_GLOBAL(volatile u8,p+0x35)&63)!=5)
        q = CM_GLOBAL(volatile u32,0xae23b4)+CM_GLOBAL(volatile u32,p+4)*581;
    else q = 0;
    *(u32 *)(l.b+0) = q;
    cm_fn_0053b640(ebx,1,(u32)(l.b+4),(u32)(l.b+8));
    cm_fn_00803f30(0xb74450,*(u32 *)(l.b+8),*(u32 *)(l.b+4),ebx+4);
    cm_fn_0053dba0(esi,(u32)(l.b+0x1c),300,1);
    cm_fn_0066f4e0(0xde1f64,0xa9f7c4,(u32)(l.b+0x1c));
    cm_fn_004ae660(l.b+12,0xde1f64);
    cm_fn_004ae8a0((u32)(l.b+12),(u32)(l.b+0x1c),0x7d7,esi);
    p = (u32)((s32)CM_GLOBAL(volatile s16,0xb77c7a)*768);
    p = cm_fn_0055fba0(CM_GLOBAL(volatile u32,0xb74c4c+p),100,0x50,0x316,0x7d,1,0,1,0,2,0,0xffffffff);
    cm_fn_004aeaf0((u32)(l.b+12),p,100,0x316,(u32)(l.b+0x14),6,CM_GLOBAL(volatile u16,0xaebdec),1,0);
    n = cm_fn_005e5cd0(3);
    value = (s8)(405/(s32)n);
    if (CM_GLOBAL(volatile u32,edi+0x24) != *(u32 *)(l.b+0x18)) {
        r=ebp; fmt=0xa9f94c;
    } else {
        p=CM_GLOBAL(volatile u8,edi+0x2c);
        if (p==2) { r=*(u32 *)(l.b); fmt=0xa9f8e0; }
        else if (p==5 || p==6) { r=*(u32 *)(l.b); fmt=0xa9f804; }
        else if (p==3) { r=ebp; fmt=0xa9f870; }
        else { fmt=0; r=0; }
    }
    if (fmt) {
        s32 v=CM_GLOBAL(volatile s8,r+0x52);
        cm_fn_0066f4e0(0xde1f64,fmt,v,v,r+0x38,(u32)(l.b+0x1c));
    }
    q=*(u32 *)(l.b);
    cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,value,3,CM_GLOBAL(volatile u16,0xae3184),0xde1f64,q+0x38,0x7d5,q,ebp+0x38,0x7d5,ebp,(u32)(l.b+0x1c),0x7d7,esi,0);
    cm_fn_0075db00(4,0);
    cm_fn_0066f4e0(0xde1f64,0xa9f7fc);
    p=CM_GLOBAL(volatile u16,0xae3184);
    q=CM_GLOBAL(volatile u16,0xae317e);
    cm_fn_00804030(0xb74450,100,0x22b,0x316,0x24e,0x30,q,0xc,3,p,0xde1f64,3,0);
    frame.state=0xffffffff;
    result=cm_fn_004ae630((u32)(l.b+12));
    CM_FS(u32,0)=frame.prev;
    return result;
}
