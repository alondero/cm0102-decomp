#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00456740(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern void CM_THISCALL cm_fn_008c44e0(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c6220(u32,u32,s8,u8);
extern u32 CM_THISCALL cm_fn_008c7690(u32,u32,u32);
extern void CM_THISCALL cm_fn_008c9390(u32,u32);
extern u32 CM_THISCALL cm_fn_008cbf40(u32,u32);
extern u8 CM_THISCALL cm_fn_008cfc90(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008dbef0(u32,u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);

#define M32(a) (*(volatile u32 *)(a))
#define M8(a) (*(volatile u8 *)(a))

static u32 lookup(u32 offer)
{
    u32 n = M32(offer + 12);
    u32 base = CM_GLOBAL(volatile u32, 0x00ae23bc);
    u32 receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
    u32 r = cm_fn_004cf5a0(receiver, base + n * 110);
    CM_GLOBAL(volatile u32, 0x00ae1080) = r;
    return r;
}

static u32 club(u32 r)
{
    u32 n = M32(r + 4);
    u32 base = CM_GLOBAL(volatile u32, 0x00ae23b4);
    return base + n * 581;
}

void CM_THISCALL cm_fn_008cbbe0(u32 self)
{
    u8 scratch[0x20c];
    u32 *reason = (u32 *)(scratch + 4);
    u32 processed = 0, index = 0, offset = 0;
    *reason = 0;
    if ((s32)M32(self + 0x928) > 0) {
        do {
            u32 a = CM_GLOBAL(volatile u32, 0x00ae2c94);
            u32 b = CM_GLOBAL(volatile u32, 0x00ae2c90);
            u32 records = M32(self + 0x920);
            u32 offer, table, n, r, c;
            if (cm_fn_00456740(records + offset, b, a)) break;
            records = M32(self + 0x920);
            table = M32(self);
            n = M32(records + offset + 8);
            offer = M32(table + n * 4);
            if (!offer) {
                char *msg;
                cm_fn_00944cff(0x00a8d514,0,0,scratch+0x10c,scratch+0x0c);
                msg = cm_fn_0090d130();
                cm_fn_00944c9f(0x00ae24d0,0x009870e8,msg,scratch+0x10c,scratch+0x0c,0x2846);
                cm_fn_005e8290((char *)0x009870e0,(char *)0x00ae24d0,0);
                CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
            } else if (cm_fn_008c7690(self,offer,1)) {
                c = CM_GLOBAL(volatile u32, 0x00ae23b4);
                n = M32(offer + 8);
                c += n * 581;
                if (cm_fn_008cfc90(self,offer,c,(u32)reason,0) && (u16)*reason != 9) {
                    c = CM_GLOBAL(volatile u32, 0x00ae23b4);
                    n = M32(offer + 8);
                    c += n * 581;
                    cm_fn_008c44e0(self,offer,c,*reason,0);
                } else {
                    r = lookup(offer);
                    if (r && (M8(r+0x35)&63) != 5 && club(r)) {
                        r = lookup(offer);
                        c = r && (M8(r+0x35)&63) != 5 ? club(r) : 0;
                        if (cm_fn_008cfc90(self,offer,c,(u32)reason,0) && (u16)*reason != 9) {
                            r = lookup(offer);
                            c = r && (M8(r+0x35)&63) != 5 ? club(r) : 0;
                            cm_fn_008c44e0(self,offer,c,*reason,0);
                            goto next;
                        }
                    }
                    cm_fn_008dbef0(self,offer);
                    cm_fn_008c9390(self,offer);
                    M8(offer+0x2c) = 0x14;
                    cm_fn_008c6220(self,offer,10,0);
                }
            }
next:
            processed++;
            index++;
            offset += 12;
        } while ((s32)index < (s32)M32(self+0x928));
        if ((s32)processed < 0) {
            char *msg;
            cm_fn_00944cff(0x00a8d514,0,0,scratch+0x0c,scratch+0x10c);
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0,0x009870e8,msg,scratch+0x0c,scratch+0x10c,0x288a);
            cm_fn_005e8290((char *)0x009870e0,(char *)0x00ae24d0,0);
            CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
        }
        if (processed) {
            if ((s32)processed < (s32)M32(self+0x928)) {
                u32 src = processed * 12, dst = 0, i = processed;
                do {
                    u32 base = M32(self+0x920);
                    cm_fn_008cbf40(base+dst,base+src);
                    ++i;
                    src += 12;
                    dst += 12;
                } while ((s32)i < (s32)M32(self+0x928));
            }
            M32(self+0x928) = M32(self+0x928) - processed;
        }
    }
}
