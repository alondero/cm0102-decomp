/* Translation of preferred-image VA 0x00685640 (CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Stack offsets use ESP after the saved registers (B); the scratch allocation
   starts at B+0x10. The exception state is a separate linked record.

   Boundary (site / detail / evidence, preferred-image VAs):
   0x0068578a / first argument's ECX high word / the partial write at 0x00685769
   follows the call at 0x00685755; target consumption of the high word is unproven.
   0x00685898, 0x006858b4 / first argument's ECX high word / partial writes
   at 0x0068588f and 0x0068589d; target consumption is unproven.
   0x006859f7 / EDX residue / the candidate and bound setup at 0x0068598f
   through 0x006859f6 does not set EDX on this path; consumption is unproven.

   ABI: 0x006858ae–0x006858b4 supplies the date receiver and two stack
   arguments. The pairs at 0x006858ea–0x006858fc and 0x0068592d–0x0068593f
   use the date helper's EAX result as the copy call's second stack argument.
   The sort setup at 0x00685840–0x00685854 uses four stack arguments;
   0x006859f0–0x00685a0e supplies one stack argument to each random call. */
#include "cmre.h"

#define CONCAT31(a,b) ((u32)(((u32)(a) << 8) | (u32)(u8)(b)))
#define M8(a)  CM_GLOBAL(volatile u8, (a))
#define M16(a) CM_GLOBAL(volatile u16, (a))
#define M32(a) CM_GLOBAL(volatile u32, (a))

extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 a, u32 b);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(u32 self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern void CM_THISCALL cm_fn_0054a2d0(u32 self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 output, u32 count);
extern u32 CM_THISCALL cm_fn_0054c8e0(u32 self, u32 output, u32 count);
extern u8 CM_THISCALL cm_fn_005aa680(u32 self, int a, int b);
extern u32 CM_THISCALL cm_fn_005abc30(u32 self, u32 record);
extern u32 CM_THISCALL cm_fn_005abd90(u32 self, u32 first, u32 second, u32 third,
                                     u32 competition, u32 filter, u32 category, u32 output);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, u32 first_day, u32 first_year,
                                     u32 last_day, u32 last_year, u32 club_arg,
                                     u32 output_arg, u32 key_arg, u32 filter_arg, u32 side_arg);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1f0(u32 self, u32 target);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(u32 self, u32 a, u32 b);
extern unsigned long long CM_THISCALL cm_fn_00785790(u32 self, u32 index, u32 value);
extern unsigned long long CM_THISCALL cm_fn_007861e0(u32 self, u32 a, u32 b);
extern u32 CM_THISCALL cm_fn_0085c260(u32 self, u32 flags, u32 object, u32 explicit_arg);
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
cm_fn_0090cfc0(u32 eax_in, u32 edx_in, u32 bound);
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
cm_fn_00945333(u32 eax_in, u32 edx_in, u32 base_arg, u32 count_arg,
              u32 width_arg, u32 compare_arg);
typedef s32 (CM_CDECL *CompareKey)(u32 key, u32 entry);
extern u32 CM_CDECL cm_fn_00946464(u32 a, u32 b, u32 c, int d, CompareKey e);

#define LAB_008b4e00 CM_GLOBAL(u8, 0x008b4e00)
#define G_AE2A58 CM_GLOBAL(volatile u32, 0x00ae2a58)
#define G_B7431C CM_GLOBAL(volatile u32, 0x00b7431c)
#define G_DD7EF4 CM_GLOBAL(volatile u32, 0x00dd7ef4)
#define ExceptionList CM_FS(void *, 0)

typedef struct {
    void * volatile prev;
    void * volatile handler;
    u32 volatile state;
} SehFrame;

/* The search callback at preferred-image VA 0x00685cf0 uses the second
   words as unsigned keys and only reads the signed first words on a tie. */
static s32 CM_CDECL compare_key(u32 key, u32 entry)
{
    u16 key_year = *(volatile u16 *)(key + 2);
    u16 entry_year = *(volatile u16 *)(entry + 2);
    if (key_year < entry_year)
        return -1;
    if (key_year > entry_year)
        return 1;
    s16 key_day = *(volatile s16 *)key;
    s16 entry_day = *(volatile s16 *)entry;
    if (key_day < entry_day)
        return -1;
    return key_day > entry_day;
}

void CM_THISCALL cm_fn_00685640(u32 self, volatile u32 stack_arg)
{
    _Alignas(u32) u8 st[0x314];
#define BA(o)  ((void *)(st + ((o) - 0x10)))
#define B8(o)  (*(volatile u8  *)BA(o))
#define B16(o) (*(volatile u16 *)BA(o))
#define B32(o) (*(volatile u32 *)BA(o))
    volatile SehFrame frame;
    u32 T = self;
    u32 P;
    u32 iVar11, uVar14, addr, abase;
    u32 R, best, cand, sVar6, sVar7;
    u32 eax_call, ecx_call, edx_call, competition, category, date_word, count;
    int cVar10;
    u32 i, n;

    frame.state = 0xffffffffu;
    frame.handler = (void *)0x0095ca72u;
    frame.prev = (void *)ExceptionList;
    ExceptionList = (void *)&frame;

    B32(0x24) = T;
    cm_fn_0054a110((u16 *)BA(0x1c));
    frame.state = 0;
    cm_fn_0054a110((u16 *)BA(0x34));
    *(volatile u8 *)&frame.state = 1;
    cm_fn_0054a110((u16 *)BA(0x2c));
    count = *(volatile u16 *)(T + 0xa9);
    *(volatile u8 *)&frame.state = 2;

    if (count != 0) {
        abase = *(volatile u32 *)(T + 0xba);
        date_word = *(volatile u16 *)(T + 0x40);
        iVar11 = (u32)(s32)(s16)count;
        P = stack_arg;
        eax_call = *(volatile u16 *)(P + 2);
        addr = abase + iVar11 * 0x41u;
        uVar14 = (u32)*(volatile u16 *)(addr - 0x3f) + (u32)(s32)(s16)date_word;
        if ((s32)eax_call <= (s32)uVar14) {
            P = stack_arg;
            if (eax_call == uVar14) {
                u16 day = M16(P);
                if ((s16)day > (s16)M16(addr - 0x41))
                    goto done;
            }
            B16(0x1e0) = *(volatile u16 *)P;
            B16(0x1e2) = (u16)(eax_call - date_word);
            R = cm_fn_00946464((u32)BA(0x1e0), abase, iVar11, 0x41, compare_key);
            B32(0x4c) = R;
            if (R != 0 && M8(R + 0xb) != 0xff) {
                eax_call = cm_fn_0068d020((u32)BA(0x3c));
                T = B32(0x24);
                eax_call = (eax_call & 0xffff0000u) | *(volatile u16 *)P;
                category = CONCAT31((u32)BA(0x3c) >> 8, *(volatile u8 *)(T + 0x44));
                ecx_call = *(volatile u16 *)(P + 2);
                competition = *(volatile u32 *)(T + 4);
                *(volatile u8 *)&frame.state = 3;
                competition = *(volatile u32 *)competition;
                edx_call = CONCAT31(competition >> 8, *(volatile u8 *)(R + 4));
                sVar6 = cm_fn_005abd90(G_AE2A58, ecx_call, eax_call, edx_call,
                                        competition, 0xffffffffu, category,
                                        (u32)BA(0x3c));
                if ((u16)sVar6 != 0) {
                    /* The word mask makes the signed-negative edge unreachable. */
                    {
                        edx_call = 0;
                        for (cVar10 = 0; cVar10 < 8; cVar10++) {
                            i = (u32)cVar10 * 7;
                            if (M8(R + i + 0xb) == 0xff)
                                break;
                            if ((M32(R + i + 5) & 0x7fc0u) != 0)
                                edx_call = 1;
                        }
                        if (edx_call != 0) {
                            (void)cm_fn_00945333(R + i, R + 5,
                                                 (u32)(R + 5), (u32)cVar10, 7,
                                                 (u32)&LAB_008b4e00);
                        }
                        cVar10 = 0;
                        B8(0x13) = (u8)cVar10;
                        do {
                            i = (u32)cVar10 * 7;
                            addr = R + i;
                            u8 kind = *(volatile u8 *)(addr + 0xb);
                            if (kind == 0xff)
                                break;
                            u8 slot = *(volatile u8 *)(addr + 0xa);
                            if (slot <= 2) {
                                u32 year = ((u32)(s32)cVar10 & 0xffff0000u) | M16(P + 2);
                                u32 day = *(volatile u16 *)P;
                                u32 date_result;
                                (void)cm_fn_00549ef0((u32)BA(0x14),
                                                      day, year);
                                day = (u16)(s16)(s8)*(volatile u8 *)(addr + 9);
                                *(volatile u8 *)&frame.state = 4;
                                cm_fn_0054a2d0((u32)BA(0x14), day,
                                                (u32)BA(0x1c));
                                year = B16(0x16);
                                day = (u16)B32(0x1e);
                                int before = year < day;
                                if (year == day) {
                                    u16 current_day = B16(0x14);
                                    u16 limit_day = B16(0x1c);
                                    before = (s16)current_day < (s16)limit_day;
                                }
                                if (before) {
                                    date_result = cm_fn_0054c5b0((u32)BA(0x14),
                                                                 (u32)BA(0xd0), 2);
                                    cm_fn_00417c10((u32)BA(0x34),
                                                    (u32)BA(0xb0), date_result);
                                    date_result = cm_fn_0054c5b0((u32)BA(0x14),
                                                                 (u32)BA(0xa0), 5);
                                    cm_fn_00417c10((u32)BA(0x2c),
                                                    (u32)BA(0xc8), date_result);
                                } else {
                                    date_result = cm_fn_0054c8e0((u32)BA(0x14),
                                                                 (u32)BA(0xb8), 5);
                                    cm_fn_00417c10((u32)BA(0x34),
                                                    (u32)BA(0xc0), date_result);
                                    date_result = cm_fn_0054c8e0((u32)BA(0x14),
                                                                 (u32)BA(0xd8), 2);
                                    cm_fn_00417c10((u32)BA(0x2c),
                                                    (u32)BA(0xa8), date_result);
                                }
                                edx_call = B32(0x3e);
                                B32(0x28) = 0;
                                best = 0xffffffffu;
                                B32(0x46) = edx_call;
                                cand = cm_fn_0068d1b0((u32)BA(0x3c));
                                while (cand != 0) {
                                    u32 owner = B32(0x24);
                                    u8 type = *(volatile u8 *)(owner + 0x44);
                                    if (type == *(volatile u8 *)(cand + 0x42)) {
                                        if (*(volatile u8 *)(addr + 0xb) == 3) {
                                            u32 t = *(volatile u32 *)(cand + 0x1c);
                                            sVar6 = 50;
                                            if (cm_fn_0053b900((u32 *)t) != 0 &&
                                                (t = *(volatile u32 *)(cand + 0x18)) != 0 &&
                                                (t = *(volatile u32 *)(t + 0x38)) != 0) {
                                                u32 club = *(volatile u32 *)(cand + 0x1c);
                                                u32 id = *(volatile u32 *)(t + 0x1f);
                                                if (*(volatile u32 *)(club + 0x53) == id ||
                                                    (club = *(volatile u32 *)(cand + 0x20),
                                                     *(volatile u32 *)(club + 0x53) == id))
                                                    sVar6 = 100;
                                            }
                                        } else {
                                            u32 away = *(volatile u32 *)(cand + 0x20);
                                            u32 bound = (s32)*(volatile s16 *)(away + 0x80) + 0x5dc;
                                            sVar6 = (u32)cm_fn_0090cfc0(away, 0, bound);
                                            u32 home = *(volatile u32 *)(cand + 0x1c);
                                            bound = (u32)(s32)*(volatile s16 *)(home + 0x80);
                                            sVar7 = (u32)cm_fn_0090cfc0(bound, home, bound);
                                            sVar6 = sVar6 + sVar7;
                                        }
                                        if (M8(addr + 0xb) != 3) {
                                            for (u32 offset = 0x1c; offset <= 0x20; offset += 4) {
                                                u32 club_ptr = M32(cand + offset);
                                                u32 last_year = B32(0x2e);
                                                u32 club = M32(club_ptr);
                                                u32 last_day = B32(0x2c);
                                                u32 first_year = B32(0x36);
                                                u32 first_day = B32(0x34);
                                                sVar7 = cm_fn_005acbe0(G_AE2A58,
                                                    first_day, first_year, last_day, last_year,
                                                    club, 0, 0xffffffffu, 0xfffffffeu, 0xffffffffu);
                                                if ((u16)sVar7 != 0) {
                                                    sVar6 = 0;
                                                    break;
                                                }
                                            }
                                        }
                                        if ((s16)sVar6 > (s16)best) {
                                            B32(0x28) = cand;
                                            best = sVar6;
                                        }
                                    }
                                    cand = cm_fn_0068d1b0((u32)BA(0x3c));
                                }
                                u32 src = B32(0x28);
                                if (src != 0) {
                                    u32 dst = (u32)BA(0x50);
                                    for (n = 0x13; n != 0; n--) {
                                        M32(dst) = M32(src);
                                        src += 4;
                                        dst += 4;
                                    }
                                    M16(dst) = M16(src);
                                    M8(dst + 2) = M8(src + 2);
                                    if (M8(addr + 0xb) != 3) {
                                        (void)cm_fn_0077bbe0((u32)BA(0xe0), 3, 0);
                                        *(volatile u8 *)&frame.state = 5;
                                        (void)cm_fn_00785790((u32)BA(0xe0), 0, B32(0x5c));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 1, B32(0x60));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 2, B32(0x50));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 3, (u32)(s32)(s16)B16(0x82));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 4, (u32)(s32)(s16)B16(0x80));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 5, B32(0x7a) & 0xffffu);
                                        (void)cm_fn_00785790((u32)BA(0xe0), 6, B32(0x78) & 0xffffu);
                                        (void)cm_fn_00785790((u32)BA(0xe0), 7, B32(0x8f) & 0xffu);
                                        (void)cm_fn_00785790((u32)BA(0xe0), 8, (u32)(s32)(s16)B16(0x1c));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 9, (u32)(u16)B32(0x1e));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 0xa,
                                                             (u32)(s32)(s8)M8(addr + 0xa));
                                        (void)cm_fn_00785790((u32)BA(0xe0), 0xb,
                                                             (u32)(s32)(s8)M8(addr + 0xb));
                                        eax_call = B32(0x6c);
                                        (void)cm_fn_007861e0(G_B7431C, (u32)BA(0xe0), eax_call);
                                        eax_call = B32(0x70);
                                        (void)cm_fn_007861e0(G_B7431C, (u32)BA(0xe0), eax_call);
                                        *(volatile u8 *)&frame.state = 4;
                                    }
                                    (void)cm_fn_005abc30(G_AE2A58, (u32)BA(0x50));
                                    u16 new_year = B16(0x1e);
                                    u16 new_day = B16(0x1c);
                                    B16(0x78) = new_year;
                                    B16(0x7a) = new_day;
                                    u8 new_slot = M8(addr + 0xa);
                                    u32 owner = B32(0x24);
                                    B8(0x8f) = new_slot;
                                    u8 new_kind = M8(addr + 0xb);
                                    u32 explicit_arg = M32(owner + 0x24);
                                    B8(0x8b) = new_kind;
                                    u32 flags = M32(addr + 5);
                                    (void)cm_fn_0085c260(G_DD7EF4, flags, (u32)BA(0x50), explicit_arg);
                                    (void)cm_fn_005aa680(G_AE2A58, (int)BA(0x50), 1);
                                    u32 selected = B32(0x28);
                                    M8(addr + 0xb) = 0xff;
                                    (void)cm_fn_0068d1f0((u32)BA(0x3c), selected);
                                }
                                P = stack_arg;
                                cVar10 = (s8)B8(0x13);
                                R = B32(0x4c);
                                *(volatile u8 *)&frame.state = 3;
                            }
                            cVar10 = (s8)(cVar10 + 1);
                            B8(0x13) = (u8)cVar10;
                        } while (cVar10 < 8);
                    }
                }
                *(volatile u8 *)&frame.state = 2;
                (void)cm_fn_0068d040((u32)BA(0x3c));
            }
        }
    }
done:
    ExceptionList = (void *)frame.prev;
}

#undef B8
#undef B16
#undef B32
#undef BA
