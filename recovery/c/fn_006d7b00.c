/* Faithful plain-C translation of preferred-image VA 0x006d7b00.
   Pinned binary CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Addresses below are preferred-image VAs unless stated.
   The receiver is saved from ECX at 0x006d7b14, and the return at
   0x006d8bfc removes eight stack arguments. */
#include "cmre.h"

#define DAT_b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_b68780 CM_GLOBAL(volatile u32, 0x00b68780)
#define DAT_b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)

extern u32 cm_fn_004bfa30(u32 *param_1, u32 param_2, u32 param_3, char param_4, char *param_5, s32 param_6);
extern u32 CM_CDECL cm_fn_004bff70(u32 object, u32 first, u32 second, u32 selector);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053eab0(u32 source, u32 output, s16 capacity, volatile u32 selector);
extern s32 cm_fn_005e5ad0(u32 arg1, const char *arg2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 cm_fn_0066f4d0(void);
extern char *cm_fn_0066f4e0(u32 param_1, u32 param_2, ...);
extern u32 cm_fn_006701f0(u32, u32, u32, u32, u32);
extern void cm_fn_006db2d0(int *param_1, char param_2, char param_3, u32 param_4, u32 param_5, char param_6, u32 param_7, u32 param_8);
/* The receiver and two callee-cleaned DWORD homes are established at
   0x006d8a30–0x006d8aa7. Unproven register residue is not an argument. */
extern u32 CM_THISCALL cm_fn_00800580(u32 self, u32 identifier, u32 value);
extern void CM_THISCALL cm_fn_00800d30(u32 self, u32 field, u32 value);
extern u32 CM_THISCALL cm_fn_00801040(u32 self, u32 identifier, u32 value);
extern u32 CM_THISCALL cm_fn_00801660(u32 self, u32 identifier, u32 value);
extern u32 CM_THISCALL cm_fn_00801960(u32 self, u32 identifier, u32 value);
extern u32 CM_THISCALL cm_fn_00801c70(u32 self, u32 identifier, u32 value);
extern u32 CM_THISCALL cm_fn_008025e0(u32 self, u32 output, u32 kind, u32 text, u32 flag);
extern u32 CM_THISCALL cm_fn_008029f0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_00802a50(u32 self, volatile u32 stage_arg);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090c2d0(u32 arg);
extern u32 *cm_fn_0090c310(u32 param_1, char param_2);
/* The thunk at 0x0090c510 reaches 0x00947299. The two ECX words saved
   at 0x0094729c and 0x0094729d are the import's output home at 0x009472a3.
   If the import leaves them unwritten, 0x009472af and 0x009472bd consume them. */
extern u32 CM_THISCALL cm_fn_0090c510(u32 incoming_ecx);
extern u32 CM_CDECL cm_fn_0090cb20(u8 *s, u32 flag2, u32 flag3);
/* 0x0090d130–0x0090d135 only returns the string pointer. At 0x006d8805
   the pending arguments belong to the formatter at 0x006d8815. */
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

static u32 strlen_len(const volatile char *s)
{
    u32 n = 0;
    while (s[n] != 0) n++;
    return n;
}

/* scratch frame: f[x] models [esp_base + x] once the four saved registers
   have been pushed (006d7b0a-006d7b16).  Live call arguments are modelled as
   C parameters; their pushes live at negative offsets and never overlap f. */
u32 CM_THISCALL cm_fn_006d7b00(u32 self, u32 a1, u32 a2, u32 a3, u32 a4,
                               u32 a5, u32 a6, u32 a7, u32 a8)
{
    u32 stk[0x2618 / 4 + 4];
    u8 *f = (u8 *)stk;
#define F8(o)  CM_GLOBAL(volatile u8, (u32)f + (u32)(o))
#define F16(o) CM_GLOBAL(volatile u16, (u32)f + (u32)(o))
#define F32(o) CM_GLOBAL(volatile u32, (u32)f + (u32)(o))
#define FS16(o) CM_GLOBAL(volatile s16, (u32)f + (u32)(o))
/* [esp+0x10] is the running output length; it is reloaded with strlen after
   every tag (006d8886) and incremented for literal characters (006d8953). */
#define olen FS16(0x10)

    u32 idx, si, tableptr, textptr, clubval, kindval, computed;
    u32 r, r2, t, u, v, w, last_text;
    u32 timer_ecx;
    s32 prod, divv;
    long long big;
    s16 gi, inp, scan, cnt, bt, gt, pos;
    s32 j;
    u8 ch, bv;
    u32 dispatch_target;
    u8 mapbyte;
    s16 word2;
    u8 *tmp;

    F32(0x34) = self;              /* 006d7b19 */

    /* The frame probe loads its own return address into EAX at 0x0094563a. */
    if (a1 == 0) return 0x006d7b0a;
    if (a2 == 0 || (u16)a4 == 0xffffu) return a2;

    {
        gi = DAT_b77c7a;
        if (CM_GLOBAL(volatile u8, self + (u32)(s32)gi + 0x20) != 0xff) {
            u32 eax_byte = (a2 & 0xffff0000u) | ((u32)(u16)gi & 0xff00u) |
                           CM_GLOBAL(volatile u8, self + (u32)(s32)gi + 0x20);
            if (cm_fn_008029f0(0xb74450, eax_byte) == 0) {
                s16 gi_arg = DAT_b77c7a;
                cm_fn_00802a50(0xb74450, (eax_byte & 0xffffff00u) |
                              CM_GLOBAL(volatile u8, self + (u32)(s32)gi_arg + 0x20));
                gi = DAT_b77c7a;
                CM_GLOBAL(volatile u8, self + (u32)(s32)gi + 0x20) = 0xff;
            }
        }
    }
    gi = DAT_b77c7a;
    if (CM_GLOBAL(volatile u8, self + (u32)(s32)gi + 0x20) == 0xff) {
        r = cm_fn_0090bde0((u8 *)0x9c382c, (u8 *)0xa159a0);
        cm_fn_008025e0(0xb74450, self + (u32)(s32)gi + 0x20, 2, r, 1);
    }

    /* 006d7bc3-006d7c17 */
    timer_ecx = CM_GLOBAL(volatile u16, a1) & 0x7fffu;
    idx = timer_ecx - 0x1f40;
    F32(0x24) = idx;
    if ((s16)idx < 0 || (s16)idx >= 0x2a5) goto lab_8aac;
    if (CM_GLOBAL(volatile s8, 0xb68789 + (s32)idx * 18) != 0) goto lab_8aac;
    si = (u32)(s32)idx * 18;
    F32(0x2c) = si;
    tableptr = CM_GLOBAL(volatile u32, 0xb68790 + si);
    if (tableptr == 0) return 0;
    word2 = *(s16 *)(a1 + 2);
    if (CM_GLOBAL(volatile u32, tableptr + (u32)word2 * 0x110 + 0x108) == 0)
        return tableptr;

    /* 006d7c3f-006d7c91: cm_fn_0053b640 */
    bv = CM_GLOBAL(volatile u8, a1 + 6);
    clubval = CM_GLOBAL(volatile u32, a2 + (bv != 0 ? 4 : 0));
    F32(0x1c) = clubval;
    bt = (s16)(s8)bv;
    kindval = (u32)*(u8 *)(a2 + (u32)bt + (u32)bt * 1572 + 0x152);
    computed = CM_GLOBAL(volatile u32, 0xae23b4) + clubval * 581;
    cm_fn_0053b640(computed, (u8)kindval, (u32)(u32 *)(f + 0x18),
                   (u32)(u32 *)(f + 0x20));

    /* 006d7c96-006d7cda */
    word2 = CM_GLOBAL(volatile s16, a1 + 2);
    tableptr = CM_GLOBAL(volatile u32, 0xb68790 + si);
    cnt = CM_GLOBAL(volatile s8, a1 + 0xd);
    textptr = CM_GLOBAL(volatile u32, tableptr + (u32)word2 * 0x110 + 0x108);
    tmp = (u8 *)textptr;
    if ((s8)cnt > 0) {
        while (*tmp != 0) {
            if (*tmp == '|') {
                cnt--;
                if ((s8)cnt <= 0) { tmp++; break; }
            }
            tmp++;
        }
        if (*tmp == 0) return ((u32)(s32)word2 & 0xffffff00u) | (u8)cnt;
    }
    textptr = (u32)tmp;

    inp = 0;
    F32(0x10) = 0;
    F32(0x14) = 0;
    if (*tmp == 0) goto lab_88a7;

L7cf9:
    ch = *(u8 *)(textptr + (u32)(s16)inp);
    if (ch == '|') goto lab_88a7;
    if (ch != '<') goto L893c;

    t = (u32)((s32)*(s8 *)(textptr + (u32)(s16)inp + 1) - 0x43);
    if (t > 0x36) {
        dispatch_target = 0x6d87cf;
    } else {
        mapbyte = CM_GLOBAL(volatile u8, 0x6d8c30 + t);
        dispatch_target = CM_GLOBAL(volatile u32, 0x6d8c00 + (u32)mapbyte * 4);
    }
    switch (dispatch_target) {
    case 0x6d851f:   /* C c */
        if ((s32)a3 < 0) goto after_tag;
        v = CM_GLOBAL(volatile u32, 0xae23d0) + a3 * 107;
        F8(0x1688) = 0;
        F8(0xb8c) = 0;
        if (inp > 1 && (*(u8 *)(textptr + (u32)(s16)(inp - 1)) == '}' ||
                        *(u8 *)(textptr + (u32)(s16)(inp - 1)) == ']')) {
            pos = (s16)(inp - 2);
            while (pos >= 0 && *(u8 *)(textptr + (u32)(s16)pos) != '{' &&
                   *(u8 *)(textptr + (u32)(s16)pos) != '[') pos--;
            bt = 1;
            j = (s32)inp - (s32)pos - 1;
            if (j > 1) {
                s16 qq = 1;
                while ((s32)qq < (s32)j) {
                    F8(0x1687 + (u32)(s32)qq) = *(u8 *)(textptr + (u32)((s32)pos + qq));
                    qq++; bt = qq;
                }
            }
            F8(0x1687 + (u32)bt) = 0;
        }
        gt = (s16)(inp + 2);
        while (*(u8 *)(textptr + (u32)(s16)gt) != '>' &&
               *(u8 *)(textptr + (u32)(s16)gt) != 0) gt++;
        pos = gt;
        if (*(u8 *)(textptr + (u32)(s16)pos + 1) == '{' ||
            *(u8 *)(textptr + (u32)(s16)pos + 1) == '[') {
            j = (s16)(pos + 2);
            while (*(u8 *)(textptr + (u32)(s16)j) != '}' &&
                   *(u8 *)(textptr + (u32)(s16)j) != 0) {
                F8(0xb8a + (u32)((s32)j - (s32)pos)) = *(u8 *)(textptr + (u32)(s16)j);
                j++;
            }
            F8(0xb8a + (u32)((s32)j - (s32)pos)) = 0;
        }
        bv = CM_GLOBAL(volatile u8, v + 0x52);
        u = cm_fn_006701f0(v + 0x38,
                        (u32)(u32 *)(f + 0x1688), (u32)(u32 *)(f + 0xb8c),
                        bv, bv);
        cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, u);
        break;

    case 0x6d81e9:   /* D d */
    case 0x6d822b:   /* N */
        bv = dispatch_target == 0x6d81e9 ?
            CM_GLOBAL(volatile u8, textptr + (u32)(s32)inp + 2) : 0;
        t = CM_GLOBAL(volatile u32, a1 + 9);
        if (bv == '1') t++;
        cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x98806c, t);
        break;

    case 0x6d865e: {  /* F f */
        if ((s32)a3 >= 0) {
            v = CM_GLOBAL(volatile u32, 0xae23d0) + a3 * 107;
            F8(0x1688) = 0;
            F8(0xb8c) = 0;
            if (inp > 1 && (*(u8 *)(textptr + (u32)(s16)(inp - 1)) == '}' ||
                            *(u8 *)(textptr + (u32)(s16)(inp - 1)) == ']')) {
                pos = (s16)(inp - 2);
                while (pos >= 0 && *(u8 *)(textptr + (u32)(s16)pos) != '{' &&
                       *(u8 *)(textptr + (u32)(s16)pos) != '[') pos--;
                bt = 1;
                j = (s32)inp - (s32)pos - 1;
                if (j > 1) {
                    s16 qq = 1;
                    while ((s32)qq < (s32)j) {
                        F8(0x1687 + (u32)(s32)qq) = *(u8 *)(textptr + (u32)((s32)pos + qq));
                        qq++; bt = qq;
                    }
                }
                F8(0x1687 + (u32)bt) = 0;
            }
            gt = (s16)(inp + 2);
            while (*(u8 *)(textptr + (u32)(s16)gt) != '>' &&
                   *(u8 *)(textptr + (u32)(s16)gt) != 0) gt++;
            pos = gt;
            if (*(u8 *)(textptr + (u32)(s16)pos + 1) == '{' ||
                *(u8 *)(textptr + (u32)(s16)pos + 1) == '[') {
                j = (s16)(pos + 2);
                while (*(u8 *)(textptr + (u32)(s16)j) != '}' &&
                       *(u8 *)(textptr + (u32)(s16)j) != 0) {
                    F8(0xb8a + (u32)((s32)j - (s32)pos)) = *(u8 *)(textptr + (u32)(s16)j);
                    j++;
                }
                F8(0xb8a + (u32)((s32)j - (s32)pos)) = 0;
            }
            cm_fn_004bfa30((u32 *)v, 0, 0x96, 3,
                           (char *)(f + 0x1e58), 0x7d0);
            u = cm_fn_004bff70(0, 0, 0x96, 3);
            F8(0x30) = (u8)u;
            u = (u32)cm_fn_006701f0((u32)(u32 *)(f + 0x1e58),
                           (u32)(u32 *)(f + 0x1688),
                           (u32)(u32 *)(f + 0xb8c),
                            F32(0x30), F32(0x30));
            cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, u);
        }
        break;
    }

    case 0x6d7d31:   /* P p */
        if (*(u8 *)(textptr + (u32)(s16)inp + 2) == '1' &&
            (s8)*(u8 *)(a1 + 5) != -1) {
            tmp = (u8 *)(f + 0xa60);
            scan = 0;
            while (*(u8 *)(textptr + (u32)(s16)scan) != 0 &&
                   *(u8 *)(textptr + (u32)(s16)scan) != '|') {
                F8(0xa60 + (u32)(s16)scan) = *(u8 *)(textptr + (u32)(s16)scan);
                scan++;
            }
            F8(0xa60 + (u32)(s16)scan) = 0;
            r = (u32)cm_fn_005e5ad0(a7, (char *)(f + 0xa60));
            r2 = (u32)(s16)r;
             cm_fn_006db2d0((int *)a2, (char)CM_GLOBAL(volatile u8, a1 + 5),
                            (char)CM_GLOBAL(volatile u8, a1 + 6), (u32)(f + 0x38),
                            0xc8, (s16)r < 300, a8, 1);
             F8(0xb8c) = 0;
            pos = (s16)(inp + 3);
            while (*(u8 *)(textptr + (u32)(s16)pos) != '>' &&
                   *(u8 *)(textptr + (u32)(s16)pos) != 0) pos++;
            gt = pos;
            if (*(u8 *)(textptr + (u32)(s16)gt + 1) == '{' ||
                *(u8 *)(textptr + (u32)(s16)gt + 1) == '[') {
                j = (s16)(gt + 2);
                while (*(u8 *)(textptr + (u32)(s16)j) != '}' &&
                       *(u8 *)(textptr + (u32)(s16)j) != 0) {
                    F8(0xb8a + (u32)((s32)j - (s32)gt)) = *(u8 *)(textptr + (u32)(s16)j);
                    j++;
                }
                F8(0xb8a + (u32)((s32)j - (s32)gt)) = 0;
            }
            u = (u32)cm_fn_006701f0((u32)(u32 *)(f + 0x38), 0xad9c64,
                                    (u32)(u32 *)(f + 0xb8c), 0x64, 0x64);
            if (*(u8 *)(textptr + (u32)(s16)inp + 3) == 'C' ||
                *(u8 *)(textptr + (u32)(s16)inp + 3) == 'c') {
                bt = 0;
                if (*(u8 *)u != 0) {
                    s16 z = 0;
                    do {
                         F8(0x290 + (u32)((s32)olen + z)) = (u8)cm_fn_0090c2d0(CM_GLOBAL(volatile u8, u + (u32)(s32)z));
                        z++; bt = z;
                    } while (*(u8 *)(u + (u32)(s16)bt) != 0);
                }
                 F8(0x290 + (u32)((s32)olen + bt)) = 0;
            } else {
                cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, u);
            }
        } else if ((s8)*(u8 *)(a1 + 7) != -1) {
            tmp = (u8 *)(f + 0x135c);
            scan = 0;
            while (*(u8 *)(textptr + (u32)(s16)scan) != 0 &&
                   *(u8 *)(textptr + (u32)(s16)scan) != '|') {
                F8(0x135c + (u32)(s16)scan) = *(u8 *)(textptr + (u32)(s16)scan);
                scan++;
            }
            F8(0x135c + (u32)(s16)scan) = 0;
            r = (u32)cm_fn_005e5ad0(a7, (char *)(f + 0x135c));
            r2 = (u32)(s16)r;
             cm_fn_006db2d0((int *)a2, (char)CM_GLOBAL(volatile u8, a1 + 7),
                            (char)CM_GLOBAL(volatile u8, a1 + 8), (u32)(f + 0x38),
                            0xc8, (s16)r < 300, a8, 1);
             F8(0xb8c) = 0;
            pos = (s16)(inp + 3);
            while (*(u8 *)(textptr + (u32)(s16)pos) != '>' &&
                   *(u8 *)(textptr + (u32)(s16)pos) != 0) pos++;
            gt = pos;
            if (*(u8 *)(textptr + (u32)(s16)gt + 1) == '{' ||
                *(u8 *)(textptr + (u32)(s16)gt + 1) == '[') {
                j = (s16)(gt + 2);
                while (*(u8 *)(textptr + (u32)(s16)j) != '}' &&
                       *(u8 *)(textptr + (u32)(s16)j) != 0) {
                    F8(0xb8a + (u32)((s32)j - (s32)gt)) = *(u8 *)(textptr + (u32)(s16)j);
                    j++;
                }
                F8(0xb8a + (u32)((s32)j - (s32)gt)) = 0;
            }
            u = (u32)cm_fn_006701f0((u32)(u32 *)(f + 0x38), 0xad9c64,
                                    (u32)(u32 *)(f + 0xb8c), 0x64, 0x64);
            if (*(u8 *)(textptr + (u32)(s16)inp + 3) == 'C' ||
                *(u8 *)(textptr + (u32)(s16)inp + 3) == 'c') {
                bt = 0;
                if (*(u8 *)u != 0) {
                    s16 z = 0;
                    do {
                         F8(0x290 + (u32)((s32)olen + z)) = (u8)cm_fn_0090c2d0(CM_GLOBAL(volatile u8, u + (u32)(s32)z));
                        z++; bt = z;
                    } while (*(u8 *)(u + (u32)(s16)bt) != 0);
                }
                 F8(0x290 + (u32)((s32)olen + bt)) = 0;
            } else {
                cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, u);
            }
        }
        break;

    case 0x6d82c1:   /* R */
    case 0x6d83da:   /* r */
        if (*(u8 *)(textptr + (u32)(s16)inp + 2) != 'f') goto L82aa;
        if ((s32)*(s32 *)(a2 + 0x40) < 0) {
            (void)cm_fn_0066f4e0((u32)f + 0x290 + (u32)(s32)olen,
                                 dispatch_target == 0x6d82c1 ? 0xa15a14 : 0xa159e0);
            break;
        }
        t = (u32)(s32)CM_GLOBAL(volatile s8, a1 + 7);
        v = (u32)(s32)CM_GLOBAL(volatile s8, a1 + 5);
        t += CM_GLOBAL(volatile u32, a2 + 4);
        divv = (s32)(t + v + F32(0x1c));
        divv = divv % 5;
        r = cm_fn_0066f4d0();
        u = (dispatch_target == 0x6d82c1) ? 0x1c8 : 0x100;
        if (divv >= 0 && divv <= 2) {
            t = CM_GLOBAL(volatile u32, a2 + 0x40);
            v = CM_GLOBAL(volatile u32, 0xae23e8) + t * 43;
            r2 = divv == 0 && r != 4 ? 5 : 1;
            cm_fn_0053eab0(v, (u32)f + u, 0xc8, r2);
            cm_fn_0066f4e0(0xb67dd8, r2 == 5 ? 0xa159ec : 0xa15a20, (u32)f + u);
        } else {
            cm_fn_0066f4e0(0xb67dd8, dispatch_target == 0x6d82c1 ? 0xa15a14 : 0xa159e0);
        }
        cm_fn_00944c9f((u32)f + 0x290 + (u32)(s32)olen, 0xb67dd8);
        break;

    case 0x6d8034:   /* T t */
        F32(0x28) = textptr + (u32)(s32)inp + 2;
        bv = CM_GLOBAL(volatile u8, F32(0x28));
        ch = CM_GLOBAL(volatile u8, a1 + 6);
        t = CM_GLOBAL(volatile u32, a2 + ((ch != 0) != (bv == '2') ? 4 : 0));
        v = CM_GLOBAL(volatile u32, 0xae23b4) + t * 581;
        F8(0x1688) = 0;
        F8(0xb8c) = 0;
        if (inp > 1 && (*(u8 *)(textptr + (u32)(s16)(inp - 1)) == '}' ||
                        *(u8 *)(textptr + (u32)(s16)(inp - 1)) == ']')) {
            pos = (s16)(inp - 2);
            while (pos >= 0 && *(u8 *)(textptr + (u32)(s16)pos) != '{' &&
                   *(u8 *)(textptr + (u32)(s16)pos) != '[') pos--;
            bt = 1;
            j = (s32)inp - (s32)pos - 1;
            if (j > 1) {
                s16 qq = 1;
                while ((s32)qq < (s32)j) {
                    F8(0x1687 + (u32)(s32)qq) = *(u8 *)(textptr + (u32)((s32)pos + qq));
                    qq++; bt = qq;
                }
            }
            F8(0x1687 + (u32)bt) = 0;
        }
        gt = (s16)(inp + 2);
        while (*(u8 *)(textptr + (u32)(s16)gt) != '>' &&
               *(u8 *)(textptr + (u32)(s16)gt) != 0) gt++;
        pos = gt;
        if (*(u8 *)(textptr + (u32)(s16)pos + 1) == '{' ||
            *(u8 *)(textptr + (u32)(s16)pos + 1) == '[') {
            j = (s16)(pos + 2);
            while (*(u8 *)(textptr + (u32)(s16)j) != '}' &&
                   *(u8 *)(textptr + (u32)(s16)j) != 0) {
                F8(0xb8a + (u32)((s32)j - (s32)pos)) = *(u8 *)(textptr + (u32)(s16)j);
                j++;
            }
            F8(0xb8a + (u32)((s32)j - (s32)pos)) = 0;
        }
        {
            u8 tb = CM_GLOBAL(volatile u8, v + 0x52);
            u = (u32)cm_fn_006701f0(v + 0x38, (u32)(u32 *)(f + 0x1688),
                                     (u32)(u32 *)(f + 0xb8c), (u32)tb, (u32)tb);
        }
        bv = CM_GLOBAL(volatile u8, F32(0x28));
        if (bv != 'C' && bv != 'c') {
            cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, u);
            break;
        }
        bt = 0;
        if (*(u8 *)u != 0) {
            s16 z = 0;
            do {
                F8(0x290 + (u32)((s32)olen + z)) = (u8)cm_fn_0090c2d0(CM_GLOBAL(volatile u8, u + (u32)(s32)z));
                z++; bt = z;
            } while (*(u8 *)(u + (u32)(s16)bt) != 0);
        }
        F8(0x290 + (u32)((s32)olen + bt)) = 0;
        break;

    case 0x6d8298:   /* Y y */
        t = CM_GLOBAL(volatile u16, 0xaebdea);
        v = CM_GLOBAL(volatile u16, 0xaebdec);
        goto store_words;

    case 0x6d8230:   /* O o */
        bv = *(u8 *)(a1 + 6);
        clubval = bv != 0 ? *(u32 *)(a2 + 0) : *(u32 *)(a2 + 4);
        F32(0x1c) = clubval;
        kindval = (u32)*(u8 *)(a2 + (u32)(s16)(bv == 0 ? 1 : 0) +
                        (u32)(s16)(bv == 0 ? 1 : 0) * 1572 + 0x152);
        computed = CM_GLOBAL(volatile u32, 0xae23b4) + clubval * 581;
        cm_fn_0053b640(computed, (u8)kindval, (u32)(u32 *)(f + 0x18),
                       (u32)(u32 *)(f + 0x20));
        F8(0x290 + (u32)(s16)F16(0x10)) = 0;
        break;

    case 0x6d8215:   /* n */
        t = (u32)cm_fn_0090c310(*(u32 *)(a1 + 9), -1);
        cm_fn_00944c9f((u32)(u32 *)(f + 0x290 + (u32)(s16)olen), 0x991944, t);
        break;

    case 0x6d87cf:   /* default */
        {
            char *er;
            cm_fn_00944cff(0xa159b0, 0, 0,
                            (void *)(f + 0x1488), (void *)(f + 0x1588));
            er = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, er, f + 0x1488, f + 0x1588, 0x89d);
            cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
            DAT_b67a34 = 0;
        }
        break;
    }

    /* 006d8838: advance input past '>' */
after_tag:
    scan = inp;
    while (*(u8 *)(textptr + (u32)(s16)scan) != '>' &&
           *(u8 *)(textptr + (u32)(s16)scan) != 0) scan++;
    inp = scan;
    if (*(u8 *)(textptr + (u32)(s16)scan) == 0) inp = (s16)(scan - 1);
    /* 006d8867-006d8886: after a tag, output length = strlen(output). */
    F32(0x10) = strlen_len((char *)(f + 0x290));
    goto L8891post;

L82aa:
    t = CM_GLOBAL(volatile u16, 0xaebdea);
    v = CM_GLOBAL(volatile u16, 0xae31a8);
store_words:
    F16(0x18) = (u16)t;
    F16(0x20) = (u16)v;
    F8(0x290 + (u32)(s16)olen) = 0;
    goto after_tag;

L893c:
    if (ch == '{' || ch == '[') {
        if (ch == '}') goto L8891post;
        pos = inp;
        if (ch == ']') goto L8895adv;
        if (ch == 0) goto L8895adv;
        for (;;) {
            pos = (s16)(pos + 1);
            ch = *(u8 *)(textptr + (u32)(s16)pos);
            if (ch == ']') goto L8895adv;
            if (ch == 0) goto L8895adv;
            if (ch == '}') goto L8895adv;
        }
    }
    F8(0x290 + (u32)(s16)olen) = ch;
    F32(0x10) = F32(0x10) + 1;
    goto L8891post;

L8895adv:
    inp = pos;
L8891post:
    inp = (s16)(inp + 1);
    if (*(u8 *)(textptr + (u32)(s16)inp) != 0) goto L7cf9;

lab_88a7:
    F8(0x290 + (u32)(s16)olen) = 0;
    if (F8(0x290) == '!') F8(0x290) = '!';
    r = (u32)cm_fn_005e5ad0(a7, (char *)(f + 0x290));
    if ((s32)r > (s32)(a5 - 0x10)) {
        u32 slen = strlen_len((char *)(f + 0x290));
        if ((u8)a6 != 0) {
            s32 q = (s16)slen / 5;
            cm_fn_0090cb20((u8 *)((u32)f + 0x290 + (u32)q), 0, 1);
            goto publish_text;
        }
        for (;;) {
            --slen;
            F8(0x290 + (u32)(s32)(s16)slen) = 0;
            r2 = (u32)cm_fn_005e5ad0(a7, (char *)(f + 0x290));
            if ((s32)r2 <= (s32)(a5 - 0x10)) {
                while ((s16)slen > 0) {
                    if (F8(0x28f + (u32)(s32)(s16)slen) == ' ') {
                        if (F8(0x28f + (u32)(s32)(s16)slen) == ' ')
                            F8(0x290 + (u32)(s32)(s16)--slen) = 0;
                        break;
                    }
                    F8(0x290 + (u32)(s32)(s16)--slen) = 0;
                }
                break;
            }
            if ((s16)slen <= 0) break;
        }
        w = strlen_len((const volatile char *)0xa159ac) + 1;
        v = 0x290 + strlen_len((char *)(f + 0x290));
        for (u = 0; u < (w & ~3u); u += 4) {
            F32(v + u) = CM_GLOBAL(volatile u32, 0xa159ac + u);
        }
        for (; u < w; ++u) F8(v + u) = CM_GLOBAL(volatile u8, 0xa159ac + u);
    }

publish_text:
    t = F32(0x20);
    cm_fn_00801040(0xb74450, a4, t);
    cm_fn_00801660(0xb74450, a4, a7);
    cm_fn_00801960(0xb74450, a4, F32(0x18));
    cm_fn_00801c70(0xb74450, a4, (u32)(f + 0x290));
    cm_fn_00800d30(0xb74450, a4, 0x30);
    {
        u32 flag = CM_GLOBAL(volatile u8, 0xb6878b + F32(0x2c)) != 0 ? 0x1001u : 1u;
        cm_fn_00800580(0xb74450, a4, flag);
    }

lab_8aac:
    gi = DAT_b77c7a;
    self = F32(0x34);
    CM_GLOBAL(volatile u8, self + (u32)(s32)gi + 0x10) = 0xff;
    if (CM_GLOBAL(volatile s8, a1 + 0xd) <= 0 &&
        CM_GLOBAL(volatile u8, self + 0x2db0) >= 0x65) {
        u32 target;
        s32 fb;
        si = (u32)(s32)FS16(0x24) * 18;
        word2 = CM_GLOBAL(volatile s16, a1 + 2);
        tableptr = CM_GLOBAL(volatile u32, 0xb68790 + si);
        timer_ecx = tableptr;
        if (CM_GLOBAL(volatile u8, tableptr + (u32)word2 * 0x110 + 4) == 0)
            goto timestamp;
        if (CM_GLOBAL(volatile u8, 0xb6878e + si) == 0)
            target = 0xb6b722;
        else
            target = self + (u32)(s32)DAT_b77c7a + 0x10;
        DAT_b68780 = target;
        timer_ecx = target;
        if (target != 0) {
            CM_GLOBAL(volatile u8, target) = 0xfe;
            {
                u8 mode = CM_GLOBAL(volatile u8, 0xb6878d + si);
                if (mode == 0)
                    fb = *(u8 *)(a1 + 6) != 0 ? 1 : 0;
                else if (mode == 2)
                    fb = *(u8 *)(a1 + 6) == 0 ? 1 : 0;
                else
                    fb = 2;
            }
            word2 = CM_GLOBAL(volatile s16, a1 + 2);
            tableptr = CM_GLOBAL(volatile u32, 0xb68790 + si);
            last_text = cm_fn_0090bde0((u8 *)0x9c382c, (u8 *)(tableptr + (u32)word2 * 0x110 + 4));
            target = DAT_b68780;
            cm_fn_008025e0(0xb74450, target, (u32)fb, last_text, 0);
        }
    }
timestamp:
    gi = DAT_b77c7a;
    last_text = cm_fn_0090c510(timer_ecx);
    CM_GLOBAL(volatile u32, self + (u32)(s32)gi * 4 + 0x2d6c) = last_text;
    si = (u32)(s32)FS16(0x24) * 18;
    word2 = CM_GLOBAL(volatile s16, a1 + 2);
    tableptr = CM_GLOBAL(volatile u32, 0xb68790 + si);
    bv = CM_GLOBAL(volatile u8, self + 0x2db0);
    prod = (s32)CM_GLOBAL(volatile s16, tableptr + (u32)word2 * 0x110 + 2) * (s32)bv;
    big = (long long)prod * 0x51eb851fLL;
    divv = (s32)(big >> 32);
    divv >>= 5;
    divv += (u32)divv >> 31;
    CM_GLOBAL(volatile u32, self + 0x2dac) = (u32)(s32)(s16)divv;

    return (u32)big;
}
