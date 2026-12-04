/* fn_0078dcd0 -- CM0102 3.9.68 preferred-image VA 0x0078dcd0 (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   module comp\cups\nir_lge_cup.cpp.  Plain C reconstruction of the original
   instructions; every callee stays an explicit boundary bound to its VA.

   Frame map (L = esp after `sub esp,0x220`; the two error paths run at L-12,
   the main body at L-16 after the `push ebp` at 0x0078ddce):
     L+0x00 byte counter (running count, initialised to 1 at 0x0078dce1)
     L+0x04 copy of that counter (dword loads; only its low byte is written)
     L+0x08 allocated array            (0x0078dd34, 0x0078de34, 0x0078deb7)
     L+0x0c s32 record index           (0x0078de0d, 0x0078dea9)
     L+0x10 s32 record iteration count (0x0078de1a, 0x0078dead)
     L+0x14 count home for the virtual call (0x0078ddf4 dword, word compares)
     L+0x18 u32 virtual-call result    (0x0078ddfa, 0x0078df1e)
     L+0x1e second virtual-call out pointer (0x0078dde2)
     L+0x20 scratch buffer A, 256 bytes (0x0078dcee, 0x0078dd0a)
     L+0x120 scratch buffer B, 256 bytes (0x0078dcf2, 0x0078dd0e)             */

#include "cmre.h"

typedef unsigned long long u64;

extern void CM_THISCALL cm_fn_004a2540(u32 self, u32 param_1, u8 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* 0x0090d130 body is `mov eax,0xad4394; ret` (6 bytes, ret 0): no stack
   parameters, caller cleans the three pushed dwords. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
/* Four args pushed at 0x0078dcfd / 0x0078dd4e, released by `add esp,0x14`. */
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u64 CM_CDECL cm_fn_00944e46(u32 size);
extern u64 CM_CDECL cm_fn_009452ca(u32 arg1);
/* 0x00945333: four arguments pushed at 0x0078ddcf..0x0078ddd7, released by the
   caller's `add esp,0x10` at 0x0078dddf. */
extern u64 CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg,
                                   u32 compare_arg);

/* Indirect slot read from vtable+0x3c at 0x0078ddf1 with ECX = ESI. */
typedef u32 CM_THISCALL cm_vfn_offs3c(u32 self, u32 param_1, void *param_2,
                                      void *param_3, u32 param_4);

void CM_THISCALL cm_fn_0078dcd0(u32 self)
{
    union {
        u8 b[0x220];
        u16 w[0x110];
        u32 d[0x88];
    } S;
    /* The two failure branches reach 0x0078dd68 with these three values already
       pushed: the sprintf argument block (two scratch buffers) and a line number. */
    u8 *bufA;
    u8 *bufB;
    u32 line;

    S.b[4] = 1;                                             /* 0078dcdd */
    S.b[0] = 1;                                             /* 0078dce1 */

    if (*(u32 *)(self + 8) == 0) {                          /* 0078dce5 */
        /* 0x0078dcee/0x0078dcf2: arg4 = L+0x120, arg5 = L+0x20. */
        cm_fn_00944cff(0x00a69698u, 0, 0, (void *)(S.b + 0x120),
                       (void *)(S.b + 0x20));                  /* 0078dcfd */
        bufA = S.b + 0x120;                                 /* 0078dd0a */
        bufB = S.b + 0x20;
        line = 0x3bc;                                       /* 0078dd15 */
    }
    else {
        u32 arr = (u32)cm_fn_00944e46(*(u32 *)(self + 0xf2) << 2);  /* 0078dd28 */

        if (arr == 0) {                                     /* 0078dd32 */
            /* 0x0078dd3a/0x0078dd41: arg4 = L+0x20, arg5 = L+0x120. */
            cm_fn_00944cff(0x00a69698u, 0, 0, (void *)(S.b + 0x20),
                           (void *)(S.b + 0x120));              /* 0078dd4e */
            bufA = S.b + 0x20;                              /* 0078dd56 */
            bufB = S.b + 0x120;
            line = 0x3c4;                                   /* 0078dd61 */
        }
        else {
            u32 v;
            u32 edi = 0;                                    /* 0078dce8 xor edi,edi */

            if ((s32)*(u32 *)(self + 0xf2) > 0) {           /* 0078ddaa */
                u16 k = 0;                                  /* xor ecx,ecx */
                u32 j = 0;                                  /* xor eax,eax */
                do {
                    u32 src = *(u32 *)(self + 0xee);        /* 0078ddae */
                    k = (u16)(k + 1);
                    *(u32 *)(arr + j * 4) = *(u32 *)(src + j * 4);
                    j = (u32)(s32)(s16)k;                   /* 0078ddc1 */
                } while ((s32)j < (s32)*(u32 *)(self + 0xf2));  /* 0078ddc4 */
            }

            cm_fn_00945333(arr, *(u32 *)(self + 0xf2), 4, 0x004b07d0u);  /* 0078ddd8 */

            {
                u32 vtable = *(u32 *)(self);                /* 0078dddd */
                cm_vfn_offs3c *slot = (cm_vfn_offs3c *)*(u32 *)(vtable + 0x3c);

                /* 0x0078ddeb..0x0078ddf1: push 0, L+0x1e, L+0x14, 3; ecx = esi. */
                v = slot(self, 3, (void *)(S.b + 0x14), (void *)(S.b + 0x1e), 0);
            }

            {
                s16 first = (s16)(u16)(S.w[10] - 1);        /* 0078ddfe */

                if (first >= 0) {
                    s32 i = (s32)first;                     /* 0078de0a */
                    s32 count = i + 1;                      /* 0078de17 */
                    u32 rec = v + 0x1a + (u32)i * 104u;      /* 0078de1e */

                    do {
                        /* 0078de22: the last record of the run only. */
                        if (i == (s32)(s16)S.w[10] - 1) {
                            if ((s16)*(u16 *)rec > 0) {         /* 0078de2e */
                                int more = 0;
                                u16 k = 0;                      /* 0078de2c xor ebx,ebx */
                                do {
                                    u32 p2 = S.d[1];            /* 0078de38 */
                                    u32 ix = (u32)(s32)(s16)(u16)edi;
                                    u32 elem;

                                    u32 recv;
                                    u8 cnt;

                                    elem = *(u32 *)(arr + ix * 4);  /* 0078de41 */
                                    edi = edi + 1;                  /* 0078de40 */
                                    recv = *(u32 *)(self + 8);      /* 0078de44 */
                                    cm_fn_004a2540(recv, elem, (u8)p2);
                                    cnt = (u8)(S.b[0] + 1);     /* 0078de4d */
                                    k = (u16)(k + 1);           /* 0078de53 */
                                    more = (s16)k < (s16)*(u16 *)rec;  /* 0078de54 */
                                    S.b[0] = cnt;               /* 0078de58 */
                                } while (more);                 /* 0078de5c */
                            }
                        }
                        {
                        u8 cl = S.b[0];                         /* 0078de62 */
                        int gt = (s16)*(u16 *)rec > 0;          /* 0078de68 */
                        S.b[4] = cl;                            /* 0078de6c */
                        if (gt) {
                            int more = 0;
                            u16 k = 0;                          /* 0078de66 xor ebx,ebx */
                            do {
                                u32 p2 = S.d[1];                /* 0078de76 */
                                u32 ix = (u32)(s32)(s16)(u16)edi;
                                u32 elem;
                                u32 recv;
                                u8 cnt;

                                recv = *(u32 *)(self + 8);      /* 0078de7e */
                                elem = *(u32 *)(arr + ix * 4);  /* 0078de81 */
                                edi = edi + 1;                  /* 0078de84 */
                                cm_fn_004a2540(recv, elem, (u8)p2);
                                cnt = (u8)(S.b[0] + 1);         /* 0078de8b */
                                k = (u16)(k + 1);               /* 0078de91 */
                                more = (s16)k < (s16)*(u16 *)rec;  /* 0078de92 */
                                S.b[0] = cnt;                   /* 0078de96 */
                            } while (more);                     /* 0078de9a */
                        }
                        }
                        i = i - 1;                              /* 0078dea4 */
                        rec = rec - 0x68;                       /* 0078dea5 */
                    } while (--count != 0);                     /* 0078deb1 */
                }
            }

            {
                u32 f2 = *(u32 *)(self + 0xf2);             /* 0078debb */
                u8 dl = S.b[0];                             /* 0078dec1 */
                u32 ix = (u32)(s32)(s16)(u16)edi;           /* 0078dec5 */

                S.b[4] = dl;                                /* 0078deca */
                if ((s32)ix < (s32)f2) {                    /* 0078dece */
                    /* 0078ded0 mov ebp,[esp+0x14]: cached once; the back edge
                       0078df1c targets 0078ded4, refreshed only at 0078df0c. */
                    u32 p2 = S.d[1];
                    do {
                        u32 elem = *(u32 *)(arr + ix * 4);  /* 0078ded4 */

                        cm_fn_004a2540(*(u32 *)(self + 8), elem, (u8)p2);
                        S.b[0] = (u8)(S.b[0] + 1);          /* 0078dee7 */
                        if ((u32)S.b[0] == ((p2 & 0xffu) + 4u)) {  /* 0078df00 */
                            S.b[4] = S.b[0];                /* 0078df08 */
                            p2 = S.d[1];                    /* 0078df0c */
                        }
                        edi = edi + 1;                      /* 0078df16 */
                        ix = (u32)(s32)(s16)(u16)edi;       /* 0078df17 */
                    } while ((s32)ix < (s32)*(u32 *)(self + 0xf2));  /* 0078df1c */
                }
            }

            cm_fn_009452ca(v);                              /* 0078df23 */
            cm_fn_009452ca(arr);                            /* 0078df29 */
            return;
        }
    }

    /* Shared error path entered at 0x0078dd68 from either failure branch:
       sprintf(0x00ae24d0, 0x009870e8, <name at 0x00ad4394>, bufX, bufY, line),
       then the dialog helper and the flag reset. */
    {
        u32 name = (u32)cm_fn_0090d130();                   /* 0078dd68 */

        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, name, (u32)bufA, (u32)bufB, line);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;                     /* 0078dd90 */
    }
}
