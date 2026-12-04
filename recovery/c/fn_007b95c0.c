/* Preferred-image VAs refer to CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The stack positions at 0x007b960d, 0x007b9634, 0x007b985d and
   0x007b98c7 establish the three inputs; 0x007bc9ea–0x007bca07
   restores the frame and returns one without removing argument words.
   The allocation helper at 0x007b95da is represented by C frame storage.
   The word counts at 0x007b9930–0x007b9950 and 0x007b9967–0x007b9993
   establish four and seven arguments for the two formatting helpers.
   The cleanup at 0x007bca24 covers five scanner words. The cleanup
   at 0x007bca68 covers nine words across the last three calls:
   the resource lookup takes three at 0x007bca3c, before its result is
   pushed for the formatter at 0x007bca4c.
   The ECX receivers at 0x007b985d, 0x007bbe1b, 0x007bbe45,
   0x007bc46c, 0x007bc59e and 0x007bc93e are passed explicitly. The next
   uses of stack locals after their calls have no caller cleanup.
   Boundaries: the upper index bits carried by CL at 0x007b966f and
   subsequent index fetches, and unsupplied incoming volatile registers
   at original calls, are not reconstructed without proof of consumption.
   The linked frame is modeled for normal control flow, not exception unwind. */
#include "cmre.h"

extern void CM_THISCALL cm_fn_004ae660(u32, u32);
extern void CM_THISCALL cm_fn_004ae770(u32, u32);
extern void CM_THISCALL cm_fn_004ae8a0(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_004afa40(u32);
extern void CM_CDECL cm_fn_004bfa30(u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_004bff70(u32, u32, u32, u32);
extern void CM_CDECL cm_fn_0053e140(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053e990(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005461b0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005465a0(u32, u32, u32, u32, u32, u32, u32);
extern void CM_FASTCALL cm_fn_0054a110(u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern void CM_CDECL cm_fn_00616f20(u32, u32, u32, u32);
extern void CM_CDECL cm_fn_006181d0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00785830(u32, u32);
extern void CM_CDECL cm_fn_007bdee0(u32, u32, u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_007e4fa0(u32, u32, u32);
extern void CM_CDECL cm_fn_007e52c0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007f6cd0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));
typedef u16 unaligned_u16 __attribute__((aligned(1), may_alias));
#define D(p) (*(volatile unaligned_u32 *)(p))
#define W(p) (*(volatile unaligned_u16 *)(p))
#define B(p) (*(volatile u8 *)(p))
#define G(a) CM_GLOBAL(volatile u32, a)
#define P(off) ((u32)((u8 *)storage + (off)))
#define SD(off) D(P(off))
#define SB(off) B(P(off))
#define SX(v) ((u32)(s32)(s8)(v))
#define MESSAGE 0xde1f64u

static u32 next_item(u32 source, u32 counter)
{
    u8 index = B(counter);
    B(counter) = (u8)(index + 1u);
    return cm_fn_00785830(source, index);
}

static u32 person_record(u32 index)
{
    return G(0xae23bc) + index * 110u;
}

static u32 club_record(u32 index)
{
    return G(0xae23b4) + index * 581u;
}

static u32 check_local_person(u32 selection)
{
    u32 index = D(selection + 0xc);
    if ((s32)index <= -1)
        return 0;
    u32 third = D(selection + 8);
    u32 second = D(selection + 4);
    u32 first = D(selection);
    return cm_fn_0053e990(person_record(index), first, second, third,
                          selection + 0x10);
}

static void format_local_person(u32 self, u32 selection, u32 first, u32 second)
{
    if (check_local_person(selection)) {
        cm_fn_004ae8a0(self, first, 0x7d7, person_record(D(selection + 0xc)));
        cm_fn_004ae8a0(self, second, 0x7d7, person_record(D(selection + 0xc)));
    }
}

static int text_equal(u32 left, u32 right)
{
    for (;;) {
        u8 a = B(left++);
        u8 b = B(right++);
        if (a != b)
            return 0;
        if (!a)
            return 1;
    }
}

static void copy_text(u32 dst, u32 src)
{
    u32 len = 0;
    do {
        ++len;
    } while (B(src + len - 1u) && len != 0xffffffffu);
    while (len >= 4) {
        D(dst) = D(src);
        src += 4;
        dst += 4;
        len -= 4;
    }
    while (len--) {
        B(dst++) = B(src++);
    }
}

struct paired_formats {
    u32 simple[3];
    u32 with_detail[3];
};

static const struct paired_formats paired[] = {
    {{0xa72100, 0xa72038, 0xa71f6c}, {0xa71e94, 0xa71dbc, 0xa71ce0}},
    {{0xa74f28, 0xa72510, 0xa72448}, {0xa72374, 0xa722a4, 0xa721cc}},
    {{0xa74d84, 0xa74cb0, 0xa74bd8}, {0xa74aec, 0xa74a08, 0xa74920}},
    {{0xa74e58, 0xa74854, 0xa74780}, {0xa746a0, 0xa745c4, 0xa744e4}},
    {{0xa74424, 0xa74364, 0xa742a0}, {0xa741d0, 0xa74104, 0xa74030}},
    {{0xa73f4c, 0xa73e68, 0xa73d80}, {0xa73c8c, 0xa73b9c, 0xa73aa4}},
    {{0xa739e0, 0xa73920, 0xa73858}, {0xa73784, 0xa736b4, 0xa735e0}},
    {{0xa734fc, 0xa73418, 0xa73330}, {0xa7323c, 0xa73148, 0xa73050}},
    {{0xa72f80, 0xa72eb0, 0xa72ddc}, {0xa72cfc, 0xa72c20, 0xa72b3c}},
    {{0xa72a5c, 0xa72980, 0xa728a0}, {0xa727b0, 0xa726c4, 0xa725d4}},
};

static const u32 single[][2] = {
    {0xa71c60, 0xa71bf0}, {0xa71b60, 0xa71ae0}, {0xa71a64, 0xa719fc},
    {0xa71970, 0xa718f8}, {0xa71874, 0xa71804}, {0xa7177c, 0xa71708},
    {0xa7167c, 0xa71600}, {0xa71564, 0xa714dc}, {0xa71454, 0xa713e0},
    {0xa71354, 0xa712d8},
};

u32 CM_CDECL cm_fn_007b95c0(u32 source, u32 mode, volatile u32 output)
{
    /* Offsets share the base used after the four saved registers. */
    u32 storage[0x136c / 4];
    volatile struct { u32 prev, handler, state; } frame;
    u32 self, club, flags, info, result;
    u8 kind, other, format_kind;
    frame.prev = CM_FS(u32, 0);
    frame.handler = 0x95f651;
    frame.state = 0xffffffffu;
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_0054a110(P(0x54));
    frame.state = 0;
    cm_fn_0054a110(P(0x6c));
    B((u32)&frame.state) = 1;
    cm_fn_0054a110(P(0x18));
    B((u32)&frame.state) = 2;
    SB(0xf78) = 0;
    SB(0x488) = 0;
    if (!source || !output) {
        cm_fn_00944cff(0xa701b0, 0, 0, P(0x116c), P(0x126c));
        result = cm_fn_0090d130(P(0x116c), P(0x126c), 0x161b);
        cm_fn_00944c9f(0xae24d0, 0x9870e8, result);
        cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
        G(0xb67a34) = 0;
        CM_FS(u32, 0) = frame.prev;
        return 0;
    }

    SB(0x13) = 1;
    SB(0x14) = (u8)cm_fn_00785830(source, 0);
    cm_fn_007e52c0(source, P(0x13), P(0x44));
#define NEXT() next_item(source, P(0x13))
    format_kind = (u8)NEXT();
    SB(0x94) = format_kind;
    SD(0x78) = NEXT();
    cm_fn_007e52c0(source, P(0x13), P(0x5c));
    club = NEXT();
    SB(0x3a) = (u8)NEXT();
    SB(0x3b) = (u8)NEXT();
    SD(0x98) = NEXT();
    SB(0x74) = (u8)NEXT();
    SD(0x90) = NEXT();
    SD(0x80) = NEXT();
    flags = NEXT();
    SD(0x3c) = NEXT();
    SD(0x88) = NEXT();
    SB(0x43) = (u8)NEXT();
    SD(0x9c) = NEXT();
    SD(0x8c) = NEXT();
    SD(0x7c) = NEXT();
    if (flags)
        cm_fn_007e4fa0(source, P(0x13), P(0x18));
    u32 date_value = NEXT();
    u8 info_index = SB(0x13);
    SD(0x84) = date_value != 0x420e9;
    SB(0x13) = (u8)(info_index + 1u);
    info = cm_fn_00785830(source, info_index);
#undef NEXT
    cm_fn_004afa40(output);

#define DESCRIBE(base, dst, style) do { \
    u32 index_ = SD((base) + 0xc); \
    u32 third_ = SD((base) + 8); \
    u32 second_ = SD((base) + 4); \
    u32 first_ = SD(base); \
    cm_fn_0053e140(first_, second_, third_, P(dst), 200, style, index_); \
} while (0)
    DESCRIBE(0x5c, 0xd20, 5);
    DESCRIBE(0x5c, 0xa0, 1);
    if (!mode) {
        if (SD(0x88)) {
            cm_fn_0066f4e0(MESSAGE, 0xa710f4, P(0xd20));
        } else {
            u32 index = SD(0x98);
            if ((s32)index > -1) {
                u32 offset = index * 290u;
                cm_fn_006181d0(G(0xae23a8) + offset, P(0xc58), 200, 1);
                u32 code = SX(B(G(0xae23a8) + offset + 0x37));
                cm_fn_0066f4e0(MESSAGE, 0xa710c0, code, code, P(0xc58));
            } else if ((s8)SB(0x74) > -1) {
                cm_fn_00616f20(SD(0x74), P(0xc58), 200, 1);
                cm_fn_0066f4e0(MESSAGE, 0xa7108c, 100, 100, P(0xc58));
            } else {
                index = SD(0x90);
                if ((s32)index > -1) {
                    u32 record = G(0xae23d0) + index * 107u;
                    copy_text(P(0xc58), record + 4);
                    u32 code = SX(B(record + 0x37));
                    cm_fn_0066f4e0(MESSAGE, 0xa71058, code, code, P(0xc58));
                } else {
                    cm_fn_0066f4e0(MESSAGE, SD(0x80) ? 0xa7103c : 0xa71028);
                    goto set_message;
                }
            }
            self = output;
            cm_fn_004ae660(self, MESSAGE);
            if (check_local_person(P(0x44))) {
                u32 category = SD(0x14);
                u32 lookup = cm_fn_007f6cd0(G(0xb74448), category, 0);
                u32 index2 = D(lookup + 0x180);
                u32 record = 0;
                if ((s32)index2 > -1) {
                    u32 third = D(lookup + 0x17c);
                    u32 second = D(lookup + 0x178);
                    u32 first = D(lookup + 0x174);
                    if (cm_fn_0053e990(person_record(index2), first, second,
                                       third, lookup + 0x184))
                        record = person_record(D(lookup + 0x180));
                }
                if (record == person_record(SD(0x50)))
                    cm_fn_004ae8a0(self, P(0xc58), 0x7e4, SX(SB(0x14)));
            }
            goto done;
        }
set_message:
        cm_fn_004ae660(output, MESSAGE);
        goto done;
    }

    DESCRIBE(0x44, 0x168, 1);
    DESCRIBE(0x44, 0xde8, 5);
#undef DESCRIBE
    SB(0x14) = (u8)cm_fn_005461b0(SD(0x78), P(0x230), 200, 1);
    u32 date_mismatch = SD(0x84);
    kind = SB(0x3a);
    if (!date_mismatch && (kind == 5 || kind == 4 || kind == 3)) {
        u32 category = SD(0x14);
        u32 field = SD(0x78);
        SB(0x14) = (u8)cm_fn_005465a0(SD(0x68), field, info, P(0x230),
                                      200, category, 1);
        kind = SB(0x3a);
    }
    if (!flags) {
        unsigned row;
        if (kind == 5)
            row = 0;
        else {
            other = SB(0x3b);
            row = other == 5 ? 1 : kind == 4 ? 2 : other == 4 ? 3 :
                  kind == 3 ? 4 : other == 3 ? 5 : kind == 2 ? 6 :
                  other == 2 ? 7 : kind == 1 ? 8 : 9;
        }
        if ((s32)club > -1) {
            u32 record = club_record(club);
            u32 category = SX(SB(0x14));
            u32 code = SX(B(record + 0x37));
            cm_fn_0066f4e0(P(0x488), single[row][0], category, category,
                           code, code, P(0x168), SX(format_kind), P(0x230),
                           P(0xa0), record + 4);
        } else {
            u32 category = SX(SB(0x14));
            cm_fn_0066f4e0(P(0x488), single[row][1], category, category,
                           P(0x168), SX(format_kind), P(0x230), P(0xa0));
        }
        u8 suffix = 0;
        if (club != 0xffffffffu) {
            u32 first = SD(0x8c);
            if ((u16)first || W(P(0x7c))) {
                u32 fourth = SD(0x94);
                u32 record = club_record(club);
                u32 third = (club * 145u & 0xffff0000u) | W(record + 0x80);
                u32 second = SD(0x7c);
                cm_fn_007bdee0(first, second, third, fourth, P(0xf78),
                               P(0xde8), P(0xd20));
                suffix = SB(0xf78);
            }
        }
        if (suffix)
            cm_fn_00944c9f(MESSAGE, 0x991948, P(0x488), P(0xf78));
        else
            cm_fn_00944c9f(MESSAGE, 0x991944, P(0x488));
        self = output;
        cm_fn_004ae660(self, MESSAGE);
        if ((s32)club > -1) {
            u32 record = club_record(club);
            cm_fn_004ae8a0(self, record + 4, 0x7d5, record);
        }
    } else {
        s32 left = (s8)SB(0x31);
        s32 right = (s8)SB(0x32);
        cm_fn_00944c9f(P(0x3c0), 0x98c114, left > right ? left : right,
                      left < right ? left : right);
        kind = SB(0x3a);
        other = kind == 5 ? 0 : SB(0x3b);
        unsigned row = kind == 5 || (kind == 4 && other == 5) ? 0 :
                       kind == 4 || (kind == 3 && other == 5) ? 1 :
                       other == 5 ? 2 : other == 4 ? 3 : kind == 3 ? 4 :
                       kind == 2 ? 5 : other == 3 ? 6 :
                       kind == 0 && other == 2 ? 7 : kind == 1 ? 8 : 9;
        u32 first = SD(0x24);
        u32 second = SD(0x26);
        u32 detail = SD(0x3c);
        u32 detail_code = 100;
        if (detail)
            cm_fn_0066f4e0(P(0x2f8), 0xa74bd0);
        else if ((u16)first || (u16)second) {
            cm_fn_004bfa30(0, first, second, 1, P(0x2f8), 200);
            if (text_equal(P(0x2f8), 0x9db958))
                SB(0x2f8) = 'f';
            second = SD(0x26);
            first = SD(0x24);
            detail_code = cm_fn_004bff70(0, first, second, 1);
            detail = 1;
        }
        left = (s8)SB(0x31);
        right = (s8)SB(0x32);
        unsigned comparison = left > right ? 0 : left == right ? 1 : 2;
        u32 second_index = SD(0x2d);
        u32 base = G(0xae23b4);
        u32 category = SX(SB(0x14));
        u32 second_club = base + second_index * 581u;
        u32 first_club = base + SD(0x29) * 581u;
        u32 second_code = SX(B(second_club + 0x37));
        u32 first_code = SX(B(first_club + 0x37));
        if (detail)
            cm_fn_0066f4e0(P(0x488), paired[row].with_detail[comparison],
                           category, category, first_code, first_code,
                           SX(detail_code), second_code, second_code,
                           P(0x168), SX(format_kind), P(0x230), P(0xa0),
                           first_club + 4, P(0x3c0), P(0x2f8), second_club + 4);
        else
            cm_fn_0066f4e0(P(0x488), paired[row].simple[comparison],
                           category, category, first_code, first_code,
                           second_code, second_code, P(0x168), SX(format_kind),
                           P(0x230), P(0xa0), first_club + 4, P(0x3c0),
                           second_club + 4);
        self = output;
        cm_fn_004ae660(self, P(0x488));
        if (detail) {
            u32 index = SD(0x20);
            cm_fn_004ae8a0(self, P(0x2f8), 0x7d0, G(0xae23d0) + index * 107u);
        }
        u32 record = club_record(SD(0x29));
        cm_fn_004ae8a0(self, record + 4, 0x7d5, record);
        second = SD(0x1a);
        first = SD(0x18);
        u32 away = SD(0x2d);
        u32 home = SD(0x29);
        u32 index = SD(0x33);
        if (cm_fn_00729500(G(0xb6b7c0), index, home, away, first, second))
            cm_fn_004ae8a0(self, P(0x3c0), 0x7d3, SD(0x33));
        record = club_record(SD(0x2d));
        cm_fn_004ae8a0(self, record + 4, 0x7d5, record);
    }

    switch (SB(0x43)) {
    case 1: {
        u32 format = 0xa711d0;
        if (!SD(0x9c)) {
            kind = SB(0x3a);
            if (kind != 5 && kind != 4)
                kind = SB(0x3b);
            format = kind == 5 || kind == 4 ? 0xa71124 : 0xa71180;
        }
        cm_fn_0066f4e0(MESSAGE, format);
        break;
    }
    case 2: {
        u32 record = D(person_record(SD(0x68)) + 0x1e);
        u32 type = G(0x9cf2e4);
        u32 id = D(record);
        if (id == type || id == G(0x9cf510) ||
            id == G(0x9cf45c) || id == G(0x9cf3e4))
            cm_fn_0066f4e0(P(0xeb0), 0xa712ac, 0xad9c64);
        else
            cm_fn_006181d0(record, P(0xeb0), 200, 0x15);
        cm_fn_0066f4e0(MESSAGE, 0xa71224, 100, 100, P(0xd20), P(0xeb0));
        break;
    }
    default:
        B(MESSAGE) = 0;
        goto append_people;
    }
    if (B(MESSAGE))
        cm_fn_004ae770(self, MESSAGE);
append_people:
    format_local_person(self, P(0x44), P(0x168), P(0xde8));
    if (check_local_person(P(0x5c))) {
        u32 record = person_record(SD(0x68));
        self = output;
        cm_fn_004ae8a0(self, P(0xa0), 0x7d7, record);
        cm_fn_004ae8a0(self, P(0xd20), 0x7d7, person_record(SD(0x68)));
    }
done:
    CM_FS(u32, 0) = frame.prev;
    return 1;
}
