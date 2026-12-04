#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 cm_fn_0041c790(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_CDECL cm_fn_0053b640(u32,u8,u32,u32);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32);
extern u32 cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 cm_fn_0066f4e0(u32,u32,...);
extern void CM_THISCALL cm_fn_00803f80(u32,u32,u32);
extern s32 CM_THISCALL cm_fn_0085fa00(u32);
extern u32 CM_THISCALL cm_fn_00866f60(u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *,u32);
extern u32 cm_fn_00441c10(u32,u32,u32,u32,u32);
extern u32 cm_fn_005e5cd0(s16);
extern u32 cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,...);
extern void cm_fn_0075db00(u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);

static u32 lookup(u32 p) {
    u32 x=cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),p);
    CM_GLOBAL(volatile u32,0xae1080)=x;
    if (!x) return 0;
    u32 index=CM_GLOBAL(volatile u32,x+4);
    return CM_GLOBAL(volatile u32,0xae23b4)+index*0x245u;
}

u32 cm_fn_008f8670(void) {
    volatile struct { u32 prev,handler,state; } frame;
    union { u32 align; u8 b[0x208]; } local;
    u32 p,x,y,z,amount=0,r,divisor,first,second;
    s16 n;
    unsigned long long v;
    frame.state=0xffffffff;
    frame.handler=0x964ea6;
    frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    first=CM_GLOBAL(volatile u16,0xaebdf0);
    second=CM_GLOBAL(volatile u16,0xae3184);
    CM_GLOBAL(volatile u16,(u32)(local.b+0xc))=(u16)first;
    CM_GLOBAL(volatile u16,(u32)(local.b+8))=(u16)second;
    CM_GLOBAL(volatile u8,(u32)(local.b+2))=3;
    CM_GLOBAL(volatile u8,(u32)(local.b+3))=1;
    CM_GLOBAL(volatile u32,(u32)(local.b+4))=0;
    frame.state=0;
    p=cm_fn_007ff010(0xb74450,0);
    cm_fn_0041c790(p,0,0);
    x=lookup(p);
    cm_fn_0053b640(x,1,(u32)(local.b+0xc),(u32)(local.b+8));
    x=lookup(p);
    second=CM_GLOBAL(volatile u32,(u32)(local.b+0xc));
    first=CM_GLOBAL(volatile u32,(u32)(local.b+8));
    cm_fn_00803f30(0xb74450,first,second,x+4);
    cm_fn_0053dba0(p,(u32)(local.b+0x78),400,1);
    cm_fn_0066f4e0(0xde1f64,0xaa1140,(u32)(local.b+0x78));
    cm_fn_00803f80(0xb74450,0xde1f64,1);
    cm_fn_0053dba0(p,(u32)(local.b+0x78),400,1);
    x=cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),p);
    if (x && (CM_GLOBAL(volatile u8,x+0x35)&63)==2) {
        n=(s16)cm_fn_0085fa00(x);
        if(n>0) amount=(u32)((s32)(CM_GLOBAL(volatile u32,x+12)*(u32)(s32)n)/7);
        if(cm_fn_00866f60(x)) amount=(u32)((s32)amount/4);
    }
    cm_fn_007ff270(0xb74450,1,amount,0);
    CM_GLOBAL(volatile u32,(u32)(local.b+0x10))=amount;
    *(volatile u8 *)&frame.state=1;
    v=cm_fn_0043f460((int *)(local.b+0x10),4);
    *(volatile u8 *)&frame.state=0;
    if ((long long)v>0) {
        CM_GLOBAL(volatile u32,(u32)(local.b+4))=amount;
        v=cm_fn_0043f460((int *)(local.b+4),6);
        cm_fn_00441c10((u32)(local.b+0x14),100,(u32)v,(u32)(v>>32),6);
        x=lookup(p); y=lookup(p); z=lookup(p);
        first=(u32)(s32)CM_GLOBAL(volatile s8,z+0x52);
        second=(u32)(s32)CM_GLOBAL(volatile s8,y+0x52);
        cm_fn_0066f4e0(0xde1f64,0xaa107c,first,second,(u32)(local.b+0x78),x+0x38,(u32)(local.b+0x14));
    } else cm_fn_0066f4e0(0xde1f64,0xaa1020,(u32)(local.b+0x78));
    divisor=cm_fn_005e5cd0(3);
    r=(u32)(s32)(s8)(405/(s32)divisor);
    x=lookup(p); y=lookup(p);
    cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,r,3,((y+0x38)&0xffff0000)|CM_GLOBAL(volatile u16,0xae3184),0xde1f64,(u32)(local.b+0x78),0x7d7,p,y+0x38,0x7d5,x,0);
    cm_fn_0075db00(4,0);
    x=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
    p=cm_fn_0055fba0(CM_GLOBAL(volatile u32,0xb74c4c+x*0x300),100,0x22b,0x316,0x24e,2,(u32)(local.b+2),1,0,1,0,0xffffffff);
    cm_fn_0066f4e0(0xde1f64,0x98e8cc);
    first=CM_GLOBAL(volatile u16,0xae3184);
    second=CM_GLOBAL(volatile u16,0xae317e);
    cm_fn_008040a0(0xb74450,p,0,0,0x30,second,0xc,3,first,0xde1f64,1,0);
    x=cm_fn_0066f4e0(0xde1f64,0x98e8d0);
    first=(x&0xffff0000u)|CM_GLOBAL(volatile u16,0xae3184);
    second=CM_GLOBAL(volatile u16,0xae317e);
    r=cm_fn_008040a0(0xb74450,p,1,0,0x30,second,0xc,3,first,0xde1f64,2,0);
    CM_FS(u32,0)=frame.prev;
    return r;
}
