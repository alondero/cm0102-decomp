/* Reconstruction of preferred-image VA 0x004d07e0 (image base 0x00400000),
   module contract_manager.cpp, from the pinned CM0102 3.9.68 binary
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Every load, store and call follows the original instruction order. */
#include "cmre.h"

#define M(a)  CM_GLOBAL(volatile u32, (a))
#define MB(a) CM_GLOBAL(volatile u8, (a))

extern u32 CM_CDECL cm_fn_0053c190(u32 club, u32 person, u32 date, u32 detach, u32 players_only);
extern u32 CM_CDECL cm_fn_00540980(u32 address, u32 flags);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00542740(u32 club);
extern void CM_THISCALL cm_fn_00556570(u32 self, u32 arg1);
extern u32 CM_FASTCALL cm_fn_00598370(u32 self);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_007c5fe0(u32 self, u32 person, u32 field, s8 flag3, s8 flag4, s32 filter, u32 flag6);
extern u32 CM_THISCALL cm_fn_00843e10(u32 self, u32 input_person, u32 input_club, u32 input_kind, u32 input_selector);
extern u32 CM_THISCALL cm_fn_00849ce0(u32 self, u32 arg_1, u32 arg_2, u32 arg_3, u32 arg_4);
extern u32 CM_THISCALL cm_fn_00896c60(u32 self, u32 club, u32 person_arg, u32 last_arg, u32 option);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* 0x004d09d8/0x004d0a75: person record -> active-record base; also writes
   0x00ae1080.  Returns 0 for an out-of-range/sentinel person. */
static u32 cm_person_record(u32 p)
{
    u32 v = M(p);
    u32 rec = 0;

    if ((s32)v < (s32)M(0x00ae2364)) {
        v = M(M(0x00ae2d0c) + v * 79);
        if ((s32)v >= 0) rec = M(M(0x00ae1050)) + v * 80;
    }
    M(0x00ae1080) = rec;
    if (rec != 0) {
        v = M(rec + 4);
        return M(0x00ae23b4) + v * 581;
    }
    return 0;
}

void CM_THISCALL cm_fn_004d07e0(u32 self, u32 p)
{
    u32 local[0x208 / 4];
    u32 base = (u32)(u8 *)local;
    u32 club = M(p + 0x39);
    u32 rec;
    u32 v;
    u32 x;
    u32 na;
    u32 nb;
    u32 line;
    u32 i;

    if (club == 0) {
        na = base + 0x108;
        nb = base + 8;
        cm_fn_00944cff(0x009a8190u, 0, 0, (void *)na, (void *)nb);
        line = 0x1729;
        goto report;
    }
    v = cm_fn_00540a50(club, base + 4, 1);
    if (v != 0 && M(base + 4) == 0) {
        club = cm_fn_00540a50(club, 0, 1);
    }
    if (p == 0) goto bad;
    v = M(p);
    if ((s32)v >= (s32)M(0x00ae2364)) goto bad;
    x = M(M(0x00ae2d0c) + v * 79);
    if ((s32)x < 0) goto bad;
    x = x * 80;
    rec = x + M(self);
    M(base) = rec;
    if (rec == 0) goto bad;
    v = M(M(0x00ae1050)) + x;
    M(0x00ae1080) = v;
    if (v != 0) {
        x = M(v + 4);
        v = M(0x00ae23b4) + x * 581;
    }
    v = M(v);
    cm_fn_007c5fe0(M(0x00b74350), p, 0xffffffffu, 0, 0, (s32)v, 0);
    cm_fn_00556570(M(0x00ae28f0), p);
    v = M(p + 0x39);
    cm_fn_00896c60(M(0x00de1d08), v, p, 0, 1);
    v = M(p + 0x39);
    cm_fn_00896c60(M(0x00de1d08), v, p, 1, 1);
    v = M(p);
    v = M(M(0x00ae2d0c) + v * 79 + 4);
    if (v != 0xffffffffu) {
        M(M(self) + v * 80) = 0xffffffffu;
        v = M(p);
        M(M(0x00ae2d0c) + v * 79 + 4) = 0xffffffffu;
    }
    cm_fn_0053c190(M(p + 0x39), p, 0, 1, 0);
    cm_fn_00598370(cm_fn_005a0590(M(0x00ae2a38), club));
    v = cm_person_record(p);
    cm_fn_00598370(cm_fn_005a0590(M(0x00ae2a38), v));
    v = cm_fn_00849ce0(M(M(0x00de1f54) + 0x856), club, p, 0, 0);
    if (v != 0) {
        cm_fn_00843e10(M(M(0x00de1f54) + 0x856), p, club, 4, 0);
    }
    v = cm_person_record(p);
    M(p + 0x39) = v;
    if (cm_fn_00542740(v) != 0) {
        rec = M(base);
        cm_fn_00540980(p, (MB(rec + 0x35) & 0x40) ? 2u : 1u);
    }
    else {
        x = cm_fn_00540a50(M(p + 0x39), 0, 1);
        if (x != 0) {
            cm_fn_00540980(p, 1);
            for (i = 0; i != 0x32; i = i + 1) {
                if (M(x + 0xd7 + i * 4) == p) M(p + 0x39) = x;
            }
        }
        else {
            cm_fn_00540980(p, 1);
        }
    }
    if (MB(p + 0x6d) == 0x10) MB(p + 0x6d) = 4;
    return;
bad:
    na = base + 8;
    nb = base + 0x108;
    cm_fn_00944cff(0x009a8190u, 0, 0, (void *)na, (void *)nb);
    line = 0x1735;
report:
    v = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, v, na, nb, line);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
    M(0x00b67a34) = 0;
}
