#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32), cm_fn_005fd930(u32,u32), cm_fn_005a0590(u32,u32), cm_fn_005968d0(u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(u32,u32),cm_fn_0043f4e0(u32,u32),cm_fn_0043f460(const int *,u32);
extern u32 CM_CDECL cm_fn_00441c10(u32,u32,u32,u32,u32),cm_fn_00944cff(u32,u32,u32,void *,void *),cm_fn_00944c9f(u32,u32,...);
extern char *cm_fn_0090d130(void);
extern void cm_fn_005e8290(const char *,const char *,int),cm_fn_005a8f60(void),cm_fn_00945934(u32);
extern unsigned long long cm_fn_005cc7d0(void);
/* 0x00800580 and 0x00801c70 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_00800580(u32,u32,u32,u16,u32),cm_fn_00801c70(u32,u32,u32,u16,u32);
extern void CM_THISCALL cm_fn_00801350(u32,u16,u32),cm_fn_00801fc0(u32,u16,u32),cm_fn_008022d0(u32,u16,u32),cm_fn_00802d00(u32,int,int);
extern u32 CM_THISCALL cm_fn_0085f7d0(u32,u32,u32),cm_fn_0085f7f0(u32,u32);
#define M(a) CM_GLOBAL(volatile u32,(a))
#define UI 0xb74450u
static u32 rec(s16 p,s16 d) { return M(0xb74c4cu+(u32)((s32)d*768))+(u32)((s32)p*396); }
static s16 kind(s16 p,s16 d,s16 *fallback) {
 if(p==-1) return *fallback;
 u32 a=rec(p,d);
 *fallback=CM_GLOBAL(volatile s16,0xdd6bde);
 s16 k=(s16)M(a+0xba966);
 return k?k:*fallback;
}
static u32 val(s16 p,s16 d) { return p==-1?0:M(rec(p,d)+0xba9a6); }
static s32 limit(u32 b) { u32 x=M(b), a=M(0xae23bc)+x*110, y=M(b+4), c=M(0xae23b4)+y*581; u32 z=cm_fn_005a0590(M(0xae2a38),c); return (s32)cm_fn_005968d0(z,a,0xffffffffu)/10; }
u32 cm_fn_004e39c0(s16 p) {
 volatile struct {u32 prev,handler,state;} frame;
 u8 scratch[516]; u32 b,g,r=0,v,selector,ui; s16 d,f,k; s32 idx,n; unsigned long long q; u32 i;
 { u32 chain=CM_FS(u32,0); frame.state=0xffffffff; frame.handler=0x9572a6; frame.prev=chain; } CM_FS(u32,0)=(u32)&frame; /* 0x004e39c0..ce listing order */
 /* scratch = stable esp+0x10: the object dword, then buffers at esp+0x14 and esp+0x114 (0x004e3a00/0x004e3a04). */
 b=cm_fn_007ff010(UI,2); g=cm_fn_005fd930(M(0xb63c98),0);
 if(!g) { cm_fn_00944cff(0x9afc8c,0,0,scratch+260,scratch+4); v=(u32)cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch+260,scratch+4,0xecb); cm_fn_005e8290((char*)0x9870e0,(char*)0xae24d0,0); M(0xb67a34)=0; cm_fn_005cc7d0(); cm_fn_005a8f60(); cm_fn_00945934(0xffffffff); }
 d=CM_GLOBAL(volatile s16,0xb77c7a); v=p==-1?0:M(rec(p,d)+0xba966); f=CM_GLOBAL(volatile s16,0xdd6bde); k=(s16)v?(s16)v:f;
 if(k>=42 && kind(p,d,&f)<=45) {
  v=0;
  k=0;
  if(p!=-1) {
   u32 a=rec(p,d);
   v=M(a+0xba9a6);
   k=(s16)M(a+0xba966);
  }
  if(!k) k=f;
  M(g-0x98+(u32)((s32)k*4))=v;
  r=0xfffffff5;
  goto done;
 }
 k=kind(p,d,&f);
 if(k==16 || (k=kind(p,d,&f))==15) {
 idx=(s8)val(p,d); n=(s32)M(g+16+(u32)(idx*4)); *(u32*)scratch=(u32)n; frame.state=k==16?0:1;
 if(k==16) cm_fn_0043f580((u32)scratch,8); else cm_fn_0043f4e0((u32)scratch,8);
 n=*(s32*)scratch; M(g+16+(u32)(idx*4))=(u32)n; ui=cm_fn_007ff010(UI,(u32)(idx+18));
 if(k==16 && *(s32*)scratch<=5) { /* 0x004e3c03 reloads [esp+0x10] after 0x007ff010 */ cm_fn_00800580(0,0,UI,(u16)ui,6); cm_fn_00801350(UI,(u16)ui,44); cm_fn_00801fc0(UI,(u16)ui,0); selector=0; }
 else { cm_fn_00800580(0,0,UI,(u16)ui,2); cm_fn_00801350(UI,(u16)ui,12); cm_fn_00801fc0(UI,(u16)ui,16); selector=(u32)idx; }
 cm_fn_008022d0(UI,(u16)ui,selector); ++ui;
 q=cm_fn_0043f460((int*)scratch,10); cm_fn_00441c10(0xde1f64,2000,(u32)q,(u32)(q>>32),10);
 for(i=0;CM_GLOBAL(volatile u8,0xde1f64+i);i++) {}
 if(i>8) { q=cm_fn_0043f460((int*)scratch,9); cm_fn_00441c10(0xde1f64,2000,(u32)q,(u32)(q>>32),9); }
 cm_fn_00801c70(0,0,UI,(u16)ui,0xde1f64); ++ui;
 { int hi=0; if(k==15) { s32 lim=limit(b); hi=*(s32*)scratch>=lim; } /* 0x004e3ec8 reloads after the limit chain */
 if(hi) { cm_fn_00800580(0,0,UI,(u16)ui,6); cm_fn_00801350(UI,(u16)ui,44); cm_fn_00801fc0(UI,(u16)ui,0); selector=0; }
 else { cm_fn_00800580(0,0,UI,(u16)ui,2); cm_fn_00801350(UI,(u16)ui,12); cm_fn_00801fc0(UI,(u16)ui,15); selector=(u32)idx; } }
 cm_fn_008022d0(UI,(u16)ui,selector); cm_fn_00802d00(UI,0,0); goto done;
 }
 if(kind(p,d,&f)==17) { idx=(s8)val(p,d); v=b+16+(u32)(idx*4); n=(s32)M(v); if(n<0) n=(s32)M(b+12)/10; M(g+16+(u32)(idx*4))=(u32)n; n=limit(b); if((s32)M(g+16+(u32)(idx*4))>n) M(g+16+(u32)(idx*4))=(u32)n; r=0xfffffff5; goto done; }
 if(kind(p,d,&f)==13) { idx=(s8)val(p,d); n=(s32)M(b+16+(u32)(idx*4)); if(n<0) n=(s32)M(g+12)/10; cm_fn_0085f7d0(g,(u32)(u8)idx,(u32)n); r=0xfffffff5; goto done; }
 k=p==-1?0:(s16)M(rec(p,d)+0xba966);
 if(!k) k=f;
 if(k==14) { cm_fn_0085f7f0(g,val(p,d)); r=0xfffffff5; }
 done: CM_FS(u32,0)=frame.prev; return r;
}
