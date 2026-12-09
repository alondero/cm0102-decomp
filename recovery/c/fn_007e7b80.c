/* fn_007e7b80 -- plain C translation (preferred-image VA 0x007e7b80).
   Source module: e:\dev\cm3\cm3 00-01\cm3\code\ruling_body\ruling_body.cpp
   Pinned CM0102 3.9.68 executable SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Gate status: `cmre test fn_007e7b80 --c` passes at -O0 and -O2
   (2026-11-21); acceptance comes only from `cmre accept --c`.

   Frame mapping (L = ESP immediately after `sub esp,0x204`):
     saved ebx/ebp/esi/edi live at L-4 .. L-0x10, so with ESP = L-0x10
       [esp+0x10]   = L+0x000   (the 4-byte word local)
       [esp+0x14]   = L+0x004   (buffer A)
       [esp+0x114]  = L+0x104   (buffer B)
     The incoming stack argument sits at [entry ESP+4] and is loaded into
     ebx by `mov ebx,[esp+0x20c]`; `ret 4` pops it. */
#include "cmre.h"

/* callees (original code, explicit boundaries) */
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define S_00a7a858 ((const char *)0x00a7a858)
#define S_009870e0 ((const char *)0x009870e0)
#define S_009870e8 ((const char *)0x009870e8)

/* vtable slot +0x1c is called with ECX = this and one stack argument. */
typedef void (CM_THISCALL *cm_vfn_t)(u32 self, u32 arg);

/* the word local is stored as a DWORD and re-read as a WORD */
union cm_word {
    u32 d;
    u16 w;
};

void CM_THISCALL cm_fn_007e7b80(int *param_1, u32 *param_2)
{
    u8 scratch[0x204];
    volatile union cm_word *loc = (volatile union cm_word *)(scratch + 0x000);
    char *buf_a = (char *)(scratch + 0x004);
    char *buf_b = (char *)(scratch + 0x104);
    u32 self = (u32)param_1;
    u32 argp = (u32)param_2;
    u32 res;
    u32 count;
    char *e1;
    char *e2;
    u32 code;

    /* 0x007e7b90: eax = [ebx] */
    res = cm_fn_00932e10(self + 0x13, 4, 1, *(volatile u32 *)param_2);
    if (res != 1) {
        /* 0x007e7bab: error 0xae, buffer order (B, A) */
        e1 = buf_b;
        e2 = buf_a;
        code = 0xae;
        goto report;
    }

    /* 0x007e7be0: eax = [edi] */
    count = *(volatile u32 *)(self + 0x13);
    if (count != 0) {
        /* 0x007e7be8 .. 0x007e7bf2 */
        res = cm_fn_00932e10(*(volatile u32 *)(self + 0xb), 0xe, count,
                             *(volatile u32 *)param_2);
        /* 0x007e7bf7: reload [edi] */
        if (res != *(volatile u32 *)(self + 0x13)) {
            /* 0x007e7c00: error 0xb8, buffer order (A, B) */
            e1 = buf_a;
            e2 = buf_b;
            code = 0xb8;
            goto report;
        }
    }

    /* 0x007e7c33: word local = 0 */
    loc->d = 0;
    {
        u32 p = *(volatile u32 *)(self + 7);
        if (p != 0) {
            /* 0x007e7c3e: mov dx, word ptr [eax] -- the original keeps the
               upper half of EDX here; no consumer reads those bits
               (0x007e7c91 compares the WORD, 0x007e7c51 reads 2 bytes). */
            loc->d = (u32)(u16)*(volatile u16 *)p;
        }
    }
    /* 0x007e7c45 .. 0x007e7c51: read the word local back from the stream */
    res = cm_fn_00932e10((u32)loc, 2, 1, *(volatile u32 *)param_2);
    if (res != 1) {
        /* 0x007e7c5e: error 0xc7, buffer order (A, B) */
        e1 = buf_a;
        e2 = buf_b;
        code = 0xc7;
        goto report;
    }

    /* 0x007e7c91: cmp word ptr [esp+0x10], bp */
    if (loc->w != 0) {
        u32 p = *(volatile u32 *)(self + 7);
        /* 0x007e7c9b .. 0x007e7c9e */
        *(volatile u32 *)(p + 0xa) = *(volatile u32 *)(p + 2);
        {
            /* 0x007e7ca1 .. 0x007e7ca4 */
            u32 r = cm_fn_0068d1b0(*(volatile u32 *)(self + 7));
            while (r != 0) {
                /* 0x007e7cad .. 0x007e7cb5 */
                res = cm_fn_00932e10(r, 0x70, 1, *(volatile u32 *)param_2);
                if (res != 1) {
                    /* 0x007e7ce3: error 0xd5, buffer order (A, B) */
                    e1 = buf_a;
                    e2 = buf_b;
                    code = 0xd5;
                    goto report;
                }
                /* 0x007e7cc2 .. 0x007e7cc5: a nonzero result jumps straight
                   back to the fread at 0x007e7cad, so this is the only
                   iterator call before each record. */
                r = cm_fn_0068d1b0(*(volatile u32 *)(self + 7));
            }
        }
    }

    /* 0x007e7cce: call dword ptr [edx + 0x1c] with ECX = this, arg = ebx */
    {
        u32 vt = *(volatile u32 *)self;
        cm_vfn_t f = *(cm_vfn_t *)(vt + 0x1c);
        f(self, argp);
    }
    return;

report:
    /* 0x007e7bbc .. 0x007e7bc1 / 0x007e7c0f .. 0x007e7c14 / ... */
    cm_fn_00944cff((u32)S_00a7a858, 0, 0, (void *)e1, (void *)e2);
    /* 0x007e7d11: the pending arguments belong to this call, so the
       no-argument callee runs with them already on the stack. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_009870e8,
                   (u32)cm_fn_0090d130(), (u32)e1, (u32)e2, code);
    /* 0x007e7d26 .. 0x007e7d31 */
    cm_fn_005e8290(S_009870e0, (const char *)&DAT_00ae24d0, 0);
    /* 0x007e7d39 */
    DAT_00b67a34 = 0;
    return;
}
