#include "cmre.h"

/* Preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry loads three stack arguments at 0x0075c5ad, 0x0075c999 and
   0x0075cdd8, pops twelve bytes at 0x0075cf96, and leaves the final call's
   EAX intact. The prologue's 0x00945610 call allocates the original frame.
   The calls at 0x0075c5b9 and 0x0075cde9 set ECX and push one word;
   0x0075cdfa and 0x0075c754 set ECX and push three and four respectively.
   The caller discards the argument blocks at 0x0075c6df, 0x0075ce3e,
   0x0075c7a3, 0x0075c991 and 0x0075caf2. */
extern u32 CM_THISCALL cm_fn_00785830(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_004ae660(u32 self, u32 text);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 text, u32 kind, u32 record);
extern u32 CM_THISCALL cm_fn_007dad20(u32 self, u32 kind, u32 id, u32 text, u32 flag);
extern u32 CM_CDECL cm_fn_0053e140(u32 a, u32 b, u32 c, u32 text, u32 size,
                                    u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 a, u32 b, u32 c, u32 date);
extern u32 CM_CDECL cm_fn_006181d0(u32 record, u32 text, u32 size, u32 kind);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 text, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944c9f(u32 text, u32 format, ...);

#define READ32(addr) CM_GLOBAL(volatile u32, (addr))
#define READ16(addr) CM_GLOBAL(volatile s16, (addr))
#define READ8(addr) CM_GLOBAL(volatile s8, (addr))

u32 CM_STDCALL cm_fn_0075c5a0(u32 args, u32 mode, u32 output)
{
    /* Offsets are relative to the original stack after saving four registers. */
    u32 scratch[0x41d4 / 4];
    const u32 frame = (u32)scratch;
    const u32 flag = frame + 0x13;
    const u32 name = frame + 0x44;
    const u32 unused_text = frame + 0x1d4;
    const u32 detail = frame + 0x3c8;
    const u32 other_name = frame + 0x5bc;
    const u32 suffix = frame + 0x74c;
    const u32 message = frame + 0x1ad4;
    const u32 prefix = frame + 0x2e5c;

    u32 person_index = cm_fn_00785830(args, 0);
    u32 a = cm_fn_00785830(args, 1);
    u32 b = cm_fn_00785830(args, 2);
    u32 c = cm_fn_00785830(args, 3);
    u32 first_index = cm_fn_00785830(args, 4);
    u32 second_index = cm_fn_00785830(args, 5);
    cm_fn_00785830(args, 6);
    u32 kind = cm_fn_00785830(args, 7);
    u32 id = cm_fn_00785830(args, 8);
    u32 variant = cm_fn_00785830(args, 9);
    s32 old_value = (s32)cm_fn_00785830(args, 10);
    u32 alternate = cm_fn_00785830(args, 11);
    s32 duration = (s32)cm_fn_00785830(args, 12);
    u32 new_bits = cm_fn_00785830(args, 13);
    s32 new_value = (s32)new_bits;
    u32 first_offset = first_index * 0x245u;
    u32 first = READ32(0x00ae23b4) + first_offset;
    u32 second = READ32(0x00ae23d0) + second_index * 0x6bu;
    cm_fn_0053e140(a, b, c, other_name, 0x190, 1, person_index);
    cm_fn_0053e140(a, b, c, name, 0x190, 5, person_index);

    u32 slot = READ32(0x00b74c26u + (u32)(s32)READ16(0x00b77c7a) * 0x300u);
    u32 first_reloaded = READ32(0x00ae23b4) + first_offset;
    int same = 0;
    if (slot != 0) {
        u32 linked = READ32(slot + 0x39);
        if (linked != 0) {
            u32 link_key = READ32(linked + 0x53);
            same = link_key == READ32(first_reloaded + 0x53);
        } else {
            u32 first_key = READ32(first_reloaded + 0x53);
            same = first_key == READ32(slot + 0x1a);
        }
    }

    if (first_index != (u32)-1 && kind != (u32)-1) {
        if (id != (u32)-1 && READ32(first_reloaded + 0x53) != 0 && same) {
            u32 self = READ32(0x00b74430);
            cm_fn_007dad20(self, kind, id, unused_text, flag);
            goto clear_flag;
        }
    }
    {
        u32 target = 0;
        if (kind - 1u <= 5u)
            target = READ32(0x0075cf9cu + (kind - 1u) * 4u);

        u32 own_format, other_format, detail_kind;
        switch (target) {
        case 0x0075c76f:
            own_format = 0xa242cc; other_format = 0xa24294; detail_kind = 0x16;
            break;
        case 0x0075c7c2:
            own_format = 0xa24284; other_format = 0xa24250; detail_kind = 0x17;
            break;
        case 0x0075c80d:
            own_format = 0xa24238; other_format = 0xa24208; detail_kind = 0x18;
            break;
        case 0x0075c848:
            own_format = 0xa241f4; other_format = 0xa241bc; detail_kind = 0x18;
            break;
        case 0x0075c883:
            own_format = 0xa241b0; other_format = 0xa24184; detail_kind = 0x19;
            break;
        case 0x0075c8fc:
            own_format = 0xa24174; other_format = 0xa24144; detail_kind = 0x1a;
            break;
        default:
            own_format = 0xa2413c; other_format = 0xa24110; detail_kind = 0x1a;
            break;
        }
        if (same) {
            cm_fn_0066f4e0(unused_text, own_format);
        } else {
            u32 record = READ32(first_reloaded + 0x53);
            cm_fn_006181d0(record, detail, 0x78, detail_kind);
            cm_fn_0066f4e0(unused_text, other_format, 0x64, detail);
        }
        if (target == 0x0075c883) {
            CM_GLOBAL(volatile u8, flag) = cm_fn_0066f4d0() == 8;
            goto build_message;
        }
    }

clear_flag:
    CM_GLOBAL(volatile u8, flag) = 0;
build_message:
    if (mode == 0) {
        cm_fn_0053e140(a, b, c, other_name, 0x190, 5, person_index);
        if (variant == 1 || variant == 3) {
            u32 sex = (u32)(s32)READ8(second + 0x52);
            u32 format = variant == 1 ? 0xa592d8 :
                         old_value < 0x1482 ? 0xa59360 : 0xa5931c;
            cm_fn_0066f4e0(message, format, sex, sex, second + 0x38);
        } else {
            cm_fn_00944c9f(message, 0xa593a4);
        }
        cm_fn_004ae660(output, message);
        u32 person_offset = person_index * 110u;
        if (cm_fn_0053e990(READ32(0x00ae23bc) + person_offset, a, b, c, 0) != 0) {
            u32 person = READ32(0x00ae23bc) + person_offset;
            cm_fn_004ae8a0(output, other_name, 0x7d7, person);
        }
    } else {
        if (variant == 1) {
            u32 first_sex = (u32)(s32)READ8(first + 0x37);
            u32 second_sex = (u32)(s32)READ8(second + 0x52);
            cm_fn_0066f4e0(prefix, alternate ? 0xa59604 : 0xa5955c,
                           first_sex, first_sex, 0x64, second_sex, second_sex,
                           first + 4, other_name, second + 0x38);
            s16 score = READ16(second + 0x69);
            if (score > 10 && new_value < 0x1a5e && old_value > 0x1f40)
                cm_fn_0066f4e0(suffix, 0xa594e0, name);
            else if (new_value < 0x1c52 && old_value < 0x1a5e)
                cm_fn_0066f4e0(suffix, 0xa59444, 0x64, name);
            else if (score > 10 && new_value < 0x1c52 && new_value > 0x1482)
                cm_fn_0066f4e0(suffix, 0xa593cc, 0x64, name);
            else
                goto prefix_only;
        } else if (variant == 3) {
            u32 second_sex = (u32)(s32)READ8(second + 0x52);
            u32 first_sex = (u32)(s32)READ8(first + 0x37);
            u32 format = alternate ? 0xa59c18 :
                         old_value < 0x128e ? 0xa5997c : 0xa598e8;
            cm_fn_0066f4e0(prefix, format, first_sex, first_sex,
                           second_sex, second_sex, first + 4, second + 0x38);
            if (!alternate && old_value < 0x128e) {
                cm_fn_0066f4e0(suffix, 0xa59874);
            } else if (duration < 0x16d) {
                cm_fn_0066f4e0(suffix, 0xa59b78, name);
            } else {
                s16 score = READ16(second + 0x69);
                if ((s32)(new_bits - 0x5dcu) < score * 500) {
                    u32 sex = (u32)(s32)READ8(first + 0x52);
                    cm_fn_0066f4e0(suffix, alternate ? 0xa59abc : 0xa597bc,
                                   sex, sex, first + 0x38, name);
                } else if (!alternate && new_value < 0x1482 && old_value > 0x1c52) {
                    cm_fn_0066f4e0(suffix, 0xa59748, name);
                } else if (new_value < 0x1c52 && old_value > 0x1c52) {
                    cm_fn_0066f4e0(suffix, 0xa59a40, name);
                } else if ((alternate || score > 10) && new_value > 0x1c52 &&
                           old_value < 0x1a5e) {
                    cm_fn_0066f4e0(suffix, 0xa59a08);
                } else if (!alternate && new_value < 0x1c52 && old_value < 0x1a5e) {
                    cm_fn_0066f4e0(suffix, 0xa596c4, name);
                } else {
                    goto prefix_only;
                }
            }
        } else {
            cm_fn_00944c9f(message, 0xa59cd0);
            goto add_message;
        }
        cm_fn_00944c9f(message, 0x991948, prefix, suffix);
        goto add_message;

prefix_only:
        cm_fn_00944c9f(message, 0x991944, prefix);
add_message:
        cm_fn_004ae660(output, message);
        cm_fn_004ae8a0(output, first + 0x38, 0x7d5, first);
        cm_fn_004ae8a0(output, first + 4, 0x7d5, first);
        u32 person_offset = person_index * 110u;
        if (cm_fn_0053e990(READ32(0x00ae23bc) + person_offset, a, b, c, 0) != 0) {
            u32 person = READ32(0x00ae23bc) + person_offset;
            cm_fn_004ae8a0(output, other_name, 0x7d7, person);
            person = READ32(0x00ae23bc) + person_offset;
            cm_fn_004ae8a0(output, name, 0x7d7, person);
        }
        cm_fn_004ae8a0(output, second + 4, 0x7d0, second);
    }

    return cm_fn_004ae8a0(output, second + 0x38, 0x7d0, second);
}
