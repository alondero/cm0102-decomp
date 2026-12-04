#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32),cm_fn_004cf5a0(u32,u32),cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32),cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_0041c790(u32,u32,u32),cm_fn_0053b640(u32,u32,u32,u32),cm_fn_0053dba0(u32,u32,u32,u32),cm_fn_005e5cd0(s16),cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32),cm_fn_0066f4e0(u32,u32,...),cm_fn_00944cff(u32,u32,u32,u32,u32),cm_fn_00944c9f(u32,u32,...),cm_fn_0090d130(void);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32),cm_fn_00803f80(u32,u32,u32),cm_fn_0054ba20(u32,u32,u32,u32),cm_fn_008cee70(u32,u32,u32);
extern void CM_FASTCALL cm_fn_0054a110(u32);
extern void cm_fn_0075db00(u32,u32);
extern u32 cm_fn_005e8290(u32,u32,u32);
static u32 club(u32 p) { u32 x=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),p); CM_GLOBAL(u32,0xae1080)=x; return x ? CM_GLOBAL(u32,0xae23b4)+CM_GLOBAL(u32,x+4)*0x245 : 0; }
u32 cm_fn_008ef240(void) {
 volatile struct {u32 prev,handler,state;} f; u8 l[0x410]; u32 x,s,p,k,t,a,b,c,d,e,g,ret; s32 h; u8 mode;
 f.state=~0u; f.handler=0x964c1b; f.prev=CM_FS(u32,0); CM_FS(u32,0)=(u32)&f;
 *(u16 *)(l+0xc)=CM_GLOBAL(u16,0xae3184); *(u16 *)(l+0x10)=CM_GLOBAL(u16,0xaebdf0); l[2]=3;l[3]=1;
 x=cm_fn_007ff010(0xb74450,0); if(!x)x=cm_fn_007ff010(0xb74450,2); s=CM_GLOBAL(u32,x); p=CM_GLOBAL(u32,0xae23bc)+CM_GLOBAL(u32,s+12)*110; k=cm_fn_007ff010(0xb74450,1); cm_fn_0041c790(p,0,0);
 x=CM_GLOBAL(u32,0xb74c26+(s32)CM_GLOBAL(s16,0xb77c7a)*768);
 if(!x){cm_fn_00944cff(0xa9e98c,0,0,(u32)(l+0x310),(u32)(l+0x210)); x=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,x,l+0x310,l+0x210,0xd42); ret=cm_fn_005e8290(0x9870e0,0xae24d0,0); CM_GLOBAL(u32,0xb67a34)=0; CM_FS(u32,0)=f.prev; return ret;}
 x=CM_GLOBAL(u32,x+0x39); cm_fn_0053b640(x,1,(u32)(l+0x10),(u32)(l+0xc)); cm_fn_00803f30(0xb74450,*(u32 *)(l+0xc),*(u32 *)(l+0x10),x+4);
 mode=CM_GLOBAL(u8,s+0x1f); cm_fn_0053dba0(p,(u32)(l+0x1c),300,1); cm_fn_0066f4e0(0xde1f64,mode?0xa9edcc:0xa9ee00,l+0x1c); cm_fn_00803f80(0xb74450,0xde1f64,1); h=405/(s32)cm_fn_005e5cd0(3); l[1]=(u8)h;
 if(k==1){cm_fn_0054a110((u32)(l+0x14)); f.state=0; cm_fn_008cee70(CM_GLOBAL(u32,0xde1f54),s,(u32)(l+0x14)); cm_fn_0054ba20((u32)(l+0x14),(u32)(l+0x148),200,255); mode=CM_GLOBAL(u8,s+0x30)&15;
 if(mode==2){a=club(p);b=club(p);c=club(p);d=club(p);e=club(p);g=club(p); cm_fn_0066f4e0(0xde1f64,0xa9ec1c,(s32)CM_GLOBAL(s8,g+0x52),(s32)CM_GLOBAL(s8,e+0x52),100,(s32)CM_GLOBAL(s8,d+0x52),(s32)CM_GLOBAL(s8,c+0x52),l+0x1c,b+0x38,l+0x148,a+0x38);}
 else {a=club(p);b=club(p);c=club(p); if(mode==1)cm_fn_0066f4e0(0xde1f64,0xa9ed14,(s32)CM_GLOBAL(s8,c+0x52),(s32)CM_GLOBAL(s8,b+0x52),100,l+0x1c,a+0x38,l+0x148); else cm_fn_0066f4e0(0xde1f64,0xa9ebb8,(s32)CM_GLOBAL(s8,c+0x52),(s32)CM_GLOBAL(s8,b+0x52),l+0x1c,a+0x38); } f.state=~0u;
 } else if(k==0x23){a=club(p);b=club(p);c=club(p);cm_fn_0066f4e0(0xde1f64,0xa9eb44,(s32)CM_GLOBAL(s8,c+0x52),(s32)CM_GLOBAL(s8,b+0x52),l+0x1c,a+0x38);} else if(k==2)cm_fn_0066f4e0(0xde1f64,0xa9eb04,l+0x1c); else if(k==0x1c)cm_fn_0066f4e0(0xde1f64,0xa9eac0,l+0x1c); else if(k==0x1d && CM_GLOBAL(u8,s+0x1f)!=1)cm_fn_0066f4e0(0xde1f64,0xa9ea20,l+0x1c); else if(k==0x1d||k==0x1b){a=CM_GLOBAL(u32,0xae23b4)+CM_GLOBAL(u32,s+8)*0x245; h=(s32)CM_GLOBAL(s8,a+0x52);cm_fn_0066f4e0(0xde1f64,k==0x1d?0xa9ea60:0xa9e9c0,h,h,a+0x38,l+0x1c);}
 cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,(s32)(s8)l[1],3,CM_GLOBAL(u16,0xae3184),0xde1f64,0); cm_fn_0075db00(4,0); x=CM_GLOBAL(u32,0xb74c4c+(s32)CM_GLOBAL(s16,0xb77c7a)*768); t=cm_fn_0055fba0(x,100,0x22b,0x316,0x24e,2,(u32)(l+2),1,0,1,0,~0u); cm_fn_0066f4e0(0xde1f64,0x98e8cc); cm_fn_008040a0(0xb74450,t,0,0,0x30,CM_GLOBAL(u16,0xae317e),12,3,CM_GLOBAL(u16,0xae3184),0xde1f64,2,0); cm_fn_0066f4e0(0xde1f64,0x98e8d0); ret=cm_fn_008040a0(0xb74450,t,1,0,0x30,CM_GLOBAL(u16,0xae317e),12,3,CM_GLOBAL(u16,0xae3184),0xde1f64,3,0); CM_FS(u32,0)=f.prev;return ret;
}
