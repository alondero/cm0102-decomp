#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_CDECL cm_fn_006177f0(u32,u32,s16,u32);
extern char * CM_CDECL cm_fn_0066f4e0(int,char *,...);
extern void CM_CDECL cm_fn_00765010(u32,u32,int);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_00945333(u32,u32,u32,u32,u32,u32);
#define G(t,a) CM_GLOBAL(t,a)
static u32 owner(void) { return G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768)); }
void cm_fn_005a1030(u32 x,u32 y) {
 u8 scratch[0x27c]; u32 p, r, arr, count=0, off, rec, obj, grid, row=0,col=0, tmp, v; s32 i; u32 local;
 scratch[12]=5; scratch[13]=1; scratch[14]=5; scratch[15]=1;
 p=cm_fn_007ff010(0xb74450,4);
 if (!p) {
  cm_fn_00944cff(0x9c9eb4,0,0,scratch+0x17c,scratch+0x7c);
  r=(u32)cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,r,scratch+0x17c,scratch+0x7c,0x1ea);
  cm_fn_005e8290((char*)0x9870e0,(char*)0xae24d0,0); G(u32,0xb67a34)=0;
 }
 cm_fn_0066f4e0(0xde1f64,(char*)0x9c9f10);
 r=cm_fn_00804030(0xb74450,0x6e,x,0xeb,x+0x14,0x30,G(u16,0xae317e),12,1,G(u16,0xae3184),0xde1f64,0,0);
 r=cm_fn_0055fba0(owner(),0,0,0,0,0,0,0,0,0x130,G(u16,0xae31aa),r);
 cm_fn_00765010(r,3,p);
 cm_fn_006177f0(p,(u32)(scratch+0x18),100,0x11);
 cm_fn_0066f4e0(0xde1f64,(char*)0x9c9f84,(s32)G(s8,p+0x1e),(s32)G(s8,p+0x1e),scratch+0x18);
 cm_fn_00803fd0(0xb74450,0x6e,x+0x19,0x30c,x+0x3c,2,0,12,3,G(u16,0xaebdec),0xde1f64,1);
 arr=(u32)cm_fn_00944e46(G(u32,0xae235c)*4);
 if (!arr) {
  cm_fn_00944cff(0x9c9eb4,0,0,scratch+0x7c,scratch+0x17c);
  r=(u32)cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,r,scratch+0x7c,scratch+0x17c,0x20a);
  cm_fn_005e8290((char*)0x9870e0,(char*)0xae24d0,0); G(u32,0xb67a34)=0; return;
 }
 i=(s32)(G(u32,0xae235c)-G(u32,0xae2350)); off=(u32)i*0x245;
 while(i<G(s32,0xae235c)) {
  rec=G(u32,0xae23b4)+off; local=rec;
  if(cm_fn_0053b900((u32*)rec)) { obj=G(u32,rec+0x53); if(obj && G(u32,obj+0x71)==p) { G(u32,arr+count*4)=rec; count++; } }
  i=(s32)((u32)i+1); off+=0x245;
 }
 cm_fn_00945333(0,0,arr,count,4,0x540080);
 v=cm_fn_005e5cd0(3); *(u8*)&local=(u8)((s32)(y-(x+0x41)-0x10)/(s32)v);
 grid=cm_fn_0055fba0(owner(),0x6e,x+0x41,0x30c,y,4,(u32)(scratch+12),local,0,2,0,0xffffffff);
 for(tmp=0;tmp<count;tmp++) {
  rec=G(u32,arr+tmp*4); v=cm_fn_00600a50(rec,0,1,0,0);
  r=cm_fn_00944c9f(0xde1f64,0x987ff0,rec+0x38);
  r=v?G(u16,0xaebdec):((r&0xffff0000)|G(u16,0xae3184));
  r=cm_fn_008040a0(0xb74450,grid,col,row,1,0,1,3,r,0xde1f64,0x7d5,rec);
  obj=G(u32,rec+0x53); v=G(u32,obj+0x71)+0x1f;
  cm_fn_00804100(0xb74450,grid,col+1,row,1,0,12,2,(r&0xffff0000)|G(u16,0xaebdec),v);
  col+=2; if(col>2) { col=0; row++; }
 }
 cm_fn_009452ca(arr); r=cm_fn_007ff010(0xb74450,5);
 if((s16)grid!=-1) cm_fn_00403320(owner()+(u32)((s32)(s16)grid*3057)+4,r);
 cm_fn_007ff270(0xb74450,6,(u32)(s32)(s16)grid,0);
}
