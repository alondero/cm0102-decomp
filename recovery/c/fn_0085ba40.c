/* Preferred-image VA 0x0085ba40, image base 0x00400000.
   Binary: CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */
#include "cmre.h"

#define DAT_00a835a4 CM_GLOBAL(u32, 0x00a835a4)
#define DAT_00ae23b0 CM_GLOBAL(int, 0x00ae23b0)
#define DAT_00ae24d0 CM_GLOBAL(u8,  0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)

#define S_CM3_TEMP     ((u8 *)0x00987da0)
#define S_STADIUM_TMP  ((u8 *)0x00a835e0)
#define S_ERR_FMT      ((u32)0x00a835b0)
#define S_SPRINTF_FMT  ((u32)0x009870e8)
#define S_ERROR        ((const char *)0x009870e0)
#define S_MODE         ((volatile s8 *)0x0098f928)

extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 cm_fn_0090bde0(u8 *, u8 *);
/* Callee signature is (void): the three pushes before each CALL d130 are
   deferred right-to-left arguments of the following c9f (C.md push rule). */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern volatile u32 * CM_CDECL cm_fn_00945b00(u32, volatile s8 *);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);

/* Error report: cff fills the two scratch buffers.  d130() returns a string.
   c9f(dest, fmt, d130(), bufA, bufB, line) uses the format string's four
   varargs.  Call order cff -> d130 -> c9f -> 5e8290 is kept. */
#define REPORT(bufA, bufB, line)                                              \
    cm_fn_00944cff(S_ERR_FMT, 0, 0, (bufA), (bufB));                          \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, S_SPRINTF_FMT,                         \
                   (u32)cm_fn_0090d130(), (u32)(bufA), (u32)(bufB),           \
                   (u32)(line));                                              \
    cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0)

u32 CM_THISCALL cm_fn_0085ba40(u32 *this_)
{
    u8 scratch[0x204];
    u32 file, n, sz, absv, mask, raw;
    u32 *arr;
    u32 i, off;
    s32 fld, cnt;

#define BUF0  ((void *)(scratch + 0x4))
#define BUF1  ((void *)(scratch + 0x104))

    /* 0x85ba4a..0x85ba6b */
    file = (u32)cm_fn_00945b00((u32)cm_fn_0090bde0(S_CM3_TEMP, S_STADIUM_TMP), S_MODE);
    if (file == 0)
        return 0;

    /* 0x85ba76: fread(&this[2],4,1,file) */
    if (cm_fn_00945bfe((u32)&this_[2], 4, 1, file) != 1) {
        REPORT(BUF1, BUF0, 0xf2);
        goto lab_tail_close;
    }

    /* 0x85bb02: fread(&this[1],4,1,file) */
    if (cm_fn_00945bfe((u32)&this_[1], 4, 1, file) != 1) {
        REPORT(BUF0, BUF1, 0xf9);
        goto lab_tail_close;
    }

    /* 0x85bb4d: first array */
    n = this_[2];
    if (n != 0) {
        sz = n * 12;
        arr = (u32 *)(u32)cm_fn_00944e46(sz);
        this_[0] = (u32)arr;
        if (arr == 0) {
            REPORT(BUF0, BUF1, 0x105);
            goto lab_tail_close;
        }
    }

    /* 0x85bb9d */
    if (this_[1] != 0) {
        n = cm_fn_00945bfe(this_[0], 12, this_[1], file);
        /* 0x85bbaf: the original reloads this[1] from memory after the
           call (ebx = this + 1) and compares the read count against that
           reloaded value at 0x85bbb4.  The reload is explicit here so the
           comparison cannot use a value cached across the call. */
        if (n != (u32)*(volatile u32 *)&this_[1]) {
            REPORT(BUF0, BUF1, 0x113);
            goto lab_tail_close;
        }
    }

    /* 0x85bbeb: fread(&this[5],4,1,file) */
    if (cm_fn_00945bfe((u32)&this_[5], 4, 1, file) != 1) {
        REPORT(BUF0, BUF1, 0x11d);
        goto lab_tail_close;
    }

    /* 0x85bc35: fread(&this[4],4,1,file) */
    if (cm_fn_00945bfe((u32)&this_[4], 4, 1, file) != 1) {
        REPORT(BUF0, BUF1, 0x124);
        goto lab_tail_close;
    }

    /* 0x85bc80: fread(&this[6],1,1,file) */
    if (cm_fn_00945bfe((u32)&this_[6], 1, 1, file) != 1) {
        REPORT(BUF0, BUF1, 0x12b);
        goto lab_tail_close;
    }

    /* 0x85bcca: second array */
    n = this_[5];
    if (n != 0) {
        sz = n << 4;
        arr = (u32 *)(u32)cm_fn_00944e46(sz);
        this_[3] = (u32)arr;
        if (arr == 0) {
            REPORT(BUF0, BUF1, 0x137);
            goto lab_tail_close;
        }
    }

    /* 0x85bd16 */
    cnt = (s32)this_[4];
    if (cnt != 0) {
        n = cm_fn_00945bfe(this_[3], 16, (u32)cnt, file);
        cnt = (s32)*(volatile u32 *)&this_[4];
        if (n != (u32)cnt) {
            REPORT(BUF0, BUF1, 0x145);
            goto lab_tail_close;
        }
        if (cnt > 0) {
            i = 0;
            off = 0;
            do {
                u32 address = *(volatile u32 *)&this_[3] + off + 0xc;
                fld = (s32)*(u32 *)address;
                if (fld == -1)
                    *(u32 *)address = 0;
                else
                    *(u32 *)address =
                        (u32)((u32)DAT_00ae23b0 + (u32)fld * 78u);
                i++;
                off += 16;
            } while ((s32)i < (s32)*(volatile u32 *)&this_[4]);
        }
    }

    /* 0x85bde9: cdq/xor/sub is 32-bit absolute value, compared signed (jl) */
    raw = DAT_00dd7110;
    mask = 0u - (raw >> 31);
    absv = (raw ^ mask) - mask;
    if ((s32)absv < 0x3e029) {
        cm_fn_00945a09(file);
        return 1;
    }

    /* 0x85bdfe: optional extra fread (no fclose on this error path) */
    if (cm_fn_00945bfe((u32)&DAT_00a835a4, 4, 1, file) != 1) {
        REPORT(BUF0, BUF1, 0x15c);
        DAT_00b67a34 = 0;
        return 0;
    }

    cm_fn_00945a09(file);
    return 1;

lab_tail_close:
    DAT_00b67a34 = 0;
    cm_fn_00945a09(file);
    return 0;
}
