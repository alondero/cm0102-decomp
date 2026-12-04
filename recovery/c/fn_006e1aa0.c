#include "cmre.h"
extern unsigned long long CM_THISCALL cm_fn_005b5270(u32,u32);
extern u32 CM_THISCALL cm_fn_005b57c0(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_005fd210(void *,u32);
extern u32 CM_THISCALL cm_fn_005fea50(u32,s8,u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern void CM_THISCALL cm_fn_006d6f70(char *,u16,char *,char,u8,char,char,u32);
extern u32 CM_THISCALL cm_fn_006e0230(int,int *,char,u32,char);
extern u32 CM_CDECL cm_fn_006e2000(int *,char,u8 *,char,u32,int *,u32,int,int,u32,u32,u32 *,u8 *,u32,int);
extern u32 CM_THISCALL cm_fn_006eecb0(u32,u32);
extern u32 CM_THISCALL cm_fn_00717410(u32);
extern u32 CM_THISCALL cm_fn_00717450(u32);
#define B(a) (*(u8 *)(a))
#define W(a) (*(u16 *)(a))
#define D(a) (*(u32 *)(a))
void CM_THISCALL cm_fn_006e1aa0(u32 self)
{
    u8 s[0x114];
    u32 p, i, n, x, y, eax = 0, mask = 0x8800;
    unsigned long long q;
    s8 count = 0;
    p = D(self+0x23);
    for (i=0;i<20;i++,p+=0x1be)
        if ((s8)B(p+0x19)>=0) {
            D(s+0x34+(u32)(s32)count*4)=D(p+0x69);
            count++;
        }
    if (count==11 && (u8)cm_fn_006e0230(self,(int *)(s+0x34),11,0x8c1,2)) {
        x=D(self+0x12);
        cm_fn_006d6f70((char *)D(x+0x8f7a),0x2007,(char *)x,-1,B(self+0x18),-1,-1,0);
    }
    p=D(self+0x23);
    B(s+0x10)=0;
    for (i=0;i<20;i++,p+=0x1be) {
        eax=(eax&0xffffff00)|B(p+0x19);
        if ((s8)eax<0) continue;
        eax=cm_fn_00717410(p);
        if ((u16)eax==1) continue;
        n=(u32)(s32)(s8)B(s+0x10);
        B(s+0x1c+n)=B(p+0x19);
        eax=cm_fn_00717410(p);
        W(s+0x60+n*2)=(u16)eax;
        eax=cm_fn_00717450(p);
        W(s+0x78+n*2)=(u16)eax;
        B(s+0x14)=B(p+0x19);
        q=cm_fn_005b5270(D(self+0x2b),D(s+0x14));
        D(s+0xbc+n*8)=(u32)q;
        D(s+0xc0+n*8)=(u32)(q>>32);
        B(s+0x18)=B(p+0x19);
        eax=cm_fn_005b57c0(D(self+0x2b),D(s+0x18));
        B(s+0x28+n)=(u8)eax;
        D(s+0x34+n*4)=D(p+0x69);
        B(s+0x10)++;
    }
    if (cm_fn_00600a50(D(self+0x2f),1,1,0,0) && !B(self+0x19)) {
        x=D(D(self+0x2f)+0xcf);
        if (x && (u32)cm_fn_005fd210((void *)CM_GLOBAL(u32,0xb63c98),x)) {
            x=D(D(self+0x2f)+0xcf);
            if ((u8)cm_fn_005fea50(CM_GLOBAL(u32,0xb63c98),3,x)) mask=0x408800;
        }
    }
    x=D(self+0x2b);
    y=D(x+0x584);
    cm_fn_006e2000((int *)(s+0x34),B(s+0x10),(u8 *)(s+0x60),B(s+0x10),0,(int *)(s+0x90),mask,D(self+0x2f),self,D(self+0x1b),0,(u32 *)(s+0xbc),s+0x28,y,(int)(s+0x78));
    count=(s8)B(s+0x10);
    if (count>0) {
        for (i=0;i<(u32)count;i++) {
            p=D(self+0x23);
            x=D(s+0x34+i*4);
            for (n=0;n<20;n++,p+=0x1be) if (D(p+0x69)==x) break;
            if (n==20) p=0;
            x=D(p+0x69);
            for (n=0;n<(u32)count;n++)
                if (D(s+0x90+n*4)==x) {
                    B(p+0x19)=B(s+0x1c+n);
                    cm_fn_006eecb0(p,0);
                    break;
                }
        }
    }
}
