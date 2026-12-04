#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_0099ec1c CM_GLOBAL(u8, 0x0099ec1c)
#define DAT_009cc2c4 CM_GLOBAL(int, 0x009cc2c4)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae1dac CM_GLOBAL(u8, 0x00ae1dac)
#define DAT_00ae3168 CM_GLOBAL(u32, 0x00ae3168)
#define DAT_00ae316c CM_GLOBAL(u32, 0x00ae316c)
#define DAT_00ae3170 CM_GLOBAL(u32, 0x00ae3170)
#define DAT_00aebde4 CM_GLOBAL(int *, 0x00aebde4)
#define DAT_00aebe0c CM_GLOBAL(volatile int, 0x00aebe0c)
#define FMT_0099ec0c ((u32)0x0099ec0c)

extern u32 CM_CDECL cm_fn_005e3680(s32 a1,s32 a2,s32 a3,s32 a4,s32 *a5);
extern void CM_CDECL cm_fn_005e5160(u32 a1,u32 a2,int a3,u32 a4,u16 *a5,int a6);
extern s32 CM_CDECL cm_fn_005e5ad0(u32 a1,const char *a2);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, u32 count);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *a);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

struct cm_frame { void *volatile prev; u32 volatile handler; u32 volatile state; };

/* repne scasb: returns strlen+1; *end = one-past-the-NUL */
static u32 scanA(const char *p, const char **end)
{
    u32 u = 0xffffffffU; const char *pc = p, *p17 = p; char c = 0;
    do { p17 = pc; if (u == 0) break; u = u - 1; p17 = pc + 1; c = *pc; pc = p17; } while (c != 0);
    if (end) *end = p17;
    return ~u;
}
static u32 scanB(const char *p)
{
    u32 u = 0xffffffffU; const char *pc = p; char c = 0;
    do { if (u == 0) break; u = u - 1; c = *pc; pc = pc + 1; } while (c != 0);
    return ~u;
}
static int scanD(const char *p)
{
    int i = -1; const char *pc = p; char c = 0;
    do { if (i == 0) break; i = i - 1; c = *pc; pc = pc + 1; } while (c != 0);
    return i;
}
static void copystr(char *dst, const char *src, u32 n)
{
    u32 k = n >> 2;
    while (k--) { *(u32 *)dst = *(const u32 *)src; dst += 4; src += 4; }
    k = n & 3;
    while (k--) { *dst++ = *src++; }
}
static int tab_mult(int idx)
{
    switch (idx) {
    case 0: case 1: return 0xf;
    case 2: return 0x12;
    case 3: return 0x15;
    case 4: return 0x18;
    case 5: return 0x1b;
    case 6: return 0x27;
    case 7: return 0x2d;
    default: return 0;
    }
}

void cm_fn_005e6d80(int param_1,int param_2,int param_3,int param_4,u32 param_5,u32 param_6,
                    u32 param_7,char *param_8,int param_9)
{
    u8 s[0x2c8];
    struct cm_frame frame;
    int iVar7, iVar4, iVar10, iVar11, iVar14;
    u32 uVar8, uVar9, uVar12, uVar13;
    void *pvVar5;
    char *pcVar6;
    u8 bVar2;

#define L2b8  (*(char **)&s[0x10])
#define Lflag (*(int *)&s[0x0c])
#define L2b4  (*(short **)&s[0x14])
#define P280  ((u8 *)&s[0x48])
#define P270  ((char *)&s[0x58])
#define AC275 ((char *)&s[0x53])
#define C271  (*(char *)&s[0x57])
#define P288  ((char *)&s[0x40])
#define P174  ((u32 *)&s[0x154])
#define P150  (*(u16 **)&s[0x178])
#define P108  ((u8 *)&s[0x1c0])
#define P107  ((u32 *)&s[0x1c1])

    frame.prev = CM_FS(void *, 0);
    frame.handler = 0x0095a91eU;
    frame.state = 0xffffffffU;
    CM_FS(void *, 0) = &frame;

    *P108 = DAT_00ad9c64;
    { u32 *p = P107; int k; for (k = 0x3e; k != 0; k--) *p++ = 0; *(u8 *)p = 0; }

    if ((DAT_00aebe0c == 0) && ((short)param_6 != -1) && (param_8 != (char *)0)) {
        const char *e1, *e2;
        u32 n1, n2;

        iVar7 = (s32)((u32)param_3 - (u32)param_1 + 1u);
        iVar4 = (s32)((u32)param_4 - (u32)param_2 + 1u);
        pvVar5 = (void *)(u32)cm_fn_00944cf1(0xe);
        frame.state = 0;
        L2b4 = (short *)((pvVar5 == (void *)0) ? 0 : cm_fn_0068d020((u32)pvVar5));

        n1 = scanA((const char *)&DAT_00ad9c64, &e1);
        copystr(P270, e1 - n1, n1);
        frame.state = 0xffffffffU;

        iVar10 = (int)(scanB(param_8) - 1);
        if (0 < iVar10) {
            Lflag = 0;
            L2b8 = AC275;
            iVar14 = 1;
            do {
                bVar2 = (u8)param_8[iVar14 - 1];
                if ((0x1f < bVar2) && (Lflag == 0)) {
                    if ((bVar2 == 0x23) && ((iVar14 < iVar10 - 4) && (param_8[iVar14 + 4] == '#'))) {
                        cm_fn_00944c9f((u32)P288, FMT_0099ec0c, 0x23u,
                                       (u32)(int)param_8[iVar14],
                                       (u32)(int)param_8[iVar14 + 1],
                                       (u32)(int)param_8[iVar14 + 2],
                                       (u32)(int)param_8[iVar14 + 3], 0x23u);
                        iVar14 += 5;
                        L2b8 += 5;
                    } else {
                        cm_fn_00944c9f((u32)P288, (u32)&DAT_0099ec1c, (u32)bVar2);
                    }
                    n1 = scanA(P288, &e1);
                    n2 = scanA(P270, &e2);
                    copystr((char *)(e2 - 1), e1 - n1, n1);

                    iVar11 = cm_fn_005e5ad0(param_6, P270);
                    if (iVar7 < iVar11) {
                        int edx = iVar14 - 1;
                        if ((iVar14 < 7) || ((*((char *)&s[0x57 + iVar14])) != '#')) {
                            if (1 < iVar14) {
                                do { if (P270[edx] == ' ') break; edx--; } while (0 < edx);
                            }
                            n1 = scanA((char *)P270 + edx + 1, &e1);
                            copystr((char *)P108, e1 - n1, n1);
                            P270[edx] = 0;
                        } else {
                            n1 = scanA(L2b8, &e1);
                            copystr((char *)P108, e1 - n1, n1);
                            *L2b8 = 0;
                        }
                        Lflag = 1;
                    }
                }
                if ((param_8[iVar14 - 1] == '\n') || (((param_5 & 0x100u) != 0) && (Lflag != 0))) {
                    u32 nn = scanA(P270, &e1);
                    cm_fn_0068d0d0((volatile u8 *)L2b4, (u32)L2b4, (const u8 *)P270, nn);
                    n1 = scanA((char *)P108, &e1);
                    copystr(P270, e1 - n1, n1);
                    *P108 = 0;
                    Lflag = 0;
                }
                n2 = scanB(param_8);
                if (iVar14 == (int)(n2 - 1)) {
                    if (scanD(P270) != -2) {
                        n2 = scanB(P270);
                        cm_fn_0068d0d0((volatile u8 *)L2b4, (u32)L2b4, (const u8 *)P270, n2);
                    }
                }
                iVar14++;
                L2b8++;
            } while (iVar14 <= iVar10);
        }
        if ((param_9 > -1) && (*(u16 *)L2b4 == 0)) {
            cm_fn_0068d0d0((volatile u8 *)L2b4, (u32)L2b4,
                           (const u8 *)&DAT_00ad9c64, 1);
        }

        L2b8 = (char *)param_2;
        if ((param_5 & 2u) == 0) {
            int mult;
            if (DAT_009cc2c4 == -1) {
                mult = *(int *)((u8 *)&DAT_00ae1dac + (short)param_6 * 0x1404);
            } else {
                mult = tab_mult((int)(short)param_6);
            }
            L2b8 = (char *)(((iVar4 - (int)*(short *)L2b4 * mult) / 2) + param_2);
        }
        *(u32 *)((u8 *)L2b4 + 0xa) = *(u32 *)((u8 *)L2b4 + 2);
        pcVar6 = (char *)cm_fn_0068d1b0((u32)L2b4);
        if (pcVar6 != (char *)0) {
            do {
                if ((param_5 & 0x80u) != 0) {
                    int edx2 = 0;
                    const char *pe;
                    n1 = scanA(pcVar6, &pe);
                    if (0 < (int)(n1 - 1)) {
                        do {
                            pcVar6[edx2] = '*';
                            edx2++;
                            n1 = scanA(pcVar6, &pe);
                        } while (edx2 < (int)(n1 - 1));
                    }
                }
                iVar14 = param_1;
                if ((param_5 & 1u) == 0) {
                    if ((param_5 & 0x40u) == 0) {
                        iVar11 = cm_fn_005e5ad0(param_6, pcVar6);
                        iVar14 = (iVar7 - iVar11) / 2 + param_1;
                    } else {
                        iVar11 = cm_fn_005e5ad0(param_6, pcVar6);
                        iVar14 = (param_3 - iVar11) + 1;
                    }
                }
                uVar8 = param_7;
                if ((param_5 & 0x20u) != 0) {
                    int i10 = iVar7 / 2 + param_1;
                    int i11 = iVar4 / 2 + param_2;
                    if (DAT_00aebe0c == 0) {
                        if (DAT_00aebde4 != (int *)0) {
                            u32 r = cm_fn_005e3680(i10, i11, i10, i11, (s32 *)P280);
                            if (r == 0) {
                                uVar8 = 0;
                            } else {
                                void **vt;
                                P174[0] = 0x6c;
                                vt = *(void ***)DAT_00aebde4;
                                if (((int (CM_STDCALL *)(u32,u32,u32,u32,u32))vt[0x64/4])(
                                    (u32)DAT_00aebde4, (u32)P280, (u32)P174, 0x11, 0) != 0) {
                                    uVar8 = 0;
                                } else {
                                    uVar8 = (u32)*(volatile u16 *)P150;
                                    vt = *(void ***)DAT_00aebde4;
                                    ((int (CM_STDCALL *)(u32,u32))vt[0x80/4])((u32)DAT_00aebde4, 0);
                                }
                            }
                            goto recheck_005e7421;
                        } else {
                            uVar8 = 0;
                        }
calculate_005e72aa:
                        uVar9 = ((((uVar8 & DAT_00ae3168) << 8) / (DAT_00ae3168 + 1) & 0xff) * 0xa6) / 100;
                        uVar12 = ((((uVar8 & DAT_00ae316c) << 8) / (DAT_00ae316c + 1) & 0xff) * 0xa6) / 100;
                        uVar13 = ((((uVar8 & DAT_00ae3170) << 8) / (DAT_00ae3170 + 1) & 0xff) * 0xa6) / 100;
                        if (uVar13 > 0xfe) uVar13 = 0xff;
                        if (uVar12 > 0xfe) uVar12 = 0xff;
                        if (uVar9 > 0xfe) uVar9 = 0xff;
                        if (DAT_00ae316c == 0x7e0) {
                            uVar9 = (((uVar9 & 0xf8) << 5) | (uVar12 & 0xfc)) << 3;
                        } else {
                            uVar9 = (((uVar9 & 0xf8) << 5) | (uVar12 & 0xf8)) << 2;
                        }
                        uVar9 |= (uVar13 >> 3) & 0x1f;
                    } else {
                        uVar8 = 0;
recheck_005e7421:
                        if (DAT_00aebe0c == 0) goto calculate_005e72aa;
                        uVar9 = 0;
                    }
                    cm_fn_005e5160((u32)(iVar14 + 1), (u32)((int)L2b8 + 1), param_6, uVar9,
                                   (u16 *)pcVar6, param_9);
                if (DAT_00aebe0c == 0) {
                    uVar9 = ((((uVar8 & DAT_00ae3168) << 8) / (DAT_00ae3168 + 1) & 0xff) * 0x42) / 100;
                    uVar12 = ((((uVar8 & DAT_00ae316c) << 8) / (DAT_00ae316c + 1) & 0xff) * 0x42) / 100;
                    uVar13 = ((((uVar8 & DAT_00ae3170) << 8) / (DAT_00ae3170 + 1) & 0xff) * 0x42) / 100;
                    if (uVar13 > 0xfe) uVar13 = 0xff;
                    if (uVar12 > 0xfe) uVar12 = 0xff;
                    if (uVar9 > 0xfe) uVar9 = 0xff;
                    if (DAT_00ae316c == 0x7e0) {
                        uVar8 = (((uVar9 & 0xf8) << 5) | (uVar12 & 0xfc)) << 3;
                    } else {
                        uVar8 = (((uVar9 & 0xf8) << 5) | (uVar12 & 0xf8)) << 2;
                    }
                        uVar8 |= (uVar13 >> 3) & 0x1f;
                    } else {
                        uVar8 = 0;
                    }
                }
                cm_fn_005e5160((u32)iVar14, (u32)L2b8, param_6, uVar8, (u16 *)pcVar6, param_9);
                if (DAT_009cc2c4 == -1) {
                    iVar14 = *(int *)((u8 *)&DAT_00ae1dac + (short)param_6 * 0x1404);
                } else {
                    iVar14 = tab_mult((int)(short)param_6);
                }
                L2b8 = (char *)((int)L2b8 + iVar14);
                pcVar6 = (char *)cm_fn_0068d1b0((u32)L2b4);
            } while (pcVar6 != (char *)0);
        }
        if (L2b4 != (short *)0) {
            cm_fn_0068d040((u32)L2b4);
            cm_fn_00944c94((void *)L2b4);
        }
    }
    CM_FS(void *, 0) = frame.prev;
}
