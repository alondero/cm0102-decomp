#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00785830(void *,u32);
extern u32 CM_CDECL cm_fn_0053e140(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_006181d0(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,const char *,u32,u32);
extern u32 CM_CDECL cm_fn_0053e990(u32,u32,u32,u32,u32);
#define P(x) ((u32)(x))
#define BASE CM_GLOBAL(volatile u32,0x00ae23b4)
#define WORD(a) (*(volatile u32 *)(a))
#define BYTE(a) (*(volatile s8 *)(a))

u32 CM_STDCALL cm_fn_006a1190(void *obj,u32 mode,u32 out)
{
 u32 v[12],i,off,base,person,r,good,fmt,z,ret;
 u8 scratch[0x534];
 u8 *national=scratch+0x20,*name=scratch+0x84,*club=scratch+0x214,*other=scratch+0x3a4;
 for(i=0;i<12;i++) v[i]=cm_fn_00785830(obj,i);
 cm_fn_0053e140(v[1],v[2],v[3],P(name),400,mode?1:5,v[0]);
 off=v[4]*0x245;
 if(!mode) {
  if(v[5]!=0xffffffff) cm_fn_0053e140(v[5],v[6],v[7],P(other),400,5,v[10]);
  else other[0]=0;
 }
 base=BASE;
 cm_fn_00944c9f(P(club),0x991944,base+off+(mode?4:0x38));
 base=BASE;
 cm_fn_006181d0(WORD(base+off+0x53),P(national),100,9);
 if(mode) {
  if(v[5]!=0xffffffff) cm_fn_0053e140(v[5],v[6],v[7],P(other),400,1,v[10]);
  else other[0]=0;
 }
 if(!mode) {
  if((u8)v[9]==1) {
   base=BASE; good=cm_fn_0053b900((u32 *)(base+off)); base=BASE;
   if(good && WORD(base+off+0x53))
    cm_fn_0066f4e0(0xde1f64,0xa07054,100,100,100,national,name);
   else { z=(s32)BYTE(base+off+0x52); cm_fn_0066f4e0(0xde1f64,0xa06ff8,z,z,100,club,name); }
  } else {
   if(!(u8)v[8] && v[5] && !v[11]) { base=BASE; z=(s32)BYTE(base+off+0x52); cm_fn_0066f4e0(0xde1f64,0xa06f98,z,z,club,name); }
   base=BASE; good=cm_fn_0053b900((u32 *)(base+off)); base=BASE;
   if(good && WORD(base+off+0x53)) cm_fn_0066f4e0(0xde1f64,0xa06f38,100,100,national,name);
   else { z=(s32)BYTE(base+off+0x52); cm_fn_0066f4e0(0xde1f64,0xa06ed8,z,z,club,name); }
  }
 } else if((u8)v[9]==1) {
  base=BASE; good=cm_fn_0053b900((u32 *)(base+off)); base=BASE;
  if(good && WORD(base+off+0x53)) cm_fn_0066f4e0(0xde1f64,0xa06e50,100,100,national,name);
  else {
   z=(s32)BYTE(base+off+0x37);
   if(v[11]) cm_fn_0066f4e0(0xde1f64,v[11]==1?0xa06d18:0xa06dc0,z,z,club,name);
   else cm_fn_0066f4e0(0xde1f64,0xa06bec,z,z,club,name,name);
  }
 } else {
  s32 kind=(s8)v[8];
  if ((u32)(kind-1)<4) {
   u32 target=WORD(0x006a1af0+((u32)kind-1)*4);
   (void)target;
  }
  if(v[5]!=0xffffffff) {
   base=BASE; z=(s32)BYTE(base+off+0x37);
   if(kind==1) fmt=0xa0669c;
   else if(kind==2) fmt=0xa06444;
   else if(kind==3) fmt=0xa068f0;
   else if(kind==4) fmt=0xa06b28;
   else if(!v[11]) { cm_fn_0066f4e0(0xde1f64,0xa061f0,z,z,name,club,other); goto done; }
   else fmt=0xa06160;
   cm_fn_0066f4e0(0xde1f64,fmt,z,z,100,club,other,name);
  } else {
   base=BASE; good=cm_fn_0053b900((u32 *)(base+off)); base=BASE;
   if(good && WORD(base+off+0x53)) {
    if(kind==1) fmt=0xa065c4; else if(kind==2) fmt=0xa06394; else if(kind==3) fmt=0xa0682c; else if(kind==4) fmt=0xa06a68; else fmt=0xa060d4;
    cm_fn_0066f4e0(0xde1f64,fmt,100,100,100,national,name);
   } else {
    z=(s32)BYTE(base+off+0x37);
    if(kind==1) fmt=0xa064f8; else if(kind==2) fmt=0xa062f4; else if(kind==3) fmt=0xa06778; else if(kind==4) fmt=0xa069b8; else fmt=0xa06058;
    cm_fn_0066f4e0(0xde1f64,fmt,z,z,100,club,name);
   }
  }
 }
done:
 cm_fn_004ae660((void *)out,0xde1f64);
 person=CM_GLOBAL(volatile u32,0xae23bc)+v[0]*110;
 r=cm_fn_0053e990(person,v[1],v[2],v[3],0);
 if(r) { person=CM_GLOBAL(volatile u32,0xae23bc)+v[0]*110; cm_fn_004ae8a0(out,(const char *)name,0x7d7,person); }
 if(mode) {
  base=BASE; good=cm_fn_0053b900((u32 *)(base+off)); base=BASE;
  if(good && WORD(base+off+0x53)) return cm_fn_004ae8a0(out,(const char *)national,0x7d5,base+off);
 }
 if(!mode) base=BASE;
 ret=cm_fn_004ae8a0(out,(const char *)club,0x7d5,base+off);
 return ret;
}
