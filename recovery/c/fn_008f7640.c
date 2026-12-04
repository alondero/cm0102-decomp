#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_0043f460(const volatile u32 *, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f4e0(volatile u32 *, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(volatile u32 *, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005444a0(u32, u32);
extern u32 CM_CDECL cm_fn_00544590(u32, u32);
extern int CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_00786d30(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00800580(u32, u16, u32);
extern void CM_THISCALL cm_fn_00800d30(u32, u16, u32);
extern u32 CM_THISCALL cm_fn_00801960(u32, u16, u16);
extern u32 CM_THISCALL cm_fn_00801c70(u32, u16, u32);
extern void CM_THISCALL cm_fn_00801fc0(u32, u16, u32);
extern void CM_THISCALL cm_fn_008022d0(u32, u16, u32);
extern void CM_THISCALL cm_fn_00802d00(u32, u32, u32);
extern void CM_THISCALL cm_fn_00842320(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00844280(u32, u32);
extern u32 CM_THISCALL cm_fn_008442b0(u32, u32);
extern u32 CM_THISCALL cm_fn_008442d0(u32, u32);
extern u32 CM_THISCALL cm_fn_008ce0e0(u32, u32, u32, u32, volatile u32 *,
                                      u32, u32, u32);

#define SELF 0x00b74450u
#define READ8(a) CM_GLOBAL(volatile u8, (a))
#define READ16(a) CM_GLOBAL(volatile u16, (a))
#define WORD(a) CM_GLOBAL(volatile u32, (a))

static u32 selected_word(s16 bank, s16 slot, u32 offset)
{
    if (slot == -1)
        return 0;
    u32 table = WORD(0x00b74c4cu + (u32)(s32)bank * 0x300u);
    return WORD(table + offset + (u32)(s32)slot * 0x18cu);
}

static u16 selected_kind(s16 bank, s16 slot, u16 fallback)
{
    u16 kind = (u16)selected_word(bank, slot, 0xba966u);
    return kind ? kind : fallback;
}

static u32 person_address(u32 index)
{
    return WORD(0x00ae23bc) + index * 0x6eu;
}

static u32 action_receiver(void)
{
    u32 owner = WORD(0x00de1f54);
    return WORD(owner + 0x856u);
}

union slot_word {
    u32 word;
    u8 bytes[4];
};

int CM_CDECL cm_fn_008f7640(volatile u32 selection)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    volatile union slot_word mask, mode;
    volatile u32 output;
    u32 value, amount, enable, person, record, key, club, flags, field;
    u16 fallback;
    s16 bank, slot;
    int result;

    frame.state = 0xffffffffu;
    frame.handler = 0x00964e80u;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    amount = cm_fn_007ff010(SELF, 1);
    mask.bytes[0] = (u8)cm_fn_007ff010(SELF, 3);
    enable = cm_fn_007ff010(SELF, 10);
    mode.word = cm_fn_007ff010(SELF, 12);
    output = cm_fn_007ff010(SELF, 15);
    result = -9;
    if (WORD(0x00b77c84) && WORD(0x00dd6be4) == 3) {
        WORD(0x00dd6be4) = 0;
        goto done;
    }

    value = selection;
    slot = (s16)value;
    bank = (s16)READ16(0x00b77c7a);
    u16 kind = (u16)selected_word(bank, slot, 0xba966u);
    fallback = READ16(0x00dd6bde);
    if (!kind)
        kind = fallback;
    if (kind == 5) {
        person = person_address(cm_fn_007ff010(SELF, 0));
        cm_fn_007ff270(SELF, 10, !enable, 0);
        result = -11;
        if (!enable) {
            record = cm_fn_004cf5a0(WORD(0x00ae1050), person);
            WORD(0x00ae1080) = record;
            club = 0;
            if (record) {
                u32 index = WORD(record + 4u);
                club = WORD(0x00ae23b4) + index * 0x245u;
            }
            value = cm_fn_004d0c60(WORD(0x00ae1050), person, club, 0,
                                   0xffffffffu, 1);
            goto set_first;
        }
        goto done;
    }
    if (selected_kind(bank, slot, fallback) == 11) {
        cm_fn_007ff270(SELF, 10, 0, 0);
        value = slot == -1 ? 0 : selected_word((s16)READ16(0x00b77c7a),
                                                slot, 0xba9a6u);
        goto set_first;
    }
    if (selected_kind(bank, slot, fallback) == 7) {
        value = selected_word(bank, slot, 0xba9a6u);
        cm_fn_007ff270(SELF, 3, value, 0);
        result = -11;
        goto done;
    }
    if (selected_kind(bank, slot, fallback) == 9) {
        value = cm_fn_007ff010(SELF, 4);
        cm_fn_007ff270(SELF, 4, !value, 0);
        cm_fn_007ff270(SELF, 5, 0, 0);
        cm_fn_007ff270(SELF, 13, 0, 0);
        result = -11;
        goto done;
    }
    if (selected_kind(bank, slot, fallback) == 8) {
        value = cm_fn_007ff010(SELF, 5);
        cm_fn_007ff270(SELF, 4, 0, 0);
        cm_fn_007ff270(SELF, 5, !value, 0);
        cm_fn_007ff270(SELF, 13, 0, 0);
        result = -11;
        goto done;
    }
    if (selected_kind(bank, slot, fallback) == 10) {
        value = cm_fn_007ff010(SELF, 13);
        cm_fn_007ff270(SELF, 4, 0, 0);
        cm_fn_007ff270(SELF, 5, 0, 0);
        cm_fn_007ff270(SELF, 13, !value, 0);
        result = -11;
        goto done;
    }

    kind = 2;
    if (selected_kind(bank, slot, fallback) != 2) {
        kind = 3;
        if (selected_kind(bank, slot, fallback) != 3)
            goto other;
    }
    selection = amount;
    frame.state = kind == 3;
    if (kind == 2)
        cm_fn_0043f580(&selection, 4);
    else
        cm_fn_0043f4e0(&selection, 4);
    amount = selection;
    cm_fn_007ff270(SELF, 1, amount, 0);
    cm_fn_007ff270(SELF, 10, 0, 0);
    field = cm_fn_007ff010(SELF, 2);
    if ((s32)amount <= 0) {
        cm_fn_00800580(SELF, (u16)field, 6);
        cm_fn_00801960(SELF, (u16)field, READ16(0x00ae317e));
        cm_fn_008022d0(SELF, (u16)field, 0);
    } else {
        cm_fn_00800580(SELF, (u16)field, 2);
        cm_fn_00801960(SELF, (u16)field, READ16(0x00ae3184));
        cm_fn_00801fc0(SELF, (u16)field, 2);
    }
    unsigned long long formatted = cm_fn_0043f460(&selection, 5);
    cm_fn_00441c10(0x00de1f64, 2000, (u32)formatted, (u32)(formatted >> 32), 5);
    cm_fn_00801c70(SELF, (u16)++field, 0x00de1f64);
    ++field;
    if ((s32)amount < 30000000 &&
        (kind == 2 || !mode.word || (s32)amount < (s32)output)) {
        cm_fn_00800580(SELF, (u16)field, 2);
        cm_fn_00801960(SELF, (u16)field, READ16(0x00ae3184));
        cm_fn_00801fc0(SELF, (u16)field, 3);
    } else {
        cm_fn_00800580(SELF, (u16)field, 6);
        cm_fn_00801960(SELF, (u16)field, READ16(0x00ae317e));
        if (kind == 2)
            cm_fn_008022d0(SELF, (u16)field, 0);
        else
            cm_fn_00801fc0(SELF, (u16)field, 0);
    }
    cm_fn_00800d30(SELF, (u16)++field, 0x30);
    cm_fn_00802d00(SELF, 0, 0);
    result = 0;
    goto done;

other:
    if (selected_kind(bank, slot, fallback) == 1) {
        person = person_address(cm_fn_007ff010(SELF, 0));
        value = WORD(person + 0x52u);
        goto set_first;
    }
    if (selected_kind(bank, slot, fallback) == 4)
        goto done;
    if (selected_kind(bank, slot, fallback) != 6) {
        result = cm_fn_007615d0(value);
        if (!result)
            result = (s32)cm_fn_007643d0(value);
        goto done;
    }

    person = person_address(cm_fn_007ff010(SELF, 0));
    field = cm_fn_007ff010(SELF, 7);
    club = cm_fn_007ff010(SELF, 11);
    record = cm_fn_004cf5f0(WORD(0x00ae1050), person, club);
    flags = READ8(record + 0x4fu) & 0xf0u;
    key = cm_fn_007ff010(SELF, 8);
    mode.bytes[0] = READ8(record + 0x4eu);
    output = 0;
    if (field && (s32)key > -1) {
        cm_fn_00786d30(WORD(0x00b7431c), field, key, 6, 1, 0);
        value = (u32)(s32)(s8)mask.bytes[0];
        cm_fn_00786d30(WORD(0x00b7431c), field, key, 7, value, 0);
        value = (u32)(s32)(s8)mode.bytes[0];
        cm_fn_00786d30(WORD(0x00b7431c), field, key, 9, value, 0);
    }
    u8 low = READ8(record + 0x4fu);
    u32 mode_word = mode.word;
    u32 mask_word = mask.word;
    READ8(record + 0x4fu) = (u8)((low & 0x0fu) | flags);
    cm_fn_008ce0e0(WORD(0x00de1f54), person, club, amount, &output,
                   mask_word, mode_word, 0);
    if (field && (s32)key > -1) {
        value = output;
        cm_fn_00786d30(WORD(0x00b7431c), field, key, 10, value, 0);
    }
    if ((READ8(record + 0x35u) & 0x3fu) == 6)
        goto done;

    u32 action4 = cm_fn_007ff010(SELF, 4);
    u32 action5 = cm_fn_007ff010(SELF, 5);
    u32 action13 = cm_fn_007ff010(SELF, 13);
    if (action4)
        cm_fn_00842320(action_receiver(), person, 1);
    else if (cm_fn_005444a0(person, 0))
        cm_fn_00844280(action_receiver(), person);
    if (action5)
        cm_fn_008442b0(action_receiver(), person);
    else if (cm_fn_00544590(person, 0))
        cm_fn_008442d0(action_receiver(), person);

    low = READ8(record + 0x4eu);
    if (action13) {
        if (low & 2)
            READ8(record + 0x4eu) = low & 0xfdu;
        low = READ8(record + 0x4eu) | 8u;
    } else {
        low &= 0xf7u;
    }
    READ8(record + 0x4eu) = low;
    low = READ8(record + 0x4eu);
    READ8(record + 0x4eu) = enable ? low | 4u : low & 0xfbu;
    goto done;

set_first:
    cm_fn_007ff270(SELF, 1, value, 0);
    result = -11;
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
