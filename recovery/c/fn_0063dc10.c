#include "cmre.h"
#define D(a) (*(volatile u32 *)(u32)(a))
#define W(a) (*(volatile u16 *)(u32)(a))
#define B(a) (*(volatile u8 *)(u32)(a))
extern u32 CM_THISCALL cm_fn_0051c410(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006827d0(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0068b100(u32,u32,u16,int,u16,u32,u32,u16,u8,u8,u8,int,int,u16,u8,u16,u8,u8,u16,u16,u16,u32,u8);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

void CM_THISCALL cm_fn_0063dc10(u32 self)
{
    volatile struct { void *prev; u32 handler; s32 state; } frame;
    u8 scratch[0x41c];
    u32 obj, mem, arr, x, y, z, source, target, i, j, k, count, schedule, result;
    u32 line, a, b, vt;
    frame.prev=CM_FS(void *,0); frame.handler=0x95b89c; frame.state=-1;
    CM_FS(void *,0)=(void *)&frame;
    scratch[0]=1; scratch[1]=2; scratch[2]=3; scratch[3]=0;
    mem=(u32)cm_fn_00944cf1(0xee); frame.state=0;
    if (mem) {
        x=W(self+0x40);
        y=self+0xbe;
        z=(u32)scratch;
        obj=(u32)cm_fn_0068b100(mem,self,0x10,0,0,D(self+4),0,0,
            (z&0xffffff00)|B(self+0xc2),(y&0xffffff00)|B(self+0xc3),0,
            (int)scratch,(int)y,x,0xfe,0,0,1,0,2,0xffff,0,2);
    } else obj=0;
    frame.state=-1;
    for(i=0;i<16;i++) {
        source=i ? D(D(self+12)+i*4-4) : self;
        source=D(source+0xb1)+0x3b;
        target=D(obj+0xb1)+i*59;
        for(j=0;j<14;j++) D(target+j*4)=D(source+j*4);
        W(target+56)=W(source+56); B(target+58)=B(source+58);
        D(D(obj+0xb1)+i*59+9)=0;
        D(D(obj+0xb1)+i*59+5)=0;
    }
    cm_fn_006827d0(obj,0);
    arr=(u32)cm_fn_00944e46(0x80);
    if(!arr) {
        cm_fn_00944cff(0x9ea204,0,0,scratch+0x1c,scratch+0x21c);
        a=(u32)(scratch+0x1c); b=(u32)(scratch+0x21c); line=0x2ba;
    } else {
        for(i=0;i<16;i++) {
            source=i ? D(D(self+12)+i*4-4) : self;
            D(arr+i*4)=D(D(source+0xb1));
        }
        for(i=0;i<6;i++) {
            D(arr+0x40+i*4)=D(D(obj+0xb1)+i*59);
            for(j=0;j<16;j++) {
                source=j ? D(D(self+12)+j*4-4) : self;
                count=(s16)W(source+0x3e);
                if((s32)count>0) {
                    x=D(D(obj+0xb1)+i*59);
                    y=D(source+0xb1);
                    for(k=0;k<count;k++,y+=59) {
                        if(D(y)==x) {
                            B(source+0xbe)=2;
                            B(D(source+0xb1)+k*59+0x37)=6;
                            j=16;
                            break;
                        }
                    }
                }
            }
        }
        if(obj) { vt=D(obj); ((void (CM_THISCALL *)(u32,u32))D(vt))(obj,1); }
        i=0; j=0x16; target=arr+0x58;
        if((s32)D(self+0xf2)>0) do {
            if(j>=0x20) break;
            x=D(D(self+0xee)+i*4);
            if(x) { D(target)=x; j++; target+=4; D(D(self+0xee)+i*4)=0; }
            i++;
        } while((s32)i<(s32)D(self+0xf2));
        vt=D(self);
        schedule=((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))D(vt+0x3c))(self,15,(u32)(scratch+0x18),(u32)(scratch+0x14),0);
        mem=(u32)cm_fn_00944cf1(0xb2); frame.state=1;
        if(mem) result=cm_fn_00522e00(mem,self,0x20,arr,(s16)D(scratch+0x18),D(self+4),schedule,W(self+0x40),15,1,(u16)D(scratch+0x14),0x14,0,0,0,0);
        else result=0;
        frame.state=-1;
        D(D(self+12)+0x3c)=result;
        cm_fn_009452ca(arr); cm_fn_009452ca(schedule);
        x=D(D(self+12)+0x3c);
        if(x) { cm_fn_0051c410(x,0); CM_FS(void *,0)=frame.prev; return; }
        cm_fn_00944cff(0x9ea204,0,0,scratch+0x31c,scratch+0x11c);
        a=(u32)(scratch+0x31c); b=(u32)(scratch+0x11c); line=0x304;
    }
    x=(u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,x,a,b,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    CM_FS(void *,0)=frame.prev;
}
