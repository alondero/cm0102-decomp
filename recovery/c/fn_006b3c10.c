#include "cmre.h"
#define D(p,o) (*(volatile u32 *)((u8 *)(p)+(o)))
#define B(p,o) (*(volatile u8 *)((u8 *)(p)+(o)))
extern u32 CM_CDECL cm_fn_0048dcd0(u8);
extern u8 CM_THISCALL cm_fn_005aa680(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005ab510(u32,u32);
extern u32 CM_THISCALL cm_fn_005ae6a0(u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_006b5040(u32);
extern u8 CM_THISCALL cm_fn_0079c7b0(void *,void *,u16 *);
extern void CM_THISCALL cm_fn_007e6a70(u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_THISCALL cm_fn_00923630(u32,u32);
extern void CM_THISCALL cm_fn_00923cc0(u32,void *,s8);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base,u32 count,u32 width,u32 compare);
extern unsigned long long CM_CDECL cm_fn_00945667(u32,u32);

u32 CM_THISCALL cm_fn_006b3c10(u32 self,u32 arg,u32 mode)
{
  volatile struct { u32 prev,handler,state; } frame;
  u8 scratch[0x460];
  u32 i,j,k,group=0,entry=0,fixture,cur,x,n,a,b,err=0;
  u8 *p=(u8 *)self;
  frame.prev=(u32)CM_FS(void *,0); frame.handler=0x95d1ae; frame.state=~0u;
  CM_FS(void *,0)=(void *)&frame;
  B(p,0)=mode;
  for(i=1;i<=0x25;i+=4) D(p,i)=0;
  B(p,0x29)=0; B(p,0x2a)=0; D(p,0x2b)=0; D(p,0x2f)=~0u;
  B(p,0x33)=1; D(p,0x34)=0; CM_GLOBAL(u32,0xb67dc8)=0;
  if(!arg || (u8)mode>2) { err=0x93; a=0x64; b=0x164; goto error; }
  cm_fn_007e6a70(CM_GLOBAL(u32,0xb74434));
  for(i=0;(s32)i<(s8)CM_GLOBAL(u8,0xb64738);i++) {
    fixture=cm_fn_005ae6a0(CM_GLOBAL(u32,0xae2a58),arg,mode,i);
    if(!fixture || *(s16 *)fixture<=0) continue;
    D(fixture,0xa)=D(fixture,2);
    group=0;
    cur=cm_fn_0068d1b0(fixture);
    while(cur) {
      u8 flag=B(cur,0x43);
      if((s8)flag<=-1 && flag!=0xfe) {
        x=cm_fn_00923630(CM_GLOBAL(u32,0xde2f74),cur);
        if(x&1) {
          for(j=0;j<19;j++) D(scratch,0x14+j*4)=D(cur,j*4);
          *(u16 *)(scratch+0x60)=*(u16 *)(cur+0x4c);
          scratch[0x62]=B(cur,0x4e);
          B(cur,0x43)=0xfe;
          cm_fn_00923cc0(CM_GLOBAL(u32,0xde2f74),(void *)cur,(s8)x);
          cm_fn_005ab510(CM_GLOBAL(u32,0xae2a58),(u32)(scratch+0x14));
          cm_fn_005aa680(CM_GLOBAL(u32,0xae2a58),(u32)(scratch+0x14),1);
        } else cm_fn_0079c7b0((void *)CM_GLOBAL(u32,0xb74340),(void *)cur,(u16 *)(cur+0x2e));
        if(!group) {
          if(D(p,9)==D(p,5)) {
            n=D(p,5)+5; D(p,5)=n;
            x=(u32)cm_fn_00945667(D(p,1),n*24); D(p,1)=x;
            if(!x) { err=0xd6; a=0x164; b=0x64; goto error; }
          }
          group=D(p,1)+D(p,9)*24;
          D(group,0)=cm_fn_0048dcd0((u8)i);
          D(group,4)=~0u; D(group,8)=~0u; D(group,12)=~0u; D(group,16)=~0u; D(group,20)=0;
          D(p,9)=D(p,9)+1;
        }
        if(D(p,0x21)==D(p,0x1d)) {
          n=D(p,0x1d)+5; D(p,0x1d)=n;
          x=(u32)cm_fn_00945667(D(p,0x19),n*105); D(p,0x19)=x;
          if(!x) { err=0xf4; a=0x64; b=0x164; goto error; }
        }
        x=D(p,0x19)+D(p,0x21)*105;
        D(x,0)=cur;
        for(j=0;j<19;j++) D(x,4+j*4)=D(cur,j*4);
        *(u16 *)(x+0x50)=*(u16 *)(cur+0x4c);
        B(x,0x52)=B(cur,0x4e);
        D(x,0x53)=0; D(x,0x57)=0; D(x,0x5b)=0; D(x,0x5f)=0; D(x,0x63)=0; B(x,0x67)=0xff;
        if(D(group,12)==~0u) D(group,12)=D(p,0x21);
        D(group,16)=D(p,0x21); D(p,0x21)=D(p,0x21)+1;
      }
      cur=cm_fn_0068d1b0(fixture);
    }
    if(group) {
      j=D(group,12); n=D(group,16)-j+1;
      cm_fn_00945333(D(p,0x19)+j*105,n,105,0x6b6510);
      k=~0u;
      for(j=D(group,12);(s32)j<=(s32)D(group,16);j++) {
        x=D(p,0x19)+j*105;
        if(D(x,4)!=k) {
          if(D(p,0x15)==D(p,0x11)) {
            n=D(p,0x11)+5; D(p,0x11)=n;
            a=(u32)cm_fn_00945667(D(p,0xd),n*84); D(p,0xd)=a;
            if(!a) { err=0x140; a=0x364; b=0x264; goto error; }
          }
          entry=D(p,0xd)+D(p,0x15)*84;
          D(entry,0)=D(x,4); D(entry,4)=~0u; D(entry,8)=~0u;
          D(entry,12)=0; D(entry,16)=0;
          for(n=0;n<16;n++) D(entry,20+n*4)=0;
          if(D(group,4)==~0u) D(group,4)=D(p,0x15);
          D(group,8)=D(p,0x15); D(p,0x15)=D(p,0x15)+1;
          k=D(x,4);
        }
        if(D(entry,4)==~0u) D(entry,4)=j;
        D(entry,8)=j;
      }
    }
  }
  for(i=0;(s32)i<(s32)D(p,0x15);i++) {
    entry=D(p,0xd)+i*84;
    for(j=D(entry,4);(s32)j<=(s32)D(entry,8);j++)
      D(D(p,0x19)+j*105,0x63)=entry;
  }
  x=(u32)cm_fn_00944cf1(14); frame.state=0;
  if(x) x=cm_fn_0068d020(x);
  frame.state=~0u; CM_GLOBAL(u32,0xb67dc8)=x;
  cm_fn_006b5040(self);
  goto done;
error:
  cm_fn_00944cff(0xa15708,0,0,scratch+a,scratch+b);
  cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+a,scratch+b,err);
  cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
  CM_GLOBAL(u32,0xb67a34)=0;
done:
  CM_FS(void *,0)=(void *)frame.prev;
  return self;
}
