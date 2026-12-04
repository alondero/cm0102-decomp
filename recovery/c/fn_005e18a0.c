/* Translation of fn_005e18a0 at preferred-image VA 0x005e18a0.
   Binary: CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

extern u32 CM_CDECL cm_fn_004afb40(u32 array, u32 raw_count);
extern u32 CM_THISCALL cm_fn_0051c800(u32 self, u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, u32 count, u32 clubs,
    u32 rounds, u32 competition, u32 schedule, u32 year, u32 flag_a, u32 flag_b,
    u32 round_flag, u32 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_006827d0(u32 self, u32 arg);
extern u32 * CM_THISCALL cm_fn_0068b100(u32 *self, u32 a1, u32 a2, u32 a3,
    u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12,
    u32 a13, u32 a14, u32 a15, u32 a16, u32 a17, u32 a18, u32 a19, u32 a20,
    u32 a21, u32 a22);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, u32 str1, u32 str2, u32 str3, u32 code);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg);

typedef u32 (CM_THISCALL *cm_vt0)(void *self, u32 a1);
typedef u32 (CM_THISCALL *cm_vt3c)(void *self, u32 a1, void *a2, void *a3, u32 a4);
typedef u32 (CM_THISCALL *cm_vt40)(void *self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
typedef u32 (CM_THISCALL *cm_vt68)(void *self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
typedef u32 (CM_THISCALL *cm_vt94)(void *self);

void CM_FASTCALL cm_fn_005e18a0(int *this)
{
    struct {
        union { u8 b420; u32 d420; }; /* 0x5e1b0c/0x5e1b39 load the dword at the byte slot */
        u32 v41c;
        u32 all1;
        u32 out414;
        u32 out410;
        u8 buf40c[256];
        u8 buf30c[256];
        u8 buf20c[256];
        u8 buf10c[256];
    } fr;
    volatile struct { u32 prev; u32 handler; u32 state; } seh;
    u32 alloc1, teamArray, alloc2, vtres, r, obj, x, third;
    u32 *src, *dst;
    int bx, i;
    s8 c;
    u32 arg3;
    u8 *errA, *errB;
    u32 errCode;
    char *msg;

    /* 0x005e18a0..0x005e18ae: SEH frame {prev, handler, state} */
    seh.state = 0xffffffffu;      /* push -1 */
    seh.handler = 0x0095a8bcu;    /* push handler */
    seh.prev = CM_FS(u32, 0);     /* mov eax, fs:[0]; push eax */
    CM_FS(u32, 0) = (u32)&seh;    /* mov fs:[0], esp */

    /* 0x005e18c1..0x005e18d8 */
    alloc1 = (u32)cm_fn_00944cf1(0xeeu);
    fr.v41c = 0;
    seh.state = 0;

    if (alloc1 != 0) {
        u32 c2 = (u32)*(u8 *)((u32)this + 0xc2);
        u32 c3 = (u32)*(u8 *)((u32)this + 0xc3);
        fr.v41c = (u32)cm_fn_0068b100((u32 *)alloc1,
            (u32)this, 3, 0, 0, (u32)this[1], 0, 0,
            ((((u32)this + 0xc5) & 0xffffff00u) | c2),
            ((((u32)this + 0xbe) & 0xffffff00u) | c3), 0,
            (u32)this + 0xc5, (u32)this + 0xbe,
            (u32)*(volatile u16 *)((u32)this + 0x40), 0xfffffffeu, 0, 0, 1, 0, 2, 0xffffffffu, 0, 2);
    }

    /* 0x005e192d..0x005e19bb: 3-block copy into fr.v41c->field_0xb1 */
    seh.state = 0xffffffffu;
    c = -1;
    do {
        u32 srcBase, dstBase, idx;
        if (c == -1) {
            srcBase = *(u32 *)((u32)this + 0xb1);
            dstBase = *(u32 *)((u32)fr.v41c + 0xb1);
            idx = 0;
        } else {
            u32 oc = *(u32 *)((u32)this[3] + (s32)c * 4);
            srcBase = *(u32 *)(oc + 0xb1);
            dstBase = *(u32 *)((u32)fr.v41c + 0xb1);
            idx = (u32)(c + 1);
        }
        src = (u32 *)(srcBase + 0x76);
        dst = (u32 *)(dstBase + idx * 0x3bu);
        for (i = 0; i < 14; i++) dst[i] = src[i];
        *(u16 *)(dst + 14) = *(u16 *)(src + 14);
        ((u8 *)(dst + 14))[2] = ((u8 *)(src + 14))[2];
        *(u32 *)(dstBase + (u32)(s32)c * 0x3bu + 0x44u) = 0;
        c++;
    } while (c < 2);

    /* 0x005e19c1..0x005e19de */
    cm_fn_006827d0(fr.v41c, 0);
    teamArray = (u32)cm_fn_00944e46(0x20u);

    if (teamArray == 0) {
        /* 0x005e19e0: error path A */
        cm_fn_00944cff((u32)0x009cd640, 0, 0, &fr.buf40c, &fr.buf20c);
        errA = fr.buf40c; errB = fr.buf20c; errCode = 0x30bu;
    } else {
        /* 0x005e1a13: first loop over this + this->clubs */
        bx = 0;
        fr.b420 = 0xff;
        do {
            if ((u8)fr.b420 == 0xff) obj = (u32)this;
            else obj = (u32)((int *)this[3])[(s8)fr.b420];
            r = *(u32 *)cm_fn_006826d0((void *)obj, 0);
            ((u32 *)teamArray)[bx++] = r;
            r = *(u32 *)cm_fn_006826d0((void *)obj, 1);
            ((u32 *)teamArray)[bx++] = r;
            fr.b420 = (u8)((s8)fr.b420 + 1);
        } while ((s8)fr.b420 < 2);

        /* 0x005e1a62..0x005e1a90 */
        r = *(u32 *)cm_fn_006826d0((void *)fr.v41c, 0);
        ((u32 *)teamArray)[bx++] = r;
        r = *(u32 *)cm_fn_006826d0((void *)fr.v41c, 1);
        ((u32 *)teamArray)[bx++] = r;

        /* 0x005e1a93..0x005e1aa6: vtable[0x68] */
        {
            u32 **vt = (u32 **)this;
            cm_vt68 fn = (cm_vt68)vt[0][0x68 / 4];
            r = *(u32 *)cm_fn_006826d0((void *)fr.v41c, 2);
            fn(this, r, 0xffffffffu, 3, 3, 3);
        }

        /* 0x005e1aa9..0x005e1b79: second loop */
        fr.b420 = 0xff;
        do {
            u32 obj2;
            cm_vt40 fn40;
            u32 *p1, *p2;
            if ((u8)fr.b420 == 0xff) obj2 = (u32)this;
            else obj2 = (u32)((int *)this[3])[(s8)fr.b420];

            ((cm_vt94)(((u32 **)obj2)[0][0x94 / 4]))((void *)obj2);

            /* 0x005e1ad8..0x005e1aec: both calls precede both loads */
            p1 = (u32 *)cm_fn_006826d0((void *)obj2, 2);
            p2 = (u32 *)cm_fn_006826d0((void *)fr.v41c, 0);
            x = *p1;
            r = *p2;
            if (x != r) {
                p1 = (u32 *)cm_fn_006826d0((void *)obj2, 2);
                p2 = (u32 *)cm_fn_006826d0((void *)fr.v41c, 1);
                x = *p1;
                r = *p2;
                if (x != r) {
                    /* 0x005e1b0c: dword load of the byte slot, then vtable at 0x5e1b10 */
                    arg3 = fr.d420;
                    fn40 = (cm_vt40)(((u32 **)obj2)[0][0x40 / 4]);
                    third = *(u32 *)cm_fn_006826d0((void *)obj2, 2);
                    fn40((void *)obj2, third, 0xfffffffeu, arg3, 0, 0);
                } else {
                    goto equal_path;
                }
            } else {
            equal_path:
                {
                    u8 nb = (u8)(*(u8 *)((u32)obj2 + 0xbe) + 1);          /* 0x5e1b27, 0x5e1b2f */
                    fn40 = (cm_vt40)(((u32 **)obj2)[0][0x40 / 4]);        /* 0x5e1b2d before the store */
                    *(u8 *)((u32)obj2 + 0xbe) = nb;                       /* 0x5e1b33 */
                }
                arg3 = fr.d420; /* 0x005e1b39: [esp+0x14] after one push = byte-slot dword */
                third = *(u32 *)cm_fn_006826d0((void *)obj2, 2);
                fn40((void *)obj2, third, 6, arg3, 0, 0);
            }
            fn40 = (cm_vt40)(((u32 **)obj2)[0][0x40 / 4]);
            x = *(u32 *)cm_fn_006826d0((void *)obj2, 3);
            fn40((void *)obj2, x, 0xfffffffeu, arg3, 0, 0);
            fr.b420 = (u8)((s8)fr.b420 + 1);
        } while ((s8)fr.b420 < 2);

        /* 0x005e1b7f..0x005e1b8d */
        if (fr.v41c != 0) {
            u32 **vt2 = (u32 **)fr.v41c;
            ((cm_vt0)vt2[0][0])((void *)fr.v41c, 1);
        }
        cm_fn_004afb40(teamArray, 8);

        /* 0x005e1b99..0x005e1bb2: vtable[0x3c] */
        {
            u32 **vt = (u32 **)this;
            vtres = ((cm_vt3c)vt[0][0x3c / 4])(this, 2, &fr.out414, &fr.out410, 0);
        }
        alloc2 = (u32)cm_fn_00944cf1(0xb2u);
        fr.all1 = alloc2;
        seh.state = 1;

        if (alloc2 != 0) {
            /* ECX upper half at 0x5e1bee: last writer is 0x944cf1 (call 0x5e1bb9), which ends
               pop ecx; pop ecx (0x944cfc/fd) leaving ECX=1, so mov cx (0x5e1bd8) gives zero-extended word. */
            r = cm_fn_00522e00(alloc2, (u32)this, 8, teamArray, fr.out414,
                (u32)this[1], vtres, (u32)*(volatile u16 *)((u32)this + 0x40), 2, 4, fr.out410,
                0x14, 0, 0, 0, 0);
        } else {
            r = 0;
        }
        seh.state = 0xffffffffu;
        *(u32 *)((u32)this[3] + 8) = r;
        cm_fn_009452ca(teamArray);
        cm_fn_009452ca(vtres);
        if (*(u32 *)((u32)this[3] + 8) != 0) {
            cm_fn_0051c800(*(u32 *)((u32)this[3] + 8), 0);
            this[0xc] = 2;
            CM_FS(u32, 0) = seh.prev;
            return;
        }

        /* 0x005e1c2f: error path B */
        cm_fn_00944cff((u32)0x009cd640, 0, 0, &fr.buf10c, &fr.buf30c);
        errA = fr.buf10c; errB = fr.buf30c; errCode = 0x35eu;
    }

    /* 0x005e1c65: common error tail; the three pushes before the call at
       0x005e1c65 belong to the printf-style call at 0x005e1c75 (C.md rule). */
    msg = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)msg,
                   (u32)errA, (u32)errB, errCode);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(u32, 0) = seh.prev;
}
