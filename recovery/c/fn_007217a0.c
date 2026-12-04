/*
 * Boundaries (preferred-image VAs, CM0102 3.9.68 SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86):
 * Line 0x00721903. Detail: unproven high half of the word argument.
 * Evidence: 0x007218cf–0x007218f0 leaves the formatter's high EDX bits intact.
 * Lines 0x007219e9 and 0x00721a64. Detail: unproven register residue in the
 * word arguments. Evidence: 0x007219a0–0x007219dc and 0x00721a1c–0x00721a57
 * replace only the low halves; the source preserves the known EAX halves.
 * Line 0x00721a90. Detail: unproven incoming EAX and EDX residue.
 * Evidence: 0x00721a64–0x00721a90 replaces AL but otherwise leaves those
 * registers as returned by the previous call.
 * Line 0x00721bf3. Detail: unproven high halves from the formatter.
 * Evidence: 0x00721b6f–0x00721be7 replaces only the low halves on the
 * three paths; the source preserves the high half when it comes from EAX.
 */
#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00800580(u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_00721cd0(u32,u32);

void CM_CDECL cm_fn_007217a0(volatile u32 arg, u32 *volatile left, u32 *volatile right)
{
    _Alignas(u32) volatile u8 frame[0x34];
    volatile u8 *scratch = frame + 4;
    u32 mode, r, container, id, text, fmt, extra, idx, a, b, self;
    u32 *saved_left, *saved_right;
    int i;
    frame[3] = (u8)cm_fn_007ff010(0xb74450,0x1c);
    scratch[20]=14; scratch[25]=14;
    scratch[0]=1; scratch[1]=1; scratch[2]=1; scratch[3]=0x49;
    scratch[4]=8; scratch[5]=8; scratch[6]=3;
    for (i=7;i<=19;i++) scratch[i]=11;
    scratch[21]=0; scratch[24]=0;
    scratch[26]=1; scratch[27]=5; scratch[28]=1; scratch[29]=0x35; scratch[30]=0x15;
    for (i=31;i<=43;i++) scratch[i]=11;
    scratch[44]=7; scratch[45]=7;
    r=cm_fn_007ff010(0xb74450,0);
    if (!r && *(volatile u8 *)(cm_fn_007ff010(0xb74450,0x20)+0x4c)) {
        s32 divisor=(s32)cm_fn_005e5cd0(3);
        saved_right=right;
        saved_left=left;
        b=*(volatile u32 *)saved_right;
        a=*(volatile u32 *)saved_left;
        s32 width=(s32)(b-a-16);
        ((volatile u8 *)&arg)[0]=(u8)(width/divisor);
        cm_fn_0066f4e0(0xde1f64,0xa16a08);
        extra=CM_GLOBAL(volatile u16,0xae3184);
        u32 q=arg & 0xffu;
        b=*(volatile u32 *)saved_right;
        a=*(volatile u32 *)saved_left;
        cm_fn_005ed070(0x6e,a,0x30c,b,2,0,q,3,extra,0xde1f64,0);
        return;
    }
    saved_right=right;
    b=*(volatile u32 *)saved_right;
    saved_left=left;
    idx=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768;
    a=*(volatile u32 *)saved_left;
    cm_fn_0055fba0(CM_GLOBAL(volatile u32,0xb74c4c+idx),0x6e,a,0x30c,b,1,0,1,0,2,0,~0u);
    b=*(volatile u32 *)saved_right;
    a=*(volatile u32 *)saved_left;
    idx=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768;
    self=CM_GLOBAL(volatile u32,0xb74c4c+idx);
    container=cm_fn_0055fba0(self,0x6e,a,0x30c,b,0x16,(u32)scratch,0x15,0,1,0,~0u);
    if (CM_GLOBAL(volatile s32,0x9cc2c4)!=-1) {
        cm_fn_00944c9f(0xde1f64,0x99ec1c,0x2a);
        text=0xde1f64; extra=0;
    } else { text=0x98e7c4; extra=1; }
    a=CM_GLOBAL(volatile u16,0xae3184); b=CM_GLOBAL(volatile u16,0xaebe04);
    if (extra) a |= 0xffff0000u;
    id=cm_fn_008040a0(0xb74450,container,4,0,0x30,b,12,extra,a,text,9,0);
    cm_fn_007ff270(0xb74450,0x1a,(u32)(s32)(s16)id,0);
    if (CM_GLOBAL(volatile s32,0x9cc2c4)!=-1) {
        r=cm_fn_00944c9f(0xde1f64,0x99ec1c,0x2b);
        text=0xde1f64; extra=0;
    } else { text=0x98e7a8; extra=1; }
    a=CM_GLOBAL(volatile u16,0xae3184); b=CM_GLOBAL(volatile u16,0xaebe04);
    if (!extra) a |= r & 0xffff0000u;
    cm_fn_008040a0(0xb74450,container,5,0,0x30,b,12,extra,a,text,10,0);
    mode=frame[3];
    if (mode==1) right=(u32 *)0xa16178;
    else { if (mode==2) right=(u32 *)0xa1618c; id++; }
    cm_fn_00800580(0xb74450,id,1);
    for (i=7;i<20;i++) {
        int a_from_eax;
        idx=CM_GLOBAL(volatile u8,(u32)right+(u32)i-2);
        text=CM_GLOBAL(volatile u32,0xa16118+idx*4);
        if (!text) continue;
        mode=frame[3];
        if (mode!=1 && mode!=2) continue;
        fmt=text; extra=0;
        a_from_eax=mode==2;
        if (mode==1 && i>=11 && i<=19) {
            u32 target=CM_GLOBAL(volatile u32,0x721c78+(i-11)*4);
            if (target==0x721b2d) fmt=0xa16968;
            else if (target==0x721acd) fmt=0xa169e8;
            else if (target==0x721adc) fmt=0xa169cc;
            else if (target==0x721aeb) fmt=0xa169a8;
            else if (target==0x721afa) fmt=0xa16988;
            if (target!=0x721b06) extra=0xad9c64;
            a_from_eax=target==0x721b2d || target==0x721aeb;
        } else if (mode==2 && i>=9 && i<=19) {
            u32 target=CM_GLOBAL(volatile u32,0x721c9c+(i-9)*4);
            if (target==0x721b2d) fmt=0xa16968;
            else if (target==0x721b3c) fmt=0xa169cc;
            else if (target==0x721b48) fmt=0xa169a8;
            else if (target==0x721b54) fmt=0xa16944;
            else if (target==0x721b60) fmt=0xa16924;
            else if (target==0x721b90) fmt=0xa16988;
            if (target!=0x721bc1) extra=0xad9c64;
            a_from_eax=target==0x721b2d || target==0x721b54 || target==0x721bc1;
        }
        r=cm_fn_0066f4e0(0xde1f64,fmt,extra);
        a=CM_GLOBAL(volatile u16,0xae3184); b=CM_GLOBAL(volatile u16,0xae317e);
        if (a_from_eax) a |= r & 0xffff0000u;
        cm_fn_00804100(0xb74450,container,i,0,0x30,b,12,1,a,0xde1f64);
    }
    b=*(volatile u32 *)saved_right;
    a=*(volatile u32 *)left;
    idx=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768;
    self=CM_GLOBAL(volatile u32,0xb74c4c+idx);
    r=cm_fn_0055fba0(self,0x6e,a,0x30c,b,0x16,(u32)(scratch+24),0x15,0,1,0,~0u);
    cm_fn_007ff270(0xb74450,0x1b,(u32)(s32)((volatile s8 *)&arg)[0],0);
    cm_fn_007ff270(0xb74450,0x1a,~0u,0);
    cm_fn_00721cd0(1,r);
}
