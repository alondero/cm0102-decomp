#include "cmre.h"

/* Addresses are preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))
#define CONTEXT 0xb74450u
#define BUFFER 0xde1f64u

/* Both copy sites (0x008eea29 and 0x008eec6a) pass the destination
   subobject in ECX, then the scratch address and source on the stack. */
extern void CM_THISCALL cm_fn_00417c10(u32, volatile u32 *, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const volatile u32 *, u32);
extern u32 CM_THISCALL cm_fn_0043f4c0(volatile u32 *, unsigned long long);
extern unsigned long long CM_THISCALL cm_fn_0043f4e0(volatile u32 *, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(volatile u32 *, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_0047c0b0(u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern long long CM_THISCALL cm_fn_00598800(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32, u32);
extern u32 CM_THISCALL cm_fn_005fda30(u32, u32);
/* The formatter calls at 0x008ed75a and 0x008ed864 pass a third word
   containing the sign-extended byte and clean up all three words. */
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_0068d1f0(u32, u32);
extern void CM_THISCALL cm_fn_0068d2f0(u32, u32);
extern s32 CM_CDECL cm_fn_007615d0(u32);
extern s32 CM_CDECL cm_fn_007643d0(u32);
/* The callback registration at 0x008ec7d1 passes five stack words
   and the context in ECX. The variable get/set sites at 0x008ec458
   and 0x008ec7e8 pass one and three stack words, respectively. */
extern u32 CM_THISCALL cm_fn_007fe600(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
/* The setter sites at 0x008ecff3, 0x008ed005 and 0x008ed044 use
   the same ECX context and two stack words. Consumption of incoming
   register residue or upper argument bits remains a boundary. */
extern u32 CM_THISCALL cm_fn_00800580(u32, u16, u32);
extern u32 CM_THISCALL cm_fn_00801960(u32, u16, u16);
extern u32 CM_THISCALL cm_fn_00801c70(u32, u16, u32);
extern void CM_THISCALL cm_fn_00801fc0(u32, u16, u32);
extern void CM_THISCALL cm_fn_00802d00(u32, u32, u32);
/* The lookups at 0x008ecb89 and 0x008ec84f set ECX from the same
   global; the former consumes one stack word and the latter three. */
extern u16 CM_THISCALL cm_fn_008c54c0(u32, u32);
extern u32 CM_THISCALL cm_fn_008c61e0(u32, u32);
extern u32 CM_THISCALL cm_fn_008c6200(u32, u32);
extern u32 CM_THISCALL cm_fn_008cd240(u32, u32, u32, volatile u16 *);
extern u32 CM_THISCALL cm_fn_008e5680(u32);
extern void CM_THISCALL cm_fn_008e5710(u32);
extern void CM_CDECL cm_fn_008e9550(u32, u32);
extern void CM_CDECL cm_fn_008eef60(u32, u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);

typedef struct {
    u32 prev;
    u32 handler;
    u32 state;
} frame_t;

static u32 table(s16 slot)
{
    return D(0xb74c4cu + (u32)(s32)slot * 768u);
}

static u32 row(u32 base, u32 index)
{
    return base + (u32)(s32)(s16)index * 396u;
}

static u32 payload(s16 slot, u32 index)
{
    return (s16)index == -1 ? 0 : D(row(table(slot), index) + 0xba9a6);
}

static u16 command(s16 slot, u32 index)
{
    u16 code = (s16)index == -1 ? 0 : (u16)D(row(table(slot), index) + 0xba966);
    return code ? code : W(0xdd6bde);
}

static u16 command_cached(s16 slot, u32 index, u16 *fallback, int order)
{
    u16 code = 0;
    if ((s16)index != -1) {
        u32 base = row(table(slot), index);
        if (order == 0)
            *fallback = W(0xdd6bde);
        code = (u16)D(base + 0xba966);
    }
    if (order == 1)
        *fallback = W(0xdd6bde);
    return code ? code : *fallback;
}

static void destroy(u32 value)
{
    if (value) {
        cm_fn_008e5710(value);
        cm_fn_00944c94((void *)value);
    }
}

static u32 get(u32 key)
{
    return cm_fn_007ff010(CONTEXT, key);
}

static void put(u32 key, u32 value)
{
    cm_fn_007ff270(CONTEXT, key, value, 0);
}

static void mark(void)
{
    put(2, 1);
    put(5, 1);
}

static u32 open_pair(u32 a, u32 b)
{
    return cm_fn_007fe600(CONTEXT, a, b, 1, 0, 0);
}

static void open_record(u32 value, u32 owner)
{
    if (open_pair(0x8f24c0, 0x8f2800)) {
        put(0, value);
        put(1, owner);
    }
}

static void open_command(u32 a, u32 b, u32 home, u32 code, u32 value)
{
    if (open_pair(a, b)) {
        put(0, home);
        put(1, code);
        put(2, value);
    }
}

static int record_matches(u32 value, u32 owner)
{
    return D(value + 0x24) == owner && B(value + 0x2c) <= 1;
}

static u32 adjust(u32 team, u32 person)
{
    u32 receiver = cm_fn_005a0590(D(0xae2a38), team);
    return (u32)cm_fn_00598800(receiver, person, 0, 0, 1, 0);
}

static u32 slot_team(s16 slot)
{
    return D(D(0xb74c26u + (u32)(s32)slot * 768u) + 0x39);
}

static u32 person_record(u32 index)
{
    return D(0xae23bc) + index * 110u;
}

static u32 team_record(u32 index)
{
    return D(0xae23b4) + index * 581u;
}

static void set_type(u32 id, u32 type, u32 label)
{
    cm_fn_00800580(CONTEXT, (u16)id, type);
    cm_fn_00801960(CONTEXT, (u16)id, W(label));
}

static void set_action(u32 id, u32 action)
{
    cm_fn_00801fc0(CONTEXT, (u16)id, action);
}

static void copy_record(u32 dst, u32 src, volatile u32 *scratch,
                        volatile frame_t *frame, int first)
{
    D(dst) = D(src);
    D(dst + 4) = D(src + 4);
    D(dst + 8) = D(src + 8);
    D(dst + 0xc) = D(src + 0xc);
    B(dst + 0x10) = B(src + 0x10);
    u8 byte11 = B(src + 0x11);
    if (first)
        frame->state = ~0u;
    B(dst + 0x11) = byte11;
    cm_fn_00417c10(dst + 0x12, scratch, src + 0x12);
    B(dst + 0x1a) = B(src + 0x1a);
    D(dst + 0x1b) = D(src + 0x1b);
    B(dst + 0x1f) = B(src + 0x1f);
    D(dst + 0x20) = D(src + 0x20);
    D(dst + 0x24) = D(src + 0x24);
    D(dst + 0x28) = D(src + 0x28);
    B(dst + 0x2c) = B(src + 0x2c);
    B(dst + 0x2d) = B(src + 0x2d);
    B(dst + 0x2e) = B(src + 0x2e);
    {
        u8 tail = B(src + 0x2f);
        u8 lo, old;
        /* The two copy sites differ in when they load the destination byte. */
        if (!first) {
            B(dst + 0x2f) = tail;
            lo = B(src + 0x30);
            old = B(dst + 0x30);
        } else {
            old = B(dst + 0x30);
            B(dst + 0x2f) = tail;
            lo = B(src + 0x30);
        }
        u32 prior = D(dst + 0x31);
        B(dst + 0x30) = (old & 0xf0) | (lo & 0xf);
        D(dst + 0x31) = (prior & ~15u) | (D(src + 0x31) & 15u);
    }
    D(dst + 0x35) = D(src + 0x35);
    B(dst + 0x39) = B(src + 0x39);
    D(dst + 0x3a) = D(src + 0x3a);
    B(dst + 0x3e) = B(src + 0x3e);
    B(dst + 0x3f) = B(src + 0x3f);
    B(dst + 0x40) = B(src + 0x40);
}

s32 CM_CDECL cm_fn_008ec420(volatile u32 selection)
{
    volatile frame_t frame;
    volatile u32 scratch[6];
    u32 home, record, other, owner, person, index, value, temp, key;
    s16 slot;
    u16 fallback, code;
    s32 result;
    volatile u16 *out = (volatile u16 *)(volatile void *)&selection;

    frame.state = ~0u;
    frame.handler = 0x964bd4;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    home = cm_fn_005fda30(D(0xb63c98), 0);
    scratch[2] = home;
    record = D(home);
    other = get(1);
    scratch[0] = other;
    owner = get(3);
    temp = D(record + 0xc);
    index = selection;
    person = person_record(temp);
    scratch[1] = person;
    code = (s16)index == -1 ? 0 : (u16)D(row(table((s16)W(0xb77c7a)), index) + 0xba966);
    if (!code)
        code = W(0xdd6bde);
    if (code == 0x21)
        goto discard;
    value = cm_fn_004cf5a0(D(0xae1050), person);
    D(0xae1080) = value;
    if (!value || (B(value + 0x35) & 0x3f) == 5 || !team_record(D(value + 4)))
        goto discard;

    slot = (s16)W(0xb77c7a);
    if (command(slot, index) == 0x27) {
        destroy(record);
        D(home) = 0;
        value = (s16)index == -1 ? 0 : payload((s16)W(0xb77c7a), index);
        value = cm_fn_008c61e0(D(0xde1f54), value);
        cm_fn_008e9550(value, 0);
        goto refresh;
    }
    if (command(slot, index) == 0x23 || command(slot, index) == 2 ||
        command(slot, index) == 1 || command(slot, index) == 0x1b ||
        command(slot, index) == 0x1c || command(slot, index) == 0x1d) {
        if (other) {
            value = D(other);
            if (D(value + 0x24) != owner ||
                (temp = B(value + 0x2c), temp == 2 || temp == 3)) {
                destroy(record);
                D(home) = 0;
                value = D(other);
                open_record(value, owner);
                goto refresh;
            }
        }
    }

#define NEXT(c) (command_cached(slot, index, &fallback, 0) == (c))
#define LOW_STATE(s) (*(volatile u8 *)&frame.state = (s))
    if (command_cached(slot, index, &fallback, 1) == 0x23) {
        value = D(other);
        if (cm_fn_008cd240(D(0xde1f54), value, 0, out))
            open_command(0x8f0bc0, 0x8f16c0, home, 0x23, (u32)(s32)(s16)selection);
        else
            open_command(0x8ef240, 0x8ef9f0, home, 0x23, other);
        goto defer;
    }
    if (NEXT(2)) {
        if (!get(6)) {
            value = D(other);
            if (cm_fn_008cd240(D(0xde1f54), value, 0, out)) {
                open_command(0x8f0bc0, 0x8f16c0, home, 0x1b, (u32)(s32)(s16)selection);
                goto defer;
            }
        }
        open_command(0x8ef240, 0x8ef9f0, home, 2, other);
        goto defer;
    }
    if (NEXT(1)) {
        open_command(0x8ef240, 0x8ef9f0, home, 1, 0);
        goto defer;
    }
    if (NEXT(0x1b)) {
        temp = D(0xde1f54);
        value = D(other);
        if (cm_fn_008cd240(temp, value, 0, out)) {
            open_command(0x8f0bc0, 0x8f16c0, home, 0x1b, (u32)(s32)(s16)selection);
        } else if (open_pair(0x8efda0, 0x8f06f0)) {
            put(0, home);
            put(1, other);
            value = D(home);
            value = (u32)(s32)(s16)cm_fn_008c54c0(D(0xde1f54), value);
            put(2, value);
        }
        goto defer;
    }
    if (NEXT(0x1c)) {
        value = D(other);
        owner = get(3);
        if (!record_matches(value, owner))
            goto replace;
        temp = D(home);
        if (cm_fn_008cd240(D(0xde1f54), value, temp, out))
            open_command(0x8f0bc0, 0x8f16c0, home, 0x1c, (u32)(s32)(s16)selection);
        else
            open_command(0x8ef240, 0x8ef9f0, home, 0x1c, other);
        goto defer;
    }
    if (NEXT(0x1d)) {
        value = D(other);
        owner = get(3);
        if (!record_matches(value, owner))
            goto replace;
        open_command(0x8ef240, 0x8ef9f0, home, 0x1d, other);
        goto defer;
    }
    if (NEXT(6)) {
        D(record + 0x1b) = payload(slot, index);
        goto refresh;
    }
    if (NEXT(3)) {
        code = 3;
        goto format_amount;
    }
    if (NEXT(4)) {
        code = 4;
        goto format_amount;
    }
    if (NEXT(5)) {
        unsigned long long total;
        mark();
        scratch[2] = D(person_record(D(record + 0xc)) + 0x52);
        frame.state = 6;
        total = cm_fn_0043f460(&scratch[2], 4);
        value = D(record + 4);
        frame.state = ~0u;
        if (value) {
            D(value + 0xa) = D(value + 2);
            value = cm_fn_0068d1b0(D(record + 4));
            while (value) {
                unsigned long long item;
                scratch[2] = D(person_record(D(value)) + 0x52);
                frame.state = 7;
                item = cm_fn_0043f460(&scratch[2], 4);
                value = D(record + 4);
                total -= item;
                frame.state = ~0u;
                value = cm_fn_0068d1b0(value);
            }
        }
        if ((long long)total < 0)
            total = 0;
        selection = 0;
        frame.state = 8;
        cm_fn_0043f4c0(&selection, total);
        temp = D(record + 8);
        key = D(0xae23b4) + temp * 581u;
        slot = (s16)W(0xb77c7a);
        if (slot_team(slot) == key) {
            value = adjust(key, person);
            temp = selection;
            if ((s32)temp > (s32)value)
                temp = value;
        } else {
            temp = selection;
        }
        D(record + 0x1b) = temp;
        goto refresh;
    }
    if (NEXT(0x26)) {
        mark();
        D(record + 0x1b) = D(person_record(D(record + 0xc)) + 0x52);
        goto refresh;
    }
    if (NEXT(0x25)) {
        key = team_record(D(record + 8));
        value = slot_team(slot) == key ? adjust(key, person) : selection;
        mark();
        D(record + 0x1b) = value;
        goto refresh;
    }
    if (NEXT(7)) {
        temp = 0x40;
        value = 6;
        goto negate_byte;
    }
    if (NEXT(9)) {
        code = 9;
        goto format_byte;
    }
    if (NEXT(8)) {
        code = 8;
        goto format_byte;
    }
    if (NEXT(10)) {
        temp = 0x3f;
        value = 10;
        goto negate_byte;
    }
    if (NEXT(12)) {
        code = 12;
        goto format_byte;
    }
    if (NEXT(11)) {
        code = 11;
        goto format_byte;
    }
    if (NEXT(0x11)) {
        D(record + 0x35) = payload(slot, index);
        goto refresh;
    }
    if (NEXT(0xd)) {
        temp = 0x35;
        goto negate_amount;
    }
    if (NEXT(0xe)) {
        temp = 0x39;
        goto cycle_byte;
    }
    if (NEXT(0x10)) {
        code = 0x10;
        goto format_amount;
    }
    if (NEXT(0xf)) {
        code = 0xf;
        goto format_amount;
    }
    if (NEXT(0x16)) {
        D(record + 0x3a) = payload(slot, index);
        goto refresh;
    }
    if (NEXT(0x12)) {
        temp = 0x3a;
        goto negate_amount;
    }
    if (NEXT(0x13)) {
        temp = 0x3e;
        goto cycle_byte;
    }
    if (NEXT(0x15)) {
        code = 0x15;
        goto format_amount;
    }
    if (NEXT(0x14)) {
        code = 0x14;
        goto format_amount;
    }
    if (NEXT(0x22)) {
        B(record + 0x2d) = B(record + 0x2d) ? 0 : 2;
        goto refresh;
    }
    if (NEXT(0x24)) {
        value = B(record + 0x30);
        if ((value & 15) != 2)
            B(record + 0x30) = (value & 0xf2) | 2;
        else if (get(9))
            B(record + 0x30) &= 0xf0;
        else
            B(record + 0x30) = (B(record + 0x30) & 0xf1) | 1;
        goto refresh;
    }
    if (NEXT(0x19)) {
        mark();
        cm_fn_0047c0b0(record);
        goto defer;
    }
    if (NEXT(0x1a)) {
        put(5, 1);
        value = D(get(1));
        owner = get(3);
        if (!record_matches(value, owner)) {
            destroy(D(home));
            D(home) = 0;
            owner = get(3);
            open_record(value, owner);
            goto refresh;
        }
        code = 0x1a;
        goto clone;
    }
    if (NEXT(0x20)) {
        put(2, 1);
        value = D(other);
        owner = get(3);
        if (!record_matches(value, owner))
            goto replace;
        temp = D(value + 0x28);
        key = cm_fn_008c6200(D(0xde1f54), temp);
        code = 0x20;
        goto clone;
    }
    if (command_cached(slot, index, &fallback, 2) == 0x1e) {
        put(4, payload(slot, index));
        goto refresh;
    }
    if (command_cached(slot, index, &fallback, 2) == 0x1f) {
        value = payload(slot, index);
        mark();
        temp = D(value);
        key = D(0xae23bc);
        owner = D(record + 0x1b);
        temp = D(key + temp * 110u + 0x52);
        key = D(record + 4);
        D(record + 0x1b) = owner + temp;
        cm_fn_0068d1f0(key, value);
        value = D(record + 4);
        if (!W(value)) {
            if (value) {
                cm_fn_0068d040(value);
                cm_fn_00944c94((void *)value);
            }
            D(record + 4) = 0;
        }
        put(4, 0);
        goto refresh;
    }
    result = cm_fn_007615d0(index);
    if (!result)
        result = cm_fn_007643d0(index);
    goto done;

negate_byte:
    mark();
    key = (u8)(0u - B(record + temp));
    B(record + temp) = (u8)key;
    if (!key)
        B(record + temp) = (u8)value;
    goto refresh;

cycle_byte:
    mark();
    value = B(record + temp);
    B(record + temp) = value == 1 ? 10 : (u8)(value + 10);
    if ((s8)B(record + temp) > 50)
        B(record + temp) = 1;
    goto refresh;

negate_amount:
    mark();
    value = 0u - D(record + temp);
    D(record + temp) = value;
    if (!value) {
        /* The conversions at 0x008edd02 and 0x008ee2c8 raise the scaled
           signed value to the x87 minimum when it compares smaller. */
        long double scaled = (s32)D(person_record(D(record + 0xc)) + 0x52);
        scaled *= CM_GLOBAL(volatile double, 0x9689e0);
        long double minimum = CM_GLOBAL(volatile double, 0x968908);
        if (minimum > scaled)
            scaled = minimum;
        D(record + temp) = (u32)(long long)scaled;
    }
    goto refresh;

format_byte:
    mark();
    temp = code < 10 ? 0x40 : 0x3f;
    value = temp == 0x40 ? 6 : 5;
    B(record + temp) = (u8)(B(record + temp) +
        ((code == 9 || code == 12) ? 0u - value : value));
    key = get(temp == 0x40 ? 0x10 : 0x11) + 1;
    if ((code == 9 || code == 12) && B(record + temp) == value) {
        set_type(key, 6, 0xae317e);
        set_action(key, 0);
    } else {
        set_type(key, 2, 0xae3184);
        set_action(key, temp == 0x40 ? 9 : 12);
    }
    if (temp == 0x40)
        cm_fn_0066f4e0(BUFFER, 0xa9e4c8, (s32)(s8)B(record + temp));
    else
        cm_fn_00944c9f(BUFFER, 0x98e8d4, (s32)(s8)B(record + temp));
    cm_fn_00801c70(CONTEXT, (u16)++key, BUFFER);
    ++key;
    if ((code == 8 || code == 11) && (s8)B(record + temp) >= (temp == 0x40 ? 24 : 25)) {
        set_type(key, 6, 0xae317e);
        set_action(key, 0);
    } else {
        set_type(key, 2, 0xae3184);
        set_action(key, temp == 0x40 ? 8 : 11);
    }
    goto update;

format_amount: {
    int down = code == 4 || code == 0x10 || code == 0x15;
    u32 action, state;
    unsigned long long amount;
    u32 team = D(0xb74c26u + (u32)(s32)slot * 768u);
    u32 manager = D(0xae2a38);
    u32 receiver = cm_fn_005a0590(manager, D(team + 0x39));
    scratch[1] = (u32)cm_fn_00598800(receiver, person, 0, 0, 1, 0);
    switch (code) {
        case 3: state = 0; break;
        case 4: state = 3; break;
        case 0x10: state = 9; break;
        case 0xf: state = 0xc; break;
        case 0x15: state = 0xf; break;
        default: state = 0x12; break;
    }
    frame.state = state;
    if (code == 4 || code == 0x10 || code == 0xf) {
        owner = get(6);
        mark();
    } else {
        mark();
        owner = get(6);
    }
    temp = code < 5 ? 0x1b : code < 0x14 ? 0x35 : 0x3a;
    selection = D(record + temp);
    LOW_STATE(++state);
    if (down)
        cm_fn_0043f580(&selection, 4);
    else
        cm_fn_0043f4e0(&selection, 4);
    D(record + temp) = selection;
    key = get(temp == 0x1b ? 0xf : temp == 0x35 ? 0x12 : 0x13);
    key += temp == 0x1b;
    if (down && (s32)D(record + temp) <= (temp == 0x1b ? 0 : 1000)) {
        set_type(key, 6, 0xae317e);
        action = 0;
    } else {
        set_type(key, 2, 0xae3184);
        action = temp == 0x1b ? 4 : temp == 0x35 ? 0x10 : 0x15;
    }
    set_action(key, action);
    ++key;
    amount = cm_fn_0043f460(&selection, 5);
    cm_fn_00441c10(BUFFER, 2000, (u32)amount, (u32)(amount >> 32), 5);
    cm_fn_00801c70(CONTEXT, (u16)key, BUFFER);
    value = 0xae3184;
    if (owner) {
        long long current, limit;
        scratch[2] = D(record + temp);
        LOW_STATE(state + 1);
        current = (long long)cm_fn_0043f460(&scratch[2], 4);
        limit = (long long)cm_fn_0043f460(&scratch[1], 4);
        LOW_STATE(state);
        if (current > limit)
            value = 0xae31a8;
    }
    cm_fn_00801960(CONTEXT, (u16)key, W(value));
    ++key;
    if (!down && (s32)D(record + temp) >= 100000000) {
        set_type(key, 6, 0xae317e);
        action = 0;
    } else {
        set_type(key, 2, 0xae3184);
        action = temp == 0x1b ? 3 : temp == 0x35 ? 0xf : 0x14;
    }
    set_action(key, action);
    goto update;
}

clone:
    destroy(D(home));
    selection = (u32)cm_fn_00944cf1(0x41);
    frame.state = code == 0x1a ? 0x15 : 0x17;
    record = selection ? cm_fn_008e5680(selection) : 0;
    D(home) = record;
    if (code == 0x20) {
        value = D(key);
        frame.state = ~0u;
    }
    copy_record(record, value, &scratch[code == 0x1a ? 2 : 4], &frame, code == 0x1a);
    temp = D(home);
    D(temp) = 0;
    if (D(D(home) + 4)) {
        selection = (u32)cm_fn_00944cf1(0xe);
        frame.state = code == 0x1a ? 0x16 : 0x18;
        temp = selection ? cm_fn_0068d020(selection) : 0;
        record = D(home);
        frame.state = ~0u;
        D(record + 4) = temp;
        if (code == 0x20)
            value = D(key);
        record = D(home);
        value = D(value + 4);
        cm_fn_0068d2f0(D(record + 4), value);
    }
    put(code == 0x1a ? 2 : 5, 0);
    goto refresh;

replace:
    destroy(D(home));
    D(home) = 0;
    owner = get(3);
    value = D(other);
    open_record(value, owner);
    goto refresh;

update:
    cm_fn_008eef60(record, other);
    cm_fn_00802d00(CONTEXT, 0, 0);
    result = 0;
    goto done;

discard:
    destroy(record);
    D(home) = 0;
    result = -9;
    goto done;

defer:
    result = -4;
    goto done;

refresh:
    result = -11;
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
#undef LOW_STATE
#undef NEXT
}
