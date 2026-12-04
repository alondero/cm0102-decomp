#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_006d5bf0(u32,u32);
extern u8 CM_THISCALL cm_fn_006d9c40(u32,u32);
extern u32 CM_THISCALL cm_fn_006d8d10(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_005e5cd0(s16);
extern u32 cm_fn_005e4800(u32,u32,u32,u32);
extern u32 cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_0066f4e0(u32,u32,...);
extern u32 cm_fn_0066f4d0(void);
extern u32 cm_fn_0090c310(u32,u32);
extern u32 cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern u32 cm_fn_00944cff(u32,u32,u32,u32,u32);
extern u32 cm_fn_00944cf1(u32);
extern u32 cm_fn_00944c94(u32);
extern void CM_THISCALL cm_fn_005a8f60(u32);
extern void cm_fn_005e8290(u32,u32,u32);
#define G(t,a) CM_GLOBAL(t,a)
#define M 0xb74450
void cm_fn_00721000(u32 *p1,u32 *p2) {
 volatile struct { u32 prev,handler,state; } f;
 u8 scratch[0x42c];
 u32 obj,ctx,filter,entry,row=0,view=0,n,idx,color,first,text,a,b,q;
 s32 i; u8 minute=255;
 f.prev=CM_FS(u32,0); f.handler=0x95d59e; f.state=~0u; CM_FS(u32,0)=(u32)&f;
 scratch[2]=1; scratch[3]=5;
 obj=cm_fn_007ff010(M,0);
 if (!obj) {
  ctx=cm_fn_007ff010(M,0x20); filter=cm_fn_007ff010(M,0x1f);
  if (G(u8,ctx+0x4c)) goto empty;
  obj=cm_fn_007ff010(M,0x2d);
  if (!obj) {
   a=cm_fn_00944cf1(0x2db1); f.state=0;
   obj=a?cm_fn_006d5bf0(a,0):0; f.state=~0u;
   if (!obj) { n=0x115e; a=(u32)(scratch+0x22c); b=(u32)(scratch+0x2c); goto error; }
   cm_fn_007ff270(M,0x2d,obj,0);
   if (!cm_fn_006d9c40(obj,ctx+0xd69)) {
    q=cm_fn_005e5cd0(3); a=*p2; b=*p1;
    n=((s32)(a-b-16)/(s32)q)&255;
    cm_fn_0066f4e0(0xde1f64,0xa16900);
    cm_fn_005ed070(0x6e,*p1,0x30c,*p2,2,0,n,3,G(u16,0xae3184),0xde1f64,0);
    cm_fn_005a8f60(obj); cm_fn_00944c94(obj); cm_fn_007ff270(M,0x2d,0,0); goto done;
   }
  } else obj=cm_fn_007ff010(M,0x2d);
 } else {
  a=cm_fn_007ff010(M,0); ctx=G(u32,a+0x5f);
  a=cm_fn_007ff010(M,0); filter=a+4;
  a=cm_fn_007ff010(M,0); obj=G(u32,G(u32,a+0x57)+0x8f7a);
 }
 if (!obj) { n=0x118a; a=(u32)(scratch+0x32c); b=(u32)(scratch+0x12c);
error:
  cm_fn_00944cff(0xa161d4,0,0,a,b);
  text=cm_fn_0090d130();
  cm_fn_00944c9f(0xae24d0,0x9870e8,text,a,b,n);
  cm_fn_005e8290(0x9870e0,0xae24d0,0);
  G(u32,0xb67a34)=0;
  a=*p2; b=*p1;
  cm_fn_0055fba0(G(u32,0xb74c4c+(s32)G(s16,0xb77c7a)*768),0x6e,b,0x30c,a,1,0,1,0,2,0,~0u);
  goto done;
 }
 if (G(s16,obj+6)<=0) goto empty;
 for (i=0;(s16)i<G(s16,obj+6);i++) {
  entry=(s16)i>=0 && (s16)i<G(s16,obj+6)?obj+0x720+(s16)i*14:0;
  a=G(u16,ctx+0x4f);
  if (a==0x1ef || (a==0x3de && G(u8,entry+4)>=45) || (a==0x483 && minute>=90) || (a==0x528 && minute>=105)) continue;
  first=~0u; idx=0;
  for (;;) {
   a=filter?G(u32,filter):~0u;
   text=cm_fn_006d8d10(obj,entry,ctx,a,idx++);
   if (!text) break;
   if (!row) {
    a=*p2; b=*p1; q=cm_fn_005e5cd0(2);
    scratch[0x28]=(u8)((s32)(a-b)/(s32)q);
    view=cm_fn_0055fba0(G(u32,0xb74c4c+(s32)G(s16,0xb77c7a)*768),0x6e,b,0x30c,a,2,(u32)(scratch+2),G(u32,(u32)(scratch+0x28)),0,1,0,~0u);
   }
   a=(s32)G(s16,entry);
   if (a>=0x1f56 && a<=0x1fcf) {
     b=G(volatile u8,0x721724+a-0x1f56); b=G(volatile u32,0x721714+b*4);
   } else b=0;
   if ((a>=0x1f56 && a<=0x1fcf && b==0x721574) || a==0x2008) color=cm_fn_005e4800(0,0xc0,0,0);
   else if ((a>=0x1f56 && a<=0x1fcf && b==0x7215aa) || a==0x2000 || (a>=0x2013 && a<=0x201b) || a==0x2114) color=cm_fn_005e4800(0,0x96,0xff,0);
   else if (a>=0x1f56 && a<=0x1fcf && b==0x7214dd) color=G(u16,0xaebdd4);
   else if (a>=0x1ff5 && a<=0x1ff8) color=G(u16,0xae31a8);
   else if (a==0x1ff9) color=G(u16,0xaebdec);
   else color=G(u16,0xae3154);
   if (first==~0u) first=row;
   cm_fn_00944c9f(0xde1f64,0x98ed14,text);
   cm_fn_00804100(M,view,1,row++,2,0,1,2,color,0xde1f64);
  }
  if (first!=~0u) {
   a=G(u8,entry+4);
   if (minute!=a) {
    minute=a;
    if (cm_fn_0066f4d0()==2) { b=cm_fn_0090c310((u8)(a+1),2); cm_fn_00944c9f(0xde1f64,0xa168e4,b); }
    else cm_fn_0066f4e0(0xde1f64,0xa168ec,a+1);
    cm_fn_00804100(M,view,0,first++,2,0,12,2,G(u16,0xaebdec),0xde1f64);
   }
   while ((s32)first<(s32)row) cm_fn_00804100(M,view,0,first++,2,0,12,2,G(u16,0xae3184),0xad9c64);
  }
 }
 if (!row) goto empty;
 while (row<20) {
  cm_fn_00804100(M,view,0,row,2,0,12,3,G(u16,0xae3184),0xad9c64);
  cm_fn_00804100(M,view,1,row,2,0,1,2,G(u16,0xae3184),0xad9c64); row++;
 }
 goto done;
empty:
 q=cm_fn_005e5cd0(3); a=*p2; b=*p1;
 n=((s32)(a-b-16)/(s32)q)&255;
 cm_fn_0066f4e0(0xde1f64,0xa16900);
 cm_fn_005ed070(0x6e,*p1,0x30c,*p2,2,0,n,3,G(u16,0xae3184),0xde1f64,0);
done:
 CM_FS(u32,0)=f.prev;
}
