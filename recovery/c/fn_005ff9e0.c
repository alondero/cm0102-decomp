#include "cmre.h"
extern void cm_fn_005e8290(const char *,const char *,int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32,u8 *,s32,u32,u32);
extern void cm_fn_00932b00(u32 *);
extern u32 CM_CDECL cm_fn_00932e10(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);

u32 CM_THISCALL cm_fn_005ff9e0(u32 *self,u32 path)
{
    struct { u32 stream; u8 low[256]; u8 high[256]; } local;
    u32 offset=0, index=0, base, count, ptr, line;
    u8 *a, *b;
    if (!path) {
        cm_fn_00944cff(0x9cf11c,0,0,local.high,local.low);
        a=local.high; b=local.low; line=0x916;
        goto error_no_close;
    }
    local.stream=cm_fn_009326e0(path,(u8 *)0x9cf164,1,0x16,4);
    if (!local.stream) {
        cm_fn_00944cff(0x9cf11c,0,0,local.low,local.high);
        a=local.low; b=local.high; line=0x91e;
        goto error_no_close;
    }
    if (cm_fn_00932e10((u32)(self+1),4,1,local.stream)!=1) {
        line=0x925; goto error_close;
    }
    if ((s32)*(volatile u32 *)(self+1)>0) {
        do {
#define READ_FIELD(off,size,n) cm_fn_00932e10(*(volatile u32 *)self+offset+(off),(size),(n),local.stream)
            READ_FIELD(0,0x1ecd,2);
            READ_FIELD(0x9a01,4,1);
            READ_FIELD(0x9a05,4,1);
            READ_FIELD(0x9a09,0x50,1);
            READ_FIELD(0x9a59,4,1);
            READ_FIELD(0x9a5d,4,1);
            READ_FIELD(0x9a61,4,1);
            READ_FIELD(0x9a65,4,1);
            READ_FIELD(0x9a69,1,1);
            READ_FIELD(0x9a6a,1,0x32);
            READ_FIELD(0x9a9c,1,0x32);
            READ_FIELD(0x9ace,4,1);
            READ_FIELD(0x9ad2,2,1);
            READ_FIELD(0x9ad4,0x4f,1);
            READ_FIELD(0x9ba8,1,0x104);
            READ_FIELD(0x9cac,1,0x410);
            READ_FIELD(0xa0bc,1,0x104);
            READ_FIELD(0xa1c0,1,0x410);
            READ_FIELD(0xa5d0,1,0x104);
            READ_FIELD(0xa6d4,0xf,1);
            READ_FIELD(0x9b23,1,5);
            READ_FIELD(0x9b28,8,0x10);
            READ_FIELD(0xa6eb,4,1);
#undef READ_FIELD
            base=*(volatile u32 *)self+offset;
            count=*(volatile u32 *)(base+0xa6eb);
            ptr=*(volatile u32 *)(base+0xa6e3);
            cm_fn_00932e10(ptr,0x1e,count,local.stream);
            index++;
            offset+=0xa6ef;
        } while ((s32)index<(s32)*(volatile u32 *)(self+1));
    }
    if (cm_fn_00932e10((u32)(self+2),4,1,local.stream)!=1) {
        line=0x94d; goto error_close;
    }
    if (cm_fn_00932e10((u32)(self+3),4,1,local.stream)!=1) {
        line=0x955; goto error_close;
    }
    index=0; offset=0;
    if ((s32)*(volatile u32 *)(self+1)>0) {
        do {
            cm_fn_00932e10(*(volatile u32 *)self+offset+0x3d9a,0x1ecd,3,local.stream);
            index++;
            offset+=0xa6ef;
        } while ((s32)index<(s32)*(volatile u32 *)(self+1));
    }
    cm_fn_00932b00(&local.stream);
    return 1;
error_close:
    cm_fn_00944cff(0x9cf11c,0,0,local.low,local.high);
    a=local.low; b=local.high;
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),a,b,line);
    cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    cm_fn_00932b00(&local.stream);
    return 0;
error_no_close:
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),a,b,line);
    cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    return 0;
}
