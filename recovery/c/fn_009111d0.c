/* Preferred-image VA 0x009111d0, image base 0x00400000.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translated from the original instructions in the bundle listing. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009cfa08   CM_GLOBAL(u32, 0x009cfa08)
#define DAT_00ae23a4   CM_GLOBAL(u32, 0x00ae23a4)
#define DAT_00ae24d0   CM_GLOBAL(u8,  0x00ae24d0)
#define DAT_00b67a34   CM_GLOBAL(u32, 0x00b67a34)
#define PTR_b74318     CM_GLOBAL(volatile u32, 0x00b74318)
#define LAB_004b07d0   CM_GLOBAL(u8, 0x004b07d0)

extern void CM_THISCALL cm_fn_004a2540(u32 self, u32 param_1, u8 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00775070(u32 self, volatile u32 filter, volatile u32 mode);
extern u32 CM_THISCALL cm_fn_00775220(u32 self, volatile u32 first, volatile u32 second);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 eax_in, u32 edx_in,
                                                   volatile u32 base_arg,
                                                   volatile u32 count_arg,
                                                   volatile u32 width_arg,
                                                   volatile u32 compare_arg);

void CM_FASTCALL cm_fn_009111d0(int param_1)
{
    u32 p = (u32)param_1;
    /* L = ESP just after `sub esp, 0x204`; two saved regs (ebx, ebp) => 8 bytes.
       [esp+0x0c] -> L+4, [esp+0x10c] -> L+0x104, [esp+0x10] after thiscall cleanup -> L+0. */
    u8 scratch[0x204];
    volatile u32 *home = (volatile u32 *)(void *)scratch;   /* L+0: allocation pointer */

    u32 err_arg4, err_arg5, err_arg6;
    u32 alloc_val;
    u32 *puVar2;
    u32 *src;
    u32 n;
    u32 i;
    u32 X, eax_v, edx_v, table_index;
    s16 sVar5;
    u8 cVar1;
    u8 grp;
    u32 entry;

#define F_U32(off)  (*(volatile u32 *)(void *)((u32)p + (u32)(off)))
#define F_S32(off)  (*(volatile s32 *)(void *)((u32)p + (u32)(off)))
#define F_U8(off)   (*(volatile u8  *)(void *)((u32)p + (u32)(off)))

    sVar5 = 0;

    if (F_U32(0x8) == 0) {
        /* 009111e1..009111fa: eax = L+4, ecx = L+0x104; pushes eax,ecx,0,0,0xad443c */
        cm_fn_00944cff((u32)0x00ad443c, 0, 0, (void *)(scratch + 0x104), (void *)(scratch + 4));
        /* 009111fd..0091120f: edx = L+4, eax = L+0x104; pushes 0x556, edx, eax */
        err_arg6 = 0x556;
        err_arg4 = (u32)(scratch + 0x104);
        err_arg5 = (u32)(scratch + 4);
    } else {
        /* 00911211..00911225: size = count << 2; allocate; store low EAX at L+0 */
        alloc_val = (u32)cm_fn_00944e46((u32)((u32)F_U32(0xb6) << 2));
        *home = alloc_val;
        if (alloc_val != 0) {
            /* ---- main copy / sort / display path ---- */
            puVar2 = (u32 *)(u32)alloc_val;
            n = F_U32(0xb6) & 0x3fffffffu;
            src = (u32 *)(u32)F_U32(0xb2);
            for (i = 0; i < n; i++) puVar2[i] = src[i];
            /* rep movsb copies (count<<2)&3 == 0 bytes: no access */

            /* 009112b8..009112c5: qsort-like helper, 4 pushes plus EAX/EDX inputs */
            /* Original call site pushes 0x4b07d0,4,count,alloc (right-to-left).
               Callee at 0x00945333 reads [ebp+8]=base (0x0094535e),
               [ebp+0xc]=num (0x0094533e), [ebp+0x10]=size (0x0094534b),
               [ebp+0x14]=compar (0x009453d8); EAX/EDX are scratch, never inputs.
               Harness signature is flat cdecl (6 params), so the original's four
               stack args are the first four C params. Pinned SHA-256
               0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
            cm_fn_00945333(alloc_val, (u32)F_U32(0xb6), 4,
                           (u32)(u32)(void *)&LAB_004b07d0, 0, 0);

            /* 009112c5..009112e9: index = DAT_00ae23a4 + DAT_009cfa08*0xc6 */
            X = DAT_009cfa08;
            eax_v = (X << 5) + X;       /* shl eax,5; add eax,ecx */
            edx_v = eax_v * 3u;         /* lea edx,[eax+eax*2] */
            table_index = (u32)DAT_00ae23a4 + edx_v * 2u; /* lea ecx,[eax+edx*2] */
            cm_fn_00775070(PTR_b74318, table_index, 0);

            if (F_S32(0xb6) > 0) {
                sVar5 = 0;
                do {
                    cVar1 = F_U8(0xba);
                    if (cVar1 == 0) {
                        if (sVar5 < 5) grp = 1;
                        else if (sVar5 < 10) grp = 6;
                        else if (sVar5 < 0xf) grp = 0xb;
                        else if (sVar5 < 0x14) grp = 0x10;
                        else if (sVar5 < 0x19) grp = 0x15;
                        else grp = 0x1a;
                        cm_fn_004a2540(F_U32(0x8), puVar2[sVar5], grp);
                    } else if (cVar1 == 1) {
                        if (sVar5 < 4) grp = 1;
                        else if (sVar5 < 8) grp = 5;
                        else if (sVar5 < 0xc) grp = 9;
                        else if (sVar5 < 0x10) grp = 0xd;
                        else if (sVar5 < 0x14) grp = 0x11;
                        else if (sVar5 < 0x18) grp = 0x15;
                        else grp = 0x19;
                        cm_fn_004a2540(F_U32(0x8), puVar2[sVar5], grp);
                    } else if (cVar1 == 2) {
                        if (sVar5 < 3) grp = 1;
                        else if (sVar5 < 6) grp = 4;
                        else if (sVar5 < 0xc) grp = 7;
                        else if (sVar5 < 0x12) grp = 0xd;
                        else if (sVar5 < 0x18) grp = 0x13;
                        else grp = 0x19;
                        cm_fn_004a2540(F_U32(0x8), puVar2[sVar5], grp);
                    } else if (cVar1 == 3) {
                        if (sVar5 < 2) cm_fn_004a2540(F_U32(0x8), puVar2[sVar5], 1);
                        if (sVar5 < 4) grp = 3;
                        else if (sVar5 < 8) grp = 5;
                        else if (sVar5 < 0xc) grp = 9;
                        else if (sVar5 < 0x10) grp = 0xd;
                        else if (sVar5 < 0x14) grp = 0x11;
                        else if (sVar5 < 0x18) grp = 0x15;
                        else grp = 0x19;
                        cm_fn_004a2540(F_U32(0x8), puVar2[sVar5], grp);
                    }

                    /* 00911554..0091156d */
                    entry = puVar2[sVar5];
                    sVar5++;
                    u32 second = F_U32(0x4);
                    u32 receiver = PTR_b74318;
                    u32 first = *(volatile u32 *)(void *)(entry + 0x53u);
                    cm_fn_00775220(receiver, first, second);
                } while ((s32)sVar5 < F_S32(0xb6));
            }

            cm_fn_009452ca(alloc_val);
            return;
        }

        /* ---- allocation failed: 0091122b..00911258 ---- */
        cm_fn_00944cff((u32)0x00ad443c, 0, 0, (void *)(scratch + 4), (void *)(scratch + 0x104));
        err_arg6 = 0x55e;
        err_arg4 = (u32)(scratch + 4);
        err_arg5 = (u32)(scratch + 0x104);
    }

    /* 00911259..00911281 shared error epilogue */
    cm_fn_00944c9f((u32)0x00ae24d0, (u32)0x009870e8,
                   (u32)(void *)cm_fn_0090d130(), err_arg4, err_arg5, err_arg6);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)0x00ae24d0, 0);
    DAT_00b67a34 = 0;
}
