#include "cmre.h"
#define P(x) ((u32)(x))
#define G(t,a) CM_GLOBAL(t,a)
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern u32 CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0041c8e0(u32,u32);
extern u32 CM_CDECL cm_fn_0053b640(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053ad00(u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(u32);
extern u32 CM_CDECL cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern void CM_CDECL cm_fn_0075db00(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_00803f30(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_00803f80(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
u32 cm_fn_0048bd20(void) {
 volatile struct { u32 prev, handler, state; } frame;
 u8 l[0x42c]; u32 a,b,person,club,n=0,i,mask,row,box,widget,color,r;
 frame.prev=P(CM_FS(void *,0)); frame.handler=0x955ffb; frame.state=~0u;
 CM_FS(void *,0)=(void *)&frame;
 l[0x10]=2;l[0x11]=20;l[0x12]=2;l[0x13]=10;l[0x14]=2;l[0x15]=4;l[0x16]=3;
 l[0xa]=3;l[0xb]=1;l[0xc]=2;l[0xd]=17;l[0xe]=10;
 cm_fn_004ae590(P(l+0x20),0); frame.state=0;
 *(u32 *)(l+0)=0;
 a=cm_fn_007ff010(0xb74450,0);
 person=G(u32,0xae23bc)+a*110;
 *(u32 *)(l+0x18)=cm_fn_007ff010(0xb74450,1);
 a=cm_fn_007ff010(0xb74450,2);
 club=G(u32,0xae23b4)+a*581;
 b=G(u32,club+0xd3);
 if(b && G(u32,b+0x69) && b!=person) *(u32 *)(l+0x2c+4*n++)=b;
 for(i=0;i<5;i++){ b=G(u32,club+0x19f+4*i); if(b && G(u32,b+0x69) && b!=person) *(u32 *)(l+0x2c+4*n++)=b; }
 cm_fn_0041c8e0(6,0);
 cm_fn_0053b640(club,1,P(l+0x28),P(l+0x1c));
 cm_fn_0053dba0(person,P(l+0x44),500,1);
 cm_fn_00803f30(0xb74450,*(u32 *)(l+0x1c),*(u32 *)(l+0x28),P(l+0x44));
 cm_fn_0066f4e0(0xde1f64,0x99b4d4);
 cm_fn_00803f80(0xb74450,0xde1f64,1);
 cm_fn_0066f4e0(0xde1f64,0x99b4c8);
 cm_fn_00804030(0xb74450,0x2a3,0x82,0x30c,0x96,0x30,G(u16,0xae317e),12,1,G(u16,0xae3184),0xde1f64,4,0);
 a=cm_fn_005e5cd0(3); *(u32 *)(l+0)=0; l[4]=(u8)(390/(s32)a);
 if(n==1){
 cm_fn_0053dba0(*(u32 *)(l+0x2c),P(l+0x238),150,1);
 cm_fn_0053dba0(person,P(l+0x44),150,1);
 cm_fn_0066f4e0(0xde1f64,0x99b460,P(l+0x238),P(l+0x44));
 cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,(s32)(s8)l[4],3,G(u16,0xae3184),0xde1f64,0);
 } else {
 a=*(u32 *)(l+4);
 b=G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768));
 box=cm_fn_0055fba0(b,0x6e,0x9b,0x30c,0x221,7,P(l+0x10),a,0,2,0,~0u);
 cm_fn_0066f4e0(0xde1f64,0x99b408,P(l+0x44));
 cm_fn_004ae660(l+0x20,0xde1f64);
 cm_fn_004ae8a0(P(l+0x20),P(l+0x44),0x7d7,person);
 cm_fn_004aeaf0(P(l+0x20),box,0x6e,0x30c,P(l),3,G(u16,0xae3184),0,0);
 *(u32 *)l+=2;
 b=G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768));
 widget=cm_fn_0055fba0(b,0x6e,0x9b,0x30c,0x221,3,P(l+0xc),a,0,1,0,~0u);
 mask=1;
 for(i=0;i<n;i++,mask<<=1){
 b=*(u32 *)(l+0x2c+4*i);
 cm_fn_0053dba0(b,P(l+0x44),150,1);
 color=G(u16,(mask & *(u32 *)(l+0x18))?0xaebdec:0xae317e);
 row=*(u32 *)l;
 cm_fn_008040a0(0xb74450,widget,1,row,1,0,1,3,color,P(l+0x44),1,mask);
 r=cm_fn_0053ad00(G(u8,b+0x3d),0,1,0,1,mask);
 color=G(u16,(mask & *(u32 *)(l+0x18))?0xaebdec:0xae317e);
 cm_fn_008040a0(0xb74450,widget,2,*(u32 *)l,1,0,1,3,color,r,1,mask);
 ++*(u32 *)l;
 }
 }
 cm_fn_0075db00(4,0);
 b=G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768));
 widget=cm_fn_0055fba0(b,100,0x22b,0x316,0x24e,2,P(l+0xa),1,0,1,*(u32 *)(l+0x1c),~0u);
 cm_fn_0066f4e0(0xde1f64,0x98a1a0);
 cm_fn_008040a0(0xb74450,widget,0,0,0x30,G(u16,0xae317e),12,3,G(u16,0xae3184),0xde1f64,2,0);
 cm_fn_0066f4e0(0xde1f64,0x98a198);
 if(*(u32 *)(l+0x18)) r=cm_fn_008040a0(0xb74450,widget,1,0,0x30,G(u16,0xae317e),12,3,G(u16,0xae3184),0xde1f64,3,0);
 else r=cm_fn_00804100(0xb74450,widget,1,0,0x30,G(u16,0xae317e),0x2c,3,G(u16,0xae3184),0xde1f64);
 frame.state=~0u; r=cm_fn_004ae630(P(l+0x20)); CM_FS(void *,0)=(void *)frame.prev;
 return r;
}
