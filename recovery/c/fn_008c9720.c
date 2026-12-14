/* fn_008c9720 - preferred-image VA 0x008c9720, CM0102 3.9.68
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Translation of the original listing; every statement follows the instruction
   order of the listing.  Callee boundaries stay explicit (CM_THISCALL /
   CM_STDCALL / CM_CDECL) and the original globals are read through CM_GLOBAL
   at their preferred-image addresses. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* ------------------------------------------------------------------ */
/* original globals (preferred image base 0x00400000)                  */
/* ------------------------------------------------------------------ */
#define G_ae1080 CM_GLOBAL(volatile u32, 0x00ae1080)
#define G_ae1050 CM_GLOBAL(volatile u32, 0x00ae1050)
#define G_ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define G_ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define G_ae23c0 CM_GLOBAL(volatile u32, 0x00ae23c0)
#define G_ae2c90 CM_GLOBAL(volatile u32, 0x00ae2c90)
#define G_ae2c92 CM_GLOBAL(volatile u8,  0x00ae2c92)
#define G_ae2d0c CM_GLOBAL(volatile u32, 0x00ae2d0c)
#define G_ae28f0 CM_GLOBAL(volatile u32, 0x00ae28f0)
#define G_ae2a38 CM_GLOBAL(volatile u32, 0x00ae2a38)
#define G_b7433c CM_GLOBAL(volatile u32, 0x00b7433c)
#define G_b74350 CM_GLOBAL(volatile u32, 0x00b74350)
#define G_b74448 CM_GLOBAL(volatile u32, 0x00b74448)
#define G_b67a44 CM_GLOBAL(volatile u32, 0x00b67a44)
#define G_b6b7c8 CM_GLOBAL(volatile u32, 0x00b6b7c8)
#define G_dd7ef0 CM_GLOBAL(volatile u32, 0x00dd7ef0)
#define G_de1d08 CM_GLOBAL(volatile u32, 0x00de1d08)
#define G_de1f44 CM_GLOBAL(volatile u32, 0x00de1f44)
#define G_de2f70 CM_GLOBAL(volatile u32, 0x00de2f70)
#define G_ad9c6c CM_GLOBAL(volatile u32, 0x00ad9c6c)

/* x87 constants of the original (64-bit doubles unless noted) */
#define D_96a658 CM_GLOBAL(double, 0x0096a658)
#define D_9690b0 CM_GLOBAL(double, 0x009690b0)
#define D_96a350 CM_GLOBAL(double, 0x0096a350)
#define D_970410 CM_GLOBAL(double, 0x00970410)
#define D_9688e8 CM_GLOBAL(double, 0x009688e8)
#define D_970408 CM_GLOBAL(double, 0x00970408)
#define D_96d1d0 CM_GLOBAL(double, 0x0096d1d0)
#define D_967880 CM_GLOBAL(double, 0x00967880)
#define D_968940 CM_GLOBAL(double, 0x00968940)
#define D_968f20 CM_GLOBAL(double, 0x00968f20)
#define D_9689a0 CM_GLOBAL(double, 0x009689a0)
#define D_968e48 CM_GLOBAL(double, 0x00968e48)
#define F_968970 CM_GLOBAL(float,  0x00968970)

/* ------------------------------------------------------------------ */
/* callees (explicit boundaries)                                       */
/* ------------------------------------------------------------------ */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_004196a0(u32 incoming_eax, u32 incoming_edx, u32 self, u32 argument);
extern void CM_THISCALL cm_fn_004ca1c0(u32 self, const void *key, const void *p3, const void *p4);
extern u32 CM_THISCALL cm_fn_004cc9e0(u32 self, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf720(u32 self, u32 contract, u32 role_home);
extern void CM_THISCALL cm_fn_004d07e0(int *param_1, int *param_2);
extern u32 CM_THISCALL cm_fn_004d0bd0(u32 self, u32 entry);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self, u32 person, u32 club, u32 mode, u32 rating, u32 unused);
extern u32 CM_CDECL cm_fn_0053b620(u32 arg);
extern u32 CM_CDECL cm_fn_0053bd10(u32 group, u32 person, s8 role, u32 date, u32 update_person, u32 force_role);
extern u32 CM_CDECL cm_fn_0053c190(u32 club, u32 person, u32 date, u32 detach, u32 players_only);
extern u32 CM_CDECL cm_fn_00540980(u32 address, u32 flags);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00542740(u32 club);
extern u32 CM_CDECL cm_fn_005444a0(u32 person, u32 input_club);
extern void CM_CDECL cm_fn_00547a10(u32 object, u32 value, u32 selector);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_00556270(u32 self, u32 record, u32 unused, u32 excluded);
extern u32 CM_THISCALL cm_fn_005567d0(u32 self, u32 key);
extern u32 CM_THISCALL cm_fn_005998e0(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0069b790(u32 incoming_eax, u32 unused_edx, u32 receiver, u32 club, u32 mode, u32 fourth, u32 fifth);
extern u32 CM_CDECL cm_fn_006e6340(u32 person, u32 position, u32 flags, u32 club, s32 threshold, u32 optional);
/* On the pinned image, the four homes at 0x008ca86f–0x008ca878
   are popped by 0x00758dda. The mode is inspected by byte at 0x00758953. */
extern void CM_THISCALL cm_fn_00758200(u32 self, u32 person, u32 first_club, u32 second_club, u32 mode);
extern u32 CM_THISCALL cm_fn_00795660(u32 self, u32 first, u32 second);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player, u32 category, u32 field, float incoming);
extern u32 CM_THISCALL cm_fn_007c5fe0(u32 self, u32 person, u32 field, s8 flag3, s8 flag4, s32 filter, u32 flag6);
extern u8 CM_THISCALL cm_fn_007c6830(u32 self, u32 player, u32 club, u8 nation, u32 flag);
extern u32 CM_THISCALL cm_fn_007f7270(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_007f7490(u32 self, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_007f7a20(u32 self, u32 record, u32 owner);
extern void CM_THISCALL cm_fn_007f8ee0(u32 self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_00842080(u32 self, u32 first, u32 second);
extern void CM_THISCALL cm_fn_00842b00(u32 self, volatile u32 arg1, volatile u8 arg2);
extern u32 CM_THISCALL cm_fn_00842c00(u32 self, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_00843e10(u32 self, volatile u32 input_person, volatile u32 input_club, volatile u32 input_kind, volatile u32 input_selector);
extern u8 CM_STDCALL cm_fn_0085a760(int *param_1, int *param_2);
extern u32 CM_STDCALL __attribute__((regparm(1))) cm_fn_0085a850(u32 entry_eax, u32 person, u32 club, volatile u32 value);
extern u32 CM_STDCALL cm_fn_0085add0(u32 param_1, u32 *param_2);
extern u32 CM_THISCALL cm_fn_0085e410(u32 self);
extern void CM_THISCALL cm_fn_0085fc50(float *self, float *param_1, float *param_2, u32 param_3, u32 param_4, u32 param_5, u32 param_6, u32 param_7);
extern u32 CM_THISCALL cm_fn_00896c60(u32 self, u32 club, volatile u32 person_arg, volatile u32 last_arg, volatile u32 option);
extern u32 CM_THISCALL cm_fn_008b2880(u32 self, u32 param_1, u32 param_2);
extern void CM_THISCALL cm_fn_008c7e20(int param_1, int *param_2, int param_3);
extern u32 CM_STDCALL cm_fn_008cb6d0(u32 group, volatile u32 role);
extern u32 CM_THISCALL cm_fn_008cb810(u32 self, u32 value);
extern int CM_THISCALL cm_fn_008e7a70(int param_1, int param_2, int param_3, int param_4, int param_5);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound);
extern void CM_THISCALL cm_fn_0090d860(u8 *self, volatile u32 *record, u32 unused_argument);

/* ------------------------------------------------------------------ */
/* object field access (the original always reloads from memory)       */
/* ------------------------------------------------------------------ */
#define RD32(p, off) (*(volatile u32 *)((u32)(p) + (u32)(off)))
#define RD16(p, off) (*(volatile u16 *)((u32)(p) + (u32)(off)))
#define RD8(p, off)  (*(volatile u8 *)((u32)(p) + (u32)(off)))
#define WR32(p, off, v) (*(volatile u32 *)((u32)(p) + (u32)(off)) = (u32)(v))
#define WR16(p, off, v) (*(volatile u16 *)((u32)(p) + (u32)(off)) = (u16)(v))
#define WR8(p, off, v)  (*(volatile u8 *)((u32)(p) + (u32)(off)) = (u8)(v))

static u32 cm_club_address(u32 record)
{
    u32 index = RD32(record, 4);
    return G_ae23b4 + index * 0x245u;
}

/* The original's signed magic divisions, kept instruction by instruction.
   imul edx (EDX:EAX = EAX*EDX) followed by "sar edx, n" shifts the high
   dword only, so the quotient is (product >> 32) >> n plus the sign fix. */
static s32 cm_div_magic(s32 d, u32 magic, u32 shift)
{
    long long p = (long long)d * (long long)(s32)magic;
    s32 hi = (s32)(u32)((unsigned long long)p >> 32);
    hi = hi >> shift;
    hi += (u32)hi >> 31;
    return hi;
}

/* 0x008ca48d : the sum of the two /200 divisions of the original */
static s32 cm_share_two(s32 d1, s32 d2)
{
    long long p1 = (long long)d1 * (long long)0x51eb851fLL;
    s32 q1 = (s32)(u32)((unsigned long long)p1 >> 32);
    s32 q2, sum;
    q1 = q1 >> 6;
    q1 += (u32)q1 >> 31;
    p1 = (long long)d2 * (long long)0x51eb851fLL;
    q2 = (s32)(u32)((unsigned long long)p1 >> 32);
    q2 = q2 >> 6;
    sum = q2 + q1;
    sum += (u32)q2 >> 31;
    return sum;
}

/* ------------------------------------------------------------------ */
/* the original local area (L = ESP right after "sub esp, 0xc4")        */
/* ------------------------------------------------------------------ */
#define OFF_D0    0x00u   /* S-0xd0 */
#define OFF_THIS  0x04u   /* S-0xcc : saved ECX */
#define OFF_A0    0x08u   /* S-0xc8 */
#define OFF_C0    0x10u   /* S-0xc0 */
#define OFF_BC    0x14u   /* S-0xbc */
#define OFF_B8    0x18u   /* S-0xb8 */
#define OFF_B4    0x1cu   /* S-0xb4 */
#define OFF_B0    0x20u   /* S-0xb0 */
#define OFF_AC    0x24u   /* S-0xac */
#define OFF_A8    0x28u   /* S-0xa8 */
#define OFF_S94   0x2cu   /* S-0xa4 : four dwords passed to cm_fn_008cb810 */
#define OFF_I94   0x3cu   /* S-0x94 */
#define OFF_REC   0x40u   /* S-0x90 */
#define OFF_U8C   0x44u   /* S-0x8c */
#define OFF_C88   0x48u   /* S-0x88 */
#define OFF_S87   0x49u   /* S-0x87 */
#define OFF_BUF   0x54u   /* S-0x7c : the local object buffer */

void CM_THISCALL cm_fn_008c9720(u32 self, u32 arg1, u32 arg2, u32 arg3)
{
    /* SEH frame: one { prev, handler, state } record, linked in listing order */
    volatile struct { void *prev; void *handler; u32 state; } frame;

    /* the original local area, one scratch allocation with explicit offsets */
    union { u32 d[0x31]; u8 b[0xc4]; } loc;

    u32 esi, ebp, edi, ebx, rec, r, p;
    long double fv;
    long long q;

#define LB(o)   ((u8 *)&loc + (o))
#define L32(o)  (*(volatile u32 *)LB(o))
#define L8(o)   (*(volatile u8 *)LB(o))
#define LP(o)   (*(volatile u32 *)LB(o))

    /* 0x008c9720 - SEH prologue */
    frame.prev = CM_FS(void *, 0);
    frame.handler = (void *)0x00963e5b;
    frame.state = 0xffffffffu;
    CM_FS(void *, 0) = (void *)&frame;

    /* 0x008c973d : save the incoming ECX */
    L32(OFF_THIS) = self;

    /* 0x008c9747 : cm_fn_0085e410(this = S-0x7c) */
    cm_fn_0085e410((u32)LB(OFF_BUF));

    /* 0x008c9755 : SEH state = 0 */
    frame.state = 0u;

    /* 0x008c975c : cm_fn_0054a110(S-0x2b) */
    cm_fn_0054a110((u16 *)LB(0xa5u));

    /* 0x008c9761 */
    r = G_b7433c;
    ebp = arg2;                       /* [esp+0xe8] = second stack argument */
    esi = arg1;                       /* [esp+0xe4] = first stack argument  */

    /* 0x008c9777 : SEH state = 1 */
    frame.state = 1u;

    /* 0x008c9782 - 0x008c978e */
    L8(OFF_B4) = 0u;
    L32(OFF_B0) = 0u;
    L32(OFF_C0) = 0u;
    L32(OFF_D0) = 0u;
    ebx = 0u;

    /* 0x008c9792 - 0x008c97a4 */
    if (r != 0u && ebp != 0u) {
        p = RD32(ebp, 0xcf);
        if (p != 0u)
            cm_fn_00795660(r, p, esi);
    }

    /* 0x008c97a9 */
    {
        u8 role = RD8(esi, 0x3d);
        r = G_ae1050;
        L8(OFF_AC) = role;
    }

    /* 0x008c97b7 : cm_fn_004cf5a0 */
    r = cm_fn_004cf5a0(r, esi);
    G_ae1080 = r;
    if (r != 0u)
        rec = cm_club_address(r);
    else
        rec = 0u;

    /* 0x008c97e5 - 0x008c97f0 : cm_fn_004cf5f0 */
    r = G_ae1050;
    L32(OFF_BC) = rec;
    L8(OFF_A8) = 0u;
    p = cm_fn_004cf5f0(r, esi, rec);
    if (p != 0u && (s8)RD8(p, 0x3d) > 0 && (s8)RD8(p, 0x3e) < 5)
        L8(OFF_A8) = 1u;

    /* 0x008c980b - 0x008c981f : cm_fn_004cc9e0 */
    {
        u32 club_id = RD32(ebp, 0);
        u32 person_id = RD32(esi, 0);
        p = cm_fn_004cc9e0(G_ae1050, person_id, club_id);
    }
    LP(OFF_B8) = p;
    if (p == 0u) {
        /* 0x008c9825 - 0x008c9852 : cm_fn_0085fc50 */
        cm_fn_0085fc50((float *)LB(OFF_BUF), (float *)esi, (float *)ebp,
                       0xffffffffu, 0xffffffffu, 0x0bu, 0u, 0u);
        L8(OFF_BUF + 0x61u) = 0x0bu;
        L32(OFF_BUF + 0x63u) = 0xffffffffu;
        LP(OFF_B8) = (u32)LB(OFF_BUF);
    }

    /* 0x008c9856 - 0x008c987c : cm_fn_0069b790 */
    {
        u8 role = RD8(esi, 0x28);
        edi = arg3;
        if (role == 5u) {
            p = RD32(esi, 0x24);
            if (p != 0u && RD8(edi, 0x11) != 9u)
                cm_fn_0069b790(p, 0u, G_b67a44, p, 4u, 0u, 0u);
        }
    }

    /* 0x008c9881 - 0x008c989e : cm_fn_0069b790 */
    {
        u8 role = RD8(esi, 0x3d);
        if (role == 5u || role == 0x0cu) {
            p = RD32(esi, 0x39);
            if (p != 0u)
                cm_fn_0069b790(p, 0u, G_b67a44, p, 4u, 0u, 0u);
        }
    }

    /* 0x008c98a7 : cm_fn_0054a110(S-0x87) */
    cm_fn_0054a110((u16 *)LB(OFF_S87));

    {
        u32 id = RD32(ebp, 0);
        r = G_ae1050;
        *(volatile u8 *)&frame.state = 2u;
        L32(OFF_I94) = id;
    }

    /* 0x008c98c2 - 0x008c993e : second record lookup */
    r = cm_fn_004cf5a0(r, esi);
    G_ae1080 = r;
    if (r != 0u && ((RD8(r, 0x35) & 0x3fu) != 5u)) {
        rec = cm_club_address(r);
        if (rec != 0u) {
            r = cm_fn_004cf5a0(G_ae1050, esi);
            G_ae1080 = r;
            rec = 0u;
            if (r != 0u && ((RD8(r, 0x35) & 0x3fu) != 5u))
                rec = cm_club_address(r);
            /* The second lookup can leave a zero address for the read. */
            L32(OFF_REC) = RD32(rec, 0);
        } else {
            L32(OFF_REC) = 0xffffffffu;
        }
    } else {
        L32(OFF_REC) = 0xffffffffu;
    }

    /* 0x008c9954 : cm_fn_00417c10 */
    cm_fn_00417c10((u32 *)LB(OFF_S87), (u32 *)LB(OFF_A0), (u16 *)&G_ae2c90);

    /* 0x008c9959 - 0x008c997e */
    {
        u32 id = RD32(esi, 0);
        u32 n1 = RD32(esi, 4);
        u32 n2, f2, n3, f3, f4;
        L32(OFF_S94) = id;
        n2 = RD32(esi, 8);
        L32(OFF_S94 + 4u) = RD32(n1, 0x33);
        f2 = RD32(n2, 0x33);
        n3 = RD32(esi, 0x0c);
        L32(OFF_S94 + 8u) = f2;
        f3 = RD8(edi, 0x2f);
        f4 = RD32(n3, 0x33);
        L32(OFF_S94 + 12u) = f4;

        if (f3 != 0u && RD32(edi, 0x1b) == 0u) {
            u8 m = (u8)(RD8(edi, 0x30) & 0x0fu);
            if (m == 3u || m == 4u) {
                L8(OFF_C88) = 4u;
                L32(OFF_B0) = 1u;
            } else {
                L8(OFF_C88) = (RD32(edi, 4) != 0u) ? 1u : 0u;
            }
        } else {
            L8(OFF_C88) = (RD32(edi, 4) != 0u) ? 1u : 0u;
        }
        r = cm_fn_0053b620((n3 & 0xffffff00u) | RD8(edi, 0x11));
        if (r == 0u)
            L8(OFF_C88) = 5u;
    }

    /* 0x008c99c4 - 0x008c99d6 */
    {
        u32 id = RD32(esi, 0);
        L32(OFF_U8C) = (id == RD32(edi, 0x0c)) ? RD32(edi, 0x1b) : 0u;
    }

    /* 0x008c99da - 0x008c9a43 */
    {
        u32 bf = RD32(ebp, 0xbf);
        if (bf != 0u) {
            u32 sub = RD32(bf, 0x69);
            if (sub != 0u) {
                s32 money = (s32)RD32(edi, 0x1b);
                if (money > 0x2625a0) {
                    s32 v = (s32)(s8)RD8(sub, 0x20) + (s32)(s8)RD8(bf, 0x57) + 0x2ee;
                    s32 mult = (s32)(s16)RD16(ebp, 0x80);
                    long long prod64 = (long long)v * (long long)mult;
                    if ((s32)(u32)prod64 < money) {
                        u32 rnd = (u32)cm_fn_0090cfc0((u32)mult,
                                                       (u32)prod64, 0x1eu);
                        u32 sub2 = RD32(RD32(ebp, 0xbf), 0x69);
                        if ((s32)(s8)RD8(sub2, 0x16) > (s32)rnd) {
                            u32 rnd2 = (u32)cm_fn_0090cfc0(rnd, sub2, 2u);
                            cm_fn_00547a10(RD32(ebp, 0xbf), esi, rnd2);
                        }
                    }
                }
            }
        }
    }

    /* 0x008c9a4f : cm_fn_008cb810 */
    cm_fn_008cb810(L32(OFF_THIS), (u32)LB(OFF_S94));

    /* 0x008c9a54 - 0x008c9aa8 : the club list scan */
    {
        u32 selfv = L32(OFF_THIS);
        u32 club_id = RD32(ebp, 0);
        u32 recbase = RD32(selfv, 0x856);
        u32 di = club_id * 9u + RD32(recbase, 0xdc);
        u32 ok = cm_fn_00600a50(ebp, 0u, 1u, 0u, 0u);
        if (ok == 0u && di != 0u) {
            u32 list = RD32(di, 0);
            u32 id = RD32(esi, 0);
            u32 c;
            for (c = 0u; c < 0x19u; c++) {
                u32 ent = list + c + c * 36u;
                if (RD32(ent, 0x0f) == id && RD8(ent, 0) == 0x0bu) {
                    u32 n, club, rr, rp, pp;
                    /* 0x008c9b47 : cm_fn_006e6340 */
                    L32(OFF_A0) = cm_fn_006e6340(esi, 0xffffffffu, 0x5e82u,
                                                  ebp, 0xffffffffu, 0u);
                    n = RD32(ent, 0x13);
                    L32(OFF_C0) = 1u;
                    if ((s32)n <= -1)
                        break;
                    club = G_ae23bc + n * 0x6eu;
                    rr = cm_fn_004cf5a0(G_ae1050, club);
                    G_ae1080 = rr;
                    rp = 0u;
                    if (rr != 0u && ((RD8(rr, 0x35) & 0x3fu) != 5u))
                        rp = cm_club_address(rr);
                    if (rp != ebp)
                        break;
                    n = RD32(ent, 0x13);
                    club = G_ae23bc + n * 0x6eu;
                    pp = cm_fn_004cf5f0(G_ae1050, club, ebp);
                    /* 0x008c9bdb - 0x008c9c31 : clamp the byte at [pp+0x3d] */
                    {
                        u32 t = (u32)(s16)(s8)RD8(pp, 0x3d);
                        t -= 0x32u;
                        if ((s16)(t & 0xffffu) < -100) {
                            WR8(pp, 0x3d, 0x9cu);
                        } else if ((s8)t > 100) {
                            WR8(pp, 0x3d, 0x64u);
                        } else if ((s8)t >= -100) {
                            WR8(pp, 0x3d, (u8)t);
                        } else {
                            WR8(pp, 0x3d, 0x9cu);
                        }
                    }
                    /* 0x008c9c13 : cm_fn_00842c00 */
                    n = RD32(ent, 0x13);
                    club = G_ae23bc + n * 0x6eu;
                    selfv = L32(OFF_THIS);
                    cm_fn_00842c00(RD32(selfv, 0x856), club, 0u);
                    break;
                }
            }
        }

        /* 0x008c9aa8 - 0x008c9ab4 : cm_fn_00842080 */
        ebx = selfv;                    /* 0x008c9aa8 : mov ebx, [esp+0x14] */
        r = cm_fn_00842080(RD32(ebx, 0x856), esi, ebp);
        if ((u8)r != 0u) {
            u32 flag = (RD8(arg3, 0x11) != 0x0bu) ? 1u : 0u;
            cm_fn_00843e10(RD32(ebx, 0x856), esi, ebp, 2u, flag);
        }

        /* 0x008c9adb - 0x008c9af2 : cm_fn_00843e10 */
        p = RD32(esi, 0x39);
        if (p != 0u && p != ebp)
            cm_fn_00843e10(RD32(ebx, 0x856), esi, p, 4u, 2u);

        /* 0x008c9af7 - 0x008c9cd2 */
        r = cm_fn_004cf5a0(G_ae1050, esi);
        G_ae1080 = r;
        rec = 0u;
        if (r != 0u && ((RD8(r, 0x35) & 0x3fu) != 5u))
            rec = cm_club_address(r);
        if (RD32(esi, 0x39) != rec) {
            p = cm_fn_004cf6d0(G_ae1050, esi);
            if (p != 0u) {
                r = cm_fn_004cf5a0(G_ae1050, esi);
                G_ae1080 = r;
                if (r != 0u && ((RD8(r, 0x35) & 0x3fu) != 5u)) {
                    u32 rec2 = cm_club_address(r);
                    if (rec2 != 0u) {
                        u32 rec3;
                        r = cm_fn_004cf5a0(G_ae1050, esi);
                        G_ae1080 = r;
                        rec3 = 0u;
                        if (r != 0u && ((RD8(r, 0x35) & 0x3fu) != 5u))
                            rec3 = cm_club_address(r);
                        cm_fn_00843e10(RD32(ebx, 0x856), esi, rec3, 4u, 2u);
                    }
                }
            }
        }

        /* 0x008c9cd7 - 0x008c9d11 : cm_fn_00600a50 / cm_fn_007f7490 / cm_fn_007f7a20 */
        r = cm_fn_00600a50(ebp, 1u, 1u, 0u, 0u);
        if (r != 0u) {
            u32 cfr = RD32(ebp, 0xcf);
            p = cm_fn_007f7490(G_b74448, esi, cfr);
            if (p != 0u)
                cm_fn_007f7a20(G_b74448, esi, RD32(ebp, 0xcf));
        }

        /* 0x008c9d16 - 0x008c9d28 */
        {
            u32 e = RD32(esi, 0);
            u32 tbl = RD32(selfv, 0x86e);
            WR8(tbl + e * 8u, 0, (u8)(RD8(tbl + e * 8u, 0) & 0xefu));
        }

        /* 0x008c9d2a : cm_fn_004cf6d0 */
        p = cm_fn_004cf6d0(G_ae1050, esi);
        if (p == 0u) {
            /* 0x008c9eda - 0x008c9f2f */
            r = cm_fn_004cf5a0(G_ae1050, esi);
            G_ae1080 = r;
            if (r != 0u && ((RD8(r, 0x35) & 0x3fu) == 5u)) {
                u8 res = cm_fn_0085a760((int *)esi, (int *)RD32(esi, 0x39));
                u32 c39 = RD32(esi, 0x39);
                L8(OFF_B4) = res;
                cm_fn_0053c190(c39, esi, 0u, 1u, 0u);
                WR32(esi, 0x39, 0u);
            } else {
                /* 0x008c9f31 - 0x008c9f69 : cm_fn_00556270 */
                r = cm_fn_004cf5a0(G_ae1050, esi);
                G_ae1080 = r;
                rec = 0u;
                if (r != 0u)
                    rec = cm_club_address(r);
                cm_fn_00556270(G_ae28f0, esi, rec, ebp);
            }
        } else {
            /* 0x008c9d42 - 0x008c9d91 */
            int separate = 0;
            if (ebp != RD32(esi, 0x39)) {
                u32 other = cm_fn_00540a50(ebp, 0u, 1u);
                separate = other != RD32(esi, 0x39);
            }
            if (separate) {
                u32 rec4;
                cm_fn_004d07e0((int *)G_ae1050, (int *)esi);
                r = cm_fn_004cf5a0(G_ae1050, esi);
                G_ae1080 = r;
                rec4 = 0u;
                if (r != 0u)
                    rec4 = cm_club_address(r);
                cm_fn_00556270(G_ae28f0, esi, rec4, ebp);
            } else {
                /* 0x008c9d96 - 0x008c9dda : cm_fn_007c5fe0 */
                u32 val;
                r = cm_fn_004cf5a0(G_ae1050, esi);
                G_ae1080 = r;
                rec = 0u;
                if (r != 0u)
                    rec = cm_club_address(r);
                val = RD32(rec, 0);
                cm_fn_007c5fe0(G_b74350, esi, L32(OFF_U8C), 0, 0, val, 0);

                /* 0x008c9ddf - 0x008c9e13 */
                {
                    u32 c39 = RD32(esi, 0x39);
                    u32 helper = G_ae28f0;
                    u8 res;
                    L32(OFF_D0) = 1u;
                    res = cm_fn_0085a760((int *)esi, (int *)c39);
                    L8(OFF_B4) = res;
                    cm_fn_005567d0(helper, esi);
                    cm_fn_004d0bd0(G_ae1050, esi);
                    cm_fn_0053c190(RD32(esi, 0x39), esi, 0u, 1u, 0u);
                }

                /* 0x008c9e2c - 0x008c9e55 */
                r = cm_fn_004cf5a0(G_ae1050, esi);
                G_ae1080 = r;
                rec = 0u;
                if (r != 0u)
                    rec = cm_club_address(r);
                WR32(esi, 0x39, rec);

                /* 0x008c9e58 - 0x008c9ed5 */
                {
                    u32 r7 = cm_fn_004cf5a0(G_ae1050, esi);
                    u32 c39 = RD32(esi, 0x39);
                    u32 chk = cm_fn_00542740(c39);
                    if (chk == 0u) {
                        u32 other2 = cm_fn_00540a50(RD32(esi, 0x39), 0u, 1u);
                        cm_fn_00540980(esi, 1u);
                        if (other2 != 0u) {
                            u32 *q2 = (u32 *)(other2 + 0xd7u);
                            u32 i;
                            for (i = 0u; i < 0x32u; i++) {
                                if (RD32(q2, 0) == esi)
                                    WR32(esi, 0x39, other2);
                                q2++;
                            }
                        }
                    } else {
                        cm_fn_00540980(esi, ((RD8(r7, 0x35) & 0x40u) == 0u) ? 1u : 2u);
                    }
                }
            }
        }
    }

    /* 0x008c9f6e - 0x008c9fd1 */
    p = RD32(esi, 0x61);
    if (p != 0u) {
        if (RD8(esi, 0x6d) == 0u) {
            WR8(esi, 0x6d, 0u);
        } else {
            fv = cm_fn_007c1e30(G_b74350, p, 4u, 1u, 6.5f);
            if (fv > (long double)F_968970)
                WR8(esi, 0x6d, 8u);
            else
                WR8(esi, 0x6d, 0u);
        }
        if (L32(OFF_D0) == 0u)
            cm_fn_007c5fe0(G_b74350, esi, L32(OFF_U8C),
                           (L8(OFF_C88) == 1u) ? 1 : 0, 0,
                           RD32(ebp, 0), L32(OFF_B0));
    }

    /* 0x008c9fd6 - 0x008ca0a0 */
    {
        u32 r10 = cm_fn_004cf5a0(G_ae1050, esi);
        u32 rec10;
        G_ae1080 = r10;
        rec10 = 0u;
        if (r10 != 0u)
            rec10 = cm_club_address(r10);
        if (rec10 != 0u) {
            u32 k;
            for (k = 0u; k < 4u; k++) {
                u32 idx = RD32(esi, 0);
                u32 off = G_ae2d0c + idx * 0x4fu + k * 5u;
                WR32(off, 0x0eu, RD32(off + 0x13u, 0));
                WR8(off, 0x12u, RD8(off + 0x17u, 0));
            }
            /* 0x008ca03d - 0x008ca0a0 */
            r = cm_fn_004cf5a0(G_ae1050, esi);
            G_ae1080 = r;
            rec = 0u;
            if (r != 0u)
                rec = cm_club_address(r);
            {
                u32 idx = RD32(esi, 0);
                u32 id;
                u8 age, year;
                ebx = L32(OFF_THIS);
                id = RD32(rec, 0);
                WR32(G_ae2d0c + idx * 0x4fu, 0x22u, id);
                age = RD8(esi, 0x40);
                year = G_ae2c92;
                idx = RD32(esi, 0);
                WR8(G_ae2d0c + idx * 0x4fu, 0x26u, (u8)(year - age));
            }
        }
    }

    /* 0x008ca0a4 - 0x008ca10b */
    if (RD32(esi, 0x39) != 0u) {
        u32 chk = cm_fn_005444a0(esi, 0u);
        if (chk == 0u) {
            u32 idx = RD32(RD32(esi, 0x39), 0);
            u32 base2 = RD32(RD32(ebx, 0x856), 0xdc);
            WR8(base2 + idx * 9u, 8u, 0x64u);
        }
        cm_fn_00896c60(G_de1d08, RD32(esi, 0x39), esi, 1u, 1u);
        cm_fn_00896c60(G_de1d08, RD32(esi, 0x39), esi, 0u, 1u);
        cm_fn_0053c190(RD32(esi, 0x39), esi, 0u, 1u, 0u);
    }

    /* 0x008ca117 : cm_fn_0090d860 */
    cm_fn_0090d860((u8 *)G_de2f70, (volatile u32 *)ebp, 0u);

    /* 0x008ca11c - 0x008ca12f : cm_fn_0053bd10 */
    {
        u32 obj = LP(OFF_B8);
        edi = obj;
        cm_fn_0053bd10(ebp, esi, (s8)RD8(obj, 0x61), 0x00ae2c90u, 1u, 0u);
        /* 0x008ca134 - 0x008ca159 */
        p = RD32(obj, 0x63);
        if (p != 0xffffffffu) {
            if (RD32(esi, 0x69) == 0u)
                WR32(esi, 0x69, G_ae23c0 + p * 0x44u);
            WR32(obj, 0x63, 0xffffffffu);
        }
    }

    /* 0x008ca160 - 0x008ca1d8 */
    {
        u8 role = L8(OFF_AC);
        u32 bc = L32(OFF_BC);
        ebx = bc;
        if (role == 9u) {
            if (bc != 0u) {
                if (cm_fn_00600a50(bc, 1u, 1u, 0u, 0u) != 0u)
                    cm_fn_007f7270(G_b74448, RD32(bc, 0xcf));
                else
                    cm_fn_008cb6d0(bc, 9u);
            }
        } else {
            if (role != 0x0bu && bc != 0u) {
                if (cm_fn_00600a50(bc, 1u, 1u, 0u, 0u) != 0u) {
                    cm_fn_008b2880(G_de1f44, bc, 0u);
                } else {
                     cm_fn_008cb6d0(bc, L32(OFF_AC));
                }
            }
        }
    }

    /* 0x008ca1dd - 0x008ca23e */
    {
        u8 role = RD8(esi, 0x3d);
        if (role == 9u) {
            if (cm_fn_00600a50(ebp, 1u, 1u, 0u, 0u) != 0u)
                cm_fn_007f7270(G_b74448, RD32(ebp, 0xcf));
        } else if (role != 0x0bu) {
            p = RD32(esi, 0x39);
            if (p != 0u) {
                if (cm_fn_00600a50(p, 1u, 1u, 0u, 0u) != 0u)
                    cm_fn_008b2880(G_de1f44, RD32(esi, 0x39), 0u);
            }
        }
    }

    /* 0x008ca23e - 0x008ca711 : the rating update */
    if (RD32(esi, 0x61) != 0u) {
        u32 res;
        u32 recidx;
        u32 recptr;

        /* 0x008ca249 - 0x008ca257 : cm_fn_0053b620 */
        if (cm_fn_0053b620((u32)RD8(esi, 0x3d)) == 0u) {
            /* nothing to do */
        } else {
            /* 0x008ca25d - 0x008ca288 */
            if (RD32(esi, 0) == RD32(arg3, 0x0c)) {
                res = (u32)(s32)cm_fn_008e7a70((int)arg3, 0, 0, 0, 1);
            } else {
                res = cm_fn_004d0c60(G_ae1050, esi, ebp, 0u, 0xffffffffu, 0u);
            }
            /* 0x008ca28d */
            {
                u32 base = G_ae23b4;
                u32 index = L32(OFF_I94);
                L32(OFF_D0) = res;
                recptr = base + index * 0x245u;
            }

            /* 0x008ca2b3 - 0x008ca2c6 : add (word[+0xd] / 100) */
            {
                s32 v = (s32)(s16)RD16(RD32(esi, 0x61), 0x0d);
                s32 qdiv = cm_div_magic(v, 0x51eb851fu, 5u);
                WR16(recptr, 0x80u, (u16)(RD16(recptr, 0x80u) + (u16)qdiv));
            }
            /* 0x008ca2c9 - 0x008ca2f5 : clamp at 10000 */
            {
                u32 index = L32(OFF_I94);
                recptr = G_ae23b4 + index * 0x245u;
            }
            if ((s16)RD16(recptr, 0x80u) > 10000)
                WR16(recptr, 0x80u, 10000u);

            /* 0x008ca2f9 - 0x008ca334 : the second record */
            recidx = L32(OFF_REC);
            if ((s32)recidx > -1) {
                u32 rp2 = G_ae23b4 + recidx * 0x245u;
                s32 v = (s32)(s16)RD16(RD32(esi, 0x61), 0x0d);
                s32 qdiv = cm_div_magic(v, 0xae147ae1u, 5u);
                WR16(rp2, 0x80u, (u16)(RD16(rp2, 0x80u) + (u16)qdiv));
            }

            /* 0x008ca338 - 0x008ca372 : the x87 scaling */
            fv = (long double)(s32)L32(OFF_D0);
            if ((s32)res > 0x4c4b40) {
                fv = fv * (long double)D_96a658 + (long double)D_9690b0;
            } else if ((s32)res > 0x2625a0) {
                fv = fv * (long double)D_96a350;
            } else {
                fv = fv * (long double)D_970410 - (long double)D_9688e8;
            }
            q = (long long)fv;             /* Original x87 conversion at 0x008ca372. */
            res = (u32)q;

            /* 0x008ca377 - 0x008ca395 : cm_fn_00600a50 */
            {
            u32 index = L32(OFF_I94);
            u32 base;
            u32 active = cm_fn_00600a50(G_ae23b4 + index * 0x245u, 0u, 1u, 0u, 0u);
            index = L32(OFF_I94);
            base = G_ae23b4;
            recptr = base + index * 0x245u;
            if (active == 0u) {
                /* 0x008ca436 - 0x008ca46b */
                s32 half = (s32)(s16)RD16(recptr, 0x80u);
                s32 v;
                s32 e;
                half = half / 2;
                v = half - 1000;
                e = (s16)res;
                if (v > e)
                    e = v;
                L32(OFF_D0) = (u32)e;
                if (L32(OFF_C0) != 0u) {
                    /* 0x008ca471 - 0x008ca527 */
                    u32 bref = RD32(ebp, 0xcf);
                    u32 bref2 = (bref != 0u) ? RD32(bref, 0x69) : 0u;
                     s32 share;
                     s32 cap;
                     if (bref != 0u && bref2 != 0u) {
                         s32 first = (s16)RD16(bref2, 0x0a);
                         s32 second = (s16)RD16(ebp, 0x80);
                         share = cm_share_two(first, second);
                    } else {
                        share = cm_div_magic((s32)(s16)RD16(ebp, 0x80),
                                             0x1b4e81b5u, 4u);
                    }
                     L32(OFF_A0) = (u32)share * L32(OFF_A0);
                    cap = (s32)(s16)RD16(RD32(esi, 0x61), 0x0b) * (150 - share);
                    L32(OFF_C0) = (u32)cap;
                     fv = (long double)(s32)L32(OFF_C0) +
                          (long double)(s32)L32(OFF_A0) * (long double)D_970408;
                    fv = fv * (long double)D_96d1d0;
                     q = (long long)fv;      /* Original x87 conversion at 0x008ca50a. */
                    if ((s32)(s16)e > (s32)(u32)q)
                        e = (s16)e;
                    else
                        e = (u32)q;
                    L32(OFF_D0) = (u32)e;
                }
            } else {
                /* 0x008ca3ac - 0x008ca434 */
                s32 v;
                s32 e;
                {
                    long long prod = (long long)(s16)RD16(recptr, 0x80u) * (long long)0x55555556LL;
                    s32 hi = (s32)(u32)((unsigned long long)prod >> 32);
                    v = hi + (s32)((u32)hi >> 31) - 0x2ee;
                }
                e = (s16)res;
                if (v > e)
                    e = v;
                L32(OFF_D0) = (u32)e;
            }

            /* 0x008ca3e9 - 0x008ca3f0 : clamp the low word at 0x251c */
            if ((s16)L32(OFF_D0) > 0x251c)
                L32(OFF_D0) = 0x251cu;

            /* 0x008ca3f8 - 0x008ca547 : the difference to the other record */
            {
                s32 diff;
                recidx = L32(OFF_REC);
                if (recidx == 0xffffffffu) {
                    /* 0x008ca52c */
                    s32 a = (s32)(s16)RD16(ebp, 0x80);
                    s32 b = (s32)(s16)RD16(RD32(esi, 0x61), 0x0b);
                    u32 mask;
                    diff = a - b;
                     mask = (diff < 0) ? 1u : 0u;
                    mask = mask - 1u;                      /* dec edx */
                    diff = (s32)((u32)diff & mask);
                } else {
                    /* 0x008ca405 */
                     u32 rp2 = base + recidx * 0x245u;
                    s32 a = (s32)(s16)RD16(ebp, 0x80);
                    s32 b = (s32)(s16)RD16(rp2, 0x80);
                    u32 mask;
                    diff = a - b;
                     mask = (diff < 0) ? 1u : 0u;
                    mask = mask - 1u;                      /* dec ecx */
                    diff = (s32)((u32)diff & mask);
                }

                /* 0x008ca549 : the divisor and the three random draws */
                {
                    s32 div = (s32)(s8)RD8(esi, 0x5a) * 20;
                    u32 r1, r2, r3;
                     u32 perf61;
                     s32 a56, a2f;
                     if (div < 1)
                         div = 1;
                     a56 = (s32)(s8)RD8(esi, 0x56);
                     r1 = (u32)cm_fn_0090cfc0((u32)a56,
                              0u, (u32)(0x14 - a56));
                     perf61 = RD32(esi, 0x61);
                     a2f = (s32)(s8)RD8(perf61, 0x2f);
                     r2 = (u32)cm_fn_0090cfc0((u32)a2f,
                              perf61, (u32)(0x14 - a2f));
                    {
                         s32 quot = (s16)diff / div;
                         s32 rem = (s16)diff % div;
                        r3 = (u32)cm_fn_0090cfc0((u32)quot, (u32)rem,
                                 (u32)quot);
                    }
                    L8(OFF_C0) = (u8)((u8)r1 + (u8)r2 + (u8)r3);
                }

                /* 0x008ca5a4 - 0x008ca5c5 : cm_fn_007c6830 */
                {
                     u32 bref = RD32(arg2, 0x53);   /* 0x008ca594: [esp+0xf4] with 0xc pushed = [esp+0xe8] */
                    s32 nat = (bref != 0u) ? (s32)(s8)RD8(bref, 0x77) : 0;
                     u8 res2 = cm_fn_007c6830(G_b74350, esi, ebp, (u8)nat, 0u);
                    long double scaled;
                     L32(OFF_A0) = (u32)(s32)(s8)res2;
                     scaled = (long double)(s32)L32(OFF_A0);
                    scaled = (long double)D_968940 -
                             scaled * (long double)D_967880;
                    scaled = scaled * (long double)(u32)(L32(OFF_C0) & 0xffu);
                     q = (long long)scaled;    /* Original x87 conversion at 0x008ca5f5. */
                    if ((u8)q > 100u)
                        q = 100;
                    /* 0x008ca600 - 0x008ca618 */
                    {
                        u32 idx = RD32(esi, 0);
                        u32 cell = G_ae2d0c + idx * 0x4fu + 0x0au;
                        WR8(cell, 0, (u8)(RD8(cell, 0) + (u8)q));
                    }
                }

                /* 0x008ca61a - 0x008ca65c */
                {
                    u32 bref = RD32(ebp, 0x53);
                    u32 selfid = RD32(esi, 0x1a);
                    u32 perf = RD32(esi, 0x61);
                    s32 a, b, sum;
                    if (bref == selfid)
                        a = (s32)(s16)RD16(perf, 0x09);
                    else
                        a = (s32)(s16)RD16(perf, 0x0d);
                    a = a / 2;
                    b = (s32)(s16)RD16(perf, 0x0b) / 2;
                    sum = a + b;
                    WR16(perf, 0x0b, (u16)sum);
                    {
                         s32 cur;
                         s32 want = (s32)(s16)L32(OFF_D0);
                         perf = RD32(esi, 0x61);
                         cur = (s32)(s16)RD16(perf, 0x0b);
                         if (cur <= want)
                            cur = want;
                        WR16(perf, 0x0b, (u16)cur);
                    }
                }

                /* 0x008ca660 - 0x008ca6af */
                {
                    s32 want = (s32)(s16)L32(OFF_D0);
                    long double computed;
                    long double cst;
                    long double best;
                     u32 perf;
                    computed = (long double)(want - 2000) +
                               (long double)(s16)RD16(ebp, 0x80) * (long double)D_968f20;
                    cst = (long double)D_9689a0;
                     best = (cst > computed) ? cst : computed;
                     q = (long long)best;          /* Original x87 conversion at 0x008ca69c. */
                     perf = RD32(esi, 0x61);
                    {
                        s32 cur = (s32)(s16)RD16(perf, 0x09);
                        s32 nv = (s32)(s16)(u16)q;
                        if (cur > nv)
                            nv = cur;
                        WR16(perf, 0x09, (u16)nv);
                    }
                }

                /* 0x008ca6b3 - 0x008ca711 */
                {
                    s32 want = (s32)(s16)L32(OFF_D0);
                    long double computed;
                    long double cst;
                    long double best;
                     u32 perf;
                    computed = (long double)(want - 8000) +
                               (long double)(s16)RD16(ebp, 0x80) * (long double)D_968e48;
                    cst = (long double)D_9689a0;
                    best = (cst > computed) ? cst : computed;
                     q = (long long)best;          /* Original x87 conversion at 0x008ca6ef. */
                     perf = RD32(esi, 0x61);
                    {
                        s32 cur = (s32)(s16)RD16(perf, 0x0d);
                        s32 nv = (s32)(s16)(u16)q;
                        if (cur > nv)
                            nv = cur;
                        WR16(perf, 0x0d, (u16)nv);
                    }
                }
            }
            /* 0x008ca702 - 0x008ca711 : EBX and EDI take their new values */
            edi = LP(OFF_B8);
            ebx = L32(OFF_BC);
            }
        }
    }

    /* 0x008ca715 - 0x008ca7a0 */
    {
        u32 obj = LP(OFF_B8);
        u32 perf;
        WR8(edi, 0x4e, 4u);
        /* 0x008ca724 : cm_fn_004cf720 */
        cm_fn_004cf720(G_ae1050, obj, (u32)RD8(esi, 0x3d));
        /* 0x008ca731 : cm_fn_007f8ee0 */
        cm_fn_007f8ee0(G_b74448, esi, ebp);
        /* 0x008ca741 : cm_fn_004ca1c0 */
        cm_fn_004ca1c0(G_ae1050, (const void *)esi, 0u, 0u);
        /* 0x008ca74d : cm_fn_005a0590 */
        p = cm_fn_005a0590(G_ae2a38, ebp);
        /* 0x008ca758 : cm_fn_005998e0 */
        cm_fn_005998e0(p, RD32(obj, 8));
        /* 0x008ca75d - 0x008ca7a0 */
        perf = RD32(esi, 0x61);
        if (perf != 0u) {
            u32 flag;
            u32 v;
            if (cm_fn_00600a50(ebp, 0u, 1u, 0u, 0u) != 0u)
                flag = 1u;
            else
                flag = 0u;
            v = cm_fn_004d0c60(G_ae1050, esi, ebp, 0u, 0xffffffffu, flag);
            WR32(esi, 0x52, v);
            cm_fn_00842b00(RD32(L32(OFF_THIS), 0x856), esi, 1u);
        }
    }

    /* 0x008ca7a5 - 0x008ca7d4 */
    if (cm_fn_0053b620((u32)RD8(esi, 0x3d)) != 0u) {
        r = cm_fn_0085add0(ebp, 0u);
        if (r != 0u)
            cm_fn_0085a850(r, esi, ebp, L32(OFF_B4));
    }

    /* 0x008ca7d9 - 0x008ca81f */
    {
        u32 flag = 1u;
        if (cm_fn_00600a50(ebp, 1u, 1u, 0u, 0u) != 0u) {
            if (cm_fn_00540a50(ebp, 0u, 1u) == 0u && cm_fn_00542740(ebp) != 0u) {
                u8 nib = (u8)(RD8(edi, 0x4f) >> 4);
                if (nib != 0u && nib <= 4u)
                    flag = 1u;
                else
                    flag = 2u;
            }
        }
        cm_fn_00540980(esi, flag);
    }

    /* 0x008ca824 - 0x008ca82f : cm_fn_008c7e20 */
    edi = L32(OFF_THIS);
    cm_fn_008c7e20((int)edi, (int *)esi, (int)ebp);

    /* 0x008ca834 - 0x008ca85c */
    {
        u32 idx = RD32(esi, 0);
        u32 cell = G_ae2d0c + idx * 0x4fu + 0x0bu;
        WR8(cell, 0, (u8)(RD8(cell, 0) & 0xcfu));
        u32 edx_in, eax_in;
        idx = RD32(esi, 0);
        edx_in = RD32(edi, 0x86e);
        eax_in = (cell & 0xffffff00u) | RD8(esi, 0x22);
        WR8(edx_in + idx * 8u, 7u, (u8)eax_in);
        cm_fn_004196a0(eax_in, edx_in, G_ad9c6c, esi);
    }

    /* 0x008ca879 : cm_fn_00758200 */
    p = L32(OFF_A8);
    cm_fn_00758200(G_b6b7c8, esi, ebp, ebx, p);

    /* 0x008ca87e - 0x008ca896 : epilogue */
    CM_FS(void *, 0) = frame.prev;

#undef LB
#undef L32
#undef L8
#undef LP
}
