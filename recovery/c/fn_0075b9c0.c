/* fn_0075b9c0 -- CM0102 3.9.68, preferred-image VA 0x0075b9c0
 *
 * Original binary: CM0102/Game/cm0102.exe (3.9.68)
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
 *
 * The original reserves a 0x2050-byte stack frame (EAX = 0x2050 is handed to
 * the legacy helper called at 0x0075b9c5; the frame is released by
 * `add esp,0x2050` at 0x0075c1cb and 0x0075c36e).  Every frame-relative
 * access below is written as an offset from the frame base F, the address of
 * `frame`.
 *
 * Frame map (F + offset), derived from the listing with X1 = F - 0x10 the
 * stack pointer after the four saved registers are pushed:
 *   0x04 index2   0x08 index3   0x0c index1   0x10 index13  0x14 index12
 *   0x18 index0   0x1c index14  0x20 index11  0x24 index5   0x28 (byte/dword)
 *   0x2c index9   0x30 index6   0x34 lookup/bl 0x38 (never written)
 *   0x3c index8   0x40 lookup   0x44 index7
 *   0x02 flag byte, 0x03 byte, 0x48/0x5ac/0x5bc/0x5c0/0x7b4/0x944/0x95c/
 *   0xb34/0xb38/0xcc8 buffers
 *
 * Callee conventions and ABI facts come from the original instructions at
 * the preferred-image VAs cited in the comments; callee C is navigation only.
 */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* original globals (preferred-image VAs) */
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00b74430 CM_GLOBAL(u32, 0x00b74430)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)

/* original .rdata string constants */
#define OSTR(va) ((const char *)(unsigned long)(va))

extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_005461b0(u32 flags, u32 output, u32 size, u32 kind);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32 arg1, u32 arg2, u32 arg3, u32 arg4);
extern u32 cm_fn_0066f4d0(void);
extern char *CM_CDECL cm_fn_0066f4e0(char *dst, const char *fmt, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_THISCALL cm_fn_007dad20(u32 self, u32 type, u32 id, volatile u32 output, volatile u32 flag_output);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

/* The legacy frame helper at 0x00945610 is original code: the original hands
 * it the 0x2050-byte frame size in EAX and pushes nothing
 * (0x0075b9c0: mov eax,0x2050 ; call 0x945610).  CM_FASTCALL on i386 passes
 * the first argument in EAX and pushes nothing, so it reproduces that
 * convention; the helper's stack probe then walks the pages the original
 * walks instead of scanning an arbitrary range. */
extern void CM_FASTCALL cm_fn_00945610(u32 size);

void CM_STDCALL cm_fn_0075b9c0(u32 arg1, u32 arg2, u32 arg3)
{
    u8 frame[0x2050];
    u32 eax, ecx, edx, ebp, ebx, edi, esi;
    u32 elem;    /* ESI from 0x0075bb65 on: the array element base */
    u32 reloaded_elem;
    u32 fl;      /* ECX: the "matched" flag built at 0x0075bbf9/0x0075bc28 */
    u32 target;  /* the DWORD target table read at 0x0075bc79 */
    u32 t;
    u8 bl;

/* frame slots: `frame` is the original frame base F */
#define FRD(o) (*(volatile u32 *)(void *)(frame + (o)))
#define FRB(o) (*(volatile u8 *)(void *)(frame + (o)))
#define FRP(o) ((u32)(unsigned long)(frame + (o)))
/* the array element the original reaches through ESI after 0x0075bb65 */
#define ELD(o) (*(volatile u32 *)(void *)((unsigned long)elem + (o)))
#define ELB(o) (*(volatile s8 *)(void *)((unsigned long)elem + (o)))
#define RLD(o) (*(volatile u32 *)(void *)(unsigned long)(reloaded_elem + (o)))

    /* 0x0075b9c0: mov eax,0x2050 ; call 0x945610 (legacy frame helper) */

    /* 0x0075b9cd: mov esi,[esp+0x2060] -- the first stack argument */
    esi = arg1;

    /* EBX enters the original with the caller's residue; only its low byte is
     * written here (mov bl,0xb at 0x0075ba5b) before the register is rebuilt
     * as edi*581 at 0x0075bb54.  The upper bytes stay unknown. */
    ebx = 0;

    /* 0x0075b9d5 .. 0x0075ba5d: eleven cm_fn_00785830 lookups */
    FRD(0x18) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0);
    FRD(0x0c) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 1);
    FRD(0x04) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 2);
    FRD(0x08) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 3);
    edi = (u32)cm_fn_00785830((void *)(unsigned long)esi, 4);
    FRD(0x24) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 5);
    FRD(0x30) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 6);
    FRD(0x44) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 7);
    FRD(0x3c) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 8);
    ebp = (u32)cm_fn_00785830((void *)(unsigned long)esi, 9);
    FRD(0x2c) = ebp;
    bl = 0x0b;
    eax = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0x0a);

    if (ebp == 2) {
        /* 0x0075ba67 .. 0x0075baba */
        ebp = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0x0b);
        FRD(0x20) = ebp;
        FRD(0x14) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0x0c);
        FRD(0x10) = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0x0d);
        bl = 0x0f;
        eax = (u32)cm_fn_00785830((void *)(unsigned long)esi, 0x0e);
        FRD(0x1c) = eax;
        edx = FRD(0x10);
        eax = (u32)cm_fn_0053e140(FRD(0x14), edx, eax, FRP(0x5c0), 0x190, 1, ebp);
    } else {
        /* 0x0075bac4 .. 0x0075bae8 */
        FRD(0x20) = 0;
        FRD(0x14) = 0;
        FRD(0x10) = 0;
        FRD(0x1c) = 0;
        eax = (u32)cm_fn_00944c9f(FRP(0x5c0), 0x00a592c8);
    }

    /* 0x0075baeb .. 0x0075bb37: the BL counter sequence.
     * `mov al,bl` keeps the upper 24 bits of EAX, so the index handed to
     * cm_fn_00785830 carries the residue of the previous call's EAX. */
    eax = (eax & 0xffffff00u) | (u32)bl;
    bl++;
    eax = (u32)cm_fn_00785830((void *)(unsigned long)esi, eax);
    FRD(0x34) = eax;

    eax = (eax & 0xffffff00u) | (u32)bl;
    bl++;
    ebp = (u32)cm_fn_00785830((void *)(unsigned long)esi, eax);

    eax = ebp;
    eax = (eax & 0xffffff00u) | (u32)bl;
    bl++;
    FRB(0x28) = bl;                      /* 0x0075bb10: byte store */
    eax = (u32)cm_fn_00785830((void *)(unsigned long)esi, eax);

    edx = FRD(0x28);                     /* 0x0075bb19: DWORD load of the byte slot */
    FRD(0x40) = eax;
    eax = (u32)cm_fn_00785830((void *)(unsigned long)esi, edx);

    bl++;
    ebx = (ebx & 0xffffff00u) | (u32)bl;
    FRD(0x38) = eax;
    FRD(0x28) = (u32)cm_fn_00785830((void *)(unsigned long)esi, ebx);

    /* 0x0075bb3b .. 0x0075bb6f */
    ecx = (u32)DAT_00ae23b4;
    edx = FRD(0x18);
    eax = edi * 9u;
    eax = eax << 4;
    eax = eax + edi;                     /* edi*145 */
    edx = FRD(0x04);
    ebx = edi + eax * 4u;                /* edi*581 */
    eax = FRD(0x0c);
    elem = ebx + ecx;                    /* 0x0075bb65: lea esi,[ebx+ecx] */
    ecx = FRD(0x08);
    eax = (u32)cm_fn_0053e140(eax, edx, ecx, FRP(0x48), 0x190, 1, FRD(0x18));

    /* 0x0075bb74 .. 0x0075bb97 */
    eax = (u32)cm_fn_0053e140(FRD(0x0c), FRD(0x04), FRD(0x08), FRP(0xb38), 0x190, 5, FRD(0x18));

    /* 0x0075bb9c .. 0x0075bbc1 */
    eax = (u32)cm_fn_0053e140(FRD(0x40), FRD(0x38), FRD(0x28), FRP(0x7b4), 0x190, 5, ebp);

    /* 0x0075bbc6 .. 0x0075bbe5 */
    edx = FRD(0x3c);
    eax = (u32)cm_fn_005461b0(edx, FRP(0x944), 0xc8, 1);
    FRB(0x03) = (u8)eax;

    /* 0x0075bbe9 .. 0x0075bc2d: the match flag */
    edx = (u32)DAT_00ae23b4;
    reloaded_elem = ebx + edx;
    eax = (u32)(s32)(s16)DAT_00b77c7a;    /* movsx eax,word ptr [0xb77c7a] */
    fl = 0;
    eax = eax + eax * 2u;                  /* lea eax,[eax+eax*2] */
    eax = eax << 8;                        /* shl eax,8 */
    eax = *(volatile u32 *)(void *)((unsigned long)0x00b74c26 + (unsigned long)eax);
    if (eax != 0) {
        ebp = *(volatile u32 *)(void *)((unsigned long)eax + 0x39);
        if (ebp != 0) {
            t = *(volatile u32 *)(void *)((unsigned long)ebp + 0x53);
            if (t == RLD(0x53)) {
                fl = 1;
            }
        } else {
            /* 0x0075bc1f: the element's +0x53 is read before entry+0x1a */
            u32 e53 = RLD(0x53);
            u32 e1a = *(volatile u32 *)(void *)((unsigned long)eax + 0x1a);
            if (e53 == e1a) {
                fl = 1;
            }
        }
    }

    /* 0x0075bc2d .. 0x0075bc6a: the cm_fn_007dad20 shortcut */
    eax = FRD(0x30);
    if (edi != 0xffffffffu && eax != 0xffffffffu) {
        edi = FRD(0x44);
        if (edi != 0xffffffffu && RLD(0x53) != 0 && fl != 0) {
            cm_fn_007dad20(DAT_00b74430, eax, edi, FRP(0x1d8), FRP(0x02));
            goto after_switch;
        }
    }

    /* 0x0075bc6f .. 0x0075bc79: the DWORD target table at 0x0075c378 */
    eax = eax - 1u;
    if (eax > 5u) {
        target = 0x0075be3eu;                       /* the `ja` default target */
    } else {
        target = CM_GLOBAL(volatile u32, 0x0075c378 + eax * 4u);
    }

    switch (target) {
    case 0x0075bc80u:                              /* index6 == 1 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a242cc));
            FRB(0x02) = 0;
        } else {
            edx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(edx, FRP(0x3cc), 0x78, 0x16);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24294), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;

    case 0x0075bcd3u:                              /* index6 == 2 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24284));
            FRB(0x02) = 0;
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x17);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24250), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;

    case 0x0075bd1eu:                              /* index6 == 3 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24238));
            FRB(0x02) = 0;
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x18);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24208), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;

    case 0x0075bd59u:                              /* index6 == 4 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a241f4));
            FRB(0x02) = 0;
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x18);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a241bc), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;

    case 0x0075bd94u:                              /* index6 == 5 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a241b0));
            eax = (u32)cm_fn_0066f4d0();
            FRB(0x02) = (u8)(eax == 8u);
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x19);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24184), 0x64, FRP(0x3cc));
            eax = (u32)cm_fn_0066f4d0();
            FRB(0x02) = (u8)(eax == 8u);
        }
        break;

    case 0x0075be09u:                              /* index6 == 6 */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24174));
            FRB(0x02) = 0;
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x1a);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24144), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;

    default:                                        /* 0x0075be3e */
        if (fl != 0) {
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a2413c));
            FRB(0x02) = 0;
        } else {
            ecx = RLD(0x53);
            eax = (u32)cm_fn_006181d0(ecx, FRP(0x3cc), 0x78, 0x1a);
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0x1d8), OSTR(0x00a24110), 0x64, FRP(0x3cc));
            FRB(0x02) = 0;
        }
        break;
    }

after_switch:
    /* 0x0075be96 */
    if (arg2 != 0) {
        /* 0x0075bea5 .. 0x0075becf */
        ebx = FRD(0x2c);
        eax = ebx - 1u;
        if (eax == 0) {
            /* 0x0075bfe1: index9 == 1 */
            if (FRD(0x34) != 0) {
                /* 0x0075bfe9: element+0x37 */
                u32 b37 = (u32)ELB(0x37);
                eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a58b9c), b37, b37,
                                          0x64, 0x64, elem + 4u, FRP(0x7b4), FRP(0x48));
            } else {
                /* 0x0075c01e and 0x0075c024 load both values before the branch */
                t = FRD(0x24);
                u32 b52 = (u32)ELB(0x52);
                if (t != 0) {
                    /* 0x0075c02a: F+0x03, element+0x37 */
                    u32 c03 = (u32)(s8)FRB(0x03);
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a58a78), b37, b37,
                                              0x64, c03, c03, 0x64, b52, b52, elem + 4u,
                                              FRP(0x7b4), FRP(0x944), FRP(0x48), elem + 0x38u);
                } else {
                    /* 0x0075c071: F+0x02, F+0x03, element+0x37 */
                    u32 c02 = (u32)(s8)FRB(0x02);
                    u32 c03 = (u32)(s8)FRB(0x03);
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a588cc), b37, b37,
                                              c03, c03, 0x64, c02, c02, 0x64, b52, b52,
                                              elem + 4u, FRP(0x944), FRP(0x48), FRP(0x1d8),
                                              FRP(0x7b4), elem + 0x38u);
                }
            }
        } else if (eax - 1u == 0) {
            /* 0x0075bed4: index9 == 2 */
            if (FRD(0x34) == 0) {
                /* 0x0075bf5c */
                if (FRD(0x24) == 0) {
                    /* 0x0075bfac: element+0x37 */
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a58d0c), b37, b37,
                                              0x64, 0x64, elem + 4u, FRP(0x48), FRP(0x5c0));
                } else {
                    /* 0x0075bf60: element+0x69, element+0x52, (p69)+0x37, element+0x37 */
                    u32 p69 = ELD(0x69);
                    u32 b52 = (u32)ELB(0x52);
                    u32 cc = (u32)*(volatile s8 *)(void *)((unsigned long)p69 + 0x37);
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a58df0), b37, b37,
                                              0x64, cc, cc, 0x64, b52, b52, elem + 4u,
                                              FRP(0x48), p69 + 4u, FRP(0x5c0), elem + 0x38u);
                }
            } else {
                /* 0x0075beda loads F+0x24 before 0x0075bee2 loads element+0x69 */
                u32 index5 = FRD(0x24);
                u32 p69 = ELD(0x69);
                if (index5 == 0) {
                    /* 0x0075bf26: (p69)+0x37, element+0x52, element+0x37 */
                    u32 cc = (u32)*(volatile s8 *)(void *)((unsigned long)p69 + 0x37);
                    u32 b52 = (u32)ELB(0x52);
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a58fe4), b37, b37,
                                              0x64, cc, cc, 0x64, b52, b52, elem + 4u,
                                              FRP(0x5c0), p69 + 4u, FRP(0x48), elem + 0x38u);
                } else {
                    /* 0x0075bee7: (p69)+0x37, element+0x37 */
                    u32 cc = (u32)*(volatile s8 *)(void *)((unsigned long)p69 + 0x37);
                    u32 b37 = (u32)ELB(0x37);
                    eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a59144), b37, b37,
                                              0x64, cc, cc, 0x64, elem + 4u,
                                              FRP(0x5c0), p69 + 4u, FRP(0x48));
                }
            }
        } else {
            /* 0x0075beb5 */
            eax = (u32)cm_fn_00944c9f(FRP(0xcc8), 0x00a5922c, FRP(0x48));
        }

        /* 0x0075c0c5 */
        edi = arg3;
        eax = (u32)cm_fn_004ae660((void *)(unsigned long)edi, FRP(0xcc8));
        eax = (u32)cm_fn_004ae8a0(edi, (const char *)(unsigned long)(elem + 0x38u), 0x7d5, elem);
        eax = (u32)cm_fn_004ae8a0(edi, (const char *)(unsigned long)(elem + 4u), 0x7d5, elem);

        /* 0x0075c0fd */
        if (ebx == 2) {
            /* 0x0075c102 */
            t = FRD(0x20);                          /* index11 */
            ecx = t + t * 4u;
            edx = FRD(0x1c);                       /* index14 */
            eax = t + ecx * 2u;
            esi = eax + eax * 4u;
            t = FRD(0x14);                         /* index12 */
            esi = esi << 1;
            eax = (u32)cm_fn_0053e990(esi + (u32)DAT_00ae23bc, t, FRD(0x10), edx, 0);
            if (eax != 0) {
                eax = (u32)cm_fn_004ae8a0(edi, (const char *)FRP(0x5c0), 0x7d7,
                                          esi + (u32)DAT_00ae23bc);
            }
        }

        /* 0x0075c155 */
        t = FRD(0x18);                            /* index0 */
        edx = FRD(0x08);                          /* index3 */
        ecx = t + t * 4u;                         /* index0*5 */
        eax = t + ecx * 2u;                       /* index0*11 */
        ecx = FRD(0x0c);                          /* index1 */
        esi = eax + eax * 4u;                     /* index0*55 */
        t = FRD(0x04);                            /* index2 */
        esi = esi << 1;                           /* index0*110 */
        eax = (u32)cm_fn_0053e990(esi + (u32)DAT_00ae23bc, ecx, t, edx, 0);
        if (eax != 0) {
            eax = (u32)cm_fn_004ae8a0(edi, (const char *)FRP(0x48), 0x7d7,
                                      esi + (u32)DAT_00ae23bc);
            eax = (u32)cm_fn_004ae8a0(edi, (const char *)FRP(0xb38), 0x7d7,
                                      esi + (u32)DAT_00ae23bc);
        }
    } else {
        /* 0x0075c1d4: the second argument is zero */
        edi = FRD(0x18);                       /* index0 */
        ecx = FRD(0x08);                       /* index3 */
        edx = FRD(0x04);                       /* index2 */
        eax = (u32)cm_fn_0053e140(FRD(0x0c), edx, ecx, FRP(0x48), 0x190, 5, edi);
        ebp = FRD(0x2c);                       /* index9 */
        esi = FRD(0x20);                       /* index11 */

        if (ebp == 2 && esi != 0xffffffffu) {
            /* 0x0075c20e */
            eax = (u32)cm_fn_0053e140(FRD(0x14), FRD(0x10), FRD(0x1c), FRP(0x5c0), 0x190, 5, esi);
        }

        if (ebp == 1) {
            /* 0x0075c29a */
            eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a587b0), 0x64, FRP(0x48));
        } else if (ebp == 2) {
            /* 0x0075c259 */
            if (esi == 0xffffffffu) {
                eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a5885c), 0x64, FRP(0x48));
            } else {
                eax = (u32)cm_fn_0066f4e0((char *)FRP(0xcc8), OSTR(0x00a587f4), 0x64,
                                          FRP(0x5c0), FRP(0x48));
            }
        } else {
            /* 0x0075c23d */
            eax = (u32)cm_fn_00944c9f(FRP(0xcc8), 0x00a588a0, FRP(0x48));
        }

        /* 0x0075c2b6 */
        ebx = arg3;
        eax = (u32)cm_fn_004ae660((void *)(unsigned long)ebx, FRP(0xcc8));

        if (ebp == 2) {
            /* 0x0075c2d1 */
            t = esi;                            /* index11 */
            ecx = FRD(0x1c);                    /* index14 */
            edx = FRD(0x10);                    /* index13 */
            eax = t + t * 4u;
            eax = t + eax * 2u;
            esi = eax + eax * 4u;
            t = FRD(0x14);                      /* index12 */
            esi = esi << 1;
            eax = (u32)cm_fn_0053e990(esi + (u32)DAT_00ae23bc, t, edx, ecx, 0);
            if (eax != 0) {
                eax = (u32)cm_fn_004ae8a0(ebx, (const char *)FRP(0x5c0), 0x7d7,
                                          esi + (u32)DAT_00ae23bc);
            }
        }

        /* 0x0075c31f */
        edx = edi + edi * 4u;                  /* index0*5 */
        ecx = FRD(0x04);                       /* index2 */
        eax = edi + edx * 2u;                  /* index0*11 */
        edx = FRD(0x0c);                       /* index1 */
        esi = eax + eax * 4u;                  /* index0*55 */
        eax = FRD(0x08);                       /* index3 */
        esi = esi << 1;                        /* index0*110 */
        eax = (u32)cm_fn_0053e990(esi + (u32)DAT_00ae23bc, edx, ecx, eax, 0);
        if (eax != 0) {
            eax = (u32)cm_fn_004ae8a0(ebx, (const char *)FRP(0x48), 0x7d7,
                                      esi + (u32)DAT_00ae23bc);
        }
    }

#undef FRD
#undef FRB
#undef FRP
#undef ELD
#undef ELB
#undef RLD
}
