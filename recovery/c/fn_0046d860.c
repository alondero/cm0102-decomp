#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00483920(s8,u32);
extern u32 CM_STDCALL cm_fn_00449590(s8,u32,u8);
extern u32 CM_STDCALL cm_fn_004490b0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_THISCALL cm_fn_00450d50(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00669630(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449810(u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
#define G(t,a) CM_GLOBAL(t,a)
#define P(x) ((u32)(x))
static u32 ctx(void) { return G(u32,0xb74c4c + (u32)(s32)G(s16,0xb77c7a)*768); }
void cm_fn_0046d860(u32 a, u32 b)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 local[0x7f4];
    u32 player, records, count, selected, tab, row, i, n, v, tmp, base, visible;
    u8 *s;
    frame.state=0xffffffff;
    frame.handler=0x955cbb;
    frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=P(&frame);
    local[6]=1; local[7]=8;
    cm_fn_004ae590(P(local+0x1c),0);
    frame.state=0;
    player=cm_fn_007ff010(0xb74450,0);
    records=cm_fn_007ff010(0xb74450,5);
    count=cm_fn_007ff010(0xb74450,6);
    selected=cm_fn_007ff010(0xb74450,0x16);
    cm_fn_0066f4e0(0xde1f64,0x988004);
    v=cm_fn_00804030(0xb74450,0x6e,a,0xeb,a+0x14,0x30,G(u16,0xae317e),0xc,1,G(u16,0xae3184),0xde1f64,0,0);
    tab=cm_fn_0055fba0(ctx(),0,0,0,0,0,0,0,0,0x130,G(u16,0xae31aa),v);
    for(i=1;i<=32;i++) {
        if ((u8)cm_fn_00483920((s8)i,0)==9) {
            v=cm_fn_00449590((s8)i,player,1);
            cm_fn_004490b0(i,0xde1f64,2000);
            if(v) {
                cm_fn_0055f990(ctx(),2,0,0,0,0,0,0,0x10,G(u16,0xae31aa),G(u16,0xaebdec),1,1,G(u16,0xaebdea),0xde1f64,0,11,i,tab);
                if ((u8)i==(u8)selected) {
                    s=(u8 *)0xde1f64; n=0;
                    while (((volatile u8 *)s)[n]) n++;
                    n++;
                    for (v=0; v+4<=n; v+=4)
                        *(u32 *)(local+0x24+v)=*(u32 *)(s+v);
                    for (;v<n;v++) local[0x24+v]=s[v];
                }
            } else {
                cm_fn_0055f990(ctx(),2,0,0,0,0,0,0,0x10,G(u16,0xae31aa),G(u16,0xaebdec),0x21,1,G(u16,0xaebdea),0xde1f64,0,0,0,tab);
            }
        }
    }
    cm_fn_00803fd0(0xb74450,0x6e,a+0x19,0x30c,a+0x3c,2,0,0xc,3,G(u16,0xaebdec),P(local+0x24),1);
    v=cm_fn_005e5cd0(2);
    visible=(player&0xffffff00) | (u8)((s32)(b-(a+0x41))/(s32)v);
    tab=cm_fn_0055fba0(ctx(),0x6e,a+0x41,0x30c,b,2,P(local+6),visible,0,1,0,0xffffffff);
    row=0;
    if(!records) {
        records=cm_fn_00450d50(G(u32,0xad9dac),player,P(&count));
        cm_fn_007ff270(0xb74450,5,records,0);
        cm_fn_007ff270(0xb74450,6,count,0);
    }
    base=records;
    for(i=0;(s32)i<(s32)count;i++,base+=0x38d) {
        if(G(u16,base)) {
            cm_fn_00669630(G(u16,base),player,0xde1f64,2000);
            cm_fn_00804100(0xb74450,tab,0,row,0x30,G(u16,0xaebe04),0xc,1,G(u16,0xae3184),0xde1f64);
            cm_fn_00449810(G(u32,0xad9dac),player,base+2,selected,P(local+0x1c));
            cm_fn_00804100(0xb74450,tab,1,row,2,0,1,2,0,0);
            cm_fn_004aeaf0(P(local+0x1c),tab,0xbe,0x2ee,P(&row),2,G(u16,0xaebdec),2,0);
            row++;
        }
    }
    for(; (s32)row<(s32)(visible&255);row++) {
        cm_fn_00804100(0xb74450,tab,0,row,2,0,1,2,G(u16,0xaebdec),0);
        cm_fn_00804100(0xb74450,tab,1,row,2,0,1,2,G(u16,0xaebdec),0);
    }
    tmp=cm_fn_007ff010(0xb74450,0x17);
    v=ctx();
    if((s16)tab!=-1) cm_fn_00403320(v+(u32)((s32)(s16)tab*3057)+4,tmp);
    cm_fn_007ff270(0xb74450,0x18,(u32)(s32)(s16)tab,0);
    frame.state=0xffffffff;
    cm_fn_004ae630(P(local+0x1c));
    CM_FS(u32,0)=frame.prev;
}
