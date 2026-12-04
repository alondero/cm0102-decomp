#include "cmre.h"

#define DAT_009cc270 CM_GLOBAL(u8, 0x009cc270)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define STR_009cc27c ((u32)0x009cc27c)
#define STR_009870e8 ((u32)0x009870e8)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009cc274 ((u8 *)0x009cc274)

extern void CM_THISCALL cm_fn_005b0170(volatile u32 *self, u32 input);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One allocation keeps the original L+0 .. L+0x20c scratch area contiguous.
   The two 256-byte buffers and the three dwords keep their original
   relative addresses (L+0x0c and L+0x10c for the buffers). */
struct cm_frame {
    u32 f0;        /* L+0x00: file handle / local_20c[0] */
    u32 f1;        /* L+0x04: local_20c[1] */
    u32 f2;        /* L+0x08: local_20c[2] */
    u8 bufA[256];  /* L+0x0c: lea [esp+0x18] */
    u8 bufB[256];  /* L+0x10c: lea [esp+0x118] */
};

void CM_THISCALL cm_fn_005afad0(u32 *param_1, u32 param_2)
{
    struct cm_frame s;
    u8 *puVar3;
    u8 *puVar4;
    u32 line;
    u32 handle;
    u32 i;
    u32 t;

    s.f2 = 1;
    s.f1 = 0;

    if (param_2 == 0) {
        /* path A: no path string supplied */
        cm_fn_00944cff(STR_009cc27c, 0, 0, s.bufB, s.bufA);
        puVar4 = s.bufA;
        puVar3 = s.bufB;
        line = 0xf5;
    } else {
        handle = cm_fn_009326e0(param_2, STR_009cc274, 1, 0x16, 4);
        s.f0 = handle;
        if (handle == 0) {
            /* path B: open failed */
            cm_fn_00944cff(STR_009cc27c, 0, 0, s.bufA, s.bufB);
            line = 0xfd;
            puVar4 = s.bufB;
            puVar3 = s.bufA;
        } else {
            if (cm_fn_00932e10((u32)&DAT_009cc270, 1, 1, handle) != 1) {
                /* path C: header byte read failed */
                cm_fn_00944cff(STR_009cc27c, 0, 0, s.bufA, s.bufB);
                puVar4 = s.bufB;
                puVar3 = s.bufA;
                line = 0x103;
            } else {
                if (DAT_009cc270 == 0) {
                    cm_fn_00932b00((int *)&s.f0);
                    return;
                }
                for (i = 0; i < 16; i++) {
                    handle = s.f0;
                    t = *param_1;
                    if (t == 0) {
                        if (cm_fn_00932e10((u32)&s.f1, 4, 1, handle) != 1) {
                            /* path E: zero-slot record read failed */
                            cm_fn_00944cff(STR_009cc27c, 0, 0, s.bufA, s.bufB);
                            puVar4 = s.bufB;
                            puVar3 = s.bufA;
                            line = 0x11f;
                            goto epilogue;
                        }
                    } else {
                        if (cm_fn_00932e10((u32)&s.f2, 4, 1, handle) != 1) {
                            /* path D: nonzero-slot record read failed */
                            cm_fn_00944cff(STR_009cc27c, 0, 0, s.bufA, s.bufB);
                            puVar4 = s.bufB;
                            puVar3 = s.bufA;
                            line = 0x116;
                            goto epilogue;
                        }
                        cm_fn_005b0170((volatile u32 *)*param_1, handle);
                    }
                    param_1++;
                }
                cm_fn_00932b00((int *)&s.f0);
                return;
            }
        }
    }

epilogue:
    /* The three values pushed before the call to cm_fn_0090d130 are the
       trailing varargs of this sprintf; cm_fn_0090d130 itself takes no
       arguments and supplies the first vararg in EAX. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_009870e8,
                   (u32)cm_fn_0090d130(), (u32)puVar3, (u32)puVar4, line);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
}
