#include "cmre.h"
extern u8 CM_THISCALL cm_fn_007164b0(u32,s8,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern void CM_THISCALL cm_fn_006d6f70(u32,u16,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_006cfd40(u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_006bb8d0(u32,u32,float);
extern void CM_THISCALL cm_fn_006cda20(u32,u32,u32);
extern u8 CM_STDCALL cm_fn_006cb960(s8,s8,s8);
#define B(a) (*(volatile u8 *)(a))
#define D(a) (*(volatile u32 *)(a))
static void msg(u32 s,u32 id,u32 a,u32 b) {
 u32 p=D(s+0x19e), q=D(p+0x8f7a);
 cm_fn_006d6f70(q,id,p,a,b,-1,-1,0);
}
void CM_THISCALL cm_fn_00716e10(u32 s,u32 arg) {
 u8 local=0, flag=0, side, other;
 u32 kind=0,id=0,p,q,r,table;
 float factor=0;
 if(cm_fn_007164b0(s,5,0)) kind=5;
 else if(cm_fn_007164b0(s,4,0)) kind=4;
 else if(cm_fn_007164b0(s,2,0)) {kind=3; flag=1;}
 else if(cm_fn_007164b0(s,2,0)) kind=2;
 else if(cm_fn_007164b0(s,1,0)) kind=1;
 if(kind==5 || kind==4) {
   long double t=(long double)CM_GLOBAL(float,0x96afb0)-(long double)CM_GLOBAL(float,s+0x75);
   u32 n=(u32)(long long)t; /* 00716e35 / 00716eac */
   int fallback=cm_fn_0090cfc0(n)!=0;
   if(!fallback) {
     float rating=CM_GLOBAL(volatile float,s+0x75);
     fallback=!(rating>=CM_GLOBAL(volatile double,0x9688a0));
   }
   if(fallback) {
     kind=3; flag=1;
   }
 }
 if(kind) {
   side=B(s+0x27); other=B(s+0x2e);
   id=kind==5?0x20db:kind==4?0x20da:kind==3?0x20e6:0x20d8;
   msg(s,id,other,side);
   p=D(s+0x19e);
   cm_fn_006cfd40(p,s,(u32)&local,kind,arg);
 }
 if((u32)((s32)(s8)local-2)<=7) {
   table=CM_GLOBAL(volatile u32,0x7172b0+4*((s32)(s8)local-2));
   if(table==0x71702a) { id=0x1ff9; factor=0.85f; }
   else if(table==0x71701e) { id=0x1ff7; factor=0.75f; }
   else if(table==0x717036) { id=0x1ff8; factor=0.5f; }
   else if(table==0x717042) { id=0x210a; factor=0.95f; }
   else goto after;
   p=D(s+0x19e);
   cm_fn_006bb8d0(p,s,factor);
   if(cm_fn_0090cfc0(8) && flag) {
     if(cm_fn_0090cfc0(3)) {
       p=D(s+0x19e); side=B(s+0x27); q=D(p+0x4792);
       r=D(q+(side?0x1c:0x20));
       if(D(r+0x53)) {
         q=D(p+0x4792); r=D(q+(side?0x1c:0x20)); r=D(r+0x53);
         if(B(r+0x77)==8) { q=D(p+0x8f7a); cm_fn_006d6f70(q,0x20f5,p,0,0,-1,-1,0); }
       }
     }
     side=B(s+0x27); other=B(s+0x2e); msg(s,0x2109,other,side);
   }
   side=B(s+0x27); other=B(s+0x2e); msg(s,id,other,side);
   if(local==3 || local==4) {p=D(s+0x19e); cm_fn_006cda20(p,s,0);}
 }
after:
 p=D(s+0x19e); side=B(s+0x27);
 if((s8)B(p+0x8eae)!=(side==0) || local==0 || local==9) return;
 s8 level=(s8)B(p+0x8ea8);
 if(level<=0 || level>=11) return;
 u8 status=B(p+0x8eb2);
 if(status!=6 && status!=7) return;
 q=D(p+0x4792); q=D(q+0x14); if(!q) return;
 q=D(q+0x5d); if(!q || D(q)!=CM_GLOBAL(volatile u32,0x9cf2e4)) return;
 { s8 v=(s8)(B(p+0x8ea8)+(side?-1:1)); B(p+0x8ea8)=v;
   if(v>11) B(p+0x8ea8)=11; else if(v<0) B(p+0x8ea8)=0; }
 side=B(s+0x27); p=D(s+0x19e); q=D(p+0x8f7a);
 cm_fn_006d6f70(q,0x21b9,p,-1,side==0,-1,-1,0);
 p=D(s+0x19e); side=B(p+0x8ea8); other=B(p+0x8ea7);
 if(cm_fn_006cb960(B(s+0x27),other,side)) {
   p=D(s+0x19e);
   if(B(p+0x8eb2)==6) {side=B(s+0x27); q=D(p+0x8f7a); cm_fn_006d6f70(q,0x21ba,p,-1,side==0,-1,-1,0);}
   p=D(s+0x19e); B(p+0x8eb2)=7;
 }
}
