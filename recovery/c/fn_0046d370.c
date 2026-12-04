#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_STDCALL cm_fn_004490b0(u32,u32,u32);
extern u32 CM_STDCALL cm_fn_00449590(s8,u32,u8);
extern u32 CM_THISCALL cm_fn_00449810(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00450d50(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00483920(s8,u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_00669630(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
#define G16(a) CM_GLOBAL(volatile u16,a)
#define G32(a) CM_GLOBAL(volatile u32,a)
#define P(p) ((u32)(p))
static u32 manager(void) { return G32(0xb74c4c + (u32)(s32)(s16)G16(0xb77c7a)*768); }
void CM_CDECL cm_fn_0046d370(u32 p1,u32 p2)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 local[0x7f4];
    u32 club, clubslot, records, count, selection, widget, row, i, tmp, a, b, c;
    s32 divisor;
    frame.prev=CM_FS(u32,0); frame.handler=0x955c9b; frame.state=~0u;
    CM_FS(u32,0)=P(&frame);
    local[10]=1; local[11]=8;
    cm_fn_004ae590(P(local+24),0);
    frame.state=0;
    club=cm_fn_007ff010(0xb74450,0);
    records=cm_fn_007ff010(0xb74450,5);
    count=cm_fn_007ff010(0xb74450,6);
    selection=cm_fn_007ff010(0xb74450,0x13);
    local[4]=(u8)selection;
    cm_fn_0066f4e0(0xde1f64,0x988004);
    a=G16(0xae3184); b=G16(0xae317e);
    tmp=cm_fn_00804030(0xb74450,0x6e,p1,0xeb,p1+0x14,0x30,b,12,1,a,0xde1f64,0,0);
    a=G16(0xae31aa);
    widget=cm_fn_0055fba0(manager(),0,0,0,0,0,0,0,0,0x130,a,tmp);
    if (!cm_fn_00449590((s8)local[4],club,2)) local[4]=255;
    for(i=1;i<=32;i++) {
        if ((u8)cm_fn_00483920((s8)i,0)==8) {
            if(cm_fn_00449590((s8)i,club,2)) {
                if(local[4]==255) local[4]=(u8)i;
                cm_fn_004490b0(i,0xde1f64,2000);
                a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
                cm_fn_0055f990(manager(),2,0,0,0,0,0,0,0x10,c,b,1,1,a,0xde1f64,0,10,i,widget);
                if((u8)i==local[4]) {
                    typedef u32 __attribute__((aligned(1), may_alias)) copy_word;
                    u32 length = 0, offset = 0;
                    while (length != ~0u && CM_GLOBAL(volatile u8,0xde1f64+length++))
                        ;
                    for (; offset < (length & ~3u); offset += 4)
                        *(volatile copy_word *)(local+36+offset) =
                            CM_GLOBAL(volatile copy_word,0xde1f64+offset);
                    for (; offset < length; ++offset)
                        *(volatile u8 *)(local+36+offset) =
                            CM_GLOBAL(volatile u8,0xde1f64+offset);
                }
            } else {
                cm_fn_004490b0(i,0xde1f64,2000);
                a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
                cm_fn_0055f990(manager(),2,0,0,0,0,0,0,0x10,c,b,0x21,1,a,0xde1f64,0,0,0,widget);
            }
        }
    }
    a=G16(0xaebdec);
    cm_fn_00803fd0(0xb74450,0x6e,p1+0x19,0x30c,p1+0x3c,2,0,12,3,a,P(local+36),1);
    divisor=(s32)cm_fn_005e5cd0(2);
    clubslot=(club&~255u)|(u8)((s32)(p2-(p1+0x41))/divisor);
    widget=cm_fn_0055fba0(manager(),0x6e,p1+0x41,0x30c,p2,2,P(local+10),clubslot,0,1,0,~0u);
    row=0;
    if(!records) {
        records=cm_fn_00450d50(G32(0xad9dac),club,P(&count));
        cm_fn_007ff270(0xb74450,5,records,0);
        cm_fn_007ff270(0xb74450,6,count,0);
    }
    for(i=0;(s32)i<(s32)count;i++,records+=0x38d) {
        a=CM_GLOBAL(volatile u16,records);
        if(a) {
            cm_fn_00669630(a,club,0xde1f64,2000);
            a=G16(0xae3184); b=G16(0xaebe04);
            cm_fn_00804100(0xb74450,widget,0,row,0x30,b,12,1,a,0xde1f64);
            cm_fn_00449810(G32(0xad9dac),club,records+2,*(u32 *)(local+4),P(local+24));
            cm_fn_00804100(0xb74450,widget,1,row,2,0,1,2,0,0);
            a=G16(0xaebdec);
            cm_fn_004aeaf0(P(local+24),widget,0xbe,0x2ee,P(&row),2,a,2,0);
            row++;
        }
    }
    while((s32)row<(s32)(clubslot&255)) {
        a=G16(0xaebdec);
        cm_fn_00804100(0xb74450,widget,0,row,2,0,1,2,a,0);
        a=G16(0xaebdec);
        cm_fn_00804100(0xb74450,widget,1,row,2,0,1,2,a,0);
        row++;
    }
    a=cm_fn_007ff010(0xb74450,0x14);
    b=manager();
    if((s16)widget!=-1) cm_fn_00403320(b+(u32)(s32)(s16)widget*3057+4,a);
    cm_fn_007ff270(0xb74450,0x15,(u32)(s32)(s16)widget,0);
    frame.state=~0u;
    cm_fn_004ae630(P(local+24));
    CM_FS(u32,0)=frame.prev;
}
