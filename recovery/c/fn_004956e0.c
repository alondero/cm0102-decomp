#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_THISCALL cm_fn_004a2810(u32,u32,u32,s32);
extern u32 CM_THISCALL cm_fn_004a39c0(u32,u32,s8,char *,int,int);
extern u32 CM_THISCALL cm_fn_004a4b20(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern char *CM_CDECL cm_fn_0066f4e0(int,char *);
extern u32 CM_THISCALL cm_fn_007ff010(int,int);
extern void CM_THISCALL cm_fn_007ff270(int,int,char *,int);
extern u32 CM_THISCALL cm_fn_00803fd0(void *,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 *CM_CDECL cm_fn_0090c310(u32,char);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
#define G16(a) CM_GLOBAL(volatile u16,a)
#define G32(a) CM_GLOBAL(volatile u32,a)
#define G8(a) CM_GLOBAL(volatile u8,a)
static u32 ctx(void) { return G32(0xb74c4c + (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768); }
void cm_fn_004956e0(volatile u32 p1,u32 p2,volatile u32 p3)
{
 union { u8 bytes[0x8b0]; u32 words[0x8b0/4]; } frame;
 u8 *scratch=frame.bytes;
 u32 list,sel,screen,i,row,rec,x,y,z,nation,t,width;
 volatile u32 *cnt=(volatile u32 *)(scratch+4); volatile u8 *config=scratch+12;
 u8 *buf=scratch+24; u8 *name=scratch+0xe0;
 config[0]=2; config[1]=12; config[2]=10; config[3]=3;
 sel=(u8)cm_fn_007ff010(0xb74450,0x23); config[4]=(u8)sel;
 list=cm_fn_007ff010(0xb74450,0x24);
 *cnt=cm_fn_007ff010(0xb74450,0x25);
 t=(u32)cm_fn_0066f4e0(0xde1f64,(char *)0x988004);
 x=(t&0xffff0000u)|G16(0xae3184); y=G16(0xae317e);
 t=cm_fn_00804030(0xb74450,0x6e,p2,0xeb,p2+0x14,0x30,y,12,1,x,0xde1f64,0,0);
 x=(t&0xffff0000u)|G16(0xae31aa);
 screen=cm_fn_0055fba0(ctx(),0,0,0,0,0,0,0,0,0x130,x,t);
 sel=config[4];
 G32(0xadae0c)=1;
 for(i=1;i<=17;i++) {
  cm_fn_004a2810(G32(p1+8),i,(u32)buf,200);
  cm_fn_00944c9f(0xde1f64,0x98ed14,buf);
  x=G16(0xaebdea); y=G16(0xaebdec);
  z=(((u32)(s32)(s8)sel)&0xffff0000u)|G16(0xae31aa);
  cm_fn_0055f990(ctx(),i==(u32)(s32)(s8)sel?0x2002:2,0,0,0,0,0,0,0x10,z,y,1,1,x,0xde1f64,0,0x16,i,screen);
  if(i==(u32)(s32)(s8)sel) {
   typedef u32 __attribute__((aligned(1), may_alias)) unaligned_u32;
   u32 n=0,j=0;
   while(G8(0xde1f65u+n++)) {}
   for(;j<(n&~3u);j+=4)
    CM_GLOBAL(volatile unaligned_u32,name+j)=CM_GLOBAL(volatile unaligned_u32,0xde1f65u+j);
   for(;j<n;j++) CM_GLOBAL(volatile u8,name+j)=G8(0xde1f65u+j);
  }
 }
 x=G16(0xaebdec);
 cm_fn_00803fd0((void *)0xb74450,0x6e,p2+0x19,0x30c,p2+0x3c,2,0,12,3,x,(u32)name,1);
 t=cm_fn_005e5cd0(3);
 width=p3;
 x=(screen&0xffffff00u)|(u8)((s32)(width-p2-0x51)/(s32)t);
 screen=cm_fn_0055fba0(ctx(),0x6e,p2+0x41,0x30c,width,4,(u32)config,x,0,2,0,0xffffffff);
 row=0;
 if(!list) {
  /* The selector has only a byte initializer; its other bytes are not inputs
     reconstructed by this routine. */
  sel=config[4];
  list=cm_fn_004a4b20(G32(p1+8),sel,(u32)cnt,0x4b);
  cm_fn_007ff270(0xb74450,0x24,(char *)list,0);
  cm_fn_007ff270(0xb74450,0x25,(char *)*cnt,0);
 }
 if(list && (s32)*cnt>0) {
  i=0;
  do {
   x=G32(list);
   if(x==0xffffffff) goto next_record;
   rec=G32(0xae23b4)+x*0x245;
   t=(u32)cm_fn_0090c310(row+1,-1);
   x=G16(0xae3184); y=(t&0xffff0000u)|G16(0xaebe04);
   cm_fn_00804100(0xb74450,screen,0,row,0x30,y,12,1,x,t);
   t=cm_fn_00600a50(rec,0,1,0,0);
   cm_fn_00944c9f(0xde1f64,0x987ff0,rec+4);
   x=t?G16(0xaebdec):G16(0xae3184);
   cm_fn_008040a0(0xb74450,screen,1,row,1,0,9,3,x,0xde1f64,0x7d5,rec);
   if(G8(p1+0x42)==2 && (nation=G32(rec+0x53))!=0) {
    t=cm_fn_0053b3d0(nation); x=G16(0xaebdec);
    cm_fn_008040a0(0xb74450,screen,2,row,1,0,1,2,x,G32(rec+0x53)+0x38,0x7d5,t);
   }
   sel=config[4];
   t=cm_fn_004a39c0(G32(p1+8),list,(s8)sel,(char *)0xde1f64,2000,1);
   x=G16(0xae3184); y=(t&0xffff0000u)|G16(0xae3192);
   cm_fn_00804100(0xb74450,screen,3,row,0x30,y,12,1,x,0xde1f64);
   row++;
next_record:
   ++i;
   list+=0x76;
  } while((s32)i<(s32)*cnt);
 }
 t=cm_fn_007ff010(0xb74450,0x26);
 if((s16)screen!=-1) cm_fn_00403320(ctx()+(u32)((s32)(s16)screen*3057)+4,t);
 cm_fn_007ff270(0xb74450,0x27,(char *)(s32)(s16)screen,0);
}
