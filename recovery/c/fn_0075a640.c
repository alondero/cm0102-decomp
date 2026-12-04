#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00544520(u32,u32);
extern u32 CM_CDECL cm_fn_00546ab0(u32,u32);
extern u32 CM_CDECL cm_fn_005481a0(u32);
extern u32 CM_CDECL cm_fn_005b7d20(u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00735870(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00757fa0(u32);
extern u32 CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_007861e0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007863f0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007dab90(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile u8 *)(a))
#define W(a) (*(volatile s16 *)(a))
void CM_THISCALL cm_fn_0075a640(u32 self,u32 p,u32 arg)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 local[0xe4];
    u32 club, entry, other, x, y, v, flag;
    frame.prev=CM_FS(u32,0);
    frame.handler=0x95d9bb;
    frame.state=0xffffffff;
    CM_FS(u32,0)=(u32)&frame;
    if (!p || !D(p+0x1a)) goto done;
    club=D(p+0x39);
    if (!club || !D(club+0xcf) || !D(club+0x69) || !D(p+0x61)) goto done;
    entry=cm_fn_004cf5f0(CM_GLOBAL(volatile u32,0xae1050),p,club);
    if (!entry) goto done;
    cm_fn_0077bbe0(local,0xbe8,0);
    x=D(p);
    frame.state=0;
    cm_fn_00785790(local,0,x);
    x=D(p+4); cm_fn_00785790(local,1,D(x+0x33));
    x=D(p+8); cm_fn_00785790(local,2,D(x+0x33));
    x=D(p+12); cm_fn_00785790(local,3,D(x+0x33));
    x=D(p+0x39); other=D(x+0xcf);
    cm_fn_00785790(local,4,D(other));
    x=D(other+4); cm_fn_00785790(local,5,D(x+0x33));
    x=D(other+8); cm_fn_00785790(local,6,D(x+0x33));
    x=D(other+12); cm_fn_00785790(local,7,D(x+0x33));
    club=D(p+0x39);
    cm_fn_00785790(local,8,D(club));
    x=cm_fn_005481a0(p); cm_fn_00785790(local,9,x);
    x=cm_fn_0090cfc0(2); cm_fn_00785790(local,10,x);
    y=cm_fn_00757fa0(p); cm_fn_00785790(local,11,y);
    x=D(club+0x53); v=x ? D(x) : 0xffffffff;
    x=cm_fn_007dab90(CM_GLOBAL(volatile u32,0xb74430),club,y,v);
    cm_fn_00785790(local,12,x);
    x=cm_fn_00546ab0(p,club); cm_fn_00785790(local,13,x);
    x=D(p+0x61); x=cm_fn_005b7d20(x);
    cm_fn_00785790(local,14,(u32)(s32)(s16)x);
    cm_fn_00785790(local,15,arg);
    cm_fn_00785790(local,16,(u32)(s32)(s8)B(entry+0x44));
    cm_fn_00785790(local,17,(u32)(s32)(s8)B(p+0x18));
    x=D(p+0x39); flag=0;
    if (!cm_fn_00600a50(x,0,1,0,0)) {
        x=D(p+0x39); x=D(x+0xcf);
        flag=cm_fn_00735870(self,x,p,0x83);
    }
    cm_fn_00785790(local,18,flag);
    cm_fn_00785790(local,19,B(entry+0x4f)>>4);
    x=D(p+0x61);
    flag=(s8)(B(x+0x1c)+B(p+0x5d)) < 10 && (s8)B(p+0x57)>10;
    cm_fn_00785790(local,20,flag);
    x=cm_fn_00544520(p,0); cm_fn_00785790(local,21,x);
    if (!arg) {
        x=D(p+0x61);
        if (W(x+0xd)>0x128e) {
            x=D(p+0x1a);
            cm_fn_007863f0(CM_GLOBAL(volatile u32,0xb7431c),(u32)local,x);
            goto done;
        }
    }
    x=D(p+0x39);
    cm_fn_007861e0(CM_GLOBAL(volatile u32,0xb7431c),(u32)local,x);
done:
    CM_FS(u32,0)=frame.prev;
}
