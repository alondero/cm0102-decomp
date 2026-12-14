#include "cmre.h"
extern u32 CM_THISCALL cm_fn_008e5680(u32);
extern void CM_THISCALL cm_fn_008e5710(u32);
extern u32 CM_THISCALL cm_fn_0085e410(u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void*,void*);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008e5d60(u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008be300(u32,u32,u32);
extern void CM_THISCALL cm_fn_0085fc50(u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern u32 CM_THISCALL cm_fn_005968d0(u32,u32,u32);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_0090cfc0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00417c10(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c8e0(u32,u32,u32);
extern void CM_THISCALL cm_fn_004cc490(u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008cb9a0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00544670(u32);
#define D(o) (*(u32 *)(s+(o)))
#define B(o) (*(u8 *)(s+(o)))
#define P(o) ((u32)(s+(o)))
void CM_THISCALL cm_fn_008bf060(u32 self,u32 player,u32 club,u32 date,s32 value,s32 amount,s8 mode)
{
 u8 s[0x2ac]; u32 x,y,z,record; long double t; double d;
 volatile struct {u32 prev,handler,state;} frame;
 frame.prev=CM_FS(u32,0); frame.handler=0x963b16; frame.state=~0u; CM_FS(u32,0)=(u32)&frame;
 cm_fn_008e5680(P(0x18)); frame.state=0; cm_fn_0085e410(P(0x5c)); *(volatile u8 *)&frame.state=1;
 if(value==-1) value=*(s32 *)(player+0x52);
 D(8)=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),player);
 if(cm_fn_008c5cf0(self,player,0,0)) {
  cm_fn_00944cff(0xa8d514,0,0,s+0x1ac,s+0xac);
  x=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,x,P(0x1ac),P(0xac),0x6ce);
  cm_fn_005e8290(0x9870e0,0xae24d0,0); CM_GLOBAL(u32,0xb67a34)=0;
  cm_fn_0053dba0(player,0xde1f64,2000,1);
  cm_fn_00944cff(0xa8d514,0,0,s+0xac,s+0x1ac);
  x=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,x,P(0xac),P(0x1ac),0x6d0);
  cm_fn_005e8290(0x9870e0,0xae24d0,0); CM_GLOBAL(u32,0xb67a34)=0;
 } else {
  cm_fn_008e5d60(P(0x18),player,club,0,value,value==0,0);
  B(0x48)=(B(0x48)&0xf3)|3; D(0x33)=value; B(0x29)=11;
  cm_fn_008be300(self,P(0x18),0);
  cm_fn_0085fc50(P(0x5c),player,club,D(0x38),2,11,0,0);
  x=amount;
  if(amount==-1) { y=cm_fn_005a0590(CM_GLOBAL(u32,0xae2a38),club); x=cm_fn_005968d0(y,player,-1); if((s32)D(0x68)>(s32)x) D(0x68)=x; }
  else D(0x68)=x;
  if(D(0x7d)) { t=(s32)((u32)value+0x3d090); d=(double)((long double)value*CM_GLOBAL(double,0x968940)); if(t<=(long double)d) t=d; /* conversion at 0x008bf27a */ D(0x7d)=(u32)(long long)t; }
  if(mode<1) mode=(s8)(cm_fn_0090cfc0(0,0,4)+2);
  cm_fn_00417c10(P(0x81),P(0),date);
  x=cm_fn_0054c5b0(date,P(0),(u32)(s32)mode*365);
  cm_fn_00417c10(P(0x89),P(0x10),x);
  cm_fn_004cc490(CM_GLOBAL(u32,0xae1050),P(0x5c),D(0x38),D(0x3c),11,0,0,1);
  x=*(u32 *)self; y=D(0x38); z=*(u32 *)(x+y*4); cm_fn_008cb9a0(self,z,date);
  if(!value) {
   x=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),player); CM_GLOBAL(u32,0xae1080)=x;
   if(x && CM_GLOBAL(u32,0xae23b4)+*(u32 *)(x+4)*0x245) {
    x=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),player); CM_GLOBAL(u32,0xae1080)=x;
    y=x?CM_GLOBAL(u32,0xae23b4)+*(u32 *)(x+4)*0x245:0;
    if(cm_fn_00544670(*(u32 *)(y+0x53))) {
     record=D(8); x=*(u8 *)(record+0x4e); *(u8 *)(record+0x49)=1; *(u8 *)(record+0x4e)=x&0xf7;
     x=cm_fn_0054c8e0(date,P(0x10),1); cm_fn_00417c10(record+0x2d,P(8),x);
    }
   }
  }
 }
 frame.state=~0u; cm_fn_008e5710(P(0x18)); CM_FS(u32,0)=frame.prev;
}
