#include "cmre.h"
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *,u32);
extern u32 CM_FASTCALL cm_fn_00518640(u32);
extern u32 CM_FASTCALL cm_fn_00518790(int);
extern u32 CM_THISCALL cm_fn_0051fc00(int *,char);
extern void CM_THISCALL cm_fn_005223a0(u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_FASTCALL cm_fn_00638e30(int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
int * CM_THISCALL cm_fn_006387a0(int *self,u16 a,int b) {
 volatile struct { void *prev; u32 handler; u32 state; } frame;
 u8 scratch[512]; u8 *x, *y; u32 line, v, table; char *s;
 frame.state=0xffffffff; frame.handler=0x95b509; frame.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&frame;
 cm_fn_00518640((u32)self);
 *(volatile u32 *)((u8 *)self+4)=b; frame.state=0;
 *(volatile u32 *)self=0x96bed4;
 *(volatile u16 *)((u8 *)self+0x40)=a;
 *(volatile u8 *)((u8 *)self+0xab)=0;
 *(volatile u8 *)((u8 *)self+0x44)=0xff;
 *(volatile u32 *)((u8 *)self+0x30)=0xffffffff;
 *(volatile u32 *)((u8 *)self+0x2c)=0;
 *(volatile u8 *)((u8 *)self+0x42)=1;
 *(volatile u8 *)((u8 *)self+0x49)=5;
 *(volatile u8 *)((u8 *)self+0x4a)=3;
 *(volatile u8 *)((u8 *)self+0x50)=0x10;
 *(volatile u8 *)((u8 *)self+0xb1)=0;
 if (!cm_fn_0051fc00(self,1)) {
  if (!cm_fn_00638e30((int)self)) {
   cm_fn_00944cff(0x9e9f84,0,0,scratch+256,scratch);
   x=scratch+256; y=scratch; line=0x43;
  } else {
   table=*(volatile u32 *)self;
   *(volatile u32 *)((u8 *)self+0x28)=100000;
   v=((u32 (CM_THISCALL *)(int *,u32,void *,void *,u32))*(u32 *)(table+0x3c))(self,0xffffffff,(u8 *)self+0x3c,(u8 *)self+0x3a,0);
   *(volatile u32 *)((u8 *)self+0xa3)=v;
   if (!cm_fn_00518790((int)self)) {
    cm_fn_00944cff(0x9e9f84,0,0,scratch,scratch+256);
    x=scratch; y=scratch+256; line=0x51;
   } else {
    v=(u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state=1;
    if (v) v=(u32)cm_fn_0049ee70((u32 *)v,(u32)self);
    *(volatile u8 *)&frame.state=0;
    *(volatile u32 *)((u8 *)self+8)=v;
    if (v) { cm_fn_005223a0((u32)self); goto done; }
    cm_fn_00944cff(0x9e9f84,0,0,scratch,scratch+256);
    x=scratch; y=scratch+256; line=0x58;
   }
  }
  s=cm_fn_0090d130();
  cm_fn_00944c9f(0xae24d0,0x9870e8,s,x,y,line);
  cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
  CM_GLOBAL(u32,0xb67a34)=0;
 }
 done: CM_FS(void *,0)=frame.prev; return self;
}
