#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0054c5b0(void *, void *, int);
extern void CM_THISCALL cm_fn_00417c10(void *, void *, u32);
extern void CM_THISCALL cm_fn_004db0b0(void *, void *, u32);
extern u32 CM_THISCALL cm_fn_007875e0(void *, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);

void CM_THISCALL cm_fn_004ccca0(u32 *self, volatile u8 *record, u32 target)
{
    u8 scratch[0x214];
    u32 idx, p, q, count, base, clubs, clubbase, v;
    if (record) {
        idx = *(volatile u32 *)record;
        count = CM_GLOBAL(volatile u32, 0x00ae2364);
        if ((s32)idx < (s32)count) {
            base = CM_GLOBAL(volatile u32, 0x00ae2d0c);
            v = *(volatile u32 *)(base + idx * 79u + 4u);
            if ((s32)v >= 0) {
                p = v * 80u + *(volatile u32 *)self;
                if (p) goto valid;
            }
        }
    }
    cm_fn_00944cff(0x009a8190,0,0,scratch+0x114,scratch+0x14);
    v = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0,0x009870e8,v,scratch+0x114,scratch+0x14,0xe4a);
    cm_fn_005e8290((const char *)0x009870e0,(const char *)0x00ae24d0,0);
    CM_GLOBAL(volatile u32,0x00b67a34) = 0;
    return;
valid:
    v = cm_fn_0054c5b0((void *)0x00ae2c90,scratch+0x0c,1);
    cm_fn_00417c10((void *)(p+0x2d),scratch+4,v);
    *(volatile u8 *)(p+0x35) = (*(volatile u8 *)(p+0x35) & 0xc7) | 7;
    idx = *(volatile u32 *)record;
    count = CM_GLOBAL(volatile u32,0x00ae2364);
    clubs = CM_GLOBAL(volatile u32,0x00ae1050);
    base = CM_GLOBAL(volatile u32,0x00ae2d0c);
    p = 0;
    if ((s32)idx < (s32)count) {
        v = *(volatile u32 *)(base+idx*79u);
        if ((s32)v >= 0) p = *(volatile u32 *)clubs + v*80u;
    }
    clubbase = CM_GLOBAL(volatile u32,0x00ae23b4);
    CM_GLOBAL(volatile u32,0x00ae1080) = p;
    q = p ? clubbase + *(volatile u32 *)(p+4)*581u : 0;
    if (target == q) {
        v = *(volatile u32 *)(record+0x39);
        if (!v) return;
    } else {
        idx = *(volatile u32 *)record;
        p = 0;
        if ((s32)idx < (s32)count) {
            v = *(volatile u32 *)(base+idx*79u);
            if ((s32)v >= 0) p = *(volatile u32 *)clubs + v*80u;
        }
        CM_GLOBAL(volatile u32,0x00ae1080) = p;
        if (!p || !(clubbase + *(volatile u32 *)(p+4)*581u)) return;
        idx = *(volatile u32 *)record;
        p = 0;
        if ((s32)idx < (s32)count) {
            v = *(volatile u32 *)(base+idx*79u);
            if ((s32)v >= 0) p = *(volatile u32 *)clubs + v*80u;
        }
        CM_GLOBAL(volatile u32,0x00ae1080) = p;
        v = p ? clubbase + *(volatile u32 *)(p+4)*581u : 0;
    }
    if (cm_fn_007875e0((void *)CM_GLOBAL(volatile u32,0x00b7431c),v))
        cm_fn_004db0b0(self,(void *)record,target);
}
