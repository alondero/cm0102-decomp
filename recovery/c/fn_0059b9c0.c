/* Preferred-image VA 0x0059b9c0, image base 0x00400000, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * Faithful translation: external callees bind to original code; x87 lowering
 * (`call 0x00945640` == MSVC __ftol) is written as (s64)long-double casts. */
#include "cmre.h"
typedef signed long long s64;
typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));
typedef s16 unaligned_s16 __attribute__((aligned(1), may_alias));
#define U32(addr) (*(volatile unaligned_u32 *)(addr))
#define S16(addr) (*(volatile unaligned_s16 *)(addr))
#define U8(addr) (*(volatile u8 *)(addr))
#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf314 CM_GLOBAL(volatile s32, 0x009cf314)
#define DAT_009cf764 CM_GLOBAL(volatile s32, 0x009cf764)
#define DAT_009d0248 CM_GLOBAL(volatile s32, 0x009d0248)
#define DAT_009d025c CM_GLOBAL(volatile s32, 0x009d025c)
#define DAT_009d0260 CM_GLOBAL(volatile u32, 0x009d0260)
#define DAT_00adadfc CM_GLOBAL(volatile u32, 0x00adadfc)
#define DAT_00ae1050 CM_GLOBAL(volatile u32, 0x00ae1050)
#define DAT_00ae2358 CM_GLOBAL(volatile s32, 0x00ae2358)
#define DAT_00ae235c CM_GLOBAL(volatile s32, 0x00ae235c)
#define DAT_00ae2378 CM_GLOBAL(volatile s32, 0x00ae2378)
#define DAT_00ae23b0 CM_GLOBAL(volatile u32, 0x00ae23b0)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae2a58 CM_GLOBAL(volatile u32, 0x00ae2a58)
#define DAT_00dd6ec8 CM_GLOBAL(volatile u32, 0x00dd6ec8)
#define DAT_00dd6ecc CM_GLOBAL(volatile u32, 0x00dd6ecc)
#define DAT_00b6b7c8 CM_GLOBAL(volatile u32, 0x00b6b7c8)
#define DAT_00b7431c CM_GLOBAL(volatile u32, 0x00b7431c)
static volatile u32 * volatile low38_ptr = (volatile u32 *)0x00000038;
#define _DAT_00000038 (*low38_ptr)
#define s_Falmer ((char *)0x009c87c8)
#define s_Kings_Dock ((char *)0x009c87bc)

/* The call at 0x0059c147 supplies ECX and two stack arguments.
 * Its EAX result is saved at 0x0059c14c and installed as the next probe's
 * receiver at 0x0059c160. */
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00544520(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 target, u32 object);
extern short * CM_THISCALL cm_fn_00549f70(short *self, short p2, char p3, u16 p4, u32 p5);
extern int CM_FASTCALL cm_fn_0054a3f0(short *self);
extern u32 CM_THISCALL cm_fn_0054c5b0(short *self, u32 *out, int count);
extern int CM_FASTCALL cm_fn_0054cfb0(short *self);
extern u32 CM_FASTCALL cm_fn_00598370(u32 self);
extern u8 CM_THISCALL cm_fn_005986b0(u32 self);
extern u32 CM_THISCALL cm_fn_00599a20(u32 self, u32 flag);
extern u32 CM_STDCALL cm_fn_0059b4c0(u32 club, u32 output);
extern u32 CM_THISCALL cm_fn_0059b7e0(u32 self, u32 item);
extern void CM_THISCALL cm_fn_0059ed70(int *self, int *out, int flag);
extern u8 CM_THISCALL cm_fn_005aa680(u32 self, int a1, int a2);
extern u32 CM_THISCALL cm_fn_005abc30(u32 self, u32 record);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 first_day, volatile u32 first_year, volatile u16 last_day, volatile u16 last_year, volatile u32 club_arg, volatile u32 output_arg, volatile u32 key_arg, volatile u8 filter_arg, volatile u8 side_arg);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
/* The call at 0x0059c24c loads ECX from the global at 0x0059c245,
 * pushes the club at 0x0059c24b, and does not clean the stack locally. */
extern void CM_THISCALL cm_fn_0074ae60(u32 self, u32 club);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self, u32 index, u32 value);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *self, u32 arg1, u32 arg2);
extern void CM_THISCALL cm_fn_00867700(u32 self, u32 arg1, u32 arg2);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern s32 CM_CDECL cm_fn_00946fa0(u32 first, u32 second, u32 count);

/* x87 constants (original preferred-image VAs, pinned binary above). */
#define D_969540 CM_GLOBAL(double, 0x00969540)
#define D_968ef0 CM_GLOBAL(double, 0x00968ef0)
#define D_969028 CM_GLOBAL(double, 0x00969028)
#define D_967898 CM_GLOBAL(double, 0x00967898)
#define D_968940 CM_GLOBAL(double, 0x00968940)
#define D_9689e0 CM_GLOBAL(double, 0x009689e0)
#define D_96a600 CM_GLOBAL(double, 0x0096a600)
#define D_968ff8 CM_GLOBAL(double, 0x00968ff8)
#define D_969040 CM_GLOBAL(double, 0x00969040)
#define D_96a700 CM_GLOBAL(double, 0x0096a700)
#define D_968fa8 CM_GLOBAL(double, 0x00968fa8)
#define D_96a6f8 CM_GLOBAL(double, 0x0096a6f8)
#define D_96a5a8 CM_GLOBAL(double, 0x0096a5a8)
#define D_96a678 CM_GLOBAL(double, 0x0096a678)
#define D_96a6f0 CM_GLOBAL(double, 0x0096a6f0)
#define D_968fa0 CM_GLOBAL(double, 0x00968fa0)
#define D_9689d8 CM_GLOBAL(double, 0x009689d8)
#define D_96a6e8 CM_GLOBAL(double, 0x0096a6e8)
#define D_96a6e0 CM_GLOBAL(double, 0x0096a6e0)
#define D_96a6d8 CM_GLOBAL(double, 0x0096a6d8)
#define D_969520 CM_GLOBAL(double, 0x00969520)
#define D_96a6a0 CM_GLOBAL(double, 0x0096a6a0)
#define D_9689b0 CM_GLOBAL(double, 0x009689b0)
#define D_969588 CM_GLOBAL(double, 0x00969588)
#define D_968928 CM_GLOBAL(double, 0x00968928)
#define D_968980 CM_GLOBAL(double, 0x00968980)
#define D_9689b8 CM_GLOBAL(double, 0x009689b8)
#define D_969518 CM_GLOBAL(double, 0x00969518)
#define D_968968 CM_GLOBAL(double, 0x00968968)
#define D_96a6a8 CM_GLOBAL(double, 0x0096a6a8)
#define D_968e48 CM_GLOBAL(double, 0x00968e48)

void CM_THISCALL cm_fn_0059b9c0(int *param_1, short *param_2)
{
    /* One volatile SEH record: {prev, handler, state}; state slot is the
     * original [frame+8] written throughout the body. */
    volatile struct { void *prev; void *handler; u32 state; } frame;
    u32 self;
    u32 dd;
    u16 hi, s0;
    s16 low;

    /* scratch area; relative offsets mirror the original frame's L region */
    u8 sc[0x134] __attribute__((aligned(4)));
#define SC(o) ((u8 *)(sc) + (o))
#define SCU(o) U32(SC(o))

    s32 iVar9, iVar10, iVar16, iVar19;
    u32 uVar12;
    char cVar3, cVar4;
    s64 r64;

    frame.state = 0xffffffffu;
    frame.handler = (void *)0x00959057;
    frame.prev = ExceptionList;
    ExceptionList = (void *)&frame;

    self = (u32)param_1;
    dd = DAT_00dd6ec8;
    u32 date_word = DAT_00dd6ecc;
    SCU(4) = dd;
    hi = (u16)(dd >> 16);
    SCU(8) = date_word;
    s0 = (u16)S16((u32)param_2 + 2);
    low = (s16)dd;

    if (hi > s0) goto done;
    if (!(hi < s0 || low <= S16(param_2))) goto done;

    u32 first_index, second_index;
    {
        short *retp = cm_fn_00549f70((short *)SC(0x14), 0x10, 5, 0x7d4, 0xffffffffu);
        u32 first = U32(retp);
        u32 second = U32((u32)retp + 4);
        SCU(4) = first;
        s0 = (u16)S16((u32)param_2 + 2);
        SCU(8) = second;
        if ((u16)(first >> 16) != s0 || (s16)first != S16(param_2))
            goto L_first;
    }
    first_index = DAT_009d025c;
    if (first_index == 0xffffffffu) goto L_first;
    second_index = DAT_009d0248;
    if (second_index == 0xffffffffu) goto L_first;
    {
        u32 *p8;
        s32 edi = 0;
        u32 ebp = 0;
        p8 = (u32 *)(DAT_00ae23b4 + first_index * 0x245);
        if (DAT_00ae2358 > 0) {
            /* 0x0059baaa */
            while (1) {
                iVar9 = cm_fn_00946fa0((u32)(DAT_00ae23b0 + 4 + ebp), (u32)s_Falmer, 6);
                if (iVar9 == 0) {
                    if (U32(U32((u32)p8 + 0x69)) == (u32)edi) goto L_bc98;
                    U8((u32)p8 + 0x6d) = 1;
                    u32 offset = (u32)edi * 0x4e;
                    u32 venue = DAT_00ae23b0 + offset;
                    {
                        s16 sk = S16((u32)p8 + 0x80);
                        U32((u32)p8 + 0x69) = venue;
                        u32 increase = sk > 0xbb8 ? 0xabe : sk > 0x5dc ? 0x6d6 : 0x4e2;
                        s32 floor = sk > 0xbb8 ? 0x30d4 : sk > 0x5dc ? 0x1d4c : 0x1676;
                        u32 v = U32((u32)p8 + 0x73) + increase;
                        U32((u32)p8 + 0x73) = v;
                        if ((s32)v < floor) U32((u32)p8 + 0x73) = floor;
                    }
                    U32((u32)p8 + 0x77) = 0xea6;
                    U32((u32)p8 + 0x7b) = 30000;
                    {
                        u32 *p1 = (u32 *)(offset + DAT_00ae23b0);
                        cm_fn_0077bbe0(SC(0x54), 0x177f, 0);
                        frame.state = 0;
                        if (p8 != NULL && p1 != NULL) {
                            cm_fn_00785790(SC(0x54), 0, U32(p8));
                            u32 current = U32((u32)p8 + 0x69);
                            if (current != 0 || _DAT_00000038 == 0) {
                                cm_fn_00785790(SC(0x54), 1, U32(U32(current + 0x38)));
                                cm_fn_00785790(SC(0x54), 2, U32(p1));
                                cm_fn_007861e0((void *)DAT_00b7431c, (u32)SC(0x54), (u32)p8);
                            }
                        }
                    }
                    frame.state = 0xffffffffu;
                    {
                        u32 upper = cm_fn_0068d020((u32)SC(0x14)) & 0xffff0000;
                        u32 year = upper | (u16)S16((u32)param_2 + 2);
                        u32 index = DAT_009d025c;
                        u32 day = upper | (u16)S16(param_2);
                        u32 receiver = DAT_00ae2a58;
                        frame.state = 1;
                        cm_fn_005acbe0(receiver, day, year, 200, (u16)(year + 1),
                            index, (u32)SC(0x14), 0xffffffffu, 0xfe, 0xff);
                    }
                    SCU(0x1e) = SCU(0x16);
                    iVar19 = (s32)cm_fn_0068d1b0((u32)SC(0x14));
                    while (iVar19 != 0) {
                        if (U32((u32)iVar19 + 0x1c) == (u32)p8) {
                            cm_fn_005abc30(DAT_00ae2a58, (u32)iVar19);
                            U32((u32)iVar19 + 0x18) = U32((u32)p8 + 0x69);
                            U32((u32)iVar19 + 4) = U32(U32((u32)p8 + 0x69));
                            cm_fn_005aa680(DAT_00ae2a58, iVar19, 1);
                        }
                        iVar19 = (s32)cm_fn_0068d1b0((u32)SC(0x14));
                    }
                    frame.state = 0xffffffffu;
                    cm_fn_0068d040((u32)SC(0x14));
                    goto L_bc98;
                }
                edi++;
                ebp += 0x4e;
                if (edi >= DAT_00ae2358) goto L_bc98;
            }
        }
    }
    goto L_bc9e;
L_bc98:
    second_index = DAT_009d0248;
L_bc9e:
    {
        u32 *p8 = (u32 *)(DAT_00ae23b4 + second_index * 0x245);
        s32 edi = 0;
        u32 ebp = 0;
        if (DAT_00ae2358 > 0) {
            u32 base = DAT_00ae23b0;
            while (1) {
                s32 rv = (s32)U32(base + ebp + 0x3c);
                if (rv < -10000) {
                    iVar10 = cm_fn_00946fa0(base + 4 + ebp, (u32)s_Kings_Dock, 8);
                    if (iVar10 == 0) {
                        u32 pi = U32((u32)p8 + 0x69);
                        if (U32(pi) != (u32)edi) {
                            U8((u32)p8 + 0x6d) = 1;
                            U32(pi + 0x3c) = 0u - U32(pi + 0x3c);
                            u32 offset = (u32)edi * 0x4e;
                            {
                                u32 ni = offset + DAT_00ae23b0;
                                U32((u32)p8 + 0x69) = ni;
                                u32 capacity = U32(ni + 0x3c);
                                if ((s32)capacity < 0)
                                    U32(ni + 0x3c) = 0u - capacity;
                            }
                            {
                                s16 sk = S16((u32)p8 + 0x80);
                                u32 increase = sk > 0x1a5e ? 0x1d4c : sk > 0x1482 ? 5000 : 0xabe;
                                s32 floor = sk > 0x1a5e ? 35000 : sk > 0x1482 ? 0x57e4 : 0x4556;
                                u32 v = U32((u32)p8 + 0x73) + increase;
                                U32((u32)p8 + 0x73) = v;
                                if ((s32)v < floor) U32((u32)p8 + 0x73) = floor;
                            }
                            U32((u32)p8 + 0x77) = 0x109a;
                            U32((u32)p8 + 0x7b) = 55000;
                            {
                                u32 *p1 = (u32 *)(offset + DAT_00ae23b0);
                                cm_fn_0077bbe0(SC(0x54), 0x177f, 0);
                                frame.state = 2;
                                if (p8 != NULL && p1 != NULL) {
                                    cm_fn_00785790(SC(0x54), 0, U32(p8));
                                    u32 current = U32((u32)p8 + 0x69);
                                    if (current != 0 || _DAT_00000038 == 0) {
                                        cm_fn_00785790(SC(0x54), 1, U32(U32(current + 0x38)));
                                        cm_fn_00785790(SC(0x54), 2, U32(p1));
                                         cm_fn_007861e0((void *)DAT_00b7431c, (u32)SC(0x54), (u32)p8);
                                    }
                                }
                            }
                            frame.state = 0xffffffffu;
                            {
                                u32 upper = cm_fn_0068d020((u32)SC(0x14)) & 0xffff0000;
                                u32 year = upper | (u16)S16((u32)param_2 + 2);
                                u32 index = DAT_009d0260;
                                u32 day = upper | (u16)S16(param_2);
                                u32 receiver = DAT_00ae2a58;
                                frame.state = 3;
                                cm_fn_005acbe0(receiver, day, year, 200, (u16)(year + 1),
                                    index, (u32)SC(0x14), 0xffffffffu, 0xfe, 0xff);
                            }
                             SCU(0x1e) = SCU(0x16);
                             iVar19 = (s32)cm_fn_0068d1b0((u32)SC(0x14));
                            while (iVar19 != 0) {
                                if (U32((u32)iVar19 + 0x1c) == (u32)p8) {
                                    cm_fn_005abc30(DAT_00ae2a58, (u32)iVar19);
                                    U32((u32)iVar19 + 0x18) = U32((u32)p8 + 0x69);
                                    U32((u32)iVar19 + 4) = U32(U32((u32)p8 + 0x69));
                                    cm_fn_005aa680(DAT_00ae2a58, iVar19, 1);
                                }
                                iVar19 = (s32)cm_fn_0068d1b0((u32)SC(0x14));
                            }
                            frame.state = 0xffffffffu;
                            cm_fn_0068d040((u32)SC(0x14));
                        }
                        break;
                    }
                    base = DAT_00ae23b0;
                }
                edi++;
                ebp += 0x4e;
                if (edi >= DAT_00ae2358) break;
            }
        }
    }

L_first:
    {
        s32 n = DAT_00ae235c;
        s32 idx = 0;
        u32 club = DAT_00ae23b4;
        volatile unaligned_u32 *pv = (volatile unaligned_u32 *)U32(self);
        if (n > 0) {
            do {
                if (U32(club + 0x53) != 0) {
                    if (cm_fn_0053b900((u32 *)club) != 0) goto L_probes;
                    u32 league = U32(club + 0x57);
                    if (league == 0) {
                        goto L_bfef;
                    } else {
                        cVar3 = U8(U32(club + 0x53) + 0x11c);
                        if (cVar3 == 0) {
                            if (S16(club + 0x80) < 5000) goto L_bfef;
                        } else if (U32(league) == (u32)DAT_009cf764) {
                            goto L_bfef;
                        }
                        if ((u16)cm_fn_0054a3f0((short *)param_2) != 6 || U32(club + 0x53) == 0)
                            goto L_next_first;
                        /* 0x0059bf74: cm_fn_598370 with ECX=pv base */
                        cm_fn_00598370((u32)pv);
                        {
                            u32 add = pv[3];
                            u32 a = pv[0x4c];
                            u32 b = pv[0x24];
                            pv[0x4c] = a + add;
                            pv[0x24] = b + add;
                            u32 lo = *pv;
                            *pv = lo - add;
                            pv[1] = pv[1] - ((s32)add >> 31) - (u32)(lo < add);
                        }
                        cm_fn_0059b7e0(self, club);
                        iVar9 = (s32)cm_fn_0059b4c0(club, (u32)SC(0x30));
                        if (iVar9 == 0) {
                            pv[6] = 0;
                            U8((u32)pv + 0x164) = 0;
                        } else {
                            cm_fn_00599a20((u32)pv, SCU(0x30));
                        }
                    }
                    goto L_next_first;
                }
                goto L_next_first;
            L_bfef:
                {
                    s8 type = U8(club + 0x64);
                    u32 lo, hiw;
                    s32 bound;
                    if (type == 2) {
                        bound = S16(club + 0x80) > 2500 ? 250000 : 25000;
                        lo = pv[0];
                        hiw = pv[1];
                    } else {
                        hiw = pv[1];
                        lo = pv[0];
                    }
                    s64 value = (s64)(((unsigned long long)hiw << 32) | lo);
                    if (type == 2) {
                        if (value < -bound) { pv[0] = (u32)-bound; pv[1] = 0xffffffffu; }
                        else if (value > bound) { pv[0] = (u32)bound; pv[1] = 0; }
                    } else if (type == 3) {
                        if (value < -10000) { pv[0] = (u32)-10000; pv[1] = 0xffffffffu; }
                        else if (value > 2500) { pv[0] = 2500; pv[1] = 0; }
                    } else if (value < -2250000) {
                        if (cm_fn_0090cfc0(5) == 0) { pv[0] = 175000; pv[1] = 0; }
                        else { pv[0] = (u32)-2250000; pv[1] = 0xffffffffu; }
                    } else if (value > 2250000) {
                        if (cm_fn_0090cfc0(5) == 0) { pv[0] = (u32)-175000; pv[1] = 0xffffffffu; }
                        else { pv[0] = 2250000; pv[1] = 0; }
                    }
                }
            L_next_first:
                idx++;
                pv = (volatile unaligned_u32 *)((u32)pv + 0x167);
                 club += 0x245;
            } while (idx < DAT_00ae235c);
        }
    }

L_probes:
    /* 0x0059c137: compare two fastcall probes */
    {
        {
            u32 probe = cm_fn_0054c5b0((short *)param_2, (u32 *)SC(0x4c), 1);
            frame.state = 4;
            cVar3 = (char)cm_fn_0054cfb0((short *)param_2);
            cVar4 = (char)cm_fn_0054cfb0((short *)probe);
        }
        frame.state = 0xffffffffu;
        if (cVar3 != cVar4) {
            /* 0x0059c17d: main per-player simulation */
            s32 n = DAT_00ae235c, idx = 0;
            u32 club = DAT_00ae23b4;
            volatile unaligned_u32 *pv = (volatile unaligned_u32 *)U32(self);
            if (n > 0) {
                do {
                    if (cm_fn_0053b900((u32 *)club) != 0) goto done;
                    u32 league = U32(club + 0x57);
                    u32 nation;
                    if (league != 0 && (nation = U32(club + 0x53)) != 0) {
                        cVar3 = U8(nation + 0x11c);
                        if (cVar3 != 0 ? U32(league) != (u32)DAT_009cf764
                                       : S16(club + 0x80) >= 5000) {
                            iVar16 = (s32)cm_fn_00540a50(club, (u32)SC(0x2c), 1);
                            if (iVar16 == 0 || SCU(0x2c) != 0) {
                                if (cm_fn_005986b0((u32)pv) == (u8)0xfe) {
                                    s32 ca = cm_fn_0090cfc0((u32)S16(club + 0x80));
                                    s32 cb = cm_fn_0090cfc0(20000);
                                    if (ca > cb) {
                                        cm_fn_0074ae60(DAT_00b6b7c8, club);
                                        {
                                            u32 slot = club + 0xd7;
                                            s32 cnt = 0x32;
                                            do {
                                                u32 pl = U32(slot);
                                                if (pl != 0 && U32(pl + 0x61) != 0) {
                                                    u32 resp = cm_fn_004cf5f0(DAT_00ae1050, pl, club);
                                                    if (resp != 0) {
                                                        if (((U8(resp + 0x4f) & 0xf0) != 0x70)
                                                            && cm_fn_00544520(pl, club) == 0) {
                                                            s32 score = 10;
                                                            s8 pos = U8(pl + 0x18);
                                                            if (pos < 0x15) score = 0xf;
                                                            else if (pos < 0x18) score = 0xd;
                                                            else if (pos > 0x20) score = 0xb;
                                                            else {
                                                                u8 att = U8(resp + 0x4f) & 0xf0;
                                                                if (att == 0x10 || att == 0x20 || att == 0x30) {
                                                                    s16 sk = S16(U32(pl + 0x61) + 0xb);
                                                                    if (sk > 0xcb2 && (sk < 0x128e || sk < S16(club + 0x80)))
                                                                        score = 5;
                                                                }
                                                            }
                                                            if ((s8)U8(pl + 0x57) > 0xf) {
                                                                score += 0x15 - (s8)U8(pl + 0x59);
                                                                if (cm_fn_00547840(U32(club + 0xcf), pl))
                                                                    score += 0x14 - (s8)U8(pl + 0x5b);
                                                            }
                                                            if (cm_fn_00547810(U32(club + 0xcf), pl)) {
                                                                /* The conversion at 0x0059c36f contributes EAX only. */
                                                                r64 = (s64)((long double)(s8)U8(pl + 0x59) * D_969540);
                                                                score = (s32)((u32)score + (u32)r64);
                                                            }
                                                            if (S16(U32(pl + 0x61) + 0xb) > 0x1676
                                                                && (s8)U8(pl + 0x57) < 10)
                                                                score = (s32)((u32)score - 3);
                                                            s16 bound = (s16)((u32)score - (s8)U8(pl + 0x5a));
                                                            ca = (s32)cm_fn_0090cfc0((u32)bound);
                                                            cb = (s32)cm_fn_0090cfc0(20);
                                                            if (ca > cb)
                                                                cm_fn_00867700((u32)resp, 0x400000, 0);
                                                        }
                                                    }
                                                }
                                                slot += 4;
                                                cnt--;
                                            } while (cnt != 0);
                                        }
                                    }
                                }
                                /* 0x0059c3d4: club morale / training bonuses */
                                {
                                    u32 m = U32(club + 0x69);
                                    if (m != 0) {
                                        u32 add = 0;
                                        if (U8(m + 0x4c)) add = 0x30d4;
                                        if (U8(m + 0x4d)) {
                                            if (S16(club + 0x80) < 0x1195) add += 0x1d4c;
                                            else add += 0x30d4;
                                        }
                                        if (add != 0) {
                                            u32 a = pv[0x4b], b = pv[0x23], lo = *pv;
                                            pv[0x4b] = a + add;
                                            pv[0x23] = b + add;
                                            *pv = lo - add;
                                            pv[1] -= (u32)(lo < add);
                                        }
                                    }
                                    {
                                        s8 t = U8(club + 0x7f);
                                        s32 add;
                                        if (t < 6) add = (s32)t * 400;
                                        else if (t < 0x10) add = ((s32)t - 2) * 1000;
                                        else if (t < 0x14 || S16(club + 0x80) < 0x186a) add = ((s32)t - 0xc) * 4000;
                                        else add = 40000;
                                        {
                                            u32 a = pv[0x23], b = pv[0x4b], lo = *pv;
                                            pv[0x23] = a + (u32)add;
                                            pv[0x4b] = b + (u32)add;
                                            *pv = lo - (u32)add;
                                            pv[1] = (pv[1] - ((s32)add >> 31)) - (u32)(lo < (u32)add);
                                        }
                                    }
                                    u32 current_league = U32(club + 0x57);
                                    u32 table = DAT_00adadfc;
                                    if (U32(table + U32(current_league) * 4) == 0) {
                                        s32 rating = S16(club + 0x80);
                                        s32 product = (s32)((u32)rating * U32(club + 0x73));
                                        /* The conversion at 0x0059c4e4 supplies a signed low DWORD. */
                                        r64 = (s64)((long double)product * D_968ef0);
                                        uVar12 = (u32)r64;
                                        {
                                            u32 a = pv[0x50], b = pv[0x28], lo = *pv;
                                            pv[0x50] = a + uVar12;
                                            pv[0x28] = b + uVar12;
                                            *pv = lo + uVar12;
                                            pv[1] = pv[1] + ((s32)uVar12 >> 31) + (u32)(lo + uVar12 < lo);
                                        }
                                    }
                                    /* 0x0059c516: signed value scaling */
                                    {
                                        u32 hiw = pv[1], lo = *pv;
                                        s64 v = (s64)(((unsigned long long)hiw << 32) | lo);
                                        s64 scaled;
                                        if (v > 0) {
                                            lo = *pv;
                                            hiw = pv[1];
                                            v = (s64)(((unsigned long long)hiw << 32) | lo);
                                            /* Positive-balance conversion at 0x0059c53e. */
                                            scaled = (s64)((long double)v * D_969028);
                                            u32 a = pv[0x54], b = pv[0x2c];
                                            pv[0x54] = a + (u32)scaled;
                                            pv[0x2c] = b + (u32)scaled;
                                            v = (s64)((unsigned long long)v + (s32)(u32)scaled);
                                        } else {
                                            s16 sk = S16(club + 0x80);
                                            u32 coef = v > -1000 * sk ? 0x96a718
                                                     : v > -2500 * sk ? 0x96a710 : 0x96a708;
                                            lo = *pv;
                                            hiw = pv[1];
                                            v = (s64)(((unsigned long long)hiw << 32) | lo);
                                            /* Nonpositive-balance conversion at 0x0059c601. */
                                            scaled = (s64)(-((long double)v * CM_GLOBAL(volatile double, coef)));
                                            pv[0x21] += (u32)scaled;
                                            pv[0x49] += (u32)scaled;
                                            v = (s64)((unsigned long long)v - (s32)(u32)scaled);
                                        }
                                        *pv = (u32)v;
                                        pv[1] = (u32)(v >> 32);
                                    }
                                    /* 0x0059c62d: manager reputation factor */
                                    {
                                        long double f1;
                                        u32 mgr = U32(club + 0xbf);
                                        u32 record;
                                        if (mgr != 0 && (record = U32(mgr + 0x69)) != 0) {
                                            s32 rep = (s8)U8(record + 0xf);
                                            s32 rr = (s32)(cm_fn_0090cfc0((u32)((0x1f - rep) * 10)) + 1u);
                                            mgr = U32(club + 0xbf);
                                            record = U32(mgr + 0x69);
                                            rep = (s8)U8(record + 0xf);
                                            volatile float f = (float)((long double)rr * D_967898 + D_968940);
                                            u32 twice = cm_fn_0090cfc0((u32)(rep + 1));
                                            f1 = f;
                                            if (twice == 0) f1 += f1;
                                        } else {
                                            s32 rr = (s32)(cm_fn_0090cfc0(0x96) + 1u);
                                            volatile float f = (float)((long double)rr * D_967898 + D_968940);
                                            u32 twice = cm_fn_0090cfc0(11);
                                            f1 = f;
                                            if (twice == 0) f1 += f1;
                                        }
                                        /* 0x0059c6cd */
                                        {
                                            long double total;
                                            if (U8(club + 0x64) == 1)
                                                total = (S16(club + 0x80) + 0x7d) * f1;
                                            else
                                                total = ((S16(club + 0x80) + 0x32) * f1) * D_9689e0;
                                            /* The casts replace the conversions at 0x0059c6e7 and 0x0059c708. */
                                            r64 = (s64)total;
                                            pv[0x20] += (u32)r64;
                                            pv[0x48] += (u32)r64;
                                            { u32 lo = *pv; *pv = lo - (u32)r64; pv[1] = (pv[1] - ((s32)r64 >> 31)) - (u32)(lo < (u32)r64); }
                                        }
                                        /* 0x0059c73c: second factor */
                                        {
                                            long double f2;
                                            u32 mgr = U32(club + 0xbf);
                                            u32 record;
                                            u32 rnd;
                                            if (mgr != 0 && (record = U32(mgr + 0x69)) != 0)
                                                rnd = cm_fn_0090cfc0((u32)((s8)U8(record + 0xf) * 10));
                                            else
                                                rnd = cm_fn_0090cfc0(100);
                                            f2 = (long double)(s32)(rnd + 1u) * D_967898;
                                            u8 type = U8(club + 0x64);
                                            f2 += D_968940;
                                            {
                                                long double b2 = S16(club + 0x80);
                                                /* The conversions at 0x0059c7b9 and 0x0059c7e7 consume the selected product. */
                                                if (type == 1 && b2 >= 0x1388)
                                                    r64 = (s64)((b2 + 0x32) * f2);
                                                else
                                                     r64 = (s64)((b2 * b2 * D_96a600 + D_968ff8) * f2);
                                                pv[0x29] += (u32)r64;
                                                pv[0x51] += (u32)r64;
                                                 { u32 lo = *pv; *pv = lo + (u32)r64; pv[1] = pv[1] + ((s32)r64 >> 31) + (u32)(lo + (u32)r64 < lo); }
                                            }
                                        }
                                        /* Convert the extra amount at 0x0059c862 or 0x0059c88c. */
                                        if (U8(club + 0x82) != 0) {
                                            s32 rnd = (s32)(cm_fn_0090cfc0(100) + 1u);
                                            long double b3 = S16(club + 0x80);
                                            long double f3 = (long double)rnd * D_967898 + D_969040;
                                             if (b3 > 0x1388)
                                                 r64 = (s64)(b3 * f3);
                                             else
                                                 r64 = (s64)((b3 * b3 * D_96a600 + D_968ff8) * f3);
                                            pv[0x55] += (u32)r64;
                                            pv[0x2d] += (u32)r64;
                                             { u32 lo = *pv; *pv = lo + (u32)r64; pv[1] = pv[1] + ((s32)r64 >> 31) + (u32)(lo + (u32)r64 < lo); }
                                        }
                                    }
                                    /* 0x0059c8c0: form value */
                                    {
                                        s32 form = 0x9c4;
                                        u8 ct = U8(club + 0x64);
                                        u8 morale = U8(club + 0x6d);
                                        u32 mrec = U32(club + 0x69);
                                        if (ct == 1) {
                                            if (morale == 0 && mrec != 0) {
                                                /* The conversion at 0x0059c8e2 bypasses the subsequent adjustments. */
                                                form = (s32)(s64)((long double)(s32)U32(mrec + 0x3c) * D_968940);
                                            } else if (mrec != 0) {
                                                u8 fl = U8((u32)pv + 0x165);
                                                s32 v2 = (s32)U32(mrec + 0x3c);
                                                long double fac = 1;
                                                if (fl == 0) {
                                                    if (v2 > 0x11170) fac = (long double)D_96a700;
                                                    else if (v2 > 0xc350) fac = (long double)D_968fa8;
                                                    else if (v2 > 0x6b6c) fac = (long double)D_96a6f8;
                                                    else if (v2 > 0x5208) fac = (long double)D_96a5a8;
                                                    else if (v2 <= 0x2710) fac = (long double)D_96a678;
                                                } else if (fl == 1) {
                                                    if (v2 > 0x11170) fac = (long double)D_96a6f8;
                                                    else if (v2 > 0xc350) fac = (long double)D_96a6f0;
                                                    else if (v2 > 0x6b6c) fac = (long double)D_96a6e0;
                                                    else if (v2 > 0x5208) fac = (long double)D_96a6d8;
                                                    else if (v2 > 0x2710) fac = (long double)D_969520;
                                                    else fac = (long double)D_96a6a0;
                                                } else {
                                                    if (v2 > 0x11170) fac = (long double)D_968fa8;
                                                    else if (v2 > 0xc350) fac = (long double)D_96a6f8;
                                                    else if (v2 > 0x6b6c) fac = (long double)D_96a6f0;
                                                    else if (v2 > 0x5208) fac = (long double)D_968fa0;
                                                    else if (v2 > 0x2710) fac = (long double)D_9689d8;
                                                    else fac = (long double)D_96a6e8;
                                                }
                                                /* The unscaled range bypasses the conversion at 0x0059ca62. */
                                                form = fl == 0 && v2 > 0x2710 && v2 <= 0x5208
                                                    ? v2 : (s32)(s64)((long double)v2 * fac);
                                                u32 nation = U32(club + 0x53);
                                                /* Nation conversion at 0x0059ca87 precedes the rating conversions
                                                   at 0x0059caa7, 0x0059cac2, 0x0059cadd and 0x0059caf8. */
                                                if (nation != 0 && U32(nation) == (u32)DAT_009cf314)
                                                    form = (s32)(s64)((long double)form * (long double)D_9689b0);
                                                s16 sk = S16(club + 0x80);
                                                if (sk > 0x1c52) form = (s32)(s64)((long double)form * (long double)D_969588);
                                                else if (sk > 0x1676) form = (s32)(s64)((long double)form * (long double)D_968928);
                                                else if (sk > 0x109a) form = (s32)(s64)((long double)form * (long double)D_968980);
                                                else if (sk > 0x4e2) form = (s32)(s64)((long double)form * (long double)D_9689b8);
                                            }
                                        } else {
                                            s32 v2;
                                            if (morale == 0 && mrec != 0) v2 = (s32)U32(mrec + 0x3c);
                                            else if (mrec == 0) v2 = 1000;
                                            else {
                                                u8 fl = U8((u32)pv + 0x165);
                                                s32 amount = (s32)U32(mrec + 0x3c);
                                                /* The flag chooses the conversion at 0x0059cb67 or 0x0059cb5a. */
                                                v2 = (s32)(s64)((long double)amount * (fl == 1 ? D_96a6a8 : D_968968));
                                            }
                                            /* The conversion at 0x0059cb91 uses the excess above 750. */
                                            if (v2 > 0x2ee) v2 = (s32)(750u - (u32)(s64)((long double)(v2 - 750) * D_969518));
                                            form = v2;
                                        }
                                        {
                                            s32 rnd = (s32)(cm_fn_0090cfc0(25) + 1u);
                                            long double base = (long double)rnd * D_967898;
                                            base += ct == 1 ? D_969040 : D_968e48;
                                            /* Both paths join at the conversion at 0x0059cbc4. */
                                            form = (s32)(s64)(base * form);
                                            {
                                                u32 lo = *pv;
                                                pv[0x23] += (u32)form;
                                                pv[0x4b] += (u32)form;
                                                *pv = lo - (u32)form;
                                                pv[1] = (pv[1] - ((s32)form >> 31)) - (u32)(lo < (u32)form);
                                            }
                                        }
                                        /* 0x0059cbfd: rebuild record */
                                        cm_fn_0059ed70((int *)self, (int *)club, 1);
                                        {
                                            volatile unaligned_u32 *dst = pv + 8, *src = pv + 0x1c;
                                            s32 k;
                                            for (k = 0x14; k != 0; k--) *dst++ = *src++;
                                        }
                                        {
                                            s32 z = 0;
                                            pv[0x1c] = (u32)z; pv[0x1e] = (u32)z; pv[0x1d] = (u32)z;
                                            pv[0x27] = (u32)z; pv[0x20] = (u32)z; pv[0x21] = (u32)z;
                                            pv[0x22] = (u32)z; pv[0x23] = (u32)z; pv[0x24] = (u32)z;
                                            pv[0x25] = (u32)z; pv[0x26] = (u32)z; pv[0x28] = (u32)z;
                                            pv[0x1f] = (u32)z; pv[0x29] = (u32)z; pv[0x2a] = (u32)z;
                                            pv[0x2b] = (u32)z; pv[0x2c] = (u32)z; pv[0x2d] = (u32)z;
                                            pv[0x2e] = (u32)z; pv[0x2f] = (u32)z;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    idx++;
                    pv = (volatile unaligned_u32 *)((u32)pv + 0x167);
                    club += 0x245;
                } while (idx < DAT_00ae235c);
            }
        } else {
            /* 0x0059cca6: probes equal */
            s32 n = DAT_00ae235c, edi = 0;
            u32 club = DAT_00ae23b4;
            u32 rec = U32(self) + 0x165;
            if (n > 0 && edi < n) {
                while (1) {
                    s16 bp = 0x109a;
                    if (cm_fn_0053b900((u32 *)club) != 0) goto done;
                    u32 league = U32(club + 0x57);
                    u32 nation;
                    if (league != 0 && (nation = U32(club + 0x53)) != 0) {
                        cVar3 = U8(nation + 0x11c);
                        if (cVar3 == 0) {
                            if (S16(club + 0x80) < 5000) goto L_cd8f;
                        } else if (U32(league) == (u32)DAT_009cf764) {
                            goto L_cd8f;
                        }
                        {
                            u32 tbl = DAT_00adadfc;
                            if (tbl != 0) {
                                s32 ix = (s32)U32(league);
                                if (ix > 0 && ix < (s32)((u32)DAT_00ae2378 - 1)
                                    && S16(club + 0x80) < bp && U32(tbl + (u32)ix*4) == 0)
                                    goto L_cd8f;
                            }
                        }
                        u8 flag = U8(rec);
                        if (flag == 2 || flag == 1) {
                            s32 q = 0x2af8 - S16(club + 0x80);
                            q = q / 250;
                            if (q < 10) q = 10;
                            cm_fn_0059ed70((int *)param_1, (int *)club, (s32)(cm_fn_0090cfc0((u32)q) == 0));
                        }
                    }
                L_cd8f:
                    edi++;
                    rec += 0x167;
                    club += 0x245;
                    if (edi >= DAT_00ae235c) break;
                }
            }
        }
    }

done:
    ExceptionList = frame.prev;
    return;
}
