#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_CDECL cm_fn_0049eb80(s8,u32);
extern u32 CM_THISCALL cm_fn_004a5120(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004a54c0(u32,u32);
extern u32 CM_THISCALL cm_fn_004a5690(u32,char *,u8,int);
extern void *CM_THISCALL cm_fn_004ab0c0(u32,u32 *);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *,u16,int,int,int *,u16,u16,u16,u8);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_006697c0(u32,u32,u32,u32);
extern char *CM_CDECL cm_fn_0066f4e0(int,char *);
extern u32 CM_THISCALL cm_fn_007ff010(int,int);
extern void CM_THISCALL cm_fn_007ff270(int,int,char *,int);
extern u32 CM_THISCALL cm_fn_00803fd0(void *,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
#define G(t,a) CM_GLOBAL(t,a)
#define M 0xb74450
#define B 0xde1f64
static u32 ctx(void) { return G(u32,0xb74c4c + (u32)((s32)G(s16,0xb77c7a)*768)); }
void cm_fn_0049a830(u32 p1,u32 p2,u32 p3) {
 volatile struct { void *prev; u32 handler; s32 state; } seh;
 u8 local[0x8bc]; u32 n,ptr,sel,table,row,i,j,x,t; char *s,*d;
 seh.prev=CM_FS(void *,0); seh.handler=0x95633b; seh.state=-1; CM_FS(void *,0)=(void *)&seh;
 local[6]=1; local[7]=8; cm_fn_004ae590((u32)(local+0x1c),0); seh.state=0;
 ptr=cm_fn_007ff010(M,9); n=cm_fn_007ff010(M,10); sel=cm_fn_007ff010(M,20); local[0x14]=(u8)sel;
 cm_fn_0066f4e0(B,(char *)0x988004);
 x=cm_fn_00804030(M,0x6e,p2,0xeb,p2+20,0x30,G(u16,0xae317e),12,1,G(u16,0xae3184),B,0,0);
 table=cm_fn_0055fba0(ctx(),0,0,0,0,0,0,0,0,0x130,G(u16,0xae31aa),x);
 G(u32,0xadae0c)=1; *(u32 *)(local+12)=table;
 for(i=1;i<=22;i++) if((u8)cm_fn_0049eb80((s8)i,0)==6) {
  if(cm_fn_004a54c0(G(u32,p1+8),i)) {
    cm_fn_004a5120(G(u32,p1+8),i,(u32)(local+0x24),200);
   cm_fn_00944c9f(B,0x98ed14,local+0x24);
   cm_fn_0055f990(ctx(),i==(u8)sel?0x2002:2,0,0,0,0,0,0,0x10,G(u16,0xae31aa),G(u16,0xaebdec),1,1,G(u16,0xaebdea),B,0,8,i,table);
   if(i==(u8)sel) { s=(char *)(B+1); d=(char *)(local+0xec); do { *d++=*s; } while(*s++); }
  } else {
    cm_fn_004a5120(G(u32,p1+8),i,B,2000);
   cm_fn_0055f990(ctx(),2,0,0,0,0,0,0,0x10,G(u16,0xae31aa),G(u16,0xaebdec),0x21,1,G(u16,0xaebdea),B,0,0,0,table);
  }
 }
 cm_fn_00803fd0((void *)M,0x6e,p2+0x19,0x30c,p2+0x3c,2,0,12,3,G(u16,0xaebdec),(u32)(local+0xec),1);
 x=cm_fn_005e5cd0(2); local[12]=(u8)((s32)(p3-(p2+0x41))/(s32)x);
 table=cm_fn_0055fba0(ctx(),0x6e,p2+0x41,0x30c,p3,2,(u32)(local+6),*(u32 *)(local+12),0,1,0,0xffffffff);
 row=0;
 if(!ptr) { ptr=(u32)cm_fn_004ab0c0(G(u32,p1+8),&n); cm_fn_007ff270(M,9,(char *)ptr,0); cm_fn_007ff270(M,10,(char *)n,0); }
 for(j=0;(s32)j<(s32)n;j++,ptr+=0x26b) if(G(u16,ptr)) {
  cm_fn_006697c0(G(u16,ptr),G(u32,p1+4),B,2000);
  cm_fn_00804100(M,table,0,row,0x30,G(u16,0xaebe04),12,1,G(u16,0xae3184),B);
  cm_fn_004a5690(G(u32,p1+8),(char *)(ptr+2),(u8)sel,(int)(local+0x1c));
  cm_fn_00804100(M,table,1,row,2,0,1,2,0,0);
  cm_fn_004aeaf0((int *)(local+0x1c),(u16)table,0xbe,0x2ee,(int *)&row,2,G(u16,0xaebdec),2,0); row++;
 }
 for(;row<local[12];row++) { cm_fn_00804100(M,table,0,row,2,0,1,2,G(u16,0xaebdec),0); cm_fn_00804100(M,table,1,row,2,0,1,2,G(u16,0xaebdec),0); }
 t=cm_fn_007ff010(M,21); x=ctx(); if((s16)table!=-1) cm_fn_00403320(x+(u32)((s32)(s16)table*3057)+4,t);
 cm_fn_007ff270(M,22,(char *)(s32)(s16)table,0); seh.state=-1; cm_fn_004ae630((u32)(local+0x1c)); CM_FS(void *,0)=seh.prev;
}
