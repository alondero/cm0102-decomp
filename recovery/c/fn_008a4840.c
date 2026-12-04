#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 CM_THISCALL cm_fn_00468b10(u32,u32);
extern u32 CM_THISCALL cm_fn_00468b40(u32,u32);
extern u32 CM_THISCALL cm_fn_00468b90(u8 *,short);
extern u32 CM_THISCALL cm_fn_004739a0(u32,u32);
extern u32 CM_THISCALL cm_fn_005b50d0(u32,u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern void CM_THISCALL cm_fn_008a2ca0(u8 *);
extern u8 *CM_THISCALL cm_fn_008a5010(u8 *,const u8 *);
extern u32 CM_THISCALL cm_fn_008a8ed0(u32,s8,s8,u32);
extern u32 CM_THISCALL cm_fn_008a9020(u32,s8,u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
#define B(a) (*(volatile u8 *)(a))
static u32 base(void) { return D(0xb74c4c + (u32)(s32)(s16)W(0xb77c7a)*768u); }
static u16 kind(u32 x) { u16 v=(u16)cm_fn_00468b10(base(),x); return v?v:W(0xdd6bde); }
static void copy(u32 d,u32 s,u32 n) { u32 i; for(i=0;i<n;i++) D(d+i*4)=D(s+i*4); }
static void block(u32 d,u32 s,u32 n) { copy(d,s,n); W(d+n*4)=W(s+n*4); B(d+n*4+2)=B(s+n*4+2); }
u32 CM_CDECL cm_fn_008a4840(u32 x) {
 u32 a=cm_fn_007ff010(0xb74450,0), b=cm_fn_007ff010(0xb74450,1), v, t, i, q; s16 idx=(s16)x; s16 g=(s16)W(0xb77c7a); u16 k;
 v=idx==-1?0:D(D(0xb74c4c+(u32)(s32)g*768u)+0xba966+(u32)(s32)idx*396u); k=(u16)v; if(!k) k=W(0xdd6bde);
 if(k==1) goto cleanup;
 v=idx==-1?0:D(D(0xb74c4c+(u32)(s32)g*768u)+0xba966+(u32)(s32)idx*396u); k=(u16)v; if(!k) k=W(0xdd6bde);
 if(k==2) { if(!D(a+0xe40)) { v=D(a); D(a+0xc4de)=0; D(b)=v; copy(b+4,a+4,5); cm_fn_008a5010((u8 *)(b+0x18),(u8 *)(a+0x18)); block(b+0xd92,a+0xd92,0x13); D(b+0xde1)=D(a+0xde1); D(b+0xde5)=D(a+0xde5); B(b+0xde9)=B(a+0xde9); B(b+0xdea)=B(a+0xdea); B(b+0xdeb)=B(a+0xdeb); D(b+0xdec)=D(a+0xdec); copy(b+0xdf0,a+0xdf0,20); D(b+0xe40)=D(a+0xe40); block(b+0xe44,a+0xe44,0xf07); block(b+0x4a63,a+0x4a63,0xf07); block(b+0x8682,a+0x8682,0xf07); copy(b+0xc2a1,a+0xc2a1,11); copy(b+0xc2cd,a+0xc2cd,0x84); B(b+0xc4dd)=B(a+0xc4dd); D(b+0xc4de)=D(a+0xc4de); } goto cleanup; }
 k=kind(x); if(k==3) { v=idx==-1?0:D(base()+0xba9a6+(u32)(s32)idx*396u); if(!D(a+0xe40)) { block(a+0x4a63,a+0xe44,0xf07); D(a+0xc4de)=1; if(!cm_fn_005b50d0(a+0xe44,v)) { block(a+0xe44,a+0x4a63,0xf07); D(a+0xc4de)=0; } else D(a+0x4a5f)=1; } return 0xfffffff5; }
 for(i=4;i<=13;i++) { if(kind(x)==i) { if(i<=5) q=0; else if(i<=7) q=1; else if(i<=9) q=2; else if(i<=11) q=3; else q=4; goto selected; } }
 v=cm_fn_00468b40(0xb74450,x); if(v!=14) { v=cm_fn_00468b40(0xb74450,x); if(v!=15) return cm_fn_007643d0(x); }
 t=cm_fn_007ff010(0xb74450,0); v=cm_fn_00468b40(0xb74450,x); q=v==14?0:1; v=cm_fn_00468b90((u8 *)0xb74450,(short)x); cm_fn_008a9020(t,(s8)q,v); return 0xfffffff5;
selected:
 t=cm_fn_007ff010(0xb74450,0); if(q==4) { v=cm_fn_00468b40(0xb74450,x); i=v==12?0:1; v=cm_fn_00468b90((u8 *)0xb74450,(short)x); } else { k=kind(x); i=k==(u16)(4+q*2)?0:1; v=cm_fn_004739a0(base(),x); } cm_fn_008a8ed0(t,(s8)q,(s8)i,v); return 0xfffffff5;
cleanup:
 if(a) { cm_fn_008a2ca0((u8 *)a); cm_fn_00944c94((void *)a); } return 0xfffffff7;
}
