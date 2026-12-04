/* Translation of preferred-image VA 0x005efaa0, CM0102 3.9.68, binary
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX is read at entry and preserved in EDI, so the single incoming pointer
   arrives in ECX. EAX carries the 0/1 result. */
#include "cmre.h"

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_HALL_OF_FAME_BIN ((char *)0x009ce450)
#define S_FORMAT ((char *)0x009ce408)
#define S_V_S ((char *)0x009870e8)
#define S_ERROR ((char *)0x009870e0)

extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_CDECL cm_fn_005f0680(u32 buffer, s32 count, u32 expected);
/* This callee takes no arguments. The three values pushed before it at each
   error join are deferred varargs of the following cm_fn_00944c9f call. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 * CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state);

/* One scratch allocation preserves the original frame offsets:
   L+0x000 magic, L+0x004 version, L+0x008 checksum,
   L+0x00c buffer a, L+0x10c buffer b. */
struct cm_scratch {
    u32 magic;
    u8 version;
    u8 pad[3];
    u32 checksum;
    u8 a[256];
    u8 b[256];
};

u32 CM_FASTCALL cm_fn_005efaa0(u32 *param_1)
{
    struct cm_scratch s;
    u32 file;
    u32 result;
    u32 line;
    u32 i;

    file = (u32)cm_fn_00945b00((u32)S_HALL_OF_FAME_BIN, (volatile s8 *)&DAT_0098f928);
    if (file == 0) {
        return 0;
    }
    result = cm_fn_00945bfe((u32)&s.magic, 5, 1, file);
    if (result != 1) {
        cm_fn_00944cff((u32)S_FORMAT, 0, 0, s.b, s.a);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_V_S,
                       (u32)cm_fn_0090d130(), (u32)s.b, (u32)s.a, 0x1c0);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00945a09(file);
        return 0;
    }
    if (s.magic != 0x3abfb2) {
        cm_fn_00944cff((u32)S_FORMAT, 0, 0, s.a, s.b);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_V_S,
                       (u32)cm_fn_0090d130(), (u32)s.a, (u32)s.b, 0x1c8);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00945a09(file);
        return 0;
    }
    if (s.version != 1) {
        cm_fn_00944cff((u32)S_FORMAT, 0, 0, s.a, s.b);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_V_S,
                       (u32)cm_fn_0090d130(), (u32)s.a, (u32)s.b, 0x1d0);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00945a09(file);
        return 0;
    }

    result = cm_fn_00945bfe((u32)param_1, 0x52080, 1, file);
    if (result != 1) {
        line = 0x1d8;
    } else {
        result = cm_fn_00945bfe((u32)&s.checksum, 4, 1, file);
        if (result != 1) {
            line = 0x1e1;
        } else {
            result = cm_fn_005f0680((u32)param_1, 0x52080, s.checksum);
            if (result != 0) {
                cm_fn_00945a09(file);
                return 1;
            }
            line = 0x1ea;
        }
    }
    cm_fn_00944cff((u32)S_FORMAT, 0, 0, s.a, s.b);
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_V_S,
                   (u32)cm_fn_0090d130(), (u32)s.a, (u32)s.b, line);
    cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    for (i = 0x14820; i != 0; i--) {
        *param_1 = 0;
        param_1++;
    }
    cm_fn_00945a09(file);
    return 0;
}
