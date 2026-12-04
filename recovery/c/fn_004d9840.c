#include "cmre.h"
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_THISCALL cm_fn_008c1870(u32,u32);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c5e40(u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *,u32,u32);

void CM_STDCALL cm_fn_004d9840(u32 arg)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x2e0];
    u32 ebx, esi, eax, p, i;
    frame.prev = CM_FS(u32,0);
    frame.handler = 0x956f8b;
    frame.state = 0xffffffff;
    CM_FS(u32,0) = (u32)&frame;
    if (!arg) {
        cm_fn_00944cff(0x9a8190,0,0,scratch+0x1e0,scratch+0xe0);
        p = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x1e0,scratch+0xe0,0x2c36);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34) = 0;
    } else {
        i = *(volatile u32 *)(arg+4);
        ebx = CM_GLOBAL(volatile u32,0xae23b4) + i*0x245;
        i = *(volatile u32 *)arg;
        esi = CM_GLOBAL(volatile u32,0xae23bc) + i*0x6e;
        if (cm_fn_008c1870(CM_GLOBAL(volatile u32,0xde1f54),esi)) goto done;
        if (cm_fn_008c5cf0(CM_GLOBAL(volatile u32,0xde1f54),esi,0,0)) goto done;
        eax = cm_fn_008c5e40(CM_GLOBAL(volatile u32,0xde1f54),esi,0);
        if (eax) goto done;
        if (esi) {
            i = *(volatile u32 *)esi;
            if ((s32)i >= CM_GLOBAL(volatile s32,0xae2364)) eax = 0;
            else {
                eax = *(volatile u32 *)(CM_GLOBAL(volatile u32,0xae2d0c)+i*0x4f);
                if ((s32)eax < 0) eax = 0;
                else eax = *(volatile u32 *)CM_GLOBAL(volatile u32,0xae1050)+eax*0x50;
            }
        }
        CM_GLOBAL(volatile u32,0xae1080) = eax;
        if (eax && ((*(volatile u8 *)(eax+0x35)&0x3f)==5)) goto done;
        cm_fn_0077bbe0(scratch,0xbc1,0);
        p = *(volatile u32 *)ebx;
        frame.state = 0;
        cm_fn_00785790(scratch,0,p);
        cm_fn_00785790(scratch,2,*(volatile u32 *)esi);
        p = *(volatile u32 *)(esi+4);
        cm_fn_00785790(scratch,3,*(volatile u32 *)(p+0x33));
        p = *(volatile u32 *)(esi+8);
        cm_fn_00785790(scratch,4,*(volatile u32 *)(p+0x33));
        p = *(volatile u32 *)(esi+12);
        cm_fn_00785790(scratch,5,*(volatile u32 *)(p+0x33));
        cm_fn_00785790(scratch,6,0);
        cm_fn_00785790(scratch,7,0);
        cm_fn_00785790(scratch,8,(s32)*(volatile s8 *)(arg+0x4e));
        cm_fn_00785790(scratch,9,(s32)*(volatile s8 *)(arg+0x4e));
        cm_fn_00785790(scratch,10,0);
        cm_fn_00785790(scratch,11,(s32)*(volatile s8 *)(esi+0x18));
        cm_fn_007861e0((void *)CM_GLOBAL(volatile u32,0xb7431c),(u32)scratch,ebx);
    }
done:
    CM_FS(u32,0) = frame.prev;
}
