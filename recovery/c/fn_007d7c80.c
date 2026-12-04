#include "cmre.h"
extern u32 CM_CDECL cm_fn_00669470(u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0054ba20(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00945b00(u32,u32);
extern u32 CM_CDECL cm_fn_009464f0(u32,u32,...);
extern u32 CM_CDECL cm_fn_007d8120(u32,u32);
extern u32 CM_CDECL cm_fn_007d9720(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_0094643a(u32);
extern u32 CM_CDECL cm_fn_0094700c(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008033e0(u32,u16);
extern u32 CM_THISCALL cm_fn_008035b0(u32);
extern u32 CM_THISCALL cm_fn_00803710(u32,u32);
extern u32 CM_THISCALL cm_fn_00803930(u32);
extern u32 CM_THISCALL cm_fn_00803a90(u32);

u32 CM_CDECL cm_fn_007d7c80(u32 p,u8 flags,u32 path,u32 print)
{
    u8 scratch[0x2d8];
    u32 a, b, rec, first, stream, result, tmp, n;
    u8 *line = (u8 *)0xb74368;
    if (!p) {
        cm_fn_00944cff(0xa78a50,0,0,scratch+0x10,scratch+0x110);
        a=(u32)(scratch+0x10); b=(u32)(scratch+0x110); n=1000;
        goto error;
    }
    rec=0xb63d60+(u32)((s32)(s8)cm_fn_00669470(p)*72);
    if (CM_GLOBAL(u32,rec) && CM_GLOBAL(u32,rec+0x17)) {
        first=(rec & 0xffff0000u)|CM_GLOBAL(u16,rec+0x15);
        *(u16 *)(scratch)=CM_GLOBAL(u16,0xae2c92);
        tmp=*(u32 *)scratch;
        if ((s32)CM_GLOBAL(s16,0xae2c90)<(s32)(first&0xffff)) {
            a=(u32)cm_fn_00549ef0(scratch+8,first,tmp-1);
            b=(u32)(scratch+8);
        } else {
            a=(u32)cm_fn_00549ef0(scratch+8,first,tmp);
            b=(u32)scratch;
        }
    } else {
        *(u16 *)scratch=CM_GLOBAL(u16,0xae2c92);
        a=(u32)cm_fn_00549ef0(scratch+8,0,*(u32 *)scratch);
        b=(u32)scratch;
    }
    cm_fn_00417c10(0xb74360,b,a);
    a=(u32)cm_fn_00549ef0(scratch+8,CM_GLOBAL(u16,0xb74360),(u16)(CM_GLOBAL(u16,0xb74362)+1));
    cm_fn_00417c10(0xb74358,(u32)scratch,a);
    stream=cm_fn_00945b00(path?path:0xa78a40,0x99c370);
    if (!stream) {
        cm_fn_00944cff(0xa78a50,0,0,scratch+0x110,scratch+0x10);
        a=(u32)(scratch+0x110); b=(u32)(scratch+0x10); n=0x401;
        goto error;
    }
    cm_fn_0054ba20(0xae2c90,(u32)(scratch+0x210),200,255);
    cm_fn_0066f4e0(0xb74368,0xa78ef0,100,p+4,scratch+0x210);
    cm_fn_009464f0(stream,0xa789bc);
    cm_fn_009464f0(stream,0x99cae4);
    cm_fn_009464f0(stream,0xb74368);
    cm_fn_009464f0(stream,0x99cae4);
    cm_fn_009464f0(stream,0xa789bc);
    cm_fn_009464f0(stream,0x99cae4);
    cm_fn_009464f0(stream,0x99cae4);
    cm_fn_009464f0(stream,0x99cae4);
    result=1;
    if ((flags&1) && !cm_fn_007d8120(p,stream)) result=0;
    if ((flags&2) && !cm_fn_007d9720(p,2,stream)) result=0;
    if ((flags&4) && !cm_fn_007d9720(p,5,stream)) result=0;
    if ((flags&8) && !cm_fn_007d9720(p,17,stream)) result=0;
    if ((flags&16) && !cm_fn_007d9720(p,12,stream)) result=0;
    cm_fn_00945a09(stream);
    if (print) {
        stream=cm_fn_00945b00(path?path:0xa78a40,0x9899fc);
        if (!stream) {
            cm_fn_00944cff(0xa78a50,0,0,scratch+0x110,scratch+0x10);
            a=(u32)(scratch+0x110); b=(u32)(scratch+0x10); n=0x446;
            goto error;
        }
        cm_fn_008033e0(0xb74450,0x8c);
        while (cm_fn_0094700c(0xb74368,200,stream)) {
            if (*line) {
                for (n=0;line[n];n++) {}
                if (line[n-1]==10) line[n-1]=0;
            }
            for (n=0;line[n]==CM_GLOBAL(u8,0x9f1308+n) && line[n];n++) {}
            if (line[n]==CM_GLOBAL(u8,0x9f1308+n)) cm_fn_00803930(0xb74450);
            else cm_fn_00803710(0xb74450,0xb74368);
        }
        cm_fn_00803a90(0xb74450);
        cm_fn_008035b0(0xb74450);
        cm_fn_00945a09(stream);
    }
    if (!path) cm_fn_0094643a(0xa78a40);
    return result;
error:
    tmp=cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,tmp,a,b,n);
    cm_fn_005e8290(0x9870e0,0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    return 0;
}
