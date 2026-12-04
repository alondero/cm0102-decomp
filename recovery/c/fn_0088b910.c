#include "cmre.h"

/*
 * Preferred-image VAs, CM0102 3.9.68, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * The cleanup at 0x0088b9ad releases the formatting arguments (including
 * both pushes before the ECX-only helpers) and the 0x005f2500 argument.
 * The setup ending at 0x0088bae6, 0x0088bbb7 and 0x0088bc20 supplies
 * one ECX receiver and eighteen stack words directly to 0x0055f990.
 * The entry uses caller cleanup, as shown by the bare return at 0x0088bc47.
 * From the call at 0x0088bc31 through that return, EAX is left intact.
 */
extern u32 CM_CDECL cm_fn_00484980(u32 source, u32 scratch, u32 count);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u16 CM_FASTCALL cm_fn_0054cf70(u32 self);
extern u8 CM_FASTCALL cm_fn_0054cfb0(u32 self);
extern void CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10,
    u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005f2500(u32 argument);
extern void CM_CDECL cm_fn_0066f4e0(u32 destination, u32 format, u32 argument);
extern void CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d2e0(u32 self);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

#define READ16(address) CM_GLOBAL(volatile u16, (address))
#define READ32(address) CM_GLOBAL(volatile u32, (address))
#define OUTPUT 0x00de1f64u

/*
 * Boundaries (site / detail / evidence):
 * - 0x0088baa4 and 0x0088bbd4–0x0088bbde: unknown post-call ECX
 *   or EDX upper halves. These sites replace only the low word; the
 *   listing does not establish consumption of the residue at the target.
 * - 0x0088bb6d and 0x0088bb7d: the upper halves of EDX and ECX
 *   reaching this path are not mapped to C results. The two low-word
 *   loads and subsequent pushes do not establish upper-half consumption.
 * - 0x0088bae6, 0x0088bbb7, 0x0088bc20: EAX and EDX at the call
 *   are not explicit C inputs. The caller listing establishes the ECX
 *   receiver and stack words, not consumption of those register values.
 */
static u32 receiver(void)
{
    u32 index = (u32)(s32)(s16)READ16(0x00b77c7au);
    return READ32(0x00b74c4cu + ((index * 3u) << 8));
}

static u32 open_entry(u32 arg3, u32 arg4)
{
    u32 result = cm_fn_00804030(0x00b74450u, 0x69u, 0xfu, 0x78u, 0x23u,
        0x30u, arg3, 0xcu, 1u, arg4, 0u, 0u, 0u);
    u32 word = (result & 0xffff0000u) | READ16(0x00ae31aau);
    u32 self = receiver();
    return cm_fn_0055fba0(self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u,
        0x30u, word, result);
}

u32 CM_CDECL cm_fn_0088b910(volatile u32 input_home, volatile u32 mode_home,
    volatile u32 arg3, volatile u32 arg4, volatile u32 arg5, volatile u32 arg6)
{
    struct {
        u8 scratch[16];
        volatile struct { void *prev; u32 handler; u32 state; } frame;
    } local;
    u32 scratch = (u32)local.scratch;
    volatile u8 *mode = (volatile u8 *)&mode_home;
    u32 person, first, second, tail, next, number, token, saved_arg3;
    u32 entry;

    local.frame.state = ~0u;
    local.frame.handler = 0x00962fd8u;
    local.frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&local.frame;

    cm_fn_0068d020(scratch);
    person = input_home;
    entry = ~0u;
    local.frame.state = 0;
    second = READ32(person + 8u);
    input_home = second;
    if (second == 0)
        input_home = 0x00989ad8u;
    first = READ32(person + 4u);
    if (first == 0)
        first = 0x00989ad8u;
    tail = READ16(person + 0x12u);
    next = (u32)((s32)(s8)cm_fn_0054cfb0(person + 0x10u) + 1);
    number = (u32)(s32)(s16)cm_fn_0054cf70(person + 0x10u);
    second = input_home;
    cm_fn_00944c9f(OUTPUT, 0x009ced08u, first, second, number, next, tail);
    token = cm_fn_005f2500(OUTPUT);
    u32 field = READ32(person + 0x61u);
    saved_arg3 = arg3;
    input_home = token;

    if (field != 0) {
        u32 source = READ32(person + (*mode == 1u ? 0x39u : 0x24u));
        if (source != 0) {
            u32 count = token != 0 ? 26u : 28u;
            cm_fn_00484980(source, scratch, count);
            u32 cursor = READ32(scratch + 2u);
            READ32(scratch + 10u) = cursor;
            *mode = 0;
            s32 index;
            do {
                if (cm_fn_0068d2e0(scratch) != 0) {
                    u32 element = cm_fn_0068d1b0(scratch);
                    u32 item = READ32(element);
                    if (item != 0) {
                        if ((s16)entry == -1)
                            entry = open_entry(saved_arg3, arg4);

                        u32 result = cm_fn_0053dba0(item, OUTPUT, 2000u, 4u);
                        u32 argument = arg5;
                        u32 word12 = (result & 0xffff0000u) | READ16(0x00aebdeau);
                        u32 word9 = READ16(0x00aebdecu);
                        u32 word8 = (argument & 0xffff0000u) | READ16(0x00ae31aau);
                        u32 self = receiver();
                        cm_fn_0055f990(self, 2u, 0u, 0u, 0u, 0u, 0u, 0u,
                            0x10u, word8, word9, 1u, 1u, word12, OUTPUT,
                            0u, argument, item, entry);
                    }
                }
                u8 incremented = (u8)(*mode + 1u);
                index = (s32)(s8)incremented;
                *mode = incremented;
            } while (index < (s32)count);
            token = input_home;
        }
    }

    if (token != 0) {
        if ((s16)entry == -1) {
            entry = open_entry(saved_arg3, arg4);
        } else {
            u32 word12 = READ16(0x00aebdeau);
            u32 word9 = (token & 0xffff0000u) | READ16(0x00aebdecu);
            u32 word8 = READ16(0x00ae31aau);
            u32 self = receiver();
            cm_fn_0055f990(self, 1u, 0u, 0u, 0u, 0u, 0u, 0u,
                0x1000010u, word8, word9, 1u, 1u, word12, 0u, 0u, 0u, 0u, entry);
        }
        cm_fn_0066f4e0(OUTPUT, 0x009914d4u, 0x00ad9c64u);
        u32 argument = arg6;
        u32 word12 = READ16(0x00aebdeau);
        u32 word9 = READ16(0x00aebdecu);
        u32 word8 = (argument & 0xffff0000u) | READ16(0x00ae31aau);
        u32 self = receiver();
        cm_fn_0055f990(self, 2u, 0u, 0u, 0u, 0u, 0u, 0u,
            0x10u, word8, word9, 1u, 1u, word12, OUTPUT, 0u, argument, 0u, entry);
    }

    local.frame.state = ~0u;
    u32 result = cm_fn_0068d040(scratch);
    CM_FS(void *, 0) = local.frame.prev;
    return result;
}
