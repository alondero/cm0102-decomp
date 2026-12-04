#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_THISCALL cm_fn_0048d2b0(u32,u32);
extern u32 CM_THISCALL cm_fn_0048d410(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0048d500(u32,u32 *);
extern u32 cm_fn_004b01d0(s32);
extern u32 cm_fn_004b0700(u32);
extern u32 cm_fn_004bffc0(u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_0054ae10(void *,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_005e5cd0(s16);
extern void cm_fn_005e8290(u32,u32,u32);
extern u32 cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern u32 cm_fn_00944cff(u32,u32,u32,void *,void *);

void cm_fn_004947a0(u32 obj,s32 top,s32 bottom)
{
    volatile struct { void *prev; u32 handler; s32 state; } frame;
    u8 scratch[0xa00];
    u32 count, base, grid, row=0, prev=0, prev1=0xffffffff, prev2=0xffffffff;
    s32 n, a, b, mapped;
    u32 i, v, idx, p;
    u8 *rec;
    frame.state=-1; frame.handler=0x95626b; frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    scratch[2]=1; scratch[3]=4;
    if (!obj) {
        cm_fn_00944cff(0x99c15c,0,0,scratch+0x130,scratch+0x30);
        v=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch+0x130,scratch+0x30,0xc24);
        cm_fn_005e8290(0x9870e0,0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
    } else {
        base=cm_fn_007ff010(0xb74450,0x1a);
        count=cm_fn_007ff010(0xb74450,0x1b);
        if (!*(u32 *)(obj+0x45)) {
            n=(s32)cm_fn_005e5cd0(3);
            scratch[4]=(u8)((s32)((u32)bottom-(u32)top-16u)/n);
            cm_fn_0066f4e0(0xde1f64,0x99c2bc);
            cm_fn_005ed070(0x6e,top,0x30c,bottom,2,0,scratch[4],3,CM_GLOBAL(u16,0xae3184),0xde1f64,0);
        } else {
            if (!base) {
                base=cm_fn_0048d500(obj,&count);
                cm_fn_007ff270(0xb74450,0x1a,base,0);
                cm_fn_007ff270(0xb74450,0x1b,count,0);
            }
            n=(s32)cm_fn_005e5cd0(3);
            scratch[4]=(u8)((s32)((u32)bottom-(u32)top-16u)/n);
            p=(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300;
            grid=cm_fn_0055fba0(*(u32 *)(0xb74c4c+p),0x6e,top,0x30c,bottom,2,(u32)(scratch+2),*(u32 *)(scratch+4),0,1,0,0xffffffff);
            for (i=0;(s32)i<(s32)count;i++) {
                rec=(u8 *)(base+i*20);
                a=*(s16 *)(rec+16); b=*(s16 *)(rec+18);
                mapped=(s32)cm_fn_004b01d0(a);
                if (mapped>=0) a=mapped;
                if (prev && *(u16 *)(rec+12)==*(u16 *)(prev+12) && *(u16 *)(rec+14)==*(u16 *)(prev+14) && a==(s32)prev1 && b==(s32)prev2) continue;
                if (!a && !b) {
                    p=*(u32 *)(obj+4);
                    if (cm_fn_004b0700(*(u32 *)p)) {
                        cm_fn_0066f4e0((u32)(scratch+0x230),0x99c400,*(u32 *)(rec+4)+1);
                    } else {
                        typedef u32 __attribute__((aligned(1), may_alias)) unaligned_u32;
                        u32 src=*(volatile u32 *)(obj+4)+0x38;
                        u32 dst=(u32)(scratch+0x230);
                        u32 len=0, off=0;
                        while (len!=0xffffffffu) {
                            u8 byte=*(const volatile u8 *)(src+len);
                            ++len;
                            if (!byte) break;
                        }
                        for (;off<(len&~3u);off+=4)
                            *(volatile unaligned_u32 *)(dst+off)=*(const volatile unaligned_u32 *)(src+off);
                        for (;off<len;++off)
                            *(volatile u8 *)(dst+off)=*(const volatile u8 *)(src+off);
                    }
                } else cm_fn_004bffc0(a,b,(u32)(scratch+0x230),2000,0);
                cm_fn_00549ef0(scratch+0x28,*(u16 *)(rec+12),*(u16 *)(rec+14));
                frame.state=0;
                cm_fn_0054ae10(scratch+0x28,0xde1f64,2000,255);
                cm_fn_008040a0(0xb74450,grid,0,row,0x30,CM_GLOBAL(u16,0xaebe04),12,1,CM_GLOBAL(u16,0xae3184),0xde1f64,20,(u32)rec);
                v=cm_fn_0048d410(obj,*(u32 *)rec,*(u32 *)(rec+4));
                cm_fn_00944c9f(0xde1f64,0x987ff0,scratch+0x230);
                if (v) {
                    idx=cm_fn_0048d2b0(obj,*(u32 *)rec);
                    cm_fn_008040a0(0xb74450,grid,1,row,2,0,1,2,CM_GLOBAL(u16,0xae3184),0xde1f64,21,*(u32 *)(rec+4)+(idx+1)*1000);
                } else cm_fn_00804100(0xb74450,grid,1,row,2,0,1,2,CM_GLOBAL(u16,0xae3154),0xde1f64);
                prev1=a; prev2=b; prev=(u32)rec; row++; frame.state=-1;
            }
            while ((s32)row<(s32)scratch[4]) {
                cm_fn_00804100(0xb74450,grid,0,row,2,0,1,2,CM_GLOBAL(u16,0xae3184),0);
                cm_fn_00804100(0xb74450,grid,1,row,2,0,1,2,CM_GLOBAL(u16,0xae3184),0);
                row++;
            }
            v=cm_fn_007ff010(0xb74450,0x1c);
            if ((s16)grid!=-1) {
                p=(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300;
                cm_fn_00403320(*(u32 *)(0xb74c4c+p)+(u32)(s32)(s16)grid*3057+4,v);
            }
            cm_fn_007ff270(0xb74450,0x1d,(u32)(s32)(s16)grid,0);
        }
    }
    CM_FS(void *,0)=frame.prev;
}
