/* fn_00890c70 -- faithful C translation for CM0102 3.9.68.
 * Preferred-image VA 0x00890c70, image base 0x00400000.
 * Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 *
 * HELD-concern resolution (receiver / NEEDS-REVIEW):
 *  - The listing stores incoming ECX at [esp+0x2c] before the four register
 *    pushes (00890c7c).  That slot is frame L+0x2c, i.e. post-push [esp+0x3c].
 *    00890e9e reloads it (`mov ebx,[esp+0x3c]`) and it is placed into ECX at
 *    00890ea4 / 00890ed0 / 00890f01 / 00890f32 / 00890f60 / 00890f8e, the six
 *    cm_fn_00891370 calls.  The entry and that callee therefore are thiscall,
 *    and the receiver is carried as an explicit first parameter at the
 *    boundary.  The six calls have two stack pushes and no caller `add esp`,
 *    so the callee cleans 8 bytes -- thiscall.
 *  - cm_fn_0090d130's NEEDS-REVIEW placeholder is resolved by the C.md
 *    deferred-push rule: the three pushes at 00890db4 (0x2ca), 00890db9
 *    (&d=0x170, also loaded into ECX at 00890da9) and 00890dba (&d=0x50)
 *    belong to the following 0x944c9f call, not to 0x90d130.  The single
 *    `add esp,0x24` at 00890de1 covers the whole group.  0x90d130 is a
 *    thiscall receiver-only call (ECX = &d=0x170) and 0x944c9f receives
 *    B(dest,fmt,A(),&d=0x50,&d=0x170,0x2ca).
 */
#include "cmre.h"

#define DAT_009cf5f4 CM_GLOBAL(u32, 0x009cf5f4)
#define DAT_009cf5f8 CM_GLOBAL(u32, 0x009cf5f8)
#define DAT_009cf5fc CM_GLOBAL(u32, 0x009cf5fc)
#define DAT_009cf600 CM_GLOBAL(u32, 0x009cf600)
#define DAT_009cf604 CM_GLOBAL(u32, 0x009cf604)
#define DAT_009cf608 CM_GLOBAL(u32, 0x009cf608)
#define DAT_009cf6ac CM_GLOBAL(u32, 0x009cf6ac)
#define DAT_009cf7c8 CM_GLOBAL(u32, 0x009cf7c8)
#define DAT_00ae2350 CM_GLOBAL(u32, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(u32, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(u32, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8,  0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define STR_00a8b578 ((char *)0x00a8b578)
#define STR_009870e0 ((char *)0x009870e0)
#define STR_009870e8 ((char *)0x009870e8)

extern void CM_CDECL cm_fn_005e8290(const char * p1, const char * p2, int p3);
extern u32 CM_THISCALL cm_fn_00891370(void * this_ptr, int p1, int p2);
extern char * CM_THISCALL cm_fn_0090d130(void * this_ptr);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void * a4, void * a5);

void CM_THISCALL cm_fn_00890c70(void * this_ptr)
{
    /* Saved receiver: [esp+0x2c] before pushes == [esp+0x3c] after. */
    void * saved_this = this_ptr;

    /* A_f8=[esp+0x44], A_f4=[esp+0x48], A_fc=[esp+0x30],
       A_604=[esp+0x38], A_600=[esp+0x34], A_608=[esp+0x4c]. */
    u32 base2, p_f8, p_f4, p_fc, p_604, p_600, p_608;
    u32 base_ptr, team_count;
    u32 i, cur;

    /* Counter dwords; original reads/writes their low 16 bits for bounds. */
    s32 cnt_f8 = 0, cnt_f4 = 0, cnt_fc = 0, cnt_608 = 0, cnt_600 = 0, cnt_604 = 0;
    u8 qual_count = 0;              /* byte [esp+0x13] */
    u8 bl = 0;                      /* BL register counter */
    s32 cls_count;
    u32 threshold = 100;

    /* Scratch: aiStack_124 index 0 at d=0x16c, index 1 at d=0x170 ... */
    u32 scratch[144];
    u32 *arr_f8 = scratch, *arr_f4 = scratch + 12;
    u32 *arr_fc = scratch + 24, *arr_604 = scratch + 36;
    u32 *arr_600 = scratch + 48, *arr_608 = scratch + 60;
    u32 *src = scratch + 71;

    /* ---- prologue initialisation, listing order 00890c76..00890d46 ---- */
    {
        u32 t_f8 = DAT_009cf5f8;            /* 00890c76 */
        base_ptr = DAT_00ae23b4;            /* 00890c87 */
        base2 = DAT_00ae23d0;               /* 00890c90 */
        p_f8 = 0x6bU * t_f8 + base2;        /* 00890c82..00890ca0 */

        {
            u32 t = DAT_009cf5f4;           /* 00890ca4 */
            p_f4 = 0x6bU * t + base2;
        }
        {
            u32 t = DAT_009cf5fc;           /* 00890ccd */
            p_fc = 0x6bU * t + base2;
        }
        {
            u32 t = DAT_009cf604;           /* 00890ce8 */
            p_604 = 0x6bU * t + base2;
        }
        {
            u32 t = DAT_009cf600;           /* 00890cff */
            p_600 = 0x6bU * t + base2;
        }
        {
            u32 t = DAT_009cf608;           /* 00890d16 */
            p_608 = 0x6bU * t + base2;
        }
        {
            u32 n = DAT_00ae2350;           /* 00890d2f */
            team_count = DAT_00ae235c - 2U * n;   /* 00890d3a..00890d44 */
        }
    }

    /* ---- phase 1: collect teams whose +0x57 club == DAT_009cf7c8 ----
       00890d48..00890d84 */
    i = 0;
    cur = base_ptr;
    if ((s32)team_count > 0) {
        for (;;) {
            u32 fp, q;
            if ((s32)bl >= 0x48)            /* cmp bl,0x48; jge 0x890d86 */
                break;
            fp = *(u32 *)(cur + 0x57);
            if (fp != 0 && *(u32 *)fp == DAT_009cf7c8) {
                s32 idx = (s8)bl;           /* movsx ecx,bl */
                bl = (u8)(bl + 1);          /* inc bl */
                src[idx + 1] = cur;         /* [esp+ecx*4+0x170] */
                q = *(u32 *)(cur + 0x69);
                if (q != 0 && *(u32 *)(q + 0x38) != 0)
                    qual_count = (u8)(qual_count + 1);  /* inc byte [esp+0x13] */
            }
            i = i + 1;
            cur = cur + 0x245;
            if (!((s32)i < (s32)team_count))
                break;
        }
    }

    /* 00890d86: cmp bl,0x47; jge 0x890df9 -- otherwise error path at end. */
    if ((s32)bl >= 0x47) {
        /* ---- fix-up path 00890dfb..00890e66 (only when bl == 'G') ---- */
        if (bl == 0x47) {
            i = 0;
            cur = base_ptr;
            if ((s32)team_count > 0) {
                u32 want = DAT_009cf6ac;
                for (;;) {
                    u32 fp;
                    if (cur != 0 && (fp = *(u32 *)(cur + 0x57)) != 0 &&
                        *(u32 *)fp == want) {
                        u32 division;
                        fp = *(volatile u32 *)(cur + 0x57);
                        src[72] = cur;
                        *(volatile u32 *)(cur + 0x5b) = fp;
                        division = CM_GLOBAL(volatile u32, 0x009cf7c8);
                        division = 0x6bU * division + CM_GLOBAL(volatile u32, 0x00ae23d0);
                        bl = 0x48;                               /* mov bl,0x48 */
                        *(volatile u32 *)(cur + 0x57) = division;
                        division = CM_GLOBAL(volatile u32, 0x009cf5f4);
                        division = 0x6bU * division + CM_GLOBAL(volatile u32, 0x00ae23d0);
                        *(volatile u32 *)(cur + 0x60) = division;
                        break;
                    }
                    i = i + 1;
                    cur = cur + 0x245;
                    if (!((s32)i < (s32)team_count))
                        break;
                }
            }
        }

        cls_count = (s8)bl;         /* 00890e69: movsx eax,bl */

        /* ---- threshold loop 00890e75..00891005 ---- */
        for (;;) {
            s32 remaining = cls_count;      /* [esp+0x40] */
            u32 * sp = &src[1];             /* edi = lea [esp+0x170] */
            if (remaining > 0) {
                do {
                    u32 team = *sp;         /* esi = [edi] */
                    if (team != 0) {
                        void * this_val = saved_this;   /* ebx = [esp+0x3c] */
                        s32 stored = 0;
                        if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf5f8) >= (s32)threshold &&
                            cnt_f8 < 12) {
                            arr_f8[cnt_f8++] = team; stored = 1;
                        } else if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf5f4) >= (s32)threshold &&
                                   cnt_f4 < 12) {
                            arr_f4[cnt_f4++] = team; stored = 1;
                        } else if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf600) >= (s32)threshold &&
                                   cnt_600 < 12) {
                            arr_600[cnt_600++] = team; stored = 1;
                        } else if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf608) >= (s32)threshold &&
                                   cnt_608 < 12) {
                            arr_608[cnt_608++] = team; stored = 1;
                        } else if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf5fc) >= (s32)threshold &&
                                   cnt_fc < 12) {
                            arr_fc[cnt_fc++] = team; stored = 1;
                        } else if ((s32)cm_fn_00891370(this_val, (int)team,
                                                (int)DAT_009cf604) >= (s32)threshold &&
                                   cnt_604 < 12) {
                            arr_604[cnt_604++] = team; stored = 1;
                        }
                        if (stored)         /* mov [edi],0 -- only when stored */
                            *sp = 0;
                    }
                    sp++;
                    remaining--;
                } while (remaining != 0);
            }

            /* 00890fcc..00891005 */
            {
                s32 sum = (s16)cnt_608 + (s16)cnt_600 + (s16)cnt_604 +
                          (s16)cnt_fc + (s16)cnt_f4 + (s16)cnt_f8;
                if ((s32)qual_count == sum || sum == 0x48)
                    break;
                threshold = threshold - 10; /* sub ebp,0xa */
            }
        }

        /* ---- second classification 0089100a..00891143 ---- */
        bl = 0;                     /* xor bl,bl at 0089100e */
        if (cls_count > 0) {
            u8 pass;
            for (pass = 0; pass < 2; pass++) {
                u32 * sp = &src[1];
                s32 remaining = cls_count;
                while (remaining > 0) {
                    u32 team = *sp;
                    if (team != 0) {
                        if ((pass == 1 || *(u32 *)(team + 0x60) == p_f8) && cnt_f8 < 12)
                            arr_f8[cnt_f8++] = team;
                        else if ((pass == 1 || *(u32 *)(team + 0x60) == p_f4) && cnt_f4 < 12)
                            arr_f4[cnt_f4++] = team;
                        else if ((pass == 1 || *(u32 *)(team + 0x60) == p_600) && cnt_600 < 12)
                            arr_600[cnt_600++] = team;
                        else if ((pass == 1 || *(u32 *)(team + 0x60) == p_608) && cnt_608 < 12)
                            arr_608[cnt_608++] = team;
                        else if ((pass == 1 || *(u32 *)(team + 0x60) == p_fc) && cnt_fc < 12)
                            arr_fc[cnt_fc++] = team;
                        else if ((pass == 1 || *(u32 *)(team + 0x60) == p_604) && cnt_604 < 12)
                            arr_604[cnt_604++] = team;
                        else
                            goto next_team;
                        *sp = 0;
                    }
next_team:
                    sp++;
                    remaining--;
                }
                bl = (u8)(bl + 1);  /* inc bl at 0089113e */
            }
        }

        /* ---- copy arr_f8[i]->+0x60 into src[i+1] 00891149..00891160 ---- */
        if (cls_count > 0) {
            s32 k = 0;
            do {
                u32 t = arr_f8[k];
                k++;
                src[k] = *(u32 *)(t + 0x60);
            } while (k < cls_count);
        }

        /* ---- write each division's target into its members' +0x60 ----
           order: f8, f4, 608, 600, 604, fc (00891162..00891218) ---- */
        for (i = 0; i < (u32)cnt_f8;  i++) *(u32 *)(arr_f8[i]  + 0x60) = p_f8;
        for (i = 0; i < (u32)cnt_f4;  i++) *(u32 *)(arr_f4[i]  + 0x60) = p_f4;
        for (i = 0; i < (u32)cnt_608; i++) *(u32 *)(arr_608[i] + 0x60) = p_608;
        for (i = 0; i < (u32)cnt_600; i++) *(u32 *)(arr_600[i] + 0x60) = p_600;
        for (i = 0; i < (u32)cnt_604; i++) *(u32 *)(arr_604[i] + 0x60) = p_604;
        for (i = 0; i < (u32)cnt_fc;  i++) *(u32 *)(arr_fc[i]  + 0x60) = p_fc;

        /* ---- first swap pass 00891219..0089128d ---- */
        if (cls_count - 1 > 0) {
            s32 off = 0;
            s32 j;
            for (j = 1; j < cls_count; j++) {
                u32 a = *(u32 *)((u8 *)arr_f8 + off);
                u32 b = *(u32 *)((u8 *)src + off + 4);   /* src[off/4+1] */
                u32 a60 = *(u32 *)(a + 0x60);
                if (a60 != b) {
                    s32 k;
                    for (k = j; k < cls_count; k++) {
                        u32 c = arr_f8[k];
                        u32 c60 = *(u32 *)(c + 0x60);
                        u32 bs = src[k + 1];
                        if (c60 != bs && a60 == bs && c60 == b) {
                            *(u32 *)(a + 0x60) = b;
                            *(u32 *)(c + 0x60) = bs;
                            break;
                        }
                    }
                }
                off += 4;
            }
        }

        /* ---- second swap pass 0089128f..00891361 ---- */
        if (cls_count > 0) {
            s32 ii;
            for (ii = 0; ii < cls_count; ii++) {
                u32 p = arr_f8[ii];
                u32 target = src[ii + 1];
                if (*(u32 *)(p + 0x60) != target) {
                    s32 jj;
                    int done = 0;
                    for (jj = 0; jj < cls_count && !done; jj++) {
                        u32 q, qtarget, q60;
                        if (ii == jj) continue;
                        q = arr_f8[jj];
                        qtarget = src[jj + 1];
                        q60 = *(u32 *)(q + 0x60);
                        if (q60 != qtarget) {
                            s32 kk;
                            for (kk = 0; kk < cls_count; kk++) {
                                u32 r, r60, ks;
                                if (kk == ii || kk == jj) continue;
                                r = arr_f8[kk];
                                r60 = *(u32 *)(r + 0x60);
                                ks = src[kk + 1];
                                if (r60 != ks &&
                                    *(u32 *)(p + 0x60) == qtarget &&
                                    q60 == ks &&
                                    r60 == target) {
                                    *(u32 *)(p + 0x60) = target;
                                    *(u32 *)(q + 0x60) = qtarget;
                                    *(u32 *)(r + 0x60) = ks;
                                    done = 1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        return;
    }

    /* ---- error path 00890d8b..00890df8 ---- */
    cm_fn_00944cff((u32)STR_00a8b578, 0, 0, (void *)arr_f8, (void *)&src[1]);
    {
        char * r = cm_fn_0090d130((void *)&src[1]);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8, (u32)r,
                       (u32)arr_f8, (u32)&src[1], 0x2ca);
    }
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return;
}
