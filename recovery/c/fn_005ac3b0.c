#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae2358 CM_GLOBAL(int, 0x00ae2358)
#define DAT_00ae23b0 CM_GLOBAL(int, 0x00ae23b0)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u8 CM_CDECL cm_fn_0048dd70(u32 param_1, u32 param_2);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *arg1, u8 *arg2);
/* cm_fn_0090d130 takes no arguments; the three pushes in front of its call
   are deferred arguments for the following cm_fn_00944c9f. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

#define EMIT_ERROR(cff4, cff5, c9f4, c9f5, code) do {                       \
    char *_er;                                                              \
    cm_fn_00944cff((u32)0x009cc208, 0, 0, (void *)(cff4), (void *)(cff5));  \
    _er = cm_fn_0090d130();                                                 \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)_er,           \
                   (u32)(c9f4), (u32)(c9f5), (u32)(code));                  \
    cm_fn_005e8290((const char *)0x009870e0,                                \
                   (const char *)&DAT_00ae24d0, 0);                         \
    DAT_00b67a34 = 0;                                                       \
} while (0)

#define FATAL() do {                                                        \
    cm_fn_005cc7d0();                                                       \
    cm_fn_005a8f60();                                                       \
    cm_fn_00945934(0xffffffffu);                                            \
} while (0)

void CM_FASTCALL cm_fn_005ac3b0(u8 *this)
{
    u8 scratch[0x254];
    u8 *name_ptr;
    u32 path_result;
    volatile u32 *file;
    s32 count;
    s32 i;
    u32 n;
    u32 idx, tbl_val, slot_addr, slot_val;
    u8 rb;
    s32 se;
    s32 f244, f240, f250, f24c;
    u32 resultA, resultB, resultC, resultD;
    u32 base_ae23b4;

    name_ptr = this + 0x1133;
    cm_fn_00944c9f((u32)name_ptr, (u32)0x009cc238, (u32)*(u16 *)(this + 0x1130));
    if (*(u16 *)(this + 0x1130) >= 0x7bc) {
        path_result = cm_fn_0090bde0((u8 *)0x00987da0, name_ptr);
        file = cm_fn_00945b00(path_result, (volatile s8 *)0x0098f928);
        if (file != NULL) {
            n = cm_fn_00945bfe((u32)(scratch + 0), 4, 1, (u32)file);
            if (n != 1) {
                EMIT_ERROR(scratch + 0x154, scratch + 0x54,
                           scratch + 0x154, scratch + 0x54, 0x730);
                cm_fn_00945a09((u32)file);
                return;
            }
            count = *(s32 *)(scratch + 0);
            i = 0;
            if (count > 0) {
                do {
                    n = cm_fn_00945bfe((u32)(scratch + 4), 0x4f, 1, (u32)file);
                    if (n != 1) {
                        EMIT_ERROR(scratch + 0x54, scratch + 0x154,
                                   scratch + 0x54, scratch + 0x154, 0x73e);
                        cm_fn_00945a09((u32)file);
                        return;
                    }
                    f244 = *(s32 *)(scratch + 0x10);
                    if (f244 == -1) {
                        EMIT_ERROR(scratch + 0x54, scratch + 0x154,
                                   scratch + 0x54, scratch + 0x154, 0x74b);
                        FATAL();
                    }
                    /* 005ac491 mov ecx, dword ptr [0xae23b4]: the original loads
                       this global once per iteration and reuses that value for
                       both results (005ac49f add eax, ecx and 005ac4b8
                       add ecx, eax) without reloading it. */
                    base_ae23b4 = (u32)DAT_00ae23b4;
                    resultA = base_ae23b4 + (u32)f244 * 0x245u;
                    *(u32 *)(scratch + 0x20) = resultA;
                    f240 = *(s32 *)(scratch + 0x14);
                    if (f240 == -1) {
                        EMIT_ERROR(scratch + 0x54, scratch + 0x154,
                                   scratch + 0x54, scratch + 0x154, 0x751);
                        FATAL();
                    }
                    resultB = base_ae23b4 + (u32)f240 * 0x245u;
                    *(u32 *)(scratch + 0x24) = resultB;
                    f250 = *(s32 *)(scratch + 4);
                    if (f250 == -1) {
                        EMIT_ERROR(scratch + 0x54, scratch + 0x154,
                                   scratch + 0x54, scratch + 0x154, 0x758);
                        FATAL();
                    }
                    resultC = (u32)DAT_00ae23d0 + (u32)f250 * 0x6bu;
                    *(u32 *)(scratch + 0x18) = resultC;
                    f24c = *(s32 *)(scratch + 8);
                    if (f24c == -1 || DAT_00ae2358 <= f24c) {
                        resultD = 0;
                    } else {
                        resultD = (u32)DAT_00ae23b0 + (u32)f24c * 0x4eu;
                    }
                    *(u32 *)(scratch + 0x1c) = resultD;

                    rb = cm_fn_0048dd70(resultC, (u32)(scratch + 4));
                    se = (s32)(s8)rb;
                    idx = (*(u32 *)(scratch + 0x2e) & 0xffffu) * 3u +
                          (u32)(*(u8 *)(scratch + 0x43));
                    tbl_val = *(u32 *)((u32)this + idx * 4u);
                    slot_addr = tbl_val + (u32)se * 4u;
                    slot_val = *(u32 *)slot_addr;
                    if ((u32)cm_fn_0068d0d0((volatile u8 *)slot_val, tbl_val,
                                            (const u8 *)(scratch + 4), (s16)0x4f) == 0) {
                        EMIT_ERROR(scratch + 0x54, scratch + 0x154,
                                   scratch + 0x54, scratch + 0x154, 0x785);
                        FATAL();
                    }
                    i++;
                } while (i < count);
            }
            cm_fn_00945a09((u32)file);
        }
    }
}
