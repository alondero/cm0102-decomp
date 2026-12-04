#include "cmre.h"

/* ABI evidence uses preferred-image VAs in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The call at 0x006a564f sets a receiver and supplies two stack words.
   The calls at 0x006a56f9 and 0x006a59b4 likewise set a receiver, with
   three and two stack words respectively. The queue calls at 0x006a5869,
   0x006a59a0 and 0x006a5a2a set both argument registers and push two words.
   The calls at 0x006a576d and 0x006a5790 leave stack cleanup to this routine.
   The indirect call at 0x006a568d passes the object and one stack word,
   then consumes only the signed low byte at 0x006a5690. The entry keeps
   its receiver at 0x006a561b and pops two stack words at 0x006a5a36. */
extern s32 CM_THISCALL cm_fn_0054cdb0(u32 self, u32 a, u32 b);
extern void CM_THISCALL cm_fn_006a5a60(u8 *self, u8 *a, u8 *b, s32 mode);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip, u32 flag, u32 person, u32 force);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern void CM_THISCALL cm_fn_0069aba0(u8 *self, u8 *arg, s32 mode);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(u8 *self, u32 edx_in,
                                                     const u8 *src, s32 count);
typedef s8 (CM_THISCALL *slot_74)(u32 self, u8 *arg);

#define READ32(addr) CM_GLOBAL(volatile u32, (addr))
#define WORD(addr) CM_GLOBAL(volatile u16, (addr))

static u32 record(u8 *self, u8 *b)
{
    u32 id = READ32(b);
    return id * 0x49u + READ32(self);
}

static void add_word(u8 *self, u8 *b, u16 increment)
{
    u32 p = record(self, b) + 6u;
    WORD(p) = (u16)(WORD(p) + increment);
}

static void upper_word(u8 *self, u8 *b, s16 limit)
{
    u32 p = record(self, b) + 6u;
    if ((s16)WORD(p) > limit)
        WORD(p) = (u16)limit;
}

static void lower_word(u8 *self, u8 *b, s16 limit)
{
    u32 p = record(self, b) + 6u;
    if ((s16)WORD(p) < limit)
        WORD(p) = (u16)limit;
}

static void clamp_negative(u8 *self, u8 *b, s16 limit)
{
    u32 p = record(self, b) + 6u;
    s16 value = (s16)WORD(p);
    if (value > limit)
        WORD(p) = (u16)limit;
    else if (value < 1)
        WORD(p) = 1;
}

void CM_THISCALL cm_fn_006a5610(u8 *self, u8 *a, u8 *b)
{
    u32 linked = READ32(b + 0xcf);
    u32 table, id, object, vtable, index, target, value, p;
    s32 elapsed;
    s16 threshold;
    s8 mode;
    u8 payload[8];
    u8 code;
    u8 *queue;

    if (linked == 0)
        return;
    table = READ32(0x00adadfcu);
    id = READ32(a);
    if (READ32(table + id * 4u) == 0)
        return;

    value = READ32(linked + 0x42u);
    p = READ32(linked + 0x3eu);
    elapsed = cm_fn_0054cdb0(0x00ae2c90u, p, value);
    if (elapsed < 0x16d)
        lower_word(self, b, 0x1964);

    id = READ32(a);
    table = READ32(0x00adadfcu);
    object = READ32(table + id * 4u);
    vtable = READ32(object);
    target = READ32(vtable + 0x74u);
    mode = ((slot_74)target)(object, b);
    index = (u32)((s32)mode + 3);
    if (index > 6u)
        return;

    switch (READ32(0x006a5a3cu + index * 4u)) {
    case 0x006a56a6u:
        add_word(self, b, 0x4e2);
        upper_word(self, b, 0x2710);
        lower_word(self, b, 0x2134);
        cm_fn_006a5a60(self, a, b, 3);
        return;

    case 0x006a5708u:
        add_word(self, b, 0x2ee);
        upper_word(self, b, 0x2710);
        lower_word(self, b, 0x1964);
        cm_fn_006a5a60(self, a, b, 2);
        if (cm_fn_00600a50((u32)b, 0, 1, 0, 0) != 0 || elapsed <= 0xe42)
            return;
        value = cm_fn_0090cfc0(0x3a98u) + 0xea6u;
        if ((s16)value >= (s16)WORD(b + 0x80))
            return;
        code = 6;
        goto queue_buffer_edx;

    case 0x006a57beu:
        add_word(self, b, 0xff06);
        p = record(self, b);
        if ((s16)WORD(p + 0x0eu) != -3)
            return;
        WORD(p + 6u) = 0xdac;
        cm_fn_006a5a60(self, a, b, 0);
        code = 6;
        if (elapsed > 0xe42)
            goto queue_buffer_edx;
        if ((s16)WORD(b + 0x80) <= 0x1a5e || elapsed <= 0x5b4)
            return;
        value = cm_fn_0090cfc0(0x3a98u);
        if ((s32)value >= (s16)WORD(b + 0x80))
            goto other_call;
        goto queue_id_edx;

    case 0x006a5878u:
        add_word(self, b, 0xfd12);
        clamp_negative(self, b, 0xdac);
        cm_fn_006a5a60(self, a, b, -1);
        code = 6;
        if (elapsed > 0x5b4)
            goto queue_buffer_edx;
        if (elapsed <= 0x2da)
            return;
        value = cm_fn_0090cfc0(0x4e20u);
        if ((s32)value >= (s16)WORD(b + 0x80))
            goto other_call;
        code = 0;
        goto queue_id_edx;

    case 0x006a590eu:
        add_word(self, b, 0xfb1e);
        clamp_negative(self, b, 0xbb8);
        cm_fn_006a5a60(self, a, b, -2);
        code = 0;
        if (elapsed > 0x2da)
            goto queue_buffer_edx;
        value = cm_fn_0090cfc0(0x3a98u);
        threshold = (s16)WORD(b + 0x80);
        if ((s32)(value + 0x4e2u) >= threshold)
            goto other_call;
        goto queue_id_edx;

    case 0x006a59c3u:
        add_word(self, b, 0xf92a);
        clamp_negative(self, b, 0xbb8);
        cm_fn_006a5a60(self, a, b, -3);
        code = 0;
        goto queue_buffer_edx;

    case 0x006a5a2fu:
    default:
        return;
    }

queue_buffer_edx:
    id = READ32(b);
    CM_GLOBAL(volatile u8, payload) = 1;
    READ32(payload + 2) = id;
    CM_GLOBAL(volatile u8, payload + 1) = code;
    queue = (u8 *)READ32(self + 4);
    cm_fn_0068d0d0(queue, (u32)payload, payload, 6);
    return;

queue_id_edx:
    id = READ32(b);
    queue = (u8 *)READ32(self + 4);
    READ32(payload + 2) = id;
    CM_GLOBAL(volatile u8, payload) = 1;
    CM_GLOBAL(volatile u8, payload + 1) = code;
    cm_fn_0068d0d0(queue, id, payload, 6);
    return;

other_call:
    cm_fn_0069aba0(self, b, 0);
}
