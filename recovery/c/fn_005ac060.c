/* Preferred-image VA 0x005ac060, image base 0x00400000.
   Plain C reconstruction checked against the 3.9.68 listing. */
#include "cmre.h"

#define DAT_009a7f28 CM_GLOBAL(u8, 0x009a7f28)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b64738 CM_GLOBAL(char, 0x00b64738)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005af040(void);
extern void cm_fn_005af4a0(void);
extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 cm_fn_0090bde0(u8 *a1, u8 *a2);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode);
extern u32 CM_CDECL cm_fn_00945ce6(u32 dest, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_0094643a(u32 path);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);

u32 CM_THISCALL cm_fn_005ac060(int *param_1, int param_2)
{
    u8 scratch[0x210];
    u32 stream;
    u32 path;
    u32 r;
    u32 errline;
    int cVar1;
    int outer;
    int inner;
    u32 idx;
    int *obj;
    u32 base;
    u32 item;
    u32 v;

    /* 0x005ac084 / 0x005ac088: stores after the three argument pushes. */
    *(u32 *)(scratch + 0xc) = (u32)param_1;
    *(u32 *)(scratch + 0) = 0;
    cm_fn_00944c9f((u32)((u8 *)param_1 + 0x1133),
                   (u32)0x009cc238,
                   (u32)*(u16 *)((u8 *)param_1 + 0x1130));

    /* 0x009a7f28 is pushed before the 0x0090bde0 call and is the mode
       argument of the following 0x00945b00 call (deferred push). */
    path = cm_fn_0090bde0((u8 *)0x00987da0, (u8 *)((u8 *)param_1 + 0x1133));
    stream = (u32)cm_fn_00945b00(path, (volatile s8 *)&DAT_009a7f28);

    if (stream == 0) {
        cm_fn_00944cff((u32)0x009cc208, 0, 0,
                       (void *)(scratch + 0x110), (void *)(scratch + 0x10));
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, r,
                       scratch + 0x110, scratch + 0x10, 0x69f);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    r = cm_fn_00945ce6((u32)(scratch + 0), 4, 1, stream);
    if (r != 1) {
        cm_fn_00944cff((u32)0x009cc208, 0, 0,
                       (void *)(scratch + 0x10), (void *)(scratch + 0x110));
        errline = 0x6ab;
        goto error;
    }

    cVar1 = (int)DAT_00b64738;
    outer = 0x16e;
    obj = param_1;
    do {
        inner = 0;
        if ((s8)cVar1 > 0) {
            idx = 0;
            do {
                /* 005ac188: base = [edi] (edi = obj); item = [esi + base] */
                base = *(u32 *)((u8 *)obj + 0);
                item = *(u32 *)((u8 *)base + idx);
                *(u32 *)(item + 0xa) = *(u32 *)(item + 2);
                /* 005ac193/005ac195: reload base = [edi], then ECX = [esi + base] */
                base = *(u32 *)((u8 *)obj + 0);
                v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                while (v != 0) {
                    cm_fn_00945ce6(v, 0x4f, 1, stream);
                    (*(u32 *)(scratch + 0))++;
                    /* 005ac1b0/005ac1ba: reload base = [edi], ECX = [esi + base] */
                    base = *(u32 *)((u8 *)obj + 0);
                    v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                }

                /* 005ac1c6: base = [edi + 4]; item = [edx + esi] */
                base = *(u32 *)((u8 *)obj + 4);
                item = *(u32 *)((u8 *)base + idx);
                *(u32 *)(item + 0xa) = *(u32 *)(item + 2);
                base = *(u32 *)((u8 *)obj + 4);
                v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                while (v != 0) {
                    cm_fn_00945ce6(v, 0x4f, 1, stream);
                    (*(u32 *)(scratch + 0))++;
                    base = *(u32 *)((u8 *)obj + 4);
                    v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                }

                /* 005ac207: base = [edi + 8]; item = [esi + ecx] */
                base = *(u32 *)((u8 *)obj + 8);
                item = *(u32 *)((u8 *)base + idx);
                *(u32 *)(item + 0xa) = *(u32 *)(item + 2);
                base = *(u32 *)((u8 *)obj + 8);
                v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                while (v != 0) {
                    cm_fn_00945ce6(v, 0x4f, 1, stream);
                    (*(u32 *)(scratch + 0))++;
                    base = *(u32 *)((u8 *)obj + 8);
                    v = cm_fn_0068d1b0(*(u32 *)((u8 *)base + idx));
                }

                cVar1 = (int)DAT_00b64738;
                inner++;
                idx += 4;
            } while (inner < (s8)cVar1);
        }
        obj = (int *)((u8 *)obj + 0xc);
        outer--;
    } while (outer != 0);

    if (cm_fn_00946a22((volatile u8 *)stream, 0, 0) != 0) {
        cm_fn_00944cff((u32)0x009cc208, 0, 0,
                       (void *)(scratch + 0x10), (void *)(scratch + 0x110));
        errline = 0x6d2;
        goto error;
    }

    r = cm_fn_00945ce6((u32)(scratch + 0), 4, 1, stream);
    if (r != 1) {
        cm_fn_00944cff((u32)0x009cc208, 0, 0,
                       (void *)(scratch + 0x10), (void *)(scratch + 0x110));
        errline = 0x6d8;
        goto error;
    }

    cm_fn_00945a09(stream);
    if (*(u32 *)(scratch + 0) == 0)
        cm_fn_0094643a((u32)param_1 + 0x1133);

    if (param_2 != 0 && *(char *)((u8 *)param_1 + 0x1183) != 0) {
        if (*(u32 *)((u8 *)param_1 + 0x112c) != 0) {
            r = cm_fn_005ac060((int *)*(u32 *)((u8 *)param_1 + 0x112c), 1);
            if (r == 0)
                return 0;
        }
        cm_fn_005af040();
        cm_fn_005af4a0();
    }
    return 1;

error:
    r = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, r,
                   scratch + 0x10, scratch + 0x110, errline);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    cm_fn_00945a09(stream);
    return 0;
}
