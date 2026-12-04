#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00785830(void *, u32);
extern u32 CM_CDECL cm_fn_0053e140(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053e990(u32,u32,u32,u32,u32);
extern int CM_CDECL cm_fn_0066f4e0(char *, const char *, ...);
extern u32 CM_THISCALL cm_fn_004ae660(void *, u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32, const char *, u32, u32);
void cm_fn_00589d60(void *input, u32 mode, u32 output) {
 u8 scratch[0x16fc]; u32 v[11], i, record, person; char *a=(char *)scratch+0x54, *b=(char *)scratch+0x1e4, *c=(char *)scratch+0x20, *d=(char *)scratch+0x374; u32 name;
 if (mode) {
  for(i=0;i<11;i++) v[i]=cm_fn_00785830(input,i);
  record=CM_GLOBAL(u32,0xae23b4)+v[4]*581;
  cm_fn_0053e140(v[1],v[2],v[3],(u32)a,400,1,v[0]);
  cm_fn_0053e140(v[7],v[8],v[9],(u32)b,400,1,v[6]);
  cm_fn_0066f4e0(c,(const char *)(v[5]==1?0x9c6b8c:0x9c6b50),0xad9c64);
  name=record+4;
  if(v[10]) {
   s32 x=*(volatile s8 *)(record+0x37);
   cm_fn_0066f4e0(d,(const char *)0x9c6a1c,x,x,name,a,c,b);
  } else {
   s32 y=*(volatile s8 *)(record+0x52);
   s32 x=*(volatile s8 *)(record+0x37);
   cm_fn_0066f4e0(d,(const char *)0x9c68f0,x,x,y,y,name,a,c,record+0x38);
  }
  cm_fn_004ae660((void *)output,(u32)d);
  person=CM_GLOBAL(u32,0xae23bc)+v[0]*110;
  if(cm_fn_0053e990(person,v[1],v[2],v[3],0)) { person=CM_GLOBAL(u32,0xae23bc)+v[0]*110; cm_fn_004ae8a0(output,a,0x7da,person); }
  cm_fn_004ae8a0(output,(char *)(record+0x38),0x7d5,record);
  cm_fn_004ae8a0(output,(char *)name,0x7d5,record);
 } else {
  for(i=0;i<4;i++) v[i]=cm_fn_00785830(input,i);
  cm_fn_0053e140(v[1],v[2],v[3],(u32)a,400,5,v[0]);
  cm_fn_0066f4e0(d,(const char *)0x9c68b4,a);
  cm_fn_004ae660((void *)output,(u32)d);
  person=CM_GLOBAL(u32,0xae23bc)+v[0]*110;
  if(cm_fn_0053e990(person,v[1],v[2],v[3],0)) { person=CM_GLOBAL(u32,0xae23bc)+v[0]*110; cm_fn_004ae8a0(output,a,0x7da,person); }
 }
}
