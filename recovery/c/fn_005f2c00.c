#include "cmre.h"
extern void CM_STDCALL cm_fn_009463af(u32,u32,u32,u32,u32);
extern void CM_STDCALL cm_fn_009462bb(u32,u32,u32,u32);
extern u32 cm_fn_0090bde0(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void cm_fn_0041bfb0(void);
extern u32 cm_fn_0066f4e0(u32,u32,...);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32);
extern void cm_fn_0075db00(u32,u32);
extern u32 cm_fn_005ed780(u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_00944cf1(u32);
extern u32 cm_fn_00944cff(u32,u32,u32,u32,u32);
extern u32 cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern void cm_fn_005e8290(u32,u32,u32);
extern void cm_fn_00945b13(u32,u32,u32,u32,u32);
extern u32 cm_fn_004c0aa0(u32,u32,u32);
extern u32 cm_fn_005f2580(u32);
extern u32 cm_fn_005f2700(u32);
extern u32 cm_fn_009466d0(u32,u32,u32);
extern u32 cm_fn_004c0b50(u32);
extern void cm_fn_00945333(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 cm_fn_004c0c10(u32);
extern u32 cm_fn_005e5cd0(u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_FASTCALL cm_fn_007febb0(u32);
extern u32 CM_THISCALL cm_fn_007fec60(u32,u32);
extern u32 cm_fn_005edcc0(u32,u32);
typedef struct { u32 prev, handler, state; } frame;
typedef struct __attribute__((packed, may_alias)) { u32 value; } copy_word;
void cm_fn_005f2c00(void) {
 volatile frame f;
 u8 a[0xf74];
 u32 p=(u32)a, x,y,z,sel,arr,count,cur,idx,t,lo,hi,widget,base,ret;
 s32 i;
 f.state=~0u; f.handler=0x95ac69; f.prev=CM_FS(u32,0); CM_FS(u32,0)=(u32)&f;
 cm_fn_009463af(p+0x228,0xd4,10,0x4568f0,0x5a53c0); f.state=0;
 x=cm_fn_0090bde0(0x9cedb8,0xad9c64);
 for (y=0; y!=~0u;) {
   if (*(const volatile u8 *)(x+y++)==0) break;
 }
 for (t=0; t<(y&~3u); t+=4)
   ((volatile copy_word *)(p+0xb70+t))->value = ((const volatile copy_word *)(x+t))->value;
 for (; t<y; ++t)
   *(volatile u8 *)(p+0xb70+t) = *(const volatile u8 *)(x+t);
 sel=cm_fn_007ff010(0xb74450,0); arr=cm_fn_007ff010(0xb74450,1); count=cm_fn_007ff010(0xb74450,2);
 cm_fn_0041bfb0(); cm_fn_0066f4e0(0xde1f64,0x9914d4,0xad9c64);
 lo=CM_GLOBAL(u16,0xae3184); hi=CM_GLOBAL(u16,0xaebe04);
 cm_fn_00803f30(0xb74450,hi,lo,0xde1f64); cm_fn_0075db00(4,0);
 cm_fn_0066f4e0(p+0x22c,0x9c9f64); *(u32 *)(p+0x2f4)=1; *(u32 *)(p+0x2f8)=1;
 cm_fn_0066f4e0(p+0x300,0x98ed18); *(u32 *)(p+0x3c8)=1; *(u32 *)(p+0x3cc)=2;
 cm_fn_0066f4e0(p+0x3d4,0x9cedcc); *(u32 *)(p+0x49c)=1; *(u32 *)(p+0x4a0)=3;
 cm_fn_0066f4e0(p+0x4a8,0x9cedc4); *(u32 *)(p+0x570)=1; *(u32 *)(p+0x574)=0;
 cm_fn_0066f4e0(p+0x57c,0x990a80); *(u32 *)(p+0x644)=1; *(u32 *)(p+0x648)=4;
 *(u32 *)(p+8)=0x50; *(u32 *)(p+12)=0x221;
 cm_fn_005ed780(p+0x228,5,sel,p+8,p+12,1);
 if (!arr) {
   arr=cm_fn_00944cf1(0xdac0); count=0;
   if (!arr) {
     cm_fn_00944cff(0x9cec24,0,0,p+0xa70,p+0xd74);
     x=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,x,p+0xa70,p+0xd74,0x4d3);
     cm_fn_005e8290(0x9870e0,0xae24d0,0); CM_GLOBAL(u32,0xb67a34)=0; goto done;
   }
   cm_fn_00945b13(p+0x10,0,p+0xb70,0x989ad8,0x9cedb0);
   if (!cm_fn_004c0aa0(p+0x10,p+0x114,0)) {
     cur=arr+0x104;
     do {
       x=0; do { a[0x10+x]=a[0x124+x]; } while(a[0x124+x++]);
       i=(s32)x-2; for (;i>=0;--i) if (a[0x10+i]=='.') {a[0x10+i]=0; break;}
       if (cm_fn_005f2580(p+0x10)==sel && (z=cm_fn_005f2700(p+0x10))!=0) {
         if ((s32)count>=100) {
           cm_fn_00944cff(0x9cec24,0,0,p+0xe74,p+0xc74);
           x=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,x,p+0xe74,p+0xc74,0x4f6);
           cm_fn_005e8290(0x9870e0,0xae24d0,0); CM_GLOBAL(u32,0xb67a34)=0; goto done;
         }
         cm_fn_009466d0(cur-0x104,p+0x10,0x104); *(u8 *)(cur-1)=0;
         cm_fn_009466d0(cur,z,0x12c); *(u8 *)(cur+0x12b)=0; ++count; cur+=0x230;
       }
     } while (!cm_fn_004c0b50(p+0x114));
     if (count) cm_fn_00945333(arr,count,0x230,0x5f3410);
   }
   cm_fn_007ff270(0xb74450,1,arr,0); cm_fn_007ff270(0xb74450,2,count,0);
   cm_fn_004c0c10(p+0x114);
 }
 x=cm_fn_005e5cd0(3); lo=*(u32 *)(p+8); hi=*(u32 *)(p+12);
 *(u8 *)(p+4)=(u8)((s32)(hi-lo-16)/(s32)x);
 base=CM_GLOBAL(u32,0xb74c4c+(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300);
 widget=cm_fn_0055fba0(base,0x6e,lo,0x30c,hi,1,0,*(u32 *)(p+4),0,2,0,~0u);
 for(idx=0;(s32)idx<(s32)count;++idx,arr+=0x230) {
   ret=cm_fn_00944c9f(0xde1f64,0x987ff0,arr+0x104);
   t=(ret&0xffff0000)|CM_GLOBAL(u16,0xae3184);
   cm_fn_008040a0(0xb74450,widget,0,idx,1,0,1,3,t,0xde1f64,2,arr);
 }
 x=cm_fn_007ff010(0xb74450,3);
 base=CM_GLOBAL(u32,0xb74c4c+(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300);
 if ((s16)widget!=-1) cm_fn_00403320(base+(u32)(s32)(s16)widget*0xbf1+4,x);
 cm_fn_007ff270(0xb74450,4,(u32)(s32)(s16)widget,0);
 x=cm_fn_007febb0(0xb74450); y=cm_fn_007fec60(0xb74450,x==0);
 cm_fn_005edcc0(y==0,x==0);
done:
 f.state=~0u; cm_fn_009462bb(p+0x228,0xd4,10,0x5a53c0); CM_FS(u32,0)=f.prev;
}
