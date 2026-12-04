/* CM0102 3.9.68, preferred-image VAs, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */

#include "cmre.h"

/* The entry loads its two stack arguments at 0x005a412c and 0x005a42fd
 * and returns without popping them at 0x005a45ba. The call at 0x005a41e0
 * passes eighteen stack words and the receiver loaded at 0x005a41da. */
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern void CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13,
    u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void CM_CDECL cm_fn_005ede20(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern unsigned long long CM_CDECL cm_fn_0066f4e0(u32 dest, u32 fmt, ...);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 which);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a0, u32 a1, u32 a2);
extern void CM_THISCALL cm_fn_00803fd0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern void CM_THISCALL cm_fn_008040a0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5,
    u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_00804f00(u32 self);
extern void CM_THISCALL cm_fn_00805310(u32 self, u32 query, u32 flag);
extern unsigned long long CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, u32 value);
extern u32 CM_CDECL cm_fn_00944cf1(u32 size);

#define G_DE1F64 CM_GLOBAL(u32, 0x00de1f64)
#define G_987FF0 CM_GLOBAL(u8, 0x00987ff0)
#define G_AE3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define G_AEBDD4 CM_GLOBAL(volatile u16, 0x00aebdd4)
#define G_AEBDE8 CM_GLOBAL(volatile u16, 0x00aebde8)
#define G_AEBDEC CM_GLOBAL(volatile u16, 0x00aebdec)
#define G_ADADFC CM_GLOBAL(volatile u32, 0x00adadfc)
#define G_B77C7A CM_GLOBAL(volatile s16, 0x00b77c7a)

#define SELF 0xb74450u

typedef struct { u32 prev; u32 handler; u32 state; } seh_record;

static u32 lookup(void)
{
    u32 shifted = ((u32)(s32)G_B77C7A * 3u) << 8;
    return CM_GLOBAL(volatile u32, 0xb74c4cu + shifted);
}

/* Boundaries (preferred-image VAs and binary hash above):
 * line: call to cm_fn_0055f990
 * detail: ECX and the stack words are explicit; incoming EAX and EDX are
 * not explicit operands of the C call. No consumer read is established.
 * evidence: 0x005a419e, 0x005a41b4, 0x005a41da, 0x005a41e0.
 *
 * line: empty-query call to cm_fn_00803fd0
 * detail: The style carries the low word only; consumption of the
 * preceding formatter's upper ECX bits is not established.
 * evidence: 0x005a42be, 0x005a42c3, 0x005a42d7, 0x005a42ee.
 *
 * line: club and division calls with word-sized styles
 * detail: The styles do not carry the upper EDX or ECX bits left by
 * earlier calls. No consumer read of those upper bits is established.
 * evidence: 0x005a4427, 0x005a4434, 0x005a4445, 0x005a4457,
 * 0x005a44ad, 0x005a44b2, 0x005a44c1, 0x005a4502, 0x005a450f,
 * 0x005a4516, 0x005a4528.
 *
 * line: call to cm_fn_00403320
 * detail: The receiver is computed from the table entry and signed
 * handle; no separate consumer read of EAX or EDX is established.
 * evidence: 0x005a456e, 0x005a4577, 0x005a4587, 0x005a458b. */
void CM_CDECL cm_fn_005a4060(u32 param_1, u32 param_2)
{
    volatile seh_record sf;
    volatile union {
        u32 words[0x7e4 / 4];
        u8 bytes[0x7e4];
    } scratch;
    u32 text, count_obj, index, handle, handle2;
    u32 cursor, person, loop_i, div, quot, ptr_arg, quotient_word;
    u32 club, div_index, pi_var, colour;
    s32 obj_size;
    u32 result17;
    s16 di;

#define S32(off) (scratch.words[(off) / 4])
#define S8(off)  (scratch.bytes[off])

    /* SEH record: state, handler and previous head, then publish. */
    sf.state = 0xffffffffu;
    sf.handler = 0x0095928eu;
    sf.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&sf;

    S8(4) = 3;
    S8(5) = 2;
    S8(6) = 2;

    text = cm_fn_007ff010(SELF, 0x13);
    count_obj = cm_fn_007ff010(SELF, 0x14);
    S32(0) = count_obj;
    cm_fn_007ff010(SELF, 0x19);
    cm_fn_007ff270(SELF, 0x19, 0, 0);

    if (count_obj == 0) {
        u32 mem = cm_fn_00944cf1(0x3c);
        u32 ret;
        S32(0x10) = mem;
        sf.state = count_obj;
        if (mem == 0) {
            ret = 0;
        } else {
            ret = cm_fn_00804f00(mem);
        }
        sf.state = 0xffffffffu;
        S32(0) = ret;
        cm_fn_007ff270(SELF, 0x14, ret, 0);
        cm_fn_007ff270(SELF, 0x15, 1, 0);
    }

    index = cm_fn_007ff010(SELF, 0x16);
    S32(0x10) = index;
    handle = cm_fn_0055fba0(lookup(), 0x6e, param_1, 0x168, param_1 + 0x14,
                            2, 0, 1, 0, 1, 0, 0xffffffffu);
    /* The word replacements at 0x005a417c and 0x005a41a3 keep the high
     * half of EDX and EAX respectively from the preceding calls. */
    {
        unsigned long long ret66 = cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca0f0u);
        u32 residue = (u32)(ret66 >> 32);
        u32 ax_source = (u32)cm_fn_00804100(SELF, handle, 0, 0, 2, 0, 0xc, 1,
                                          (residue & 0xffff0000u) | (u32)G_AE3184,
                                          (u32)&G_DE1F64);
        u32 style = (ax_source & 0xffff0000u) | G_AEBDE8;
        cm_fn_0055f990(lookup(), 0x1380018u, 0, 0, 0, 0, 1, 0, 2, 0, 0, 0xc, 1,
                       style, text, 0x19, 9, 0, handle);
    }

    if (cm_fn_007ff010(SELF, 0x15) != 0) {
        cm_fn_00805310(S32(0), text, 0);
        cm_fn_007ff270(SELF, 0x15, 0, 0);
    }

    obj_size = CM_GLOBAL(volatile s32, S32(0) + 0x38u);
    if (obj_size > 0x64) {
        u32 pages = (u32)(obj_size / 16) + ((obj_size % 16) != 0);
        cm_fn_005ede20(0x30cu, param_1, (u32)((s32)index / 16 + 1), pages, 2, 3, 4, 5);
        S32(0xc) = 1;
    } else {
        S32(0xc) = 0;
    }

    /* repne scasb over the search text: length only. */
    {
        u32 length = 0;
        while (length != 0xffffffffu && CM_GLOBAL(volatile u8, text + length) != 0) {
            length++;
        }
        {
            unsigned long long ret66;
            u32 residue;
            if (length == 0) {
                cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca1a0u);
                residue = 0;
            } else {
                ret66 = cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca1acu, text);
                residue = (u32)(ret66 >> 32);
            }
            ptr_arg = param_1 + 0x3c;
            cm_fn_00803fd0(SELF, 0x6e, param_1 + 0x19, 0x30c, ptr_arg,
                           2, 0, 0xc, 3,
                           (residue & 0xffff0000u) | (u32)G_AEBDEC,
                           (u32)&G_DE1F64, 0);
        }
    }

    div = cm_fn_005e5cd0(3);
    quot = (u32)(u8)((s32)(param_2 - (param_1 + 0x41u) - 0x10u) / (s32)div);
    S8(8) = (u8)quot;
    /* From 0x005a431b to 0x005a4347, the second table call receives the
     * address of the 3/2/2 bytes and the value of the next aligned word.
     * The quotient overwrites only that word's low byte. */
    quotient_word = S32(8);
    handle2 = cm_fn_0055fba0(lookup(), 0x6e, param_1 + 0x41, 0x30c, param_2, 3,
                             (u32)&S8(4), quotient_word, 0, 2, 0, 0xffffffffu);

    {
        u32 obj = S32(0);
        cursor = CM_GLOBAL(volatile u32, obj + 0x34u) + index * 4u;
        person = CM_GLOBAL(volatile u32, cursor);
        S32(8) = cursor;
        obj_size = CM_GLOBAL(volatile s32, obj + 0x38u);
    }

    if ((s32)index < obj_size) {
        loop_i = 0;
        for (;;) {
            if (S32(0xc) != 0 && loop_i >= 0x10) {
                break;
            }
            {
                u32 pid = CM_GLOBAL(volatile u32, person + 0x39u);
                unsigned long long ret_sprintf;
                if (pid == 0 || cm_fn_00600a50(pid, 0, 1, 0, 0) == 0) {
                    cm_fn_0053dba0(person, (u32)&S8(0x14), 2000, 3);
                    ret_sprintf = cm_fn_00944c9f((u32)&G_DE1F64, (u32)&G_987FF0,
                                                 (u32)&S8(0x14));
                    colour = (((u32)ret_sprintf) & 0xffff0000u) | (u32)G_AE3184;
                } else {
                    cm_fn_0053dba0(person, (u32)&S8(0x14), 2000, 3);
                    ret_sprintf = cm_fn_00944c9f((u32)&G_DE1F64, (u32)&G_987FF0,
                                                 (u32)&S8(0x14));
                    colour = (((u32)ret_sprintf) & 0xffff0000u) | (u32)G_AEBDEC;
                }
                cm_fn_008040a0(SELF, handle2, 0, loop_i, 1, 0, 1, 3, colour,
                               (u32)&G_DE1F64, 0x7d7, person);

                if (pid == 0) {
                    unsigned long long ret66a;
                    ret66a = cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca15cu);
                    cm_fn_00804100(SELF, handle2, 1, loop_i, 1, 0, 1, 2,
                                   (((u32)ret66a) & 0xffff0000u) | (u32)G_AEBDEC,
                                   (u32)&G_DE1F64);
                    cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca150u);
                    pi_var = (u32)&G_DE1F64;
                    cm_fn_00804100(SELF, handle2, 2, loop_i, 1, 0, 1, 2,
                                   (u32)G_AEBDD4, pi_var);
                } else {
                    cm_fn_008040a0(SELF, handle2, 1, loop_i, 1, 0, 1, 2,
                                   (u32)G_AEBDEC, pid + 0x38, 0x7d5, pid);
                    club = CM_GLOBAL(volatile u32, pid + 0x57u);
                    if (club == 0) {
                        cm_fn_0066f4e0((u32)&G_DE1F64, 0x009ca0fcu);
                        pi_var = (u32)&G_DE1F64;
                        cm_fn_00804100(SELF, handle2, 2, loop_i, 1, 0, 1, 2,
                                       (u32)G_AEBDD4, pi_var);
                    } else {
                        div_index = CM_GLOBAL(volatile u32, club);
                        if (CM_GLOBAL(volatile u32, G_ADADFC + div_index * 4u) == 0) {
                            pi_var = club + 0x38;
                            cm_fn_00804100(SELF, handle2, 2, loop_i, 1, 0, 1, 2,
                                           (u32)G_AEBDD4, pi_var);
                        } else {
                            cm_fn_008040a0(SELF, handle2, 2, loop_i, 1, 0, 1, 2,
                                            ((club + 0x38u) & 0xffff0000u) | G_AEBDD4,
                                            club + 0x38, 2000, club);
                        }
                    }
                }
            }
            cursor = S32(8);
            index = S32(0x10);
            u32 obj = S32(0);
            cursor += 4;
            S32(8) = cursor;
            loop_i++;
            person = CM_GLOBAL(volatile u32, cursor);
            if ((s32)(loop_i + index) >= CM_GLOBAL(volatile s32, obj + 0x38u)) {
                break;
            }
        }
    }

    result17 = cm_fn_007ff010(SELF, 0x17);
    di = (s16)handle2;
    if (di != -1) {
        u32 edx = lookup();
        u32 ecx = (u32)(s32)di * 3u;
        ecx <<= 6;
        ecx -= (u32)(s32)di;
        ecx <<= 4;
        ecx += (u32)(s32)di;
        cm_fn_00403320(edx + ecx + 4u, result17);
    }
    cm_fn_007ff270(SELF, 0x18, (u32)(s32)di, 0);
    CM_FS(void *, 0) = (void *)sf.prev;
}
