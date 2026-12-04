#include "cmre.h"
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, u32);
extern u32 CM_CDECL cm_fn_00945ce6(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090c1a0(u32, u32);

u32 CM_THISCALL cm_fn_007b3660(u32 self, u32 path, u32 quiet)
{
    u8 scratch[0x204];
    u32 stream = 0, line = 0, i, offset, n, result;
    u8 *a = scratch + 4, *b = scratch + 0x104;
    char *msg;
    if (!path) {
        if (quiet) return 0;
        cm_fn_00944cff(0xa701b0, 0, 0, b, a);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, msg, b, a, 0xad2);
        cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        return 0;
    }
    stream = cm_fn_00945b00(path, 0x9a7f28);
    if (!stream) { line = 0xaf3; goto error; }
    if (cm_fn_00945ce6(self+5,0x16b,1,stream)!=1) { line=0xaf6; goto error; }
    result=*(volatile u8 *)(self+10);
    if (result!=2 && result!=3) {
        if (cm_fn_00945ce6(self+0x1f2,4,1,stream)!=1) { line=0xafc; goto error; }
        if (cm_fn_00945ce6(self+0x1f6,4,1,stream)!=1) { line=0xaff; goto error; }
        n=*(volatile u32 *)(self+0x1f6);
        if ((s32)n>0) {
            result=cm_fn_00945ce6(*(volatile u32 *)(self+0x1ee),0x2d,n,stream);
            if (result!=*(volatile u32 *)(self+0x1f6)) { line=0xb06; goto error; }
        }
    }
    if (cm_fn_00945ce6(self+0x1fa,0x99,1,stream)!=1) { line=0xb0b; goto error; }
    for (i=0;i<2;i++) {
        u32 index=*(volatile u32 *)(self+0x212+i*6);
        u32 *length=(u32 *)scratch;
        if (index != 0xffffffff) {
            u32 address;
            offset=index*0x122;
            address=CM_GLOBAL(volatile u32,0xae23a8)+offset+0x38;
            n=0;
            do { result=*(volatile u8 *)(address+n); n++; } while (result);
            *length=n;
            if (cm_fn_00945ce6((u32)length,4,1,stream)!=1) { line=i?0xb20:0xb13; goto error; }
            address=CM_GLOBAL(volatile u32,0xae23a8)+offset+0x38;
            if (cm_fn_00945ce6(address,*length,1,stream)!=1) { line=i?0xb21:0xb14; goto error; }
        } else {
            *length=0;
            if (cm_fn_00945ce6((u32)length,4,1,stream)!=1) { line=i?0xb26:0xb19; goto error; }
        }
    }
    if (cm_fn_00945ce6(self+0x293,0x11,1,stream)!=1) { line=0xb2a; goto error; }
    if (cm_fn_00945ce6(self+0x190,4,1,stream)!=1) { line=0xb2d; goto error; }
    if (*(volatile s32 *)(self+0x190)>-1)
        cm_fn_00945ce6(*(volatile u32 *)(self+0x170),0x51a8,1,stream);
    cm_fn_0090c1a0(stream,0xf2fffff2);
    cm_fn_00945a09(stream);
    cm_fn_00944cff(path,0,0,(void *)(self+0xb),0);
    result=*(volatile u8 *)(self+0x139)!=0;
    *(volatile u32 *)(self+0x2a4)=1;
    *(volatile u32 *)(self+0x2a8)=result;
    *(volatile u32 *)(self+0x2ac)=1;
    return 1;
error:
    if (!quiet) {
        cm_fn_00944cff(0xa701b0,0,0,a,b);
        msg=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,msg,a,b,line);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
    }
    if (stream) cm_fn_00945a09(stream);
    return 0;
}
