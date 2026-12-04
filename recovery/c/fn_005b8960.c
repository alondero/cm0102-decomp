#include "cmre.h"

/* Translation of the routine at preferred-image VA 0x005b8960 (image base
   0x00400000, pinned CM0102 3.9.68).  ECX is read before it is written, so
   the entry receives its object pointer in ECX through the thiscall entry;
   only AL is set on either return path. */

extern u16 CM_THISCALL cm_fn_005b2ae0(u32 obj, u8 kind, u32 arg2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

#define ERRSTR  ((char *)0x009cc3dc)
#define FMTSTR  ((char *)0x009870e8)
#define ERRNAME ((char *)0x009870e0)

/* The diagnostic sequence shares one scratch frame.  The two offsets select
   the pair of 256-byte areas handed to the two formatting helpers, in the
   order the original pushes them. */
#define DIAG(offA, offB) do {                                              \
    cm_fn_00944cff((u32)ERRSTR, 0, 0,                                      \
        (void *)(frame.bytes + (offA)), (void *)(frame.bytes + (offB)));   \
    r = (u32)cm_fn_0090d130((u32)(frame.bytes + (offA)),                   \
        (u32)(frame.bytes + (offB)), 0x102);                               \
    /* VA 0x005b89c0: the uncleaned pushes are the trailing varargs */     \
    cm_fn_00944c9f((u32)0x00ae24d0, (u32)FMTSTR, r,                        \
        (u32)(frame.bytes + (offA)), (u32)(frame.bytes + (offB)), 0x102);  \
    cm_fn_005e8290(ERRNAME, (const char *)0x00ae24d0, 0);                  \
    CM_GLOBAL(u32, 0x00b67a34) = 0;                                        \
    v = 1;     /* mov eax, 1 at 0x005b89ee etc.; masked by 0x880/0x40/0x20 */                                                            \
} while (0)

/* Guarded word read: a counter outside the inclusive zero-to-ten range
   takes the diagnostic path; otherwise a word is fetched from the object at
   the given displacement, indexed by the sign-extended counter doubled. */
#define GUARDED_READ(base, offA, offB) do {                                \
    if (bl < 0 || bl > 10) {                                               \
        DIAG(offA, offB);                                                  \
    } else {                                                               \
        v = *(u16 *)(self + (u32)((s32)bl * 2) + (base));                  \
    }                                                                      \
} while (0)

u8 CM_THISCALL cm_fn_005b8960(u8 *self)
{
    union {
        u32 counter;
        u8 bytes[0xe04];
    } frame;
    u16 v;
    u32 r;
    u32 esi;
    s8 bl;

    frame.counter = 0;
    bl = 0;

    for (;;) {
        GUARDED_READ(0x12d, 0x204, 0xa04);
        if ((v & 0x880) != 0) {
            GUARDED_READ(0x12d, 0x404, 0x804);
            if ((v & 0x40) != 0)
                return 0;
        }

        GUARDED_READ(0x14e, 0x604, 0xc04);
        if ((v & 0x880) != 0) {
            GUARDED_READ(0x14e, 0x104, 0x4);
            if ((v & 0x40) != 0)
                return 0;
        }

        GUARDED_READ(0x12d, 0x504, 0x304);
        if ((v & 0x880) != 0) {
            GUARDED_READ(0x12d, 0x904, 0x704);
            if ((v & 0x20) != 0)
                return 0;
        }

        GUARDED_READ(0x14e, 0xd04, 0xb04);
        esi = frame.counter;
        if ((v & 0x880) != 0) {
            r = cm_fn_005b2ae0((u32)self, (u8)esi, 1);
            if ((r & 0x20) != 0)
                return 0;
        }

        r = cm_fn_005b2ae0((u32)self, (u8)esi, 0);
        if ((r & 0x880) != 0) {
            r = cm_fn_005b2ae0((u32)self, (u8)esi, 0);
            if ((r & 0x8) != 0)
                return 0;
        }

        r = cm_fn_005b2ae0((u32)self, (u8)esi, 0);
        if ((r & 0x880) != 0) {
            r = cm_fn_005b2ae0((u32)self, (u8)esi, 0);
            if ((r & 0x10) != 0)
                return 0;
        }

        r = cm_fn_005b2ae0((u32)self, (u8)esi, 1);
        if ((r & 0x880) != 0) {
            r = cm_fn_005b2ae0((u32)self, (u8)esi, 1);
            if ((r & 0x10) != 0)
                return 0;
        }

        bl = (s8)(bl + 1);
        frame.bytes[0] = (u8)bl;
        if (bl >= 11)
            break;
    }
    return 1;
}
