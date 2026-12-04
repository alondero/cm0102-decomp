/* find_screens.cpp, preferred-image VA 0x005a1e10, CM 01/02 3.9.68.
   Pinned binary SHA-256:
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Boundaries (preferred-image VAs in the pinned binary):
   - 0x005a1e62, 0x005a1ef8, 0x005a2131, 0x005a215c, 0x005a2190:
     The original replaces the low word and passes the whole register.
     The C calls pass the low word; consumption of the upper word is unproven.
   - 0x005a2065 and 0x005a208a: The sorts receive four explicit stack slots.
     Consumption of incoming EAX or EDX has not been established here. */

#include "cmre.h"

/* ------------------------------------------------------------------ */
/* original globals, preferred-image VAs                               */
/* ------------------------------------------------------------------ */
#define G_0053ffe0 CM_GLOBAL(u8, 0x0053ffe0)
#define G_00540080 CM_GLOBAL(u8, 0x00540080)
#define G_009870e0 ((const char *)0x009870e0)
#define G_009870e8 ((const char *)0x009870e8)
#define G_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define G_009c9eb4 ((const char *)0x009c9eb4)
#define G_009ca010 ((const char *)0x009ca010)
#define G_009ca018 ((const char *)0x009ca018)
#define G_00adadfc CM_GLOBAL(volatile u32, 0x00adadfc)
#define G_00ae2350 CM_GLOBAL(volatile u32, 0x00ae2350)
#define G_00ae235c CM_GLOBAL(volatile u32, 0x00ae235c)
#define G_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define G_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define G_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define G_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define G_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define G_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define G_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define G_00b74c4c CM_GLOBAL(u32, 0x00b74c4c)
#define G_00b77c7a CM_GLOBAL(s16, 0x00b77c7a)
#define G_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

/* ------------------------------------------------------------------ */
/* callees (explicit boundaries, original calling conventions)          */
/* ------------------------------------------------------------------ */
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32 arg1, u32 arg2, u32 arg3, u32 arg4);
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_CDECL cm_fn_007651e0(volatile u32 arg1, volatile u32 arg2, volatile u32 arg3);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
/* On the pinned CM 3.9.68 image (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x005a205c–0x005a206a and 0x005a2081–0x005a20a1
   show four stack arguments per sort. The second sort shares its caller
   cleanup with the one-argument call that follows it. */
extern void CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);

/* ------------------------------------------------------------------ */
/* the original stack frame of this routine: one scratch block, the   */
/* member offsets are the original [esp+disp] addresses (L + disp).     */
/* ------------------------------------------------------------------ */
typedef struct {
    volatile u32 f_000;    /* L+0x00 : record offset accumulator        */
    volatile u32 f_004;    /* L+0x04 : index / counter                  */
    volatile u32 f_008;    /* L+0x08 : number of collected records      */
    volatile u8  f_00c[6]; /* L+0x0c : 5,1,1,5,1,1                      */
    volatile u32 f_014;    /* L+0x14 : allocated block pointer          */
    volatile u32 f_018;    /* L+0x18 : write cursor in the block        */
    volatile u8  f_01c[100];  /* L+0x1c : nation text buffer           */
    volatile u8  f_080[256];  /* L+0x80 : scratch text buffer          */
    volatile u8  f_180[256];  /* L+0x180: scratch text buffer          */
} frame_s;

void cm_fn_005a1e10(u32 param_1, u32 param_2)
{
    frame_s fr;
    u32 eax = 0u;
    u32 edx = 0u;
    u32 ecx;
    u32 esi = 0u;
    u32 edi = 0u;
    u32 ebx = 0u;
    u32 ebp = 0u;
    u32 r;
    u32 arg8;
    u32 tbl_self;
    s32 quotient;

    /* Initialize the six descriptor bytes. */
    fr.f_00c[0] = 5;
    fr.f_00c[1] = 1;
    fr.f_00c[2] = 1;
    fr.f_00c[3] = 5;
    fr.f_00c[4] = 1;
    fr.f_00c[5] = 1;

    eax = cm_fn_007ff010(0xb74450u, 0xd);

    edi = eax;
    eax = (u32)cm_fn_0066f4e0((int)(u32)&G_00de1f64, (char *)G_009ca010);

    eax = (eax & 0xffff0000u) | (u32)G_00ae3184;
    esi = param_1;
    ecx = (u32)G_00ae317e;
    ebp = 0u;
    edx = esi + 0x14u;

    eax = cm_fn_00804030(0xb74450u, 0x6eu, esi, 0xebu, edx, 0x30u, ecx, 0xcu,
                         1u, eax, (u32)&G_00de1f64, 0u, 0u);

    r = (eax & 0xffff0000u) | (u32)G_00ae31aa;
    tbl_self = *(volatile u32 *)((u32)&G_00b74c4c + ((((u32)(s32)G_00b77c7a) * 3u) << 8));
    eax = cm_fn_0055fba0(tbl_self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0x130u, r, eax);

    cm_fn_007651e0(eax, 6u, edi);
    esi += 0x19u;
    cm_fn_006181d0(edi, (u32)&fr.f_01c[0], 0x64u, 2u);

    eax = (u32)(s32)*(volatile s8 *)(edi + 0x37u);
    cm_fn_0066f4e0((int)(u32)&G_00de1f64, (char *)G_009ca018, eax, eax,
                   (u32)&fr.f_01c[0]);

    edx = (u32)G_00aebdec;

    eax = cm_fn_00803fd0((void *)0xb74450u, 0x6eu, esi, 0x30cu, esi + 0x23u, 2u, 0u,
                         0xcu, 3u, edx, (u32)&G_00de1f64, 1u);

    ecx = (u32)G_00ae235c;
    esi += 0x28u;
    edx = ecx * 4u;
    r = (u32)cm_fn_00944e46(edx);
    ebx = r;
    fr.f_014 = ebx;
    if (ebx == 0u) {
        /* Build and display the allocation error. */
        cm_fn_00944cff((u32)G_009c9eb4, 0u, 0u, (void *)&fr.f_180[0],
                       (void *)&fr.f_080[0]);
        {
            /* In the pinned image identified above, preferred-image VAs
               0x005a1f69–0x005a1f9e stage six formatter arguments across
               the lookup and three error arguments before shared cleanup
               at 0x005a1fa3. */
            char *msg = cm_fn_0090d130();
            cm_fn_00944c9f((u32)&G_00ae24d0, (u32)G_009870e8, (u32)msg,
                          (u32)&fr.f_180[0], (u32)&fr.f_080[0], 0x3cdu);
        }
        cm_fn_005e8290(G_009870e0, (const char *)&G_00ae24d0, 0);
        G_00b67a34 = ebp;
        return;
    }

    /* Collect matching records in the allocated block. */
    ecx = (u32)G_00ae2350;
    eax = 0u;
    fr.f_008 = ebp;
    fr.f_004 = eax;
    edx = ecx + ecx;
    ecx = (u32)G_00ae235c;
    ecx = ecx - edx;
    if ((s32)ecx > 0) {
        fr.f_000 = eax;
        fr.f_018 = ebx;
        for (;;) {
            edx = (u32)G_00ae23b4;
            eax = fr.f_000;
            ebp = eax + edx;
            r = cm_fn_0053b900((u32 *)ebp);
            if (r == 0u) {
                if (*(volatile u32 *)(ebp + 0x53u) == edi) {
                    u32 p57 = *(volatile u32 *)(ebp + 0x57u);
                    int keep = 0;
                    if (p57 == 0u) {
                        keep = 1;
                    } else {
                        u32 index = *(volatile u32 *)p57;
                        edx = (u32)G_00adadfc;
                        if (*(volatile u32 *)(edx + index * 4u) == 0u) {
                            keep = 1;
                        }
                    }
                    if (keep) {
                        u32 cursor = fr.f_018;
                        u32 count = fr.f_008;
                        count += 1u;
                        *(volatile u32 *)cursor = ebp;
                        cursor += 4u;
                        fr.f_008 = count;
                        fr.f_018 = cursor;
                    }
                }
            }
            u32 offset = fr.f_000 + 0x245u;
            u32 index = fr.f_004 + 1u;
            fr.f_000 = offset;
            ecx = (u32)G_00ae2350;
            fr.f_004 = index;
            edx = ecx + ecx;
            ecx = (u32)G_00ae235c;
            ecx = ecx - edx;
            if ((s32)index < (s32)ecx) {
                continue;
            }
            break;
        }
        ebp = fr.f_008;
    } else {
        /* the record loop was skipped, ebp still holds 0 */
        ebp = 0u;
    }

    /* Cap the count between the two sorts. */
    cm_fn_00945333(ebx, ebp, 4u, (u32)&G_0053ffe0);
    if ((s32)ebp >= 0xfa) {
        fr.f_008 = 0xfau;
        ebp = fr.f_008;
    }
    cm_fn_00945333(ebx, ebp, 4u, (u32)&G_00540080);

    edi = cm_fn_005e5cd0(3);
    ecx = param_2;
    eax = ecx;
    eax = eax - esi;
    eax = eax - 0x10u;
    quotient = (s32)eax / (s32)edi;
    /* Replace only the low byte of the saved index. */
    *(volatile u8 *)&fr.f_004 = (u8)quotient;
    edx = fr.f_004;
    tbl_self = *(volatile u32 *)((u32)&G_00b74c4c + ((((u32)(s32)G_00b77c7a) * 3u) << 8));
    eax = cm_fn_0055fba0(tbl_self, 0x6eu, esi, 0x30cu, ecx, 6u,
                         (u32)&fr.f_00c[0], edx, 0u, 2u, 0u, 0xffffffffu);
    ebp = eax;
    eax = fr.f_008;
    edi = 0u;
    ebx = 0u;
    if ((s32)eax > 0) {
        edx = fr.f_014;
        fr.f_004 = eax;
        fr.f_000 = edx;
        for (;;) {
            eax = fr.f_000;
            esi = *(volatile u32 *)eax;
            r = cm_fn_00600a50(esi, 0u, 1u, 0u, 0u);
            if (r != 0u) {
                cm_fn_00944c9f((u32)&G_00de1f64, (u32)&G_00987ff0,
                               esi + 0x38u);
                arg8 = (u32)G_00aebdec;
            } else {
                cm_fn_00944c9f((u32)&G_00de1f64, (u32)&G_00987ff0,
                               esi + 0x38u);
                arg8 = (u32)G_00ae3184;
            }
            cm_fn_008040a0(0xb74450u, ebp, edi, ebx, 1u, 0u, 1u, 3u, arg8,
                           (u32)&G_00de1f64, 0x7d5u, esi);
            edx = *(volatile u32 *)(esi + 0x53u);
            r = cm_fn_0053b3d0(edx);
            arg8 = (u32)G_00aebdec;
            edx = edi + 1u;
            eax = *(volatile u32 *)(esi + 0x53u) + 0x53u;
            cm_fn_008040a0(0xb74450u, ebp, edx, ebx, 1u, 0u, 0xcu, 2u, arg8,
                           eax, 0x7d5u, r);
            edi += 3u;
            if ((s32)edi > 3) {
                edi = 0u;
                ebx += 1u;
            }
            u32 cursor = fr.f_000 + 4u;
            u32 remaining = fr.f_004 - 1u;
            fr.f_000 = cursor;
            fr.f_004 = remaining;
            if (remaining != 0u) {
                continue;
            }
            break;
        }
    }

    eax = fr.f_014;
    cm_fn_009452ca(eax);

    r = cm_fn_007ff010(0xb74450u, 0xe);
    if ((u16)ebp != 0xffffu) {
        ecx = (u32)(s32)G_00b77c7a;
        ecx = (ecx + ecx * 2u) << 8;
        eax = (u32)(s32)(s16)(u16)ebp;
        edx = eax + eax * 2u;
        edx = edx << 6;
        edx = edx - eax;
        edx = edx << 4;
        edx = edx + eax;
        eax = *(volatile u32 *)((u32)&G_00b74c4c + ecx);
        ecx = eax + edx + 4u;
        cm_fn_00403320(ecx, r);
    }
    ecx = (u32)(s32)(s16)(u16)ebp;
    cm_fn_007ff270(0xb74450u, 0xf, (char *)(u32)ecx, 0);
}
