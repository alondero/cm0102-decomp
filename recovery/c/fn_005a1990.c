#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_007651e0(u32,u32,u32);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32,u32,u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void*,void*);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b900(u32*);
extern unsigned long long CM_CDECL cm_fn_00945333(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
void CM_CDECL cm_fn_005a1990(u32 p1,u32 p2)
{
 u8 l[0x280]; u32 nation,x,y,arr,count=0,i=0,off=0,rec,team,grid,row=0,col=0,idx,limit; unsigned long long wide;
 l[0xc]=5;l[0xd]=1;l[0xe]=1;l[0xf]=5;l[0x10]=1;l[0x11]=1;
 nation=cm_fn_007ff010(0xb74450,10);
 x=cm_fn_0066f4e0(0xde1f64,0x9ca010);
 x=(x&0xffff0000)|W(0xae3184);
 y=W(0xae317e);
 x=cm_fn_00804030(0xb74450,0x6e,p1,0xeb,p1+0x14,0x30,y,12,1,x,0xde1f64,0,0);
 y=(x&0xffff0000)|W(0xae31aa);
 idx=(u32)(s32)(s16)W(0xb77c7a);
 x=cm_fn_0055fba0(D(0xb74c4c+idx*0x300),0,0,0,0,0,0,0,0,0x130,y,x);
 cm_fn_007651e0(x,5,nation);
 wide=cm_fn_0066f4d0();
 x=(u32)wide;
 cm_fn_006181d0(nation,(u32)(l+0x1c),100,(((u32)(wide>>32)&0xffffff00)|(x==4))+2);
 x=(u32)(s32)CM_GLOBAL(volatile s8,nation+0x37);
 cm_fn_0066f4e0(0xde1f64,0x9c9fe4,x,x,(u32)(l+0x1c));
 cm_fn_00803fd0(0xb74450,0x6e,p1+0x19,0x30c,p1+0x3c,2,0,12,3,W(0xaebdec),0xde1f64,1);
 arr=(u32)cm_fn_00944e46(D(0xae235c)*4);
 if(!arr){
  cm_fn_00944cff(0x9c9eb4,0,0,l+0x180,l+0x80);
  x=cm_fn_0090d130();
  cm_fn_00944c9f(0xae24d0,0x9870e8,x,l+0x180,l+0x80,0x332);
  cm_fn_005e8290(0x9870e0,0xae24d0,0); D(0xb67a34)=0; return;
 }
 limit=D(0xae235c);
 limit-=D(0xae2350);
 while((s32)i<(s32)limit){
  rec=D(0xae23b4)+off;
  if(!cm_fn_0053b900((u32*)rec) && D(rec+0x53)==nation && (team=D(rec+0x57))!=0){
   idx=D(team);
   if(D(D(0xadadfc)+idx*4)!=0)
    D(arr+4*count++)=rec;
  }
  off+=0x245;i++;
  limit=D(0xae2350);
  limit=D(0xae235c)-limit;
 }
  cm_fn_00945333(arr,count,4,0x540080);
 x=cm_fn_005e5cd0(3);
 i=(i&0xffffff00)|((u8)((s32)(p2-(p1+0x41)-0x10)/(s32)x));
  idx=(u32)(s32)(s16)W(0xb77c7a);
 grid=cm_fn_0055fba0(D(0xb74c4c+idx*0x300),0x6e,p1+0x41,0x30c,p2,6,(u32)(l+0xc),i,0,2,0,0xffffffff);
 for(i=0;i<count;i++){
  rec=D(arr+i*4);
  x=cm_fn_00600a50(rec,0,1,0,0);
   y=cm_fn_00944c9f(0xde1f64,0x987ff0,rec+0x38);
   y=x?W(0xaebdec):(y&0xffff0000)|W(0xae3184);
  cm_fn_008040a0(0xb74450,grid,row,col,1,0,1,3,y,0xde1f64,0x7d5,rec);
  x=cm_fn_0053b3d0(D(rec+0x53));
  y=D(rec+0x53)+0x53;
   cm_fn_008040a0(0xb74450,grid,row+1,col,1,0,12,2,(x&0xffff0000)|W(0xaebdec),y,0x7d5,x);
  team=D(rec+0x57);
  if(team){
    idx=D(team);
    y=D(0xadadfc);
    if(D(y+idx*4))
     cm_fn_008040a0(0xb74450,grid,row+2,col,1,0,12,2,W(0xaebdd4),team+0x53,0x7d0,team);
    else cm_fn_00804100(0xb74450,grid,row+2,col,1,0,12,2,(y&0xffff0000)|W(0xaebdd4),team+0x53);
  }
  row+=3;if(row>3){row=0;col++;}
 }
 cm_fn_009452ca(arr);
 x=cm_fn_007ff010(0xb74450,11);
  if((s16)grid!=-1){idx=(u32)(s32)(s16)W(0xb77c7a);cm_fn_00403320(D(0xb74c4c+idx*0x300)+(u32)(s32)(s16)grid*3057+4,x);}
 cm_fn_007ff270(0xb74450,12,(u32)(s32)(s16)grid,0);
}
