#include "cmre.h"
extern u32 CM_CDECL cm_fn_00540a50(u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_0068b100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_009452ca(u32);
typedef u32 (CM_THISCALL *slot_t)(u32,u32,void *,void *,u32);
static void error_msg(u8 *a,u8 *b,u32 line) {
 u32 t=cm_fn_0090d130();
 cm_fn_00944c9f(0xae24d0,0x9870e8,t,a,b,line);
 cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
 CM_GLOBAL(volatile u32,0xb67a34)=0;
}
void CM_THISCALL cm_fn_00892670(u32 self,u32 mode) {
 volatile struct { u32 prev,handler,state; } frame;
 u8 scratch[0x424];
 u32 vt, count, arr, other, key, rec, i, obj, result, n, pos, limit_a, limit_b;
 s32 size, idx;
 frame.state=0xffffffff; frame.handler=0x9631fe;
 frame.prev=CM_FS(u32,0); CM_FS(u32,0)=(u32)&frame;
 count=*(volatile u16 *)(self+0x3e);
 vt=*(volatile u32 *)self;
 *(u32 *)(scratch+0x0c)=0;
 *(u32 *)(scratch+8)=count;
 other=((slot_t)*(u32 *)(vt+0x3c))(self,mode,scratch+0x14,scratch+0x1c,0);
 switch ((u8)mode) {
 case 0:key=CM_GLOBAL(volatile u32,0x9cf5fc);break;
 case 1:key=CM_GLOBAL(volatile u32,0x9cf604);break;
 case 2:key=CM_GLOBAL(volatile u32,0x9cf600);break;
 case 3:key=CM_GLOBAL(volatile u32,0x9cf608);break;
 default:key=CM_GLOBAL(volatile u32,0x9cf5f4);break;
 }
 size=(s16)count;
 arr=cm_fn_00944e46((u32)size*4);
 if (!arr) {
  cm_fn_00944cff(0xa8b5b0,0,0,scratch+0x124,scratch+0x24);
  error_msg(scratch+0x124,scratch+0x24,0x272);
  goto done;
 }
 limit_a=CM_GLOBAL(volatile u32,0xae2350);
 limit_b=CM_GLOBAL(volatile u32,0xae235c);
 rec=CM_GLOBAL(volatile u32,0xae23b4);
 i=0;
 while ((s32)i < (s32)(limit_b-2*limit_a)) {
  u32 a=*(volatile u32 *)(rec+0x57);
  if (a) { u32 b=*(volatile u32 *)(rec+0x60);
   if (b && *(volatile u32 *)b==key && a==*(volatile u32 *)(self+4)) {
    n=*(u32 *)(scratch+0x0c);
    if ((s16)n < (s16)*(u32 *)(scratch+8)) {
     *(u32 *)(arr+(u32)((s32)(s16)n*4))=rec;
     *(u32 *)(scratch+0x0c)=n+1;
    } else {
     cm_fn_00944cff(0xa8b5b0,0,0,scratch+0x24,scratch+0x124);
     error_msg(scratch+0x24,scratch+0x124,0x283);
     *(volatile u32 *)(rec+0x57)=0;
    }
   }
  }
  limit_a=CM_GLOBAL(volatile u32,0xae2350);
  limit_b=CM_GLOBAL(volatile u32,0xae235c);
  ++i; rec+=0x245;
 }
 count=*(u32 *)(scratch+8);
 if ((s16)*(u32 *)(scratch+0x0c) < (s16)count) {
  cm_fn_00944cff(0xa8b5b0,0,0,scratch+0x24,scratch+0x124);
  error_msg(scratch+0x24,scratch+0x124,0x290);
  goto done;
 }
 obj=cm_fn_00944cf1(0xee); frame.state=0;
 if (obj) result=cm_fn_0068b100(obj,self,count,arr,2,*(u32 *)(self+4),other,*(u32 *)(scratch+0x14),*(u8 *)(self+0xc2),*(u8 *)(self+0xc3),*(u8 *)(self+0xc4),self+0xc5,self+0xbe,*(u16 *)(self+0x40),mode,*(u32 *)(scratch+0x1c),*(u8 *)(self+0x51),1,0,*(u16 *)(self+0xd9),0xffffffff,0,2);
 else result=0;
 idx=(s8)mode; frame.state=0xffffffff;
 *(volatile u32 *)(*(volatile u32 *)(self+0xc)+(u32)idx*4)=result;
 if (!*(volatile u32 *)(*(volatile u32 *)(self+0xc)+(u32)idx*4)) {
  cm_fn_00944cff(0xa8b5b0,0,0,scratch+0x324,scratch+0x224);
  error_msg(scratch+0x324,scratch+0x224,0x29b);
  goto done;
 }
 cm_fn_009452ca(arr); cm_fn_009452ca(other);
 for (pos=0; size>0; --size,pos+=0x3b) {
  u32 p=*(volatile u32 *)(*(volatile u32 *)(*(volatile u32 *)(self+0xc)+(u32)idx*4)+0xb1);
  if (cm_fn_00540a50(*(u32 *)(p+pos),(u32)(scratch+0x20),1) && *(u32 *)(scratch+0x20)==0) {
   p=*(volatile u32 *)(*(volatile u32 *)(*(volatile u32 *)(self+0xc)+(u32)idx*4)+0xb1);
   *(u8 *)(p+pos+0x37)=0xfc;
  }
 }
 *(u32 *)(self+0x30)=idx;
done:
 CM_FS(u32,0)=frame.prev;
}
