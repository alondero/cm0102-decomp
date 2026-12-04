#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449590(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00483920(s8,u32);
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
#define UI 0xb74450
#define TEXT 0xde1f64u
#define B8(off) (scratch.bytes[(off)])
#define W32(off) (scratch.words[(off)/4])
#define ADDR(off) ((u32)&scratch.bytes[(off)])

/* Preferred-image VA evidence, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86:
   The calls at 0x0046c627 and 0x0046c657 set ECX from the same global
   and pass three stack words. The reload at 0x0046c65c sets the receiver
   for either arm's call at 0x0046c675 or 0x0046c702. */

/* Boundaries (same image):
   0x0046c5d9, 0x0046c881, 0x0046c929: upper argument halves from
   volatile registers are unknown; partial writes at 0x0046c5ad,
   0x0046c856–0x0046c85d and 0x0046c90e define only the low halves.
   0x0046c6c3, 0x0046c751: incoming EAX/EDX and the upper halves
   left after the partial writes at 0x0046c67a–0x0046c687 and
   0x0046c707–0x0046c715 are not proven consumed.
   0x0046c851: upper year half is unknown on the first row after
   the call at 0x0046c825 and the partial write at 0x0046c838. */
static u32 context(void) {
    s32 n=(s16)G16(0xb77c7a);
    return G32(0xb74c4c+(u32)n*768);
}
static u32 copy_text(u32 dst) {
    u32 length=0;
    while (CM_GLOBAL(volatile u8,TEXT+length++)!=0 && length!=~0u) {}
    u32 offset=0;
    while (length-offset>=4) {
        G32(dst+offset)=G32(TEXT+offset);
        offset+=4;
    }
    while (offset<length) {
        CM_GLOBAL(volatile u8,dst+offset)=CM_GLOBAL(volatile u8,TEXT+offset);
        ++offset;
    }
    return length;
}
void CM_CDECL cm_fn_0046c510(u32 a, u32 b) {
    volatile struct { u32 prev,handler,state; } frame;
    volatile union {
        u8 bytes[0x7f4];
        u32 words[0x7f4/4];
    } scratch;
    u32 club,grid,limit,i,p,t,x,y,z,self,result;
    frame.state=~0u; frame.handler=0x955c3b; frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    B8(6)=1; B8(7)=8;
    cm_fn_004ae590(ADDR(0x18),0);
    frame.state=0;
    club=cm_fn_007ff010(UI,0);
    W32(0x10)=club;
    W32(0x14)=cm_fn_007ff010(UI,5);
    W32(0x0c)=cm_fn_007ff010(UI,6);
    B8(8)=(u8)cm_fn_007ff010(UI,10);
    t=cm_fn_0066f4e0(TEXT,0x988004);
    x=(t&0xffff0000u)|G16(0xae3184); y=G16(0xae317e);
    t=cm_fn_00804030(UI,0x6e,a,0xeb,a+0x14,0x30,y,12,1,x,TEXT,0,0);
    x=(t&0xffff0000u)|G16(0xae31aa);
    grid=cm_fn_0055fba0(context(),0,0,0,0,0,0,0,0,0x130,x,t);
    x=W32(8);
    self=G32(0xad9dac);
    W32(0x20)=grid;
    t=cm_fn_00449590(self,x,club,1);
    if (!t) B8(8)=3;
    for (i=1;i<=32;i++) {
        result=cm_fn_00483920((s8)i,0);
        if ((u8)result==5) {
            self=G32(0xad9dac);
            t=cm_fn_00449590(self,i,club,1);
            self=G32(0xad9dac);
            result=cm_fn_004490b0(self,i,TEXT,2000);
            x=G16(0xaebdea);
            y=G16(0xaebdec);
            z=G16(0xae31aa);
            if (t) x|=result&0xffff0000u;
            else z|=result&0xffff0000u;
            result=cm_fn_0055f990(context(),2,0,0,0,0,0,0,0x10,z,y,t?1:0x21,1,x,TEXT,0,t?7:0,t?i:0,grid);
            if (t && (u8)i==B8(8)) {
                result=copy_text(ADDR(0x24));
                club=W32(0x10);
                grid=W32(0x20);
            }
        }
    }
    x=(result&0xffff0000u)|G16(0xaebdec);
    cm_fn_00803fd0(UI,0x6e,a+0x19,0x30c,a+0x3c,2,0,12,3,x,ADDR(0x24),1);
    t=cm_fn_005e5cd0(2);
    B8(0x10)=(u8)((s32)(b-(a+0x41))/(s32)t);
    x=W32(0x10);
    grid=cm_fn_0055fba0(context(),0x6e,a+0x41,0x30c,b,2,ADDR(6),x,0,1,0,~0u);
    t=W32(0x14);
    W32(0)=0;
    if (!t) {
        t=cm_fn_00450d50(G32(0xad9dac),club,ADDR(0x0c));
        W32(0x14)=t;
        cm_fn_007ff270(UI,5,t,0);
        cm_fn_007ff270(UI,6,W32(0x0c),0);
        t=0;
    }
    if ((s32)W32(0x0c)>0) {
        p=W32(0x14);
        i=0;
        do {
            x=G16(p);
            if (x) {
                cm_fn_00669630((t&0xffff0000u)|x,club,TEXT,2000);
                x=G16(0xae3184); y=G16(0xaebe04);
                z=W32(0);
                cm_fn_00804100(UI,grid,0,z,0x30,y,12,1,x,TEXT);
                x=W32(8);
                self=G32(0xad9dac);
                cm_fn_00449810(self,club,p+2,x,ADDR(0x18));
                z=W32(0);
                unsigned long long pair=cm_fn_00804100(UI,grid,1,z,2,0,1,2,0,0);
                x=((u32)(pair>>32)&0xffff0000u)|G16(0xaebdec);
                cm_fn_004aeaf0(ADDR(0x18),grid,0xbe,0x2ee,ADDR(0),2,x,2,0);
                ++W32(0);
            }
            t=W32(0x0c);
            ++i;
            p+=0x38d;
        } while ((s32)i<(s32)t);
    }
    limit=W32(0x10)&255;
    z=W32(0);
    while ((s32)z<(s32)limit) {
        x=G16(0xaebdec);
        unsigned long long pair=cm_fn_00804100(UI,grid,0,z,2,0,1,2,x,0);
        x=((u32)(pair>>32)&0xffff0000u)|G16(0xaebdec);
        z=W32(0);
        cm_fn_00804100(UI,grid,1,z,2,0,1,2,x,0);
        z=W32(0)+1;
        W32(0)=z;
    }
    t=cm_fn_007ff010(UI,11);
    self=context();
    if ((s16)grid!=-1) cm_fn_00403320(self+(u32)(s32)(s16)grid*3057+4,t);
    cm_fn_007ff270(UI,12,(u32)(s32)(s16)grid,0);
    frame.state=~0u;
    cm_fn_004ae630(ADDR(0x18));
    CM_FS(u32,0)=frame.prev;
}
