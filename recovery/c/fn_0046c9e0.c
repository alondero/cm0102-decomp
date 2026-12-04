#include "cmre.h"

/*
 * boundaries (preferred-image VAs, CM0102 3.9.68,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86)
 * line: calls to cm_fn_0055f990
 * detail: Additional incoming EAX, EDX or EDI consumption is unknown.
 * evidence: The caller calculates the receiver offset and updates DX before
 * the calls at 0x0046cb93 and 0x0046cc21; no consumer read is shown.
 * line: partial-word arguments after calls
 * detail: Residual high halves of ECX and EDX, and the high half of EAX after
 * the fallback setter, are not modeled when the producer value is unavailable.
 * evidence: The caller merges the low words at 0x0046ca7d, 0x0046cb50,
 * 0x0046cb57, 0x0046cbd7, 0x0046cbde, 0x0046cd08, 0x0046cd26,
 * 0x0046cd2d and 0x0046cdde; no consumer read of the high halves is shown.
 */

extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449590(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00483920(u32,u32);
extern u32 CM_THISCALL cm_fn_004490b0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_THISCALL cm_fn_00450d50(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00669630(u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449810(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
#define G16(x) CM_GLOBAL(volatile u16,x)
#define G32(x) CM_GLOBAL(volatile u32,x)
static u32 manager(void) { return G32(0xb74c4c + (u32)(s32)(s16)G16(0xb77c7a)*768); }
void CM_CDECL cm_fn_0046c9e0(u32 a,u32 b)
{
    struct { void *prev; u32 handler; u32 state; } volatile frame;
    union { u32 words[0x7f4 / 4]; u8 bytes[0x7f4]; } scratch;
    u8 *buf = scratch.bytes;
    volatile u32 *row = &scratch.words[0];
    volatile u32 *count = &scratch.words[3];
    volatile u32 *player_home = &scratch.words[4];
    volatile u32 *records_home = &scratch.words[5];
    volatile u32 *selector_home = &scratch.words[2];
    volatile u32 *list_home = &scratch.words[8];
    volatile u8 *selector = buf + 8;
    u32 player, records, list, table, i, v, h, x, y, z, self;
    s32 n;
    frame.state=~0u; frame.handler=0x955c5b; frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    ((volatile u8 *)buf)[6]=1; ((volatile u8 *)buf)[7]=8;
    cm_fn_004ae590((u32)(buf+0x18),0); frame.state=0;
    player=cm_fn_007ff010(0xb74450,0);
    *player_home=player;
    *records_home=cm_fn_007ff010(0xb74450,5);
    *count=cm_fn_007ff010(0xb74450,6);
    *selector=(u8)cm_fn_007ff010(0xb74450,13);
    v=cm_fn_0066f4e0(0xde1f64,0x988004);
    x=(v & 0xffff0000u) | G16(0xae3184);
    y=G16(0xae317e);
    v=cm_fn_00804030(0xb74450,0x6e,a,0xeb,a+0x14,0x30,y,12,1,x,0xde1f64,0,0);
    x=(v & 0xffff0000u) | G16(0xae31aa);
    self=manager();
    list=cm_fn_0055fba0(self,0,0,0,0,0,0,0,0,0x130,x,v);
    x=*selector_home;
    self=G32(0xad9dac);
    *list_home=list;
    if (!cm_fn_00449590(self,x,player,1)) *selector=7;
    for(i=1;i<=32;i++) {
        v=cm_fn_00483920(i,0);
        if ((u8)v==6) {
            v=cm_fn_00449590(G32(0xad9dac),i,player,1);
            h=cm_fn_004490b0(G32(0xad9dac),i,0xde1f64,2000);
            if(v) {
                x=(h & 0xffff0000u) | G16(0xaebdea);
                y=G16(0xaebdec);
                z=G16(0xae31aa);
                self=manager();
                v=cm_fn_0055f990(self,2,0,0,0,0,0,0,0x10,z,y,1,1,x,0xde1f64,0,8,i,list);
                if ((u8)i==*selector) {
                    u32 size=0, j=0;
                    while (size != ~0u) {
                        u8 ch=CM_GLOBAL(volatile u8,0xde1f64+size);
                        ++size;
                        if (!ch) break;
                    }
                    for (; j < (size & ~3u); j+=4)
                        ((volatile u32 *)scratch.words)[9+j/4]=G32(0xde1f64+j);
                    for (; j < size; ++j)
                        ((volatile u8 *)buf)[0x24+j]=CM_GLOBAL(volatile u8,0xde1f64+j);
                    player=*player_home;
                    list=*list_home;
                    v=size;
                }
            } else {
                x=G16(0xaebdea);
                y=G16(0xaebdec);
                z=(h & 0xffff0000u) | G16(0xae31aa);
                self=manager();
                v=cm_fn_0055f990(self,2,0,0,0,0,0,0,0x10,z,y,0x21,1,x,0xde1f64,0,0,0,list);
            }
        }
    }
    x=(v & 0xffff0000u) | G16(0xaebdec);
    cm_fn_00803fd0(0xb74450,0x6e,a+0x19,0x30c,a+0x3c,2,0,12,3,x,(u32)(buf+0x24),1);
    n=(s32)cm_fn_005e5cd0(2);
    ((volatile u8 *)player_home)[0]=(u8)((s32)(b-(a+0x41))/n);
    x=*player_home;
    self=manager();
    table=cm_fn_0055fba0(self,0x6e,a+0x41,0x30c,b,2,(u32)(buf+6),x,0,1,0,~0u);
    records=*records_home;
    *row=0;
    if(!records) {
        records=cm_fn_00450d50(G32(0xad9dac),player,(u32)count);
        *records_home=records;
        cm_fn_007ff270(0xb74450,5,records,0);
        cm_fn_007ff270(0xb74450,6,*count,0);
    }
    if ((s32)*count>0) {
        v=records;
        records=*records_home;
        i=0;
        do {
            u16 year=CM_GLOBAL(volatile u16,records);
            if(year) {
                cm_fn_00669630((v & 0xffff0000u) | year,player,0xde1f64,2000);
                x=G16(0xae3184);
                y=G16(0xaebe04);
                z=*row;
                cm_fn_00804100(0xb74450,table,0,z,0x30,y,12,1,x,0xde1f64);
                x=*selector_home;
                cm_fn_00449810(G32(0xad9dac),player,records+2,x,(u32)(buf+0x18));
                h=(u32)(cm_fn_00804100(0xb74450,table,1,*row,2,0,1,2,0,0)>>32);
                x=(h & 0xffff0000u) | G16(0xaebdec);
                cm_fn_004aeaf0((u32)(buf+0x18),table,0xbe,0x2ee,(u32)row,2,x,2,0);
                ++*row;
            }
            v=*count;
            ++i;
            records+=0x38d;
        } while ((s32)i<(s32)v);
    }
    i=*player_home & 255;
    v=*row;
    while ((s32)v<(s32)i) {
        x=G16(0xaebdec);
        h=(u32)(cm_fn_00804100(0xb74450,table,0,v,2,0,1,2,x,0)>>32);
        x=(h & 0xffff0000u) | G16(0xaebdec);
        cm_fn_00804100(0xb74450,table,1,*row,2,0,1,2,x,0);
        v=*row+1;
        *row=v;
    }
    h=cm_fn_007ff010(0xb74450,14);
    v=manager();
    if((s16)table!=-1) cm_fn_00403320(v+(u32)(s32)(s16)table*3057+4,h);
    cm_fn_007ff270(0xb74450,15,(u32)(s32)(s16)table,0);
    frame.state=~0u;
    cm_fn_004ae630((u32)(buf+0x18));
    CM_FS(void *,0)=frame.prev;
}
