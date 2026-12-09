#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053b640(u32, u8, u32, u32);
extern u8 * CM_THISCALL cm_fn_0071dd70(u8 *, const u8 *);
extern u32 CM_THISCALL cm_fn_00800890(u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00801040(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00801c70(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern void CM_STDCALL cm_fn_009463af(u32,u32,u32,u32,u32);
#define B(p,o) (*(volatile u8 *)((u32)(p)+(o)))
#define W(p,o) (*(volatile u16 *)((u32)(p)+(o)))
#define D(p,o) (*(volatile u32 *)((u32)(p)+(o)))
void cm_fn_0071d9e0(void)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    volatile union { u8 bytes[28]; u32 words[7]; } scratch;
    u32 a, b, d, src, n, x, y, v, i, club, base, id, last;
    u8 kind, other;
    frame.state = 0xffffffff;
    frame.handler = 0x95d53b;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    a = cm_fn_007ff010(0xb74450,0);
    b = cm_fn_007ff010(0xb74450,0x1d);
    scratch.words[1] = cm_fn_007ff010(0xb74450,0x21);
    d = cm_fn_007ff010(0xb74450,0x22);
    scratch.words[3] = d;
    if (a) {
        src = D(a,0x5f);
        if (!D(src,0x53)) {
            kind=B(src,0x152);
            club=D(src,0);
            base=CM_GLOBAL(volatile u32,0xae23b4);
            cm_fn_0053b640(base+club*0x245u,
                kind,(u32)(scratch.bytes+20),(u32)scratch.bytes);
            kind=B(src,0x777);
            base=CM_GLOBAL(volatile u32,0xae23b4);
            club=D(src,4);
            cm_fn_0053b640(base+club*0x245u,
                kind,(u32)(scratch.bytes+24),(u32)(scratch.bytes+2));
            if (b) {
                kind=B(src,0x142);
                other=B(b,0x142);
                if (kind==other) goto update_record;
            }
            kind=B(src,0x142);
            if (kind) {
                other=B(src,0x767);
                scratch.bytes[8]=kind;
                if (!other) scratch.bytes[8]=50;
            } else {
                scratch.bytes[8]=50;
            }
            n=scratch.bytes[8];
            cm_fn_00944c9f(0xde1f64,0x98e8d4,n);
            last=d-0x14;
            x=n*436/100+0x115;
            y=scratch.words[3]-0x23;
            id=scratch.words[1]+3;
            scratch.words[4]=x;
            scratch.words[3]=y;
            cm_fn_00800890(0xb74450,id,0x115,y,x,last);
            id=scratch.words[1]+3;
            cm_fn_00801c70(0xb74450,id,0xde1f64);
            cm_fn_00944c9f(0xde1f64,0x98e8d4,100-n);
            id=scratch.words[1]+4;
            y=scratch.words[3];
            x=scratch.words[4];
            cm_fn_00800890(0xb74450,id,x,y,0x2c9,last);
            cm_fn_00801c70(0xb74450,id,0xde1f64);
            kind=scratch.bytes[8];
            v=scratch.words[5];
            if (kind<50) v=scratch.words[6];
            id=scratch.words[1]+5;
            cm_fn_00801040(0xb74450,id,v);
        }
    update_record:
        if (!b) {
            b=(u32)cm_fn_00944cf1(0xd7a);
            scratch.words[4]=b;
            frame.state=0;
            if (b) cm_fn_009463af(b+0x11f,0x625,2,0x453c30,0x453c10);
            frame.state=0xffffffff;
            cm_fn_007ff270(0xb74450,0x1d,b,0);
        }
        D(b,0)=D(src,0); D(b,4)=D(src,4);
        W(b,8)=W(src,8); W(b,10)=W(src,10);
        for(i=12;i<0x34;i+=2) W(b,i)=W(src,i);
        D(b,0x34)=D(src,0x34); D(b,0x38)=D(src,0x38); D(b,0x3c)=D(src,0x3c);
        for(i=0x40;i<0x4c;i+=4) D(b,i)=D(src,i);
        B(b,0x4c)=B(src,0x4c); W(b,0x4d)=W(src,0x4d);
        W(b,0x4f)=W(src,0x4f); W(b,0x51)=W(src,0x51);
        D(b,0x53)=D(src,0x53);
        for(i=0x57;i<0x11f;i+=4) D(b,i)=D(src,i);
        i=0x11f;
        scratch.words[2]=2;
        do {
            cm_fn_0071dd70((u8 *)(b+i),(u8 *)(src+i));
            v=scratch.words[2];
            i+=0x625;
            scratch.words[2]=--v;
        } while (v);
        D(b,0xd69)=D(src,0xd69); D(b,0xd6d)=D(src,0xd6d);
        D(b,0xd71)=D(src,0xd71); B(b,0xd75)=B(src,0xd75);
        D(b,0xd76)=D(src,0xd76);
    }
    CM_FS(void *,0)=frame.prev;
}
