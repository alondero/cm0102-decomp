/* Preferred-image VA 0x004a5690, image base 0x00400000.
   Binary: CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */
#include "cmre.h"

#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_0098c014 CM_GLOBAL(u8, 0x0098c014)
#define DAT_00991944 CM_GLOBAL(u8, 0x00991944)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b6b7c0 CM_GLOBAL(u32, 0x00b6b7c0)
#define DAT_00968948 CM_GLOBAL(double, 0x00968948)

#define S0099ca94 ((char *)0x0099ca94)
#define S009870e0 ((char *)0x009870e0)
#define S0098c114 ((char *)0x0098c114)
#define S009870e8 ((char *)0x009870e8)
#define S0099d80c ((char *)0x0099d80c)
#define S0099d7d0 ((char *)0x0099d7d0)
#define S0099d7b0 ((char *)0x0099d7b0)
#define S0099d774 ((char *)0x0099d774)
#define S0099d754 ((char *)0x0099d754)
#define S0099d6e8 ((char *)0x0099d6e8)
#define S0099d698 ((char *)0x0099d698)
#define S0099d5dc ((char *)0x0099d5dc)
#define S0099d62c ((char *)0x0099d62c)
#define S0099d58c ((char *)0x0099d58c)
#define S0099d55c ((char *)0x0099d55c)
#define S0099d4f4 ((char *)0x0099d4f4)
#define S0099d4a8 ((char *)0x0099d4a8)
#define S0099d454 ((char *)0x0099d454)
#define S0099d428 ((char *)0x0099d428)
#define S0099d3d4 ((char *)0x0099d3d4)
#define S0099d3a8 ((char *)0x0099d3a8)
#define S0099d354 ((char *)0x0099d354)
#define S0099d324 ((char *)0x0099d324)
#define S0099d2cc ((char *)0x0099d2cc)
#define S0099d29c ((char *)0x0099d29c)
#define S0099d250 ((char *)0x0099d250)
#define S0099d220 ((char *)0x0099d220)
#define S0099d190 ((char *)0x0099d190)
#define S0099d11c ((char *)0x0099d11c)
#define S0099d0cc ((char *)0x0099d0cc)
#define S0099d098 ((char *)0x0099d098)
#define S0099cf78 ((char *)0x0099cf78)
#define S0099cf40 ((char *)0x0099cf40)
#define S0099cfcc ((char *)0x0099cfcc)
#define S0099d024 ((char *)0x0099d024)
#define S0099cec4 ((char *)0x0099cec4)
#define S0099ce60 ((char *)0x0099ce60)
#define S0099cdd4 ((char *)0x0099cdd4)
#define S0099cd64 ((char *)0x0099cd64)

/* Callees remain explicit boundaries to the original 3.9.68 instructions. */
extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
extern u32 CM_THISCALL cm_fn_004a7f20(u32 self, u32 first, u32 unused);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 CM_CDECL cm_fn_004bffc0(u32 first, u32 second, u32 output, u32 size, u32 mode);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_00540340(u32 first_date, u32 second_date, u32 output, s32 size);
extern u32 CM_THISCALL cm_fn_0054a650(short *self, int param_2, short param_3, char param_4);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_006697c0(u32 input_year, u32 record, u32 destination, u32 size);
/* Original pushes a format string plus a variable argument list (0x4a57ae etc.). */
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 date_first, u16 date_second);
/* 0x4a6f65 / 0x4a796d / 0x4a7c54: `push eax` pushes the full CONCAT31 dword. */
extern u32 CM_CDECL cm_fn_007e4ca0(u32 kind, u32 destination, s32 capacity);
/* 0x4a56d2 pushes 0xf47/B/A before the call; the single add esp,0x24 at 0x4a7ea3
   shows those are deferred varargs of cm_fn_00944c9f, not arguments of 0x90d130. */
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* Repne scasb / rep movsd / rep movsb reconstruction of the team-name copy.
   Length includes the terminating NUL, as `not ecx` after `repne scasb` does. */
static u32 cm_copy_team(char *dst, u32 idx)
{
    char *src = (char *)((u32)DAT_00ae23b4 + idx * 0x245u + 0x38u);
    u32 n = 0;
    u32 i;
    while (src[n] != 0) n++;
    n++;
    for (i = 0; i < n; i++) dst[i] = src[i];
    return n;
}

static u32 cm_copy_c014(char *dst)
{
    char *src = (char *)&DAT_0098c014;
    u32 n = 0;
    u32 i;
    while (src[n] != 0) n++;
    n++;
    for (i = 0; i < n; i++) dst[i] = src[i];
    return n;
}

#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))

u32 CM_THISCALL cm_fn_004a5690(u32 self, char *param_1, u8 param_2, int param_3)
{
    /* One scratch allocation: offsets follow the frame-relative local offsets
       from the original, so buffers keep their adjacency. */
    u8 scratch[0x5c0];
#define local_5b4 ((char **)(scratch + 0x000))
#define local_5ac ((char *)(scratch + 0x008))
#define local_598 ((u8 *)(scratch + 0x01c))
#define local_584 ((char *)(scratch + 0x030))
#define local_484 ((char *)(scratch + 0x130))
#define local_3bc ((char *)(scratch + 0x1f8))
#define local_2f4 ((char *)(scratch + 0x2c0))
#define local_1f4 ((u8 *)(scratch + 0x3c0))

    u32 uVar6 = 0;
    u32 uVar11 = 0;
    u16 uVar4 = 0;
    s32 iVar9;
    s16 sVar3;
    s8 cVar1;
    s8 cVar2;
    int iVar5;
    u32 r;

    /* mov [esp+0x18],ecx at entry */
    local_5b4[0] = (char *)self;

    if (param_3 == 0) {
        cm_fn_00944cff((u32)S0099ca94, 0, 0, (void *)local_584, (void *)local_2f4);
        uVar11 = 0xf47;
        goto error_path;
    }
    cm_fn_004afa40((volatile u32 *)(u32)param_3);
    cm_fn_004ae660((void *)(u32)param_3, (u32)&DAT_0098ba0c);
    if (param_1 == (char *)0) {
        cm_fn_00944cff((u32)S0099ca94, 0, 0, (void *)local_584, (void *)local_2f4);
        uVar11 = 0xf53;
        goto error_path;
    }

    switch (param_2) {
    case 1: { /* 0x4a5748 */
        cVar1 = *(s8 *)param_1;
        if ((s8)cVar1 > -1) {
            cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 1));
            cm_fn_0066f4e0((int)local_1f4, S0099d80c, local_2f4, (int)cVar1);
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 1) * 0x245));
        }
        return 1;
    }
    case 2: { /* 0x4a5802 */
        if (*(s16 *)(param_1 + 5) > -1) {
            uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 7));
            sVar3 = *(s16 *)(param_1 + 0xb);
            cVar1 = *(s8 *)((u32)DAT_00ae23b4 + (u32)*(s32 *)(param_1 + 7) * 0x245u + 0x52u);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d7b0, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 5), local_584);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(local_5b4[0] + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d7d0, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 5), local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 7) * 0x245));
        }
        return 1;
    }
    case 3: { /* 0x4a5917 */
        if (*(s16 *)(param_1 + 0xd) > -1) {
            uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0xf));
            sVar3 = *(s16 *)(param_1 + 0x13);
            cVar1 = *(s8 *)((u32)DAT_00ae23b4 + (u32)*(s32 *)(param_1 + 0xf) * 0x245u + 0x52u);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d754, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 0xd), local_584);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(local_5b4[0] + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d774, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 0xd), local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xf) * 0x245));
        }
        return 1;
    }
    case 4: { /* 0x4a5a2c */
        if (*(s16 *)(param_1 + 0x15) > -1) {
            uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0x17));
            sVar3 = *(s16 *)(param_1 + 0x1b);
            cVar1 = *(s8 *)((u32)DAT_00ae23b4 + (u32)*(s32 *)(param_1 + 0x17) * 0x245u + 0x52u);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d754, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 0x15), local_584);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(local_5b4[0] + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d774, (int)cVar1, (int)cVar1,
                               (int)*(s16 *)(param_1 + 0x15), local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x17) * 0x245));
        }
        return 1;
    }
    case 5: { /* 0x4a5b41 */
        if (*(s8 *)(param_1 + 0x1d) > -1) {
            uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0x1f));
            sVar3 = *(s16 *)(param_1 + 0x23);
            cVar1 = *(s8 *)((u32)DAT_00ae23b4 + (u32)*(s32 *)(param_1 + 0x1f) * 0x245u + 0x52u);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d698, (int)cVar1, (int)cVar1,
                               local_584, (int)*(s8 *)(param_1 + 0x1d),
                               (int)*(s8 *)(param_1 + 0x1e));
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(local_5b4[0] + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d6e8, (int)cVar1, (int)cVar1,
                               local_584, (int)*(s8 *)(param_1 + 0x1d),
                               (int)*(s8 *)(param_1 + 0x1e), (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x1f) * 0x245));
        }
        return 1;
    }
    case 6: { /* 0x4a5c60 */
        if (*(int *)(param_1 + 0x25) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0x3a) * 0x245;
            cm_copy_team(local_484, (u32)*(s32 *)(param_1 + 0x3a));
            iVar5 = *(int *)(param_1 + 0x3e);
            sVar3 = *(s16 *)(param_1 + 0x37);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            iVar9 = DAT_00ae23b4 + iVar5 * 0x245;
            cm_copy_team(local_3bc, (u32)iVar5);
            cVar2 = *(s8 *)((u32)iVar9 + 0x52u);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x35), (u32)sVar3,
                           (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x29), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_584[0] == '\0') {
                cm_fn_0066f4e0((int)local_1f4, S0099d5dc, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, *(u32 *)(param_1 + 0x25),
                               local_484, local_3bc, (char *)local_5ac);
            } else {
                cm_fn_0066f4e0((int)local_1f4, S0099d62c, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, *(u32 *)(param_1 + 0x25),
                               local_484, local_3bc, local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x3a) * 0x245));
            cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x3e) * 0x245));
            if (local_584[0] != '\0') {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                               (u32)(*(int *)(param_1 + 0x31) * 0x6b + DAT_00ae23d0));
            }
        }
        return 1;
    }
    case 7: { /* 0x4a5e54 */
        if (*(int *)(param_1 + 0x48) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0x5d) * 0x245;
            cm_copy_team(local_484, (u32)*(s32 *)(param_1 + 0x5d));
            iVar5 = *(int *)(param_1 + 0x61);
            sVar3 = *(s16 *)(param_1 + 0x5a);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            iVar9 = DAT_00ae23b4 + iVar5 * 0x245;
            cm_copy_team(local_3bc, (u32)iVar5);
            cVar2 = *(s8 *)((u32)iVar9 + 0x52u);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x58), (u32)sVar3,
                           (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x4c), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_584[0] == '\0') {
                cm_fn_0066f4e0((int)local_1f4, S0099d5dc, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, *(u32 *)(param_1 + 0x48),
                               local_484, local_3bc, (char *)local_5ac);
            } else {
                cm_fn_0066f4e0((int)local_1f4, S0099d62c, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, *(u32 *)(param_1 + 0x48),
                               local_484, local_3bc, local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x5d) * 0x245));
            cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x61) * 0x245));
            if (local_584[0] != '\0') {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                               (u32)(*(int *)(param_1 + 0x54) * 0x6b + DAT_00ae23d0));
            }
        }
        return 1;
    }
    case 8: { /* 0x4a6048 - switchD_004a5741_caseD_8 */
        if (*(int *)(param_1 + 0x6b) < 0) return 1;
        iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0x6f) * 0x245;
        uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0x6f));
        sVar3 = *(s16 *)(param_1 + 0x73);
        cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
        if (sVar3 == 0) {
            if (0 < *(int *)(param_1 + 0x6b)) {
                cm_fn_0066f4e0((int)local_1f4, S0099d55c, (int)cVar1, (int)cVar1,
                               *(int *)(param_1 + 0x6b), local_584);
                goto lab_6135;
            }
        } else {
            cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                           *(u32 *)(*(int *)(local_5b4[0] + 0x502) + 4),
                           (u32)local_5ac, 0x14);
            if (0 < *(int *)(param_1 + 0x6b)) {
                cm_fn_0066f4e0((int)local_1f4, S0099d58c, (int)cVar1, (int)cVar1,
                               *(int *)(param_1 + 0x6b), local_584, (char *)local_5ac);
                goto lab_6135;
            }
        }
        cm_fn_00944c9f((u32)local_1f4, (u32)&DAT_00991944, (u32)&DAT_0098ba0c);
    lab_6135:
        cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
        cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                       (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x6f) * 0x245));
        return 1;
    }
    case 9: { /* 0x4a617f */
        if (*(int *)(param_1 + 0x7d) > -1) {
            cm_fn_00944c9f((u32)local_598, (u32)S0098c114,
                           (int)*(s8 *)(param_1 + 0x8e), (int)*(s8 *)(param_1 + 0x8f));
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0x86) * 0x245;
            uVar6 = cm_copy_team(local_3bc, (u32)*(s32 *)(param_1 + 0x86));
            iVar5 = *(int *)(param_1 + 0x8a);
            sVar3 = *(s16 *)(param_1 + 0x83);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            iVar9 = DAT_00ae23b4 + iVar5 * 0x245;
            cm_copy_team(local_484, (u32)iVar5);
            cVar2 = *(s8 *)((u32)iVar9 + 0x52u);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x81), (u32)sVar3,
                           (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x75), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_584[0] == '\0') {
                char *p1, *p2;
                if (*(s8 *)(param_1 + 0xa4) == 2) { p1 = local_484; p2 = local_3bc; }
                else { p1 = local_3bc; p2 = local_484; }
                cm_fn_0066f4e0((int)local_1f4, S0099d4a8, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, (char *)local_598,
                               p1, p2, (char *)local_5ac);
            } else {
                if (*(s8 *)(param_1 + 0xa4) == 2) {
                    cm_fn_0066f4e0((int)local_1f4, S0099d4f4, (int)cVar1, (int)cVar1,
                                   (int)cVar2, (int)cVar2, 100, (char *)local_598,
                                   local_484, local_3bc, local_584, (char *)local_5ac);
                } else {
                    cm_fn_0066f4e0((int)local_1f4, S0099d4f4, (int)cVar1, (int)cVar1,
                                   (int)cVar2, (int)cVar2, 100, (char *)local_598,
                                   local_3bc, local_484, local_584, (char *)local_5ac);
                }
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x86) * 0x245));
            r = cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                               (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x8a) * 0x245));
            uVar4 = (u16)(r >> 16);
            if (local_584[0] != '\0') {
                r = cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                                   (u32)(*(int *)(param_1 + 0x7d) * 0x6b + DAT_00ae23d0));
                uVar4 = (u16)(r >> 16);
            }
            iVar9 = (s32)cm_fn_00729500(DAT_00b6b7c0,
                           (u32)*(s32 *)(param_1 + 0x90),
                           (u32)*(s32 *)(param_1 + 0x86),
                           (u32)*(s32 *)(param_1 + 0x8a),
                           CONCAT22((u16)((u32)(param_1 + 0x75) >> 16),
                                    *(u16 *)(param_1 + 0x75)),
                           CONCAT22(uVar4, *(u16 *)(param_1 + 0x77)));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_598, 0x7d3,
                               (u32)*(s32 *)(param_1 + 0x90));
            }
        }
        return 1;
    }
    case 10: { /* 0x4a644e */
        if (*(int *)(param_1 + 0x9c) > -1) {
            cm_fn_00944c9f((u32)local_598, (u32)S0098c114,
                           (int)*(s8 *)(param_1 + 0xad), (int)*(s8 *)(param_1 + 0xae));
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0xa5) * 0x245;
            cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0xa5));
            iVar5 = *(int *)(param_1 + 0xa9);
            sVar3 = *(s16 *)(param_1 + 0xa2);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            iVar9 = DAT_00ae23b4 + iVar5 * 0x245;
            cm_copy_team(local_484, (u32)iVar5);
            cVar2 = *(s8 *)((u32)iVar9 + 0x52u);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0xa0), (u32)sVar3,
                           (u32)local_3bc, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x94), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_3bc[0] == '\0') {
                char *p1, *p2;
                if (*(s8 *)(param_1 + 0xa4) == 2) { p1 = local_484; p2 = local_584; }
                else { p1 = local_584; p2 = local_484; }
                cm_fn_0066f4e0((int)local_1f4, S0099d4a8, (int)cVar1, (int)cVar1,
                               (int)cVar2, (int)cVar2, 100, (char *)local_598,
                               p1, p2, (char *)local_5ac);
            } else {
                if (*(s8 *)(param_1 + 0xa4) == 2) {
                    cm_fn_0066f4e0((int)local_1f4, S0099d4f4, (int)cVar1, (int)cVar1,
                                   (int)cVar2, (int)cVar2, 100, (char *)local_598,
                                   local_484, local_584, local_3bc, (char *)local_5ac);
                } else {
                    cm_fn_0066f4e0((int)local_1f4, S0099d4f4, (int)cVar1, (int)cVar1,
                                   (int)cVar2, (int)cVar2, 100, (char *)local_598,
                                   local_584, local_484, local_3bc, (char *)local_5ac);
                }
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xa5) * 0x245));
            r = cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                               (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xa9) * 0x245));
            uVar4 = (u16)(r >> 16);
            if (local_3bc[0] != '\0') {
                r = cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 2000,
                                   (u32)(*(int *)(param_1 + 0x9c) * 0x6b + DAT_00ae23d0));
                uVar4 = (u16)(r >> 16);
            }
            iVar9 = (s32)cm_fn_00729500(DAT_00b6b7c0,
                           (u32)*(s32 *)(param_1 + 0xaf),
                           (u32)*(s32 *)(param_1 + 0xa5),
                           (u32)*(s32 *)(param_1 + 0xa9),
                           CONCAT22((u16)((u32)(param_1 + 0x94) >> 16),
                                    *(u16 *)(param_1 + 0x94)),
                           CONCAT22(uVar4, *(u16 *)(param_1 + 0x96)));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_598, 0x7d3,
                               (u32)*(s32 *)(param_1 + 0xaf));
            }
        }
        return 1;
    }
    case 11: { /* 0x4a6723 */
        if (*(int *)(param_1 + 0xb3) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0xc7) * 0x245;
            cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0xc7));
            iVar5 = *(int *)(param_1 + 0xb3);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            if (iVar5 < 2) {
                cm_fn_0066f4e0((int)local_1f4, S0099d428, (int)cVar1, (int)cVar1,
                               iVar5, local_584);
            } else {
                cm_fn_0054a650((short *)(param_1 + 0xb7), (int)(u32)local_598, 0x14, 0xff);
                cm_fn_0054a650((short *)(param_1 + 0xbf), (int)(u32)local_5ac, 0x14, 0xff);
                cm_fn_0066f4e0((int)local_1f4, S0099d454, (int)cVar1, (int)cVar1,
                               100, *(u32 *)(param_1 + 0xb3), local_584,
                               (char *)local_598, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xc7) * 0x245));
        }
        return 1;
    }
    case 12: { /* 0x4a6857 */
        if (*(int *)(param_1 + 0xcb) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0xdf) * 0x245;
            cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0xdf));
            iVar5 = *(int *)(param_1 + 0xcb);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            if (iVar5 < 2) {
                cm_fn_0066f4e0((int)local_1f4, S0099d3a8, (int)cVar1, (int)cVar1,
                               iVar5, local_584);
            } else {
                cm_fn_0054a650((short *)(param_1 + 0xcf), (int)(u32)local_598, 0x14, 0xff);
                cm_fn_0054a650((short *)(param_1 + 0xd7), (int)(u32)local_5ac, 0x14, 0xff);
                cm_fn_0066f4e0((int)local_1f4, S0099d3d4, (int)cVar1, (int)cVar1,
                               100, *(u32 *)(param_1 + 0xcb), local_584,
                               (char *)local_598, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xdf) * 0x245));
        }
        return 1;
    }
    case 13: { /* 0x4a698b */
        if (*(int *)(param_1 + 0xe3) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0xf7) * 0x245;
            cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0xf7));
            iVar5 = *(int *)(param_1 + 0xe3);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            if (iVar5 < 2) {
                cm_fn_0066f4e0((int)local_1f4, S0099d324, (int)cVar1, (int)cVar1,
                               iVar5, local_584);
            } else {
                cm_fn_0054a650((short *)(param_1 + 0xe7), (int)(u32)local_598, 0x14, 0xff);
                iVar9 = (s32)cm_fn_004a4850(self,
                            (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xf7) * 0x245));
                if ((iVar9 == 0) || (*(int *)(param_1 + 0xe3) != *(int *)(iVar9 + 0x41)) ||
                    (iVar9 = (s32)cm_fn_004a7f20((u32)(param_1 + 0xe7),
                                  *(u32 *)((u32)iVar9 + 0x45),
                                  *(u32 *)((u32)iVar9 + 0x49)), iVar9 == 0)) {
                    cm_fn_0054a650((short *)(param_1 + 0xef), (int)(u32)local_5ac,
                                   0x14, 0xff);
                } else {
                    cm_copy_c014((char *)local_5ac);
                }
                cm_fn_0066f4e0((int)local_1f4, S0099d354, (int)cVar1, (int)cVar1,
                               *(u32 *)(param_1 + 0xe3), local_584,
                               (char *)local_598, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0xf7) * 0x245));
        }
        return 1;
    }
    case 14: { /* 0x4a6b32 */
        if (*(int *)(param_1 + 0xfb) > -1) {
            iVar9 = DAT_00ae23b4 + *(int *)(param_1 + 0x10f) * 0x245;
            cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0x10f));
            iVar5 = *(int *)(param_1 + 0xfb);
            cVar1 = *(s8 *)((u32)iVar9 + 0x52u);
            if (iVar5 < 2) {
                cm_fn_0066f4e0((int)local_1f4, S0099d29c, (int)cVar1, (int)cVar1,
                               iVar5, local_584);
            } else {
                cm_fn_0054a650((short *)(param_1 + 0xff), (int)(u32)local_598, 0x14, 0xff);
                iVar9 = (s32)cm_fn_004a4850(self,
                            (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x10f) * 0x245));
                if ((iVar9 == 0) || (*(int *)(param_1 + 0xfb) != *(int *)(iVar9 + 0x55)) ||
                    (iVar9 = (s32)cm_fn_004a7f20((u32)(param_1 + 0xff),
                                  *(u32 *)((u32)iVar9 + 0x59),
                                  *(u32 *)((u32)iVar9 + 0x5d)), iVar9 == 0)) {
                    cm_fn_0054a650((short *)(param_1 + 0x107), (int)(u32)local_5ac,
                                   0x14, 0xff);
                } else {
                    cm_copy_c014((char *)local_5ac);
                }
                cm_fn_0066f4e0((int)local_1f4, S0099d2cc, (int)cVar1, (int)cVar1,
                               *(u32 *)(param_1 + 0xfb), local_584,
                               (char *)local_598, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x10f) * 0x245));
        }
        return 1;
    }
    case 15: { /* 0x4a6cd9 */
        if (*(s8 *)(param_1 + 0x113) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x114),
                           (u32)*(s32 *)(param_1 + 0x118),
                           (u32)*(s32 *)(param_1 + 0x11c), (u32)local_484, 200, 1,
                           (u32)*(s32 *)(param_1 + 0x120));
            uVar6 = cm_copy_team(local_584, (u32)*(s32 *)(param_1 + 0x12c));
            sVar3 = *(s16 *)(param_1 + 0x130);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d220, local_484, local_584,
                               (int)*(s8 *)(param_1 + 0x113));
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(self + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d250, local_484, local_584,
                               (int)*(s8 *)(param_1 + 0x113), (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x12c) * 0x245));
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x120) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x114),
                           (u32)*(s32 *)(param_1 + 0x118),
                           (u32)*(s32 *)(param_1 + 0x11c),
                           (u32)(param_1 + 0x124));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x120) * 0x6e));
            }
        }
        return 1;
    }
    case 16: { /* 0x4a6e94 */
        if (*(s8 *)(param_1 + 0x132) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x133),
                           (u32)*(s32 *)(param_1 + 0x137),
                           (u32)*(s32 *)(param_1 + 0x13b), (u32)local_2f4, 200, 2,
                           (u32)*(s32 *)(param_1 + 0x13f));
            uVar6 = cm_copy_team(local_484, (u32)*(s32 *)(param_1 + 0x15c));
            cm_copy_team(local_3bc, (u32)*(s32 *)(param_1 + 0x160));
            cVar1 = *(s8 *)(param_1 + 0x15b);
            cVar2 = *(s8 *)((u32)DAT_00ae23b4 +
                             (u32)*(s32 *)(param_1 + 0x160) * 0x245u + 0x52u);
            cm_fn_007e4ca0((u32)(((u32)(u8)(uVar6 >> 8) << 8) | (u8)cVar1),
                           (u32)local_5b4, 5);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x157),
                           (u32)*(s16 *)(param_1 + 0x159), (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x14b), (int)(u32)local_5ac, 0x14, 0xff);
            iVar9 = (int)cVar2;
            if (local_584[0] == '\0') {
                cm_fn_0066f4e0((int)local_1f4, S0099d11c, iVar9, iVar9, 100,
                               (int)*(s8 *)(param_1 + 0x132), local_2f4,
                               local_484, local_3bc, (char *)local_5b4,
                               (char *)local_5ac);
            } else {
                cm_fn_0066f4e0((int)local_1f4, S0099d190, iVar9, iVar9, 100,
                               (int)*(s8 *)(param_1 + 0x132), local_2f4,
                               local_484, local_3bc, (char *)local_5b4,
                               local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x15c) * 0x245));
            cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x160) * 0x245));
            if (local_584[0] != '\0') {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                               (u32)(*(int *)(param_1 + 0x153) * 0x6b + DAT_00ae23d0));
            }
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x13f) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x133),
                           (u32)*(s32 *)(param_1 + 0x137),
                           (u32)*(s32 *)(param_1 + 0x13b),
                           (u32)(param_1 + 0x143));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x13f) * 0x6e));
            }
        }
        return 1;
    }
    case 17: { /* 0x4a7164 */
        if (*(s8 *)(param_1 + 0x16a) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x16b),
                           (u32)*(s32 *)(param_1 + 0x16f),
                           (u32)*(s32 *)(param_1 + 0x173), (u32)local_584, 200, 1,
                           (u32)*(s32 *)(param_1 + 0x177));
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x183));
            sVar3 = *(s16 *)(param_1 + 0x187);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099d098,
                               (int)*(s8 *)(param_1 + 0x16a), local_584, local_2f4);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(self + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d0cc,
                               (int)*(s8 *)(param_1 + 0x16a), local_584, local_2f4,
                               (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x183) * 0x245));
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x177) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x16b),
                           (u32)*(s32 *)(param_1 + 0x16f),
                           (u32)*(s32 *)(param_1 + 0x173),
                           (u32)(param_1 + 0x17b));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x177) * 0x6e));
            }
        }
        return 1;
    }
    case 18: { /* 0x4a731f */
        if (*(float *)(param_1 + 0x189) > DAT_00968948) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x18d),
                           (u32)*(s32 *)(param_1 + 0x191),
                           (u32)*(s32 *)(param_1 + 0x195), (u32)local_584, 200, 1,
                           (u32)*(s32 *)(param_1 + 0x199));
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x1a6));
            sVar3 = *(s16 *)(param_1 + 0x1aa);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099cfcc,
                               (double)*(float *)(param_1 + 0x189), local_584, local_2f4,
                               (int)*(s8 *)(param_1 + 0x1a5));
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(self + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099d024,
                               (double)*(float *)(param_1 + 0x189), local_584, local_2f4,
                               (int)*(s8 *)(param_1 + 0x1a5), (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x1a6) * 0x245));
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x199) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x18d),
                           (u32)*(s32 *)(param_1 + 0x191),
                           (u32)*(s32 *)(param_1 + 0x195),
                           (u32)(param_1 + 0x19d));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x199) * 0x6e));
            }
        }
        return 1;
    }
    case 19: { /* 0x4a74fc */
        if (*(s8 *)(param_1 + 0x1ac) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x1ad),
                           (u32)*(s32 *)(param_1 + 0x1b1),
                           (u32)*(s32 *)(param_1 + 0x1b5), (u32)local_584, 200, 1,
                           (u32)*(s32 *)(param_1 + 0x1b9));
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x1c5));
            sVar3 = *(s16 *)(param_1 + 0x1c9);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099cf40,
                               (int)*(s8 *)(param_1 + 0x1ac), local_584, local_2f4);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(self + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099cf78,
                               (int)*(s8 *)(param_1 + 0x1ac), local_584, local_2f4,
                               (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x1c5) * 0x245));
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1b9) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x1ad),
                           (u32)*(s32 *)(param_1 + 0x1b1),
                           (u32)*(s32 *)(param_1 + 0x1b5),
                           (u32)(param_1 + 0x1bd));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1b9) * 0x6e));
            }
        }
        return 1;
    }
    case 20: { /* 0x4a76b7 */
        if (*(s8 *)(param_1 + 0x1cb) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x1cd),
                           (u32)*(s32 *)(param_1 + 0x1d1),
                           (u32)*(s32 *)(param_1 + 0x1d5), (u32)local_584, 200, 1,
                           (u32)*(s32 *)(param_1 + 0x1d9));
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x1e5));
            sVar3 = *(s16 *)(param_1 + 0x1e9);
            cVar2 = *(s8 *)(param_1 + 0x1cc);
            if (sVar3 == 0) {
                cm_fn_0066f4e0((int)local_1f4, S0099ce60, local_584, local_2f4,
                               (int)*(s8 *)(param_1 + 0x1cb), (int)cVar2);
            } else {
                cm_fn_006697c0(CONCAT22((u16)(uVar6 >> 16), (u16)sVar3),
                               *(u32 *)(*(int *)(self + 0x502) + 4),
                               (u32)local_5ac, 0x14);
                cm_fn_0066f4e0((int)local_1f4, S0099cec4, local_584, local_2f4,
                               (int)*(s8 *)(param_1 + 0x1cb), (int)cVar2,
                               (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x1e5) * 0x245));
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1d9) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x1cd),
                           (u32)*(s32 *)(param_1 + 0x1d1),
                           (u32)*(s32 *)(param_1 + 0x1d5),
                           (u32)(param_1 + 0x1dd));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1d9) * 0x6e));
            }
        }
        return 1;
    }
    case 21: { /* 0x4a7882 */
        if (*(int *)(param_1 + 0x213) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x1f3),
                           (u32)*(s32 *)(param_1 + 0x1f7),
                           (u32)*(s32 *)(param_1 + 0x1fb), (u32)local_3bc, 200, 2,
                           (u32)*(s32 *)(param_1 + 0x1ff));
            cm_fn_00540340((u32)(param_1 + 0x20b), (u32)(param_1 + 0x1eb),
                           (u32)local_598, 5);
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x21c));
            cm_copy_team(local_484, (u32)*(s32 *)(param_1 + 0x220));
            cVar1 = *(s8 *)(param_1 + 0x21b);
            cVar2 = *(s8 *)((u32)DAT_00ae23b4 +
                             (u32)*(s32 *)(param_1 + 0x220) * 0x245u + 0x52u);
            cm_fn_007e4ca0((u32)(((u32)(u8)(uVar6 >> 8) << 8) | (u8)cVar1),
                           (u32)local_5b4, 5);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x217),
                           (u32)*(s16 *)(param_1 + 0x219), (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x20b), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_584[0] == '\0') {
                cm_fn_0066f4e0((int)local_1f4, S0099cd64, (int)cVar2, (int)cVar2, 100,
                               local_3bc, local_2f4, (char *)local_598, local_484,
                               (char *)local_5b4, (char *)local_5ac);
            } else {
                cm_fn_0066f4e0((int)local_1f4, S0099cdd4, (int)cVar2, (int)cVar2, 100,
                               local_3bc, local_2f4, (char *)local_598, local_484,
                               (char *)local_5b4, local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x21c) * 0x245));
            cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x220) * 0x245));
            if (local_584[0] != '\0') {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                               (u32)(*(int *)(param_1 + 0x213) * 0x6b + DAT_00ae23d0));
            }
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1ff) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x1f3),
                           (u32)*(s32 *)(param_1 + 0x1f7),
                           (u32)*(s32 *)(param_1 + 0x1fb),
                           (u32)(param_1 + 0x203));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x1ff) * 0x6e));
            }
        }
        return 1;
    }
    case 22: { /* 0x4a7b69 */
        if (*(int *)(param_1 + 0x252) > -1) {
            cm_fn_0053e140((u32)*(s32 *)(param_1 + 0x232),
                           (u32)*(s32 *)(param_1 + 0x236),
                           (u32)*(s32 *)(param_1 + 0x23a), (u32)local_3bc, 200, 2,
                           (u32)*(s32 *)(param_1 + 0x23e));
            cm_fn_00540340((u32)(param_1 + 0x24a), (u32)(param_1 + 0x22a),
                           (u32)local_5b4, 5);
            uVar6 = cm_copy_team(local_2f4, (u32)*(s32 *)(param_1 + 0x25b));
            cm_copy_team(local_484, (u32)*(s32 *)(param_1 + 0x25f));
            cVar1 = *(s8 *)(param_1 + 0x25a);
            cVar2 = *(s8 *)((u32)DAT_00ae23b4 +
                             (u32)*(s32 *)(param_1 + 0x25f) * 0x245u + 0x52u);
            cm_fn_007e4ca0((u32)(((u32)(u8)(uVar6 >> 8) << 8) | (u8)cVar1),
                           (u32)local_598, 5);
            cm_fn_004bffc0((u32)*(s16 *)(param_1 + 0x256),
                           (u32)*(s16 *)(param_1 + 0x258), (u32)local_584, 200, 1);
            cm_fn_0054a650((short *)(param_1 + 0x24a), (int)(u32)local_5ac, 0x14, 0xff);
            if (local_584[0] == '\0') {
                cm_fn_0066f4e0((int)local_1f4, S0099cd64, (int)cVar2, (int)cVar2, 100,
                               local_3bc, local_2f4, (char *)local_5b4, local_484,
                               (char *)local_598, (char *)local_5ac);
            } else {
                cm_fn_0066f4e0((int)local_1f4, S0099cdd4, (int)cVar2, (int)cVar2, 100,
                               local_3bc, local_2f4, (char *)local_5b4, local_484,
                               (char *)local_598, local_584, (char *)local_5ac);
            }
            cm_fn_004ae660((void *)(u32)param_3, (u32)local_1f4);
            cm_fn_004ae8a0((u32)param_3, (const char *)local_2f4, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x25b) * 0x245));
            cm_fn_004ae8a0((u32)param_3, (const char *)local_484, 0x7d5,
                           (u32)(DAT_00ae23b4 + *(int *)(param_1 + 0x25f) * 0x245));
            if (local_584[0] != '\0') {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_584, 2000,
                               (u32)(*(int *)(param_1 + 0x252) * 0x6b + DAT_00ae23d0));
            }
            iVar9 = (s32)cm_fn_0053e990(
                           (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x23e) * 0x6e),
                           (u32)*(s32 *)(param_1 + 0x232),
                           (u32)*(s32 *)(param_1 + 0x236),
                           (u32)*(s32 *)(param_1 + 0x23a),
                           (u32)(param_1 + 0x242));
            if (iVar9 != 0) {
                cm_fn_004ae8a0((u32)param_3, (const char *)local_3bc, 0x7d7,
                               (u32)(DAT_00ae23bc + *(int *)(param_1 + 0x23e) * 0x6e));
            }
        }
        return 1;
    }
    default:
        cm_fn_00944cff((u32)S0099ca94, 0, 0, (void *)local_584, (void *)local_2f4);
        uVar11 = 0x136d;
        break;
    }

error_path:
    /* Right-to-left evaluation emits push uVar11; push B; push A; call 0x90d130;
       push result; push format; push destination; call 0x944c9f, matching 0x4a56d2-
       0x4a7e8e with its deferred cleanup at 0x4a7ea3. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S009870e8,
                   (u32)cm_fn_0090d130(),
                   (u32)local_584, (u32)local_2f4, uVar11);
    cm_fn_005e8290(S009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
}
