#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053c590(u32, u8, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_THISCALL cm_fn_006a0990(u32, u32, u32, u32);

u32 CM_THISCALL cm_fn_00697240(u32 self, u32 person, u32 club)
{
    u32 record, p, q, result, flag;
    s32 value, threshold;
    long double t;
    record = cm_fn_004cf5f0(CM_GLOBAL(volatile u32, 0xae1050), person, club);
    flag = *(volatile u8 *)(record + 0x35) & 0x3f;
    if (flag == 1 || flag == 5) return 4;
    t = (long double)*(volatile s16 *)(club + 0x80) * CM_GLOBAL(double, 0x968918);
    /* 0x0069728b: __ftol */
    threshold = (s32)(long long)(t * t);
    result = cm_fn_00600a50(club, 0, 1, 0, 0);
    value = (s32)cm_fn_004d0c60(CM_GLOBAL(volatile u32, 0xae1050), person, club, 1, 0xffffffff, result != 0);
    if (value < 2500000) {
        p = *(volatile u32 *)(club + 0xbf);
        if (p && *(volatile u32 *)(p + 0x69)) {
            q = *(volatile u32 *)(p + 0x65);
            if (q && (*(volatile u32 *)(q + 0x28) == person ||
                      *(volatile u32 *)(q + 0x2c) == person ||
                      *(volatile u32 *)(q + 0x30) == person)) return 4;
        }
    }
    if (value > threshold) {
        s8 count = (s8)cm_fn_0053c590(club, 0, 0);
        s8 status = *(volatile s8 *)(record + 0x3d);
        if (status > 0) {
            cm_fn_006a0990(self, person, club, 0x800);
            return 0x800;
        }
        if (count < 15) {
            cm_fn_006a0990(self, person, club, 0x32);
            return 0x400;
        }
        cm_fn_006a0990(self, person, club, 1);
        return 1;
    }
    if (*(volatile s8 *)(record + 0x3d) > 0) {
        if ((s8)cm_fn_0053c590(club, 0, 0) >= 15) {
            cm_fn_006a0990(self, person, club, 1);
            return 1;
        }
        cm_fn_006a0990(self, person, club, 0x32);
        return 0x800;
    }
    p = *(volatile u32 *)(person + 0x61);
    if (p) {
        long double limit = *(volatile s16 *)(p + 9);
        s16 club_value = *(volatile s16 *)(club + 0x80);
        long double product = (long double)club_value * CM_GLOBAL(volatile double, 0x9689b0);
        if (!(product >= limit)) {
            if ((s8)cm_fn_0053c590(club, 0, 0) >= 15) {
                cm_fn_006a0990(self, person, club, 2);
                return 2;
            }
            cm_fn_006a0990(self, person, club, 0x32);
            return 1;
        }
    }
    if ((s8)cm_fn_0053c590(club, 0, 0) >= 15) return 4;
    cm_fn_006a0990(self, person, club, 0x32);
    return 2;
}
