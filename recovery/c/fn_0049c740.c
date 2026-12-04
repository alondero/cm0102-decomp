#include "cmre.h"
extern u32 CM_CDECL cm_fn_0041c410(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b7c0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005edcc0(u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern void CM_CDECL cm_fn_0075db00(u32,u32);
extern u32 CM_FASTCALL cm_fn_007febb0(u32);
extern u32 CM_THISCALL cm_fn_007fec60(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32);
/* ABI evidence: preferred-image VAs 0x0049c81f–0x0049c832 and
   0x0049cc03–0x0049cc0d, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
extern void CM_THISCALL cm_fn_00803f80(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00903590(u32,u32);
extern u32 CM_CDECL cm_fn_0090c310(u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
#define G(t,a) CM_GLOBAL(volatile t,a)
#define UI 0xb74450
#define BUF 0xde1f64
u32 cm_fn_0049c740(void)
{
    volatile u32 l[6];
    u32 i, base, x, y, z, v, rows, r, t, packed;
    s32 count;
    volatile u8 *b = (volatile u8 *)l;
    x=G(u32,0x9cf6e8); base=G(u32,0xae23d0);
    b[16]=4; b[17]=0x15; b[18]=6; b[19]=6; b[20]=6; b[21]=7;
    cm_fn_0041c410(base+x*107,0,0);
    x=G(u32,0x9cf6e8); base=G(u32,0xae23d0);
    cm_fn_0053b7c0(base+x*107,(u32)(b+4),(u32)(b+8));
    cm_fn_0066f4e0(BUF,0x99c924);
    x=l[1]; y=l[2];
    cm_fn_00803f30(UI,y,x,BUF);
    cm_fn_0075db00(4,0);
    x=G(u32,0xde1f58); y=G(u16,x+0x439);
    cm_fn_0066f4e0(BUF,0x99c908,y,(y+1)%100);
    cm_fn_00803f80(UI,BUF,1);
    x=cm_fn_005e5cd0(3);
    b[12]=(u8)(374/(s32)x);
    packed=l[3];
    x=G(s16,0xb77c7a);
    base=G(u32,0xb74c4c+x*768);
    v=cm_fn_0055fba0(base,0x6e,0x91,0x30c,0x217,6,(u32)(b+16),packed,0,2,0,0xffffffff);
    cm_fn_0066f4e0(BUF,0x99c904);
    x=G(u32,0x9cf6e8);
    y=((x*3)&0xffff0000)|G(u16,0xae317e);
    base=G(u32,0xae23d0);
    z=(base&0xffff0000)|G(u16,0xae3184);
    cm_fn_008040a0(UI,v,2,0,0x30,y,12,1,z,BUF,2000,base+x*107);
    cm_fn_0066f4e0(BUF,0x99c8fc);
    x=G(u32,0x9cf6f0); base=G(u32,0xae23d0);
    y=((x*3)&0xffff0000)|G(u16,0xae317e);
    z=(x&0xffff0000)|G(u16,0xae3184);
    cm_fn_008040a0(UI,v,3,0,0x30,y,12,1,z,BUF,2000,base+x*107);
    cm_fn_0066f4e0(BUF,0x99c8c8,0xad9c64);
    x=G(u32,0x9cf6f8); base=G(u32,0xae23d0);
    z=(x&0xffff0000)|G(u16,0xae3184);
    y=((x*3)&0xffff0000)|G(u16,0xae317e);
    cm_fn_008040a0(UI,v,4,0,0x30,y,12,1,z,BUF,2000,base+x*107);
    x=cm_fn_0066f4e0(BUF,0x99c8c0);
    z=G(u16,0xae3184);
    y=(x&0xffff0000)|G(u16,0xae317e);
    cm_fn_00804100(UI,v,5,0,0x30,y,12,1,z,BUF);
    count=(s8)cm_fn_00903590(G(u32,0xde1f58),(u32)b);
    for (i=1;i<=(u32)count && count>0;i++) {
        x=cm_fn_0090c310(i,0xffffffff);
        z=G(u16,0xae3184);
        y=(x&0xffff0000)|G(u16,0xaebe04);
        cm_fn_00804100(UI,v,0,i,0x30,y,12,1,z,x);
        rows=l[0]; r=rows+(i-1)*18;
        cm_fn_00944c9f(BUF,0x987ff0,G(u32,r+4)+0x38);
        rows=l[0]; r=rows+(i-1)*18;
        x=cm_fn_0053b3d0(G(u32,r+4));
        cm_fn_008040a0(UI,v,1,i,1,0,1,3,G(u16,0xae3184),BUF,0x7d5,x);
        for (t=0;t<3;t++) {
            rows=l[0]; r=rows+(i-1)*18;
            cm_fn_00944c9f(BUF,0x98806c,(s32)G(s8,r+12+t));
            cm_fn_00804100(UI,v,2+t,i,1,0,12,2,G(u16,0xaebdec),BUF);
        }
        rows=l[0]; r=rows+(i-1)*18;
        cm_fn_00944c9f(BUF,0x98fe94,(double)G(float,r+8));
        z=G(u16,0xae3184);
        y=G(u16,0xae3192);
        cm_fn_00804100(UI,v,5,i,0x30,y,12,1,z,BUF);
    }
    x=cm_fn_007ff010(UI,0);
    if ((s16)v!=-1) {
        y=G(s16,0xb77c7a);
        base=G(u32,0xb74c4c+y*768);
        cm_fn_00403320(base+(u32)(s32)(s16)v*3057+4,x);
    }
    cm_fn_007ff270(UI,1,(u32)(s32)(s16)v,0);
    x=cm_fn_007febb0(UI);
    y=cm_fn_007fec60(UI,0);
    z=cm_fn_005edcc0(y==0,x==0);
    return z;
}
