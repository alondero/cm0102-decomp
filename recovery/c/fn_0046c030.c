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
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449810(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
#define G(t,a) CM_GLOBAL(volatile t,a)
#define P(x) ((u32)(x))
static u32 obj(void) { return G(u32,0xb74c4c+(u32)(s32)G(s16,0xb77c7a)*768); }
void cm_fn_0046c030(u32 p1,u32 p2)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 local[0x7f8];
    u32 club, records, count, flag, selected, screen, i, n, r, value;
    s32 divisor;
    frame.prev=CM_FS(u32,0); frame.handler=0x955c1b; frame.state=~0u;
    CM_FS(u32,0)=P(&frame);
    local[6]=1; local[7]=8;
    cm_fn_004ae590(P(local+0x1c),0); frame.state=0;
    club=cm_fn_007ff010(0xb74450,0);
    records=cm_fn_007ff010(0xb74450,5);
    count=cm_fn_007ff010(0xb74450,6);
    local[0x18]=(u8)cm_fn_007ff010(0xb74450,7);
    local[0x0c]=(u8)cm_fn_007ff010(0xb74450,2);
    cm_fn_0066f4e0(0xde1f64,0x988004);
    value=cm_fn_00804030(0xb74450,0x6e,p1,0xeb,p1+0x14,0x30,G(u16,0xae317e),12,1,G(u16,0xae3184),0xde1f64,0,0);
    screen=cm_fn_0055fba0(obj(),0,0,0,0,0,0,0,0,0x130,G(u16,0xae31aa),value);
    for(i=1;i<=32;i++) {
        if((u8)cm_fn_00483920((s8)i,0)==4) {
            r=cm_fn_00449590((s8)i,club,local[0x0c]);
            cm_fn_004490b0(i,0xde1f64,2000);
            cm_fn_0055f990(obj(),2,0,0,0,0,0,0,0x10,G(u16,0xae31aa),G(u16,0xaebdec),r?1:0x21,1,G(u16,0xaebdea),0xde1f64,0,r?6:0,r?i:0,screen);
            if(r && (u8)i==local[0x18]) {
                u32 j=0, length, k;
                do { length=j++; } while(G(u8,0xde1f64+length));
                for(k=0;k<(j>>2);k++)
                    *(u32 *)(local+0x28+k*4)=G(u32,0xde1f64+k*4);
                for(k=(j&~3u);k<j;k++)
                    local[0x28+k]=G(u8,0xde1f64+k);
            }
        }
    }
    cm_fn_00803fd0(0xb74450,0x6e,p1+0x19,0x30c,p1+0x3c,2,0,12,3,G(u16,0xaebdec),P(local+0x28),1);
    divisor=(s32)cm_fn_005e5cd0(2);
    local[0x0c]=(u8)((s32)(p2-(p1+0x41))/divisor);
    flag=*(u32 *)(local+0x0c);
    screen=cm_fn_0055fba0(obj(),0x6e,p1+0x41,0x30c,p2,2,P(local+6),flag,0,1,0,~0u);
    n=0;
    if(!records) {
        records=cm_fn_00450d50(G(u32,0xad9dac),club,P(&count));
        cm_fn_007ff270(0xb74450,5,records,0);
        cm_fn_007ff270(0xb74450,6,count,0);
    }
    selected=*(u32 *)(local+0x18);
    for(i=0;(s32)i<(s32)count;i++,records+=0x38d) {
        u16 record_word=G(u16,records);
        if(record_word) {
            cm_fn_00669630(((i ? i : count) & 0xffff0000u) | record_word,club,0xde1f64,2000);
            cm_fn_00804100(0xb74450,screen,0,i,0x30,G(u16,0xaebe04),12,1,G(u16,0xae3184),0xde1f64);
            cm_fn_00449810(G(u32,0xad9dac),club,records+2,selected,P(local+0x1c));
            cm_fn_00804100(0xb74450,screen,1,n,2,0,1,2,0,0);
            cm_fn_004aeaf0(P(local+0x1c),screen,0xbe,0x2ee,P(&n),2,G(u16,0xaebdec),2,0);
            n++;
        }
    }
    while((s32)n<(s32)(flag&255)) {
        cm_fn_00804100(0xb74450,screen,0,n,2,0,1,2,G(u16,0xaebdec),0);
        cm_fn_00804100(0xb74450,screen,1,n,2,0,1,2,G(u16,0xaebdec),0);
        n++;
    }
    value=cm_fn_007ff010(0xb74450,8);
    u32 object=obj();
    if((s16)screen!=-1) cm_fn_00403320(object+(u32)(s32)(s16)screen*3057+4,value);
    cm_fn_007ff270(0xb74450,9,(u32)(s32)(s16)screen,0);
    frame.state=~0u; cm_fn_004ae630(P(local+0x1c)); CM_FS(u32,0)=frame.prev;
}
