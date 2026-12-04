#include "cmre.h"
extern u32 CM_CDECL cm_fn_009443a0(u32, u32);
extern void CM_CDECL cm_fn_009445d0(u32,u32);
#define W(o) (*(volatile u32 *)(p+(o)))
#define H(o) (*(volatile u16 *)(p+(o)))
#define B(o) (*(volatile u8 *)(p+(o)))
u32 CM_CDECL cm_fn_009365d0(u32 owner,u32 count,u16 mode,u32 *out)
{
 u32 p,a,b,n,ecx;
 p=cm_fn_009443a0(owner,0x450);
 if(!p) return 0xffffffff;
 H(0x3c2)=0; H(0x3c6)=0;
 n=count+4;
 H(0x3bc)=16; H(0x3be)=16;
 W(0x444)=owner; W(0)=0xa5a0f5a5; W(0x44c)=0x0fa55af0;
 H(0x3ba)=2; H(0x3c0)=32; H(0x3c4)=256;
 W(0x2a6)=1; B(0x442)=0; B(0x443)=0; W(0x34a)=n; H(0x29c)=mode;
 a=cm_fn_009443a0(owner,n); W(0x3d0)=a;
 a=cm_fn_009443a0(owner,n*8); W(0x3c8)=a; W(0x3cc)=a+n*4;
 a=cm_fn_009443a0(owner,n*6); W(0x1c)=a; W(0x20)=a+n*2; W(0x24)=a+n*4;
 a=cm_fn_009443a0(owner,n*2); W(0x28)=a;
 a=cm_fn_009443a0(owner,n*4); W(0x2c)=a; W(0x30)=a+n*2;
 a=cm_fn_009443a0(owner,n*6); W(0x34)=a; W(0x38)=a+n*2; W(0x3c)=a+n*4;
 a=cm_fn_009443a0(owner,n*16); W(0x44)=a+n*4; W(0x40)=a; W(0x48)=a+n*8; W(0x4c)=a+n*12; W(0x54)=n*2;
 a=cm_fn_009443a0(owner,n*16); ecx=W(0x3d0); W(0x58)=a;
 if(ecx && W(0x3c8) && W(0x3cc) && W(0x1c) && W(0x28) && W(0x2c) && W(0x34) && W(0x40) && a) { *out=p; return 0; }
 if(W(0)==0xa5a0f5a5 && W(0x44c)==0x0fa55af0) {
  b=W(0x444);
  cm_fn_009445d0(b,ecx);
  cm_fn_009445d0(b,W(0x3c8));
  cm_fn_009445d0(b,W(0x1c));
  cm_fn_009445d0(b,W(0x28));
  cm_fn_009445d0(b,W(0x2c));
  cm_fn_009445d0(b,W(0x34));
  cm_fn_009445d0(b,W(0x40));
  cm_fn_009445d0(b,W(0x58));
  cm_fn_009445d0(b,p);
 }
 *out=0; return 0xffffffff;
}
