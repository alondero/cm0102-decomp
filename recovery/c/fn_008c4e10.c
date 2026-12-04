#include "cmre.h"
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern u32 CM_THISCALL cm_fn_004cca70(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004ccb30(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_STDCALL cm_fn_007875e0(u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern void CM_THISCALL cm_fn_008c34e0(u32,u32,u32);
extern void CM_THISCALL cm_fn_008bf680(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008bfcb0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008e1150(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c6220(u32,u32,s8,u8);
#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)
static u32 club(u32 i) { return G(0xae23b4)+i*0x245; }
static u32 person(u32 i) { return G(0xae23bc)+i*0x6e; }
static u32 lookup(u32 r) {
 u32 p=person(D(r+12)), x=cm_fn_004cf5a0(G(0xae1050),p);
 G(0xae1080)=x; return x;
}
static u32 fromlookup(u32 x) { return x ? club(D(x+4)) : 0; }
static int excluded(u8 t,u32 r) {
 return t==2 || t==3 || t==20 || t==16 || t==4 || (t==15 && B(r+0x2e)>=3);
}
void CM_THISCALL cm_fn_008c4e10(u32 self,u32 nation) {
 u32 target=D(cm_fn_0053b3d0(nation)+0x53), filter=0, i, r, t, c, x, y, p, entry, v;
 int direct;
 for(i=0;i<28;i++) { x=D(self+0x8ac+i*4); if(D(x+10)==target) { filter=D(self+0x8ac+i*4); break; } }
 for(i=0;(s32)i<(s32)D(self+4);i++) {
  entry=D(self)+i*4; r=D(entry); if(!r) continue;
  t=B(r+0x2c);
  if(t==14) { cm_fn_008c34e0(self,r,1); continue; }
  c=club(D(r+8)); direct=0;
  if(D(c+0x53)==nation && !excluded(t,r) && D(person(D(r+12))+0x61) && !(B(r+0x30)&15) && t!=19) {
   if(!filter || !((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))D(D(filter)+12))(filter,r,c,0xae2c90,0)) direct=1;
  }
  if(!direct) {
   if(!D(r+4)) continue;
   x=lookup(r); if(!x || !fromlookup(x)) continue;
   x=lookup(r); c=fromlookup(x);
   if(D(c+0x53)!=nation) continue;
   t=B(r+0x2c); if(excluded(t,r) || t==19) continue;
   if(filter) {
    x=lookup(r); c=fromlookup(x);
    if(((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))D(D(filter)+12))(filter,r,c,0xae2c90,0)) continue;
   }
  }
  t=B(r+0x30); B(r+0x2c)=1; B(r+0x30)=(t&0xf1)|1;
  c=club(D(r+8)); p=person(D(r+12));
  cm_fn_004cca70(G(0xae1050),p,c);
  x=D(r+4); B(r+0x10)=0;
  if(x) {
   D(x+10)=D(x+2);
   while((y=cm_fn_0068d1b0(D(r+4)))!=0) {
    v=D(r+0x20); p=person(D(y)); cm_fn_004ccb30(G(0xae1050),p,v); B(y+4)=0;
   }
  }
  c=club(D(r+8));
  if(cm_fn_007875e0(c)) goto notify;
  x=lookup(r);
  if(x && (!direct || (B(x+0x35)&0x3f)!=5) && fromlookup(x)) {
   x=lookup(r);
   c=(x && (!direct || (B(x+0x35)&0x3f)!=5)) ? fromlookup(x) : 0;
   if(cm_fn_007875e0(c)) goto notify;
  }
  entry=D(self)+i*4;
  if(direct) cm_fn_008bfcb0(self,entry,0,0);
  else cm_fn_008bf680(self,entry,0,0);
  goto after;
 notify:
  cm_fn_008e1150(self,r,nation);
 after:
  c=club(D(r+8));
  if(!cm_fn_00600a50(c,0,1,0,0)) { B(r+0x2c)=3; cm_fn_008c6220(self,r,1,0); }
 }
}
