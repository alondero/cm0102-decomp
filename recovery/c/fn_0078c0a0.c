#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006826d0(void *,u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
void CM_THISCALL cm_fn_0078c0a0(u32 self) {
 volatile struct { u32 prev, handler, state; } frame;
 u8 scratch[0x408];
 u32 clubs, i, found, other, p, vtable, schedule, obj, result, a, b;
 frame.prev=CM_FS(u32,0); frame.handler=0x95e3ee; frame.state=0xffffffff; CM_FS(u32,0)=(u32)&frame;
 clubs=(u32)cm_fn_00944e46(8);
 if (!clubs) {
  cm_fn_00944cff(0xa6965c,0,0,scratch+0x10c,scratch+0xc);
  cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+0x10c,scratch+0xc,0x252);
  cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0); CM_GLOBAL(volatile u32,0xb67a34)=0; goto done;
 }
 found=0; i=0;
 if (*(volatile s16 *)(self+0x3e)>0) {
  do { p=*(volatile u32 *)(self+0xb1)+i*0x3b; if (*(volatile u8 *)(p+0x37)==1) { found=1; *(volatile u32 *)clubs=*(volatile u32 *)p; } i++; } while ((s32)i<*(volatile s16 *)(self+0x3e));
 }
 if (!found) {
  cm_fn_00944cff(0xa6965c,0,0,scratch+0xc,scratch+0x10c);
  cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+0xc,scratch+0x10c,0x262);
  cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0); CM_GLOBAL(volatile u32,0xb67a34)=0; goto done;
 }
 other=*(volatile u32 *)(CM_GLOBAL(volatile u32,0xadadfc)+CM_GLOBAL(volatile u32,0x9cf8b0)*4); found=0; i=0;
 if (*(volatile s16 *)(other+0x3e)<=0) goto done;
 do { p=cm_fn_006826d0((void *)other,i); if (*(volatile u8 *)(p+0x37)==2) { p=cm_fn_006826d0((void *)other,i); found=1; *(volatile u32 *)(clubs+4)=*(volatile u32 *)p; } i++; } while ((s32)i<*(volatile s16 *)(other+0x3e));
 if (!found) goto done;
 vtable=*(volatile u32 *)self;
 schedule=((u32 (CM_THISCALL *)(u32,u32,u32 *,u32 *,u32))*(volatile u32 *)(vtable+0x3c))(self,0,&b,&a,0);
 obj=(u32)cm_fn_00944cf1(0xb2); frame.state=0;
 if (obj) result=cm_fn_00522e00(obj,self,2,clubs,(s16)b,*(volatile u32 *)(self+4),schedule,*(volatile u16 *)(self+0x40),0,1,(u16)a,0x14,0,0,0,0); else result=0;
 p=*(volatile u32 *)(self+0xc); frame.state=0xffffffff; *(volatile u32 *)p=result;
 cm_fn_009452ca(clubs); cm_fn_009452ca(schedule);
 p=*(volatile u32 *)*(volatile u32 *)(self+0xc);
 if (!p) {
  cm_fn_00944cff(0xa6965c,0,0,scratch+0x30c,scratch+0x20c);
  cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+0x30c,scratch+0x20c,0x283);
  cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0); CM_GLOBAL(volatile u32,0xb67a34)=0;
 } else cm_fn_0051c800(p,0);
 done: CM_FS(u32,0)=frame.prev;
}
