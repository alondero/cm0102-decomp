#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00468b10(u32,u32);
extern u32 CM_THISCALL cm_fn_00468b40(u32,u32);
extern u32 CM_THISCALL cm_fn_00468b90(u8 *,u32);
extern u32 cm_fn_005a4950(u32);
extern u32 cm_fn_005a4c00(u32);
extern u32 cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803320(u32,u32);
#define OBJ 0xb74450u
u32 cm_fn_005a45c0(u32 arg)
{
    u32 mode, table, base, pos, v, limit, kind, target;
    mode = cm_fn_007ff010(OBJ,0);
    kind = (u32)((s32)(s8)mode - 1);
    if (kind <= 3) {
        target = CM_GLOBAL(volatile u32, 0x5a4938u + kind * 4);
        if (target == 0x5a45e7u || target == 0x5a475cu) {
            u32 second = target == 0x5a475cu;
            base = cm_fn_007ff010(OBJ, second ? 8 : 2);
            pos = cm_fn_007ff010(OBJ, second ? 10 : 4);
            if ((u16)arg != 0xffff) {
                v = cm_fn_007ff010(OBJ, second ? 12 : 6);
                v = cm_fn_00803320(OBJ,v);
                cm_fn_007ff270(OBJ,second ? 11 : 5,v,0);
            }
            if (!second) {
                table = (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
                v = CM_GLOBAL(volatile u32,0xb74c4cu + table * 0x300u);
                v = cm_fn_00468b10(v,arg);
                if ((u16)v == 0) v = (u16)CM_GLOBAL(volatile u16,0xdd6bde);
                if ((u16)v == 6) {
                    cm_fn_007ff270(OBJ,3,1,0);
                    cm_fn_007ff270(OBJ,4,0,0);
                    cm_fn_007ff270(OBJ,5,0,0);
                    return (u32)-11;
                }
            } else if (cm_fn_00468b40(OBJ,arg) == 7) {
                cm_fn_007ff270(OBJ,9,1,0);
                cm_fn_007ff270(OBJ,10,0,0);
                cm_fn_007ff270(OBJ,11,0,0);
                return (u32)-11;
            }
            if (cm_fn_00468b40(OBJ,arg) == 2) {
                pos -= 0xa0;
                if ((s32)pos < 0) pos += (15u-pos) & ~15u;
            } else if (cm_fn_00468b40(OBJ,arg) == 3) {
                pos -= 16;
                if ((s32)pos < 0) pos += ((15u-pos)>>4)<<4;
            } else if (cm_fn_00468b40(OBJ,arg) == 4) {
                limit = CM_GLOBAL(volatile u32,base+0x38)-1;
                pos += 16;
                if ((s32)pos > (s32)limit) pos -= ((pos-limit+15)>>4)<<4;
            } else if (cm_fn_00468b40(OBJ,arg) == 5) {
                limit = CM_GLOBAL(volatile u32,base+0x38)-1;
                pos += 0xa0;
                if ((s32)pos > (s32)limit) pos -= ((pos-limit+15)>>4)<<4;
            } else goto fallback;
            cm_fn_007ff270(OBJ,second ? 10 : 4,pos,0);
            return (u32)-11;
        }
        if (target == 0x5a48b0u) {
            v = cm_fn_005a4950(arg);
            if (v) return v;
        } else if (target == 0x5a48c1u) {
            v = cm_fn_005a4c00(arg);
            if (v) return v;
        }
    }
fallback:
    if (cm_fn_00468b40(OBJ,arg) == 1) {
        v = cm_fn_00468b90((u8 *)OBJ,arg);
        if (v != cm_fn_007ff010(OBJ,0)) {
            v = cm_fn_00468b90((u8 *)OBJ,arg);
            cm_fn_007ff270(OBJ,0,v,0);
            return (u32)-11;
        }
    }
    v = cm_fn_007615d0(arg);
    if (!v) v = cm_fn_007643d0(arg);
    return v;
}
