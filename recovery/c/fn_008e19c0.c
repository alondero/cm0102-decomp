#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00785830(void *,u32);
extern u32 CM_THISCALL cm_fn_00786d30(u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053e140(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053e990(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae770(u32,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,const char *,u32,u32);
extern u32 CM_THISCALL cm_fn_0085e410(u32);
extern u32 CM_THISCALL cm_fn_0085e750(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_0054ba20(void *,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
u32 CM_STDCALL cm_fn_008e19c0(u32 input,volatile u32 mode,volatile u32 output)
{
 volatile struct { void *prev; u32 handler; u32 state; } frame;
 union {
  u8 bytes[0x2d8];
  u32 words[0x2d8 / sizeof(u32)];
 } local;
 u8 *scratch=local.bytes;
 u32 a,b,c,d,e,f,g,h,i,j,k,base,club,other,owner,current,p,ret;
 u32 receiver, link_kind, link_key;
 const char *link_name;
 enum { SHORT_CLUB, FIRST_CLUB, SECOND_CLUB, PERSON } link_stage;
 s32 x,y;
 u8 tag;
 frame.state=0xffffffff; frame.handler=0x964736; frame.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&frame;
 tag=(u8)cm_fn_00785830((void *)input,9);
 if (!tag) {
  a=cm_fn_00785830((void *)input,6); b=cm_fn_00785830((void *)input,7);
   p=CM_GLOBAL(volatile u32,0xde1f54); x=CM_GLOBAL(volatile s32,p+4); base=CM_GLOBAL(volatile u32,p);
  if ((s32)a<x) base+=a*4;
   p=CM_GLOBAL(volatile u32,base);
   if (p && CM_GLOBAL(volatile u32,p+0x24)==b && (tag=CM_GLOBAL(volatile u8,p+0x2c))!=0) {
   x=CM_GLOBAL(volatile s16,0xb77c7a);
   p=CM_GLOBAL(volatile u32,input+0xd6);
   base=CM_GLOBAL(volatile u32,0xb7431c);
   current=CM_GLOBAL(volatile u32,0xb74c26+(u32)(x*768));
   cm_fn_00786d30(base,current,p,9,(u32)(s32)(s8)tag,input);
  }
 }
 u32 long_path=mode;
 a=cm_fn_00785830((void *)input,0);
 b=cm_fn_00785830((void *)input,1);
 c=cm_fn_00785830((void *)input,2);
 d=cm_fn_00785830((void *)input,3);
 e=cm_fn_00785830((void *)input,4);
 if (!long_path) {
  cm_fn_0053e140(b,c,d,(u32)(scratch+0x80),300,5,a);
   base=CM_GLOBAL(volatile u32,0xae23b4); club=base+e*0x245;
   x=CM_GLOBAL(volatile s8,club+0x52);
  cm_fn_0066f4e0(0xde1f64,0xa9c3d4,x,x,club+0x38,scratch+0x80);
  cm_fn_004ae660((void *)output,0xde1f64);
   link_key=CM_GLOBAL(volatile u32,0xae23b4)+e*0x245;
   receiver=output;
   link_stage=SHORT_CLUB;
 } else {
  f=cm_fn_00785830((void *)input,5);
  g=cm_fn_00785830((void *)input,8);
  h=cm_fn_00785830((void *)input,10);
  i=cm_fn_00785830((void *)input,11);
  j=cm_fn_00785830((void *)input,12);
   current=CM_GLOBAL(volatile u32,0xb74c26+(u32)((s32)CM_GLOBAL(volatile s16,0xb77c7a)*768));
   base=CM_GLOBAL(volatile u32,0xae23b4); club=f*0x245; owner=CM_GLOBAL(volatile u32,base+club+0xcf);
  k=(!owner || owner!=current);
  cm_fn_0053e140(b,c,d,(u32)(scratch+0x80),300,1,a);
  cm_fn_0085e410((u32)(scratch+0x30));
   *(volatile u32 *)&local.words[0x3c/4]=g; frame.state=0;
  cm_fn_0085e750((u32)(scratch+0x30),(u32)(scratch+0x1ac),2,2);
  /*
   * The cm_fn_00549ef0 receiver sits eight bytes below the cm_fn_0085e410
   * and cm_fn_0085e750 receiver. In CM0102 3.9.68 (SHA-256
   * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86)
   * 'lea ecx,[esp + 0x40]' at 0x008e1b94 runs with the two arguments pushed
   * at 0x008e1b92 and 0x008e1b93 still pending, while 'lea ecx,[esp + 0x40]'
   * at 0x008e1b59 and 'lea ecx,[esp + 0x4c]' at 0x008e1b76 name the other two
   * receivers; with scratch at nominal ESP + 0x10 (the cm_fn_0053e140 output
   * buffer is 'lea eax,[esp + 0x98]' at 0x008e1b3d = scratch+0x80) the
   * original's ECX here is nominal ESP + 0x38 = scratch+0x28.
   */
  ret=cm_fn_00549ef0(scratch+0x28,h,i); *(volatile u8 *)&frame.state=1;
  cm_fn_0054ba20((void *)ret,(u32)(scratch+0x210),200,255); *(volatile u8 *)&frame.state=0;
   base=CM_GLOBAL(volatile u32,0xae23b4); other=e*0x245;
  if (k) {
    x=CM_GLOBAL(volatile s8,base+club+0x52); y=CM_GLOBAL(volatile s8,base+other+0x52);
    cm_fn_0066f4e0(0xde1f64,0xa9c550,y,y,x,x,100,base+other+0x38,base+club+0x38,scratch+0x80,scratch+0x210);
  } else {
    y=CM_GLOBAL(volatile s8,base+other+0x52);
   cm_fn_0066f4e0(0xde1f64,0xa9c4c0,y,y,100,base+other+0x38,scratch+0x80,scratch+0x210);
  }
   cm_fn_004ae660((void *)output,0xde1f64);
   if (owner==current && (s32)g>0) {
   if (g==j) cm_fn_0066f4e0(0xde1f64,0xa9c484);
   else cm_fn_0066f4e0(0xde1f64,0xa9c42c,scratch+0x1ac);
    receiver=output;
    cm_fn_004ae770(receiver,0xde1f64);
   } else receiver=output;
  if (tag==15 || tag==8 || tag==2 || tag==1) {
    base=CM_GLOBAL(volatile u32,0xae23b4)+club;
    x=CM_GLOBAL(volatile s8,base+(tag==1?0x37:0x52));
   p=tag==1?0xa8f6a0:tag==2?0xa8f620:0xa8f660;
   cm_fn_0066f4e0(0xde1f64,p,x,x,base+(tag==1?4:0x38));
    if (CM_GLOBAL(volatile u8,0xde1f64)) cm_fn_004ae770(receiver,0xde1f64);
   } else CM_GLOBAL(volatile u8,0xde1f64)=0;
   link_key=CM_GLOBAL(volatile u32,0xae23b4)+other;
   link_stage=FIRST_CLUB;
  }

  /*
   * In CM0102 3.9.68 (SHA-256
   * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   * the calls at preferred-image VAs 0x008e1d75, 0x008e1d8d,
   * 0x008e1e9a and 0x008e1ee6 enter with the same frame depth: three
   * pushed arguments and the receiver in ECX. Reuse a call boundary
   * because the original record copy at 0x0068cfee observes reused
   * callee stack bytes.
   */
  link_kind=0x7d5;
  link_name=(const char *)(link_key+0x38);
  for (;;) {
   ret=cm_fn_004ae8a0(receiver,link_name,link_kind,link_key);
   if (link_stage==PERSON) break;
   if (link_stage==FIRST_CLUB) {
    link_key=CM_GLOBAL(volatile u32,0xae23b4)+club;
    link_name=(const char *)(link_key+0x38);
    link_stage=SECOND_CLUB;
    continue;
   }
   p=CM_GLOBAL(volatile u32,0xae23bc)+a*110;
   ret=cm_fn_0053e990(p,b,c,d,0);
   if (!ret) break;
   link_key=CM_GLOBAL(volatile u32,0xae23bc)+a*110;
   if (link_stage==SHORT_CLUB) receiver=output;
   link_kind=0x7d7;
   link_name=(const char *)(scratch+0x80);
   link_stage=PERSON;
  }
  CM_FS(void *,0)=frame.prev;
  return ret;
}
