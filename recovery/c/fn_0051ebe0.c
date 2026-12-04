#include "cmre.h"
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern void CM_THISCALL cm_fn_0054a2d0(void *,u32,u32);
extern u8 CM_THISCALL cm_fn_005aa680(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005abc30(u32,u32);
extern u32 CM_THISCALL cm_fn_005abd90(u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *,u32,u32);
extern u32 CM_STDCALL cm_fn_007875e0(u32);
extern u32 CM_THISCALL cm_fn_0085c260(u32,u32,u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
#define U8(p) (*(u8 *)(p))
#define U16(p) (*(volatile u16 *)(p))
#define U32(p) (*(u32 *)(p))
#define G(a) CM_GLOBAL(u32,a)
#define SET(b,i,v) cm_fn_00785790((b),(i),(u32)(v))
#define SEND(b,v) cm_fn_007861e0((void *)G(0xb7431c),(u32)(b),(v))

void CM_THISCALL cm_fn_0051ebe0(u32 self,u32 arg,u32 index)
{
  struct { void *prev; u32 handler; u32 state; } volatile frame;
  u8 scratch[0x354];
  u8 *list=scratch+0x10, *rec=scratch+0x24, *a=scratch+0x74, *b=scratch+0x154;
  u32 base, off=index*104, saved, row, p, n=0, r, obj, v;
  frame.prev=CM_FS(void *,0); frame.handler=0x95775a; frame.state=~0u;
  CM_FS(void *,0)=(void *)&frame;
  cm_fn_0077bbe0(a,0x14,0);
  saved=U32(U32(self+4)); frame.state=0;
  row=U32(self+0xa3)+off;
  if (!(U16(row+13)&0x100) || U8(row+0x29)==255) goto done;
  cm_fn_0068d020((u32)list); *(u8 *)&frame.state=1;
  r=cm_fn_005abd90(G(0xae2a58),U16(arg+2),U16(arg),U8(row+6),U32(U32(self+4)),index,U8(self+0x44),(u32)list);
  if (!(r&65535)) goto finish;
  SET(a,0,U32(U32(self+4)));
  SET(a,1,(s32)*(s16 *)(self+0x3a));
  SET(a,2,(s32)*(s16 *)(U32(self+0xa3)+off+7));
  SET(a,5,U8(U32(self+0xa3)+off+0x21)==2);
  U32(list+10)=U32(list+2);
  p=cm_fn_0068d1b0((u32)list);
  while (p) {
    if (U8(self+0x44)==U8(p+0x42)) {
      row=U32(self+0xa3)+off;
      if ((s32)n<0x38 && U8(row+n+0x29)!=255) {
        u32 i;
        for(i=0;i<0x4c;i+=4) U32(rec+i)=U32(p+i);
        U16(rec+0x4c)=U16(p+0x4c); U8(rec+0x4e)=U8(p+0x4e);
        if (U16(p+0x2a)==(s32)*(s16 *)(row+3) &&
            U16(p+0x28)==(s32)*(s8 *)(row+5)+(s32)*(s16 *)(self+0x40) &&
            U8(p+0x3f)==(s32)*(s8 *)(row+6) && U8(p+0x42)==U8(self+0x44)) {
          obj=(u32)cm_fn_00944cf1(8); *(u8 *)&frame.state=2;
          if(obj) obj=(u32)cm_fn_00549ef0((void *)obj,U16(p+0x2a),U16(p+0x28));
          *(u8 *)&frame.state=1;
          cm_fn_0054a110((u16 *)(scratch+8)); *(u8 *)&frame.state=3;
          cm_fn_0054a2d0((void *)obj,(s32)*(s8 *)(U32(self+0xa3)+off+n+0x27),(u32)(scratch+8));
          row=U32(self+0xa3)+off+n;
          if(U8(row+0x29)!=3) {
            cm_fn_0077bbe0(b,3,0); *(u8 *)&frame.state=4;
            SET(b,0,U32(rec+12)); SET(b,1,U32(rec+16)); SET(b,2,U32(rec));
            SET(b,3,(s32)*(s16 *)(rec+0x32)); SET(b,4,(s32)*(s16 *)(rec+0x30));
            SET(b,5,U16(rec+0x2a)); SET(b,6,U16(rec+0x28)); SET(b,7,U8(rec+0x3f));
            SET(b,8,(s32)*(s16 *)(scratch+8)); SET(b,9,U16(scratch+10));
            SET(b,10,(s32)*(s8 *)(U32(self+0xa3)+off+n+0x28));
            SET(b,11,(s32)*(s8 *)(U32(self+0xa3)+off+n+0x29));
            SEND(b,U32(rec+0x1c)); SEND(b,U32(rec+0x20)); *(u8 *)&frame.state=3;
          }
          cm_fn_005abc30(G(0xae2a58),(u32)rec);
          U16(rec+0x2a)=U16(scratch+8); U16(rec+0x28)=U16(scratch+10);
          row=U32(self+0xa3)+off+n;
          U8(rec+0x3f)=U8(row+0x28); U8(rec+0x3b)=U8(row+0x29);
          cm_fn_0085c260(G(0xdd7ef4),U32(row+0x23),(u32)rec,U32(self+0x24));
          cm_fn_005aa680(G(0xae2a58),(u32)rec,1);
          if(obj) cm_fn_00944c94((void *)obj);
          if(!U32(G(0xadadfc)+saved*4)) break;
          *(u8 *)&frame.state=1; U8(U32(self+0xa3)+off+n+0x29)=255;
        }
        base=(u32)rec;
        if(cm_fn_007875e0(U32(base+0x1c)) || cm_fn_007875e0(U32(base+0x20))) {
          if(cm_fn_007875e0(U32(base+0x1c))) { SET(a,3,U32(base+12)); v=U32(base+16); }
          else { SET(a,3,U32(base+16)); v=U32(base+12); }
          SET(a,4,v); SET(a,6,U32(base+4)); SET(a,7,U16(base+0x2a)); SET(a,8,U16(base+0x28));
          SEND(a,U32(base+0x1c)); SEND(a,U32(base+0x20));
        }
        n+=7;
      } else {
        if(cm_fn_007875e0(U32(p+0x1c)) || cm_fn_007875e0(U32(p+0x20))) {
          if(cm_fn_007875e0(U32(p+0x1c))) { SET(a,3,U32(p+12)); v=U32(p+16); }
          else { SET(a,3,U32(p+16)); v=U32(p+12); }
          SET(a,4,v); SET(a,6,U32(p+4)); SET(a,7,U16(p+0x2a)); SET(a,8,U16(p+0x28));
          SEND(a,U32(p+0x1c)); SEND(a,U32(p+0x20));
        }
      }
    }
    p=cm_fn_0068d1b0((u32)list);
  }
finish:
  *(u8 *)&frame.state=0; cm_fn_0068d040((u32)list);
done:
  CM_FS(void *,0)=frame.prev;
}
