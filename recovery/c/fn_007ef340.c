#include "cmre.h"
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_006826d0(void *, u32);
extern u32 CM_THISCALL cm_fn_0068b100(void *, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, void *, void *, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

void CM_THISCALL cm_fn_007ef340(u8 *self)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[0x414];
    u32 *items, i, count, offset, other, result, allocated, vt;
    u32 a, b, line;
    void *x, *y;
    frame.state = 0xffffffff;
    frame.handler = 0x960b9e;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    scratch[4]=2; scratch[5]=0; scratch[6]=0; scratch[7]=0;
    scratch[0]=1; scratch[1]=2; scratch[2]=4; scratch[3]=0;
    items = (u32 *)(u32)cm_fn_00944e46(12);
    if (!items) {
        cm_fn_00944cff(0xa7ade4,0,0,scratch+0x14,scratch+0x114);
        x=scratch+0x14; y=scratch+0x114; line=0x2de;
        goto error;
    }
    i=0; count=0; offset=0;
    if (*(s16 *)(self+0x3e)>0) {
        do {
            u8 *p=(u8 *)(*(volatile u32 *)(self+0xb1)+offset);
            if (p[0x37]==1) items[count++]=*(u32 *)p;
            i++; offset+=0x3b;
        } while ((s32)i < *(s16 *)(self+0x3e));
        if (count==2) {
            other=*(u32 *)(CM_GLOBAL(u32,0xadadfc)+CM_GLOBAL(u32,0x9cf5dc)*4);
            i=0;
            if (*(s16 *)(other+0x3e)<=0) goto done;
            while (*(u8 *)(cm_fn_006826d0((void *)other,i)+0x37)!=2) {
                i++;
                if ((s32)i>=*(s16 *)(other+0x3e)) goto done;
            }
            items[2]=*(u32 *)cm_fn_006826d0((void *)other,i);
            vt=*(u32 *)self;
            result=((u32 (CM_THISCALL *)(void *, u32, void *, void *, u32))*(u32 *)(vt+0x3c))(self,0,scratch+0xc,scratch+8,0);
            allocated=(u32)cm_fn_00944cf1(0xee);
            frame.state=0;
            if (allocated) {
                a=*(u32 *)(scratch+8);
                b=*(u32 *)(scratch+0xc);
                allocated=cm_fn_0068b100((void *)allocated,(u32)self,3,(u32)items,1,*(u32 *)(self+4),result,b,3,1,5,scratch,scratch+4,*(u16 *)(self+0x40),0,a,0x14,1,0,0x22,0xffffffff,0,2);
            }
            frame.state=0xffffffff;
            **(u32 **)(self+0xc)=allocated;
            cm_fn_009452ca((u32)items);
            cm_fn_009452ca(result);
            if (**(u32 **)(self+0xc)) goto done;
            cm_fn_00944cff(0xa7ade4,0,0,scratch+0x314,scratch+0x214);
            x=scratch+0x314; y=scratch+0x214; line=0x30e;
            goto error;
        }
    }
    cm_fn_00944cff(0xa7ade4,0,0,scratch+0x114,scratch+0x14);
    x=scratch+0x114; y=scratch+0x14; line=0x2ed;
error:
    {
        char *name=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,name,x,y,line);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    }
    CM_GLOBAL(u32,0xb67a34)=0;
done:
    CM_FS(void *,0)=frame.prev;
}
