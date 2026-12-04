/* Translation of the club search command routine at preferred-image VA
   0x005a35b0, from the pinned CM0102 3.9.68 executable
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The original uses a C++ style GUI object pointer as the hidden this argument
   for most of its calls.  Every thiscall boundary therefore takes that object
   as its first C parameter, matching the ECX setup at each original call site.
   Unmodeled high bits from caller-saved residue are an unproven boundary. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_009cf764 CM_GLOBAL(s32, 0x009cf764)
#define DAT_00adadfc CM_GLOBAL(volatile u32, 0x00adadfc)
#define DAT_00ae23d0 CM_GLOBAL(s32, 0x00ae23d0)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdec CM_GLOBAL(volatile u16, 0x00aebdec)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define WORD_INDEX CM_GLOBAL(u16, 0x00b77c7a)

#define STR_SEARCH_FOR  ((char *)0x009ca0f0)
#define STR_UNKNOWN_DIV ((char *)0x009ca0fc)
#define STR_UNKNOWN_NAT ((char *)0x009ca110)
#define STR_ALL_CLUBS   ((char *)0x009ca120)
#define STR_CLUBS_MATCH ((char *)0x009ca12c)

#define GUI_OBJECT 0x00b74450u
#define TABLE_BASE 0x00b74c4cu

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
/* The call to the large property builder at preferred-image VA 0x005a371c
   supplies its object in ECX (loaded at 0x005a3716), its register input in
   EDX from the earlier 64-bit result, and eighteen stack arguments.  Under
   the pinned 3.9.68 image (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86) that
   is a fastcall boundary with the object first and the EDX input second. */
extern u32 CM_FASTCALL cm_fn_0055f990(u32 self, u32 incoming_edx,
    volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3,
    volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7,
    volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11,
    volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15,
    volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_CDECL cm_fn_005ede20(volatile u32 p1, volatile u32 p2,
    volatile u32 p3, volatile u32 p4, volatile u32 p5, volatile u32 p6,
    volatile u32 p7, volatile u32 p8);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag,
    u32 person, u32 force);
extern char *cm_fn_0066f4e0(int destination, char *format, ...);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(u32 self, int param_1, int param_2,
    int param_3);
extern u32 CM_THISCALL cm_fn_00803fd0(u32 self, void *arg1, u32 arg2,
    u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9,
    u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3,
    u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10,
    u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2,
    u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_00804f00(u32 self);
extern void CM_THISCALL cm_fn_00804fe0(u32 self, char *query, u32 kind);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

typedef struct { u32 prev; u32 handler; u32 state; } cm_seh_frame;
struct cm_scratch { u8 b0, b1, b2, pad; volatile u32 idx; };

void cm_fn_005a35b0(int param_1, volatile u32 param_2)
{
    volatile cm_seh_frame frame;
    struct cm_scratch scratch;
    u32 gui = GUI_OBJECT;
    u32 ebp, ebx, edi, esi, idx, self, arr, ptr, club, club2, divptr;
    u32 orig_param2, row_index;
    u32 count, flag = 0, result2, result3, m, cf, residue;
    u32 eax_part, small, i, name;
    unsigned long long wide;
    s32 divq;
    u32 len_ctr;

    /* Link the single volatile SEH record, in listing order. */
    frame.state = 0xffffffffu;
    frame.handler = 0x0095924bu;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    scratch.b0 = 3;
    scratch.b1 = 2;
    scratch.b2 = 2;
    scratch.pad = 0;

    ebp = cm_fn_007ff010(gui, 7);
    ebx = cm_fn_007ff010(gui, 8);
    (void)cm_fn_007ff010(gui, 0x19);
    cm_fn_007ff270(gui, 0x19, 0, 0);

    if (ebx == 0) {
        u32 allocation = (u32)cm_fn_00944cf1(0x3c);
        scratch.idx = allocation;
        frame.state = 0;
        if (allocation == 0) {
            ebx = 0;
        } else {
            ebx = cm_fn_00804f00(allocation);
        }
        frame.state = 0xffffffffu;
        cm_fn_007ff270(gui, 8, (int)ebx, 0);
        cm_fn_007ff270(gui, 9, 1, 0);
    }

    scratch.idx = cm_fn_007ff010(gui, 0xa);
    esi = (u32)param_1;

    idx = (u32)(s32)(s16)WORD_INDEX;
    self = CM_GLOBAL(u32, TABLE_BASE + ((idx * 3u) << 8));
    edi = cm_fn_0055fba0(self, 0x6e, esi, 0x168, esi + 0x14, 2, 0, 1, 0,
        1, 0, 0xffffffffu);

    (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, STR_SEARCH_FOR);
    eax_part = (u32)(u16)DAT_00ae3184;
    wide = cm_fn_00804100(gui, edi, 0, 0, 2, 0, 0xc, 1, eax_part,
        (u32)&DAT_00de1f64);

    idx = (u32)(s32)(s16)WORD_INDEX;
    self = CM_GLOBAL(u32, TABLE_BASE + ((idx * 3u) << 8));
    eax_part = ((u32)wide & 0xffff0000u) | (u16)DAT_00aebde8;
    (void)cm_fn_0055f990(self, (u32)(wide >> 32), 0x480018, 0, 0, 0, 0, 1,
        0, 2, 0, 0, 0xc, 1, eax_part, ebp, 0x19, 7, 0, edi);

    i = cm_fn_007ff010(gui, 9);
    if (i != 0) {
        cm_fn_00804fe0(ebx, (char *)ebp, 0);
        cm_fn_007ff270(gui, 9, 0, 0);
    }

    count = CM_GLOBAL(u32, ebx + 0x38);
    if ((s32)count > 100) {
        m = count & 0x8000000fu;
        if ((s32)m < 0) m = ((m - 1u) | 0xfffffff0u) + 1u;
        cf = (m != 0) ? 1u : 0u;
        residue = (s32)count < 0 ? 0xffffffffu : 0u;
        residue &= 0xfu;
        result3 = cf + (u32)(((s32)(count + residue)) >> 4);
        row_index = scratch.idx;
        residue = (s32)row_index < 0 ? 0xffffffffu : 0u;
        residue &= 0xfu;
        result2 = (u32)(((s32)(row_index + residue)) >> 4) + 1u;
        cm_fn_005ede20(0x30c, (u32)param_1, result2, result3, 2, 3, 4, 5);
        flag = 1;
    } else {
        flag = 0;
    }

    /* Scan the user-supplied search string for its terminator. */
    {
        u32 ctr = 0xffffffffu;
        char *sp = (char *)ebp;
        u8 c;
        do {
            if (ctr == 0) break;
            ctr--;
            c = (u8)*sp++;
        } while (c != 0);
        len_ctr = ctr;
    }
    esi = (u32)param_1 + 0x19u;
    if (len_ctr == (u32)-2) {
        (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, STR_ALL_CLUBS);
    } else {
        (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, STR_CLUBS_MATCH,
            (char *)ebp);
    }
    /* Preferred-image VAs 0x005a37cc-0x005a37e0, 0x005a37fb-0x005a380f,
       0x005a3819-0x005a3826. */
    eax_part = DAT_00aebdec;
    (void)cm_fn_00803fd0(gui, (void *)0x6e, esi, 0x30c, esi + 0x23u, 2, 0, 0xc,
        3, eax_part, (u32)&DAT_00de1f64, 0);

    i = (u32)cm_fn_005e5cd0(3);
    /* Second incoming home: preferred-image VAs 0x005a3835, 0x005a3854-0x005a3858. */
    orig_param2 = param_2;
    {
        u32 diff = orig_param2 - ((u32)param_1 + 0x41u) - 0x10u;
        divq = (s32)diff / (s32)i;
        *(volatile u8 *)&param_2 = (u8)divq;
        small = param_2;
    }
    esi = (u32)param_1 + 0x41u;
    idx = (u32)(s32)(s16)WORD_INDEX;
    self = CM_GLOBAL(u32, TABLE_BASE + ((idx * 3u) << 8));
    edi = cm_fn_0055fba0(self, 0x6e, esi, 0x30c, orig_param2, 3,
        (u32)&scratch.b0, small, 0, 2, 0, 0xffffffffu);

    arr = CM_GLOBAL(volatile u32, ebx + 0x34);
    row_index = scratch.idx;
    ptr = arr + row_index * 4u;
    club = CM_GLOBAL(volatile u32, ptr);
    /* Second incoming home: preferred-image VAs 0x005a3892, 0x005a3a66-0x005a3a6e. */
    param_2 = ptr;
    count = CM_GLOBAL(volatile u32, ebx + 0x38);
    i = 0;
    if ((s32)row_index >= (s32)count) goto loop_done;

    for (;;) {
        u32 pr;
        char *sr;

        if (flag != 0 && i >= 16) break;

        if (cm_fn_00600a50(club, 0, 1, 0, 0) != 0) {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0,
                club + 0x38);
            eax_part = (u32)(u16)DAT_00aebdec;
        } else {
            pr = cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0,
                club + 0x38);
            eax_part = (pr & 0xffff0000u) | (u16)DAT_00ae3184;
        }
        (void)cm_fn_008040a0(gui, edi, 0, i, 1, 0, 1, 3, eax_part,
            (u32)&DAT_00de1f64, 0x7d5, club);

        name = CM_GLOBAL(volatile u32, club + 0x53);
        if (name != 0) {
            u32 nation_name = cm_fn_0053b3d0(name);
            name = CM_GLOBAL(volatile u32, club + 0x53);
            eax_part = (u32)(u16)DAT_00aebdec;
            (void)cm_fn_008040a0(gui, edi, 1, i, 1, 0, 1, 2, eax_part,
                name + 4, 0x7d5, nation_name);
        } else {
            sr = cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, STR_UNKNOWN_NAT);
            eax_part = ((u32)sr & 0xffff0000u) | (u16)DAT_00aebdec;
            (void)cm_fn_00804100(gui, edi, 1, i, 1, 0, 1, 2, eax_part,
                (u32)&DAT_00de1f64);
        }

        divptr = CM_GLOBAL(volatile u32, club + 0x57);
        if (divptr == 0) {
            sr = cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, STR_UNKNOWN_DIV);
            eax_part = ((u32)sr & 0xffff0000u) | (u16)DAT_00aebdd4;
            (void)cm_fn_00804100(gui, edi, 2, i, 1, 0, 1, 2, eax_part,
                (u32)&DAT_00de1f64);
        } else {
            club2 = CM_GLOBAL(volatile u32, divptr + 0x5d);
            u32 table = DAT_00adadfc;
            if (club2 != 0 && CM_GLOBAL(volatile u8, club2 + 0x11c) != 0 &&
                CM_GLOBAL(volatile u32, table + CM_GLOBAL(volatile u32, divptr) * 4u) == 0) {
                u32 scaled = (u32)DAT_009cf764 * 107u;
                eax_part = (scaled & 0xffff0000u) | (u16)DAT_00aebdd4;
                ptr = scaled + (u32)DAT_00ae23d0 + 0x38u;
                (void)cm_fn_00804100(gui, edi, 2, i, 1, 0, 1, 2, eax_part,
                    ptr);
            } else if (CM_GLOBAL(volatile u32,
                    table + CM_GLOBAL(volatile u32, divptr) * 4u) == 0) {
                eax_part = (table & 0xffff0000u) | (u16)DAT_00aebdd4;
                ptr = divptr + 0x38u;
                (void)cm_fn_00804100(gui, edi, 2, i, 1, 0, 1, 2, eax_part,
                    ptr);
            } else {
                eax_part = (club2 & 0xffff0000u) | (u16)DAT_00aebdd4;
                (void)cm_fn_008040a0(gui, edi, 2, i, 1, 0, 1, 2, eax_part,
                    divptr + 0x38u, 2000, divptr);
            }
        }

        ptr = param_2 + 4u;
        i++;
        param_2 = ptr;
        club = CM_GLOBAL(volatile u32, ptr);
        row_index = i + scratch.idx;
        count = CM_GLOBAL(volatile u32, ebx + 0x38);
        if ((s32)row_index >= (s32)count) break;
    }
loop_done:

    i = cm_fn_007ff010(gui, 0xb);
    if ((s16)edi != -1) {
        u32 k = (u32)(s32)(s16)edi;
        u32 base, off;
        idx = (u32)(s32)(s16)WORD_INDEX;
        base = CM_GLOBAL(u32, TABLE_BASE + ((idx * 3u) << 8));
        off = (k * 3u) << 6;
        off -= k;
        off <<= 4;
        off += k;
        self = base + off + 4u;
        (void)cm_fn_00403320(self, i);
    }
    cm_fn_007ff270(gui, 0xc, (int)(s16)edi, 0);

    CM_FS(void *, 0) = (void *)frame.prev;
}
