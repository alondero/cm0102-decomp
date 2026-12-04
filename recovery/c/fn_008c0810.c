#include "cmre.h"

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))

extern void CM_THISCALL cm_fn_00417c10(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004d1600(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00544600(u32, u32);
extern u32 CM_CDECL cm_fn_00547d30(u32, u32);
extern u32 CM_CDECL cm_fn_00547d60(u32, u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32, u32, u32);
extern long long CM_THISCALL cm_fn_00598800(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern void CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern void CM_THISCALL cm_fn_0068d1f0(u32, u32);
extern void CM_THISCALL cm_fn_0068d2f0(u32, u32);
extern s32 CM_THISCALL cm_fn_00840d80(u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00843e10(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00849ce0(u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_008676f0(u32);
extern void CM_THISCALL cm_fn_00867700(u32, u32, u32);
extern void CM_THISCALL cm_fn_008be300(u32, u32, u32);
extern void CM_THISCALL cm_fn_008bfcb0(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008c6220(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008e5680(u32);
extern void CM_THISCALL cm_fn_008e5710(u32);
extern s32 CM_THISCALL cm_fn_008e7a70(u32, u32, u32, u32, u32);
extern long long CM_THISCALL cm_fn_008e7b50(u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern void CM_CDECL cm_fn_00944c94(u32);
extern u32 CM_CDECL cm_fn_00944cf1(u32);

void CM_THISCALL cm_fn_008c0810(u32 self, volatile u32 argument,
                              volatile u32 mode)
{
    volatile struct {
        u32 prev, handler, state;
    } frame;
    u32 scratch[25];
    u32 l = (u32)scratch;
    u32 rec = l + 0x20;
    u32 slot, src, x, base, club, person, list, item, other;
    u32 result, receiver, kind, first, second;
    s32 limit, total, removed, value, sum, required, score, age, scaled;
    long long available;
    long double factor, amount;

    frame.state = ~0u;
    frame.handler = 0x00963b73;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_008e5680(rec);
    x = mode;
    frame.state = 0;
    removed = 0;
    if (x != 0) {
        slot = argument;
    } else {
        slot = argument;
        src = D(slot);
        x = D(src + 0x28);
        if (x == ~0u) {
            B(src + 0x2c) = 0x10;
            src = D(slot);
            cm_fn_008c6220(self, src, 1, 0);
            goto cleanup;
        }
        value = (s32)D(self + 0x10);
        slot = D(self + 0xc);
        if ((s32)x < value)
            slot += x * 4u;
    }

    src = D(slot);
    D(rec) = D(src);
    D(rec + 4) = D(src + 4);
    D(rec + 8) = D(src + 8);
    D(rec + 0xc) = D(src + 0xc);
    B(rec + 0x10) = B(src + 0x10);
    B(rec + 0x11) = B(src + 0x11);
    cm_fn_00417c10(rec + 0x12, l + 0x18, src + 0x12);
    B(rec + 0x1a) = B(src + 0x1a);
    D(rec + 0x1b) = D(src + 0x1b);
    B(rec + 0x1f) = B(src + 0x1f);
    D(rec + 0x20) = D(src + 0x20);
    D(rec + 0x24) = D(src + 0x24);
    D(rec + 0x28) = D(src + 0x28);
    B(rec + 0x2c) = B(src + 0x2c);
    B(rec + 0x2d) = B(src + 0x2d);
    B(rec + 0x2e) = B(src + 0x2e);
    x = B(src + 0x2f);
    base = B(rec + 0x30);
    B(rec + 0x2f) = x;
    x = B(src + 0x30);
    B(rec + 0x30) = (base & 0xf0) | (x & 0xf);
    x = D(src + 0x31);
    base = D(rec + 0x31);
    D(rec + 0x31) = (base & ~0xfu) | (x & 0xf);
    D(rec + 0x35) = D(src + 0x35);
    B(rec + 0x39) = B(src + 0x39);
    D(rec + 0x3a) = D(src + 0x3a);
    B(rec + 0x3e) = B(src + 0x3e);
    B(rec + 0x3f) = B(src + 0x3f);
    list = D(rec + 4);
    x = B(src + 0x40);
    D(rec) = 0;
    B(rec + 0x40) = x;
    D(rec + 0x28) = ~0u;
    if (list != 0) {
        x = cm_fn_00944cf1(0xe);
        B((u32)&frame.state) = 1;
        list = x != 0 ? cm_fn_0068d020(x) : 0;
        D(rec + 4) = list;
        src = D(slot);
        B((u32)&frame.state) = 0;
        x = D(src + 4);
        cm_fn_0068d2f0(list, x);
    }

    src = D(slot);
    x = D(src + 0xc);
    base = D(0x00ae23bc);
    person = base + x * 0x6eu;
    x = D(src + 8);
    base = D(0x00ae23b4);
    slot = argument;
    club = base + x * 0x245u;
    x = D(slot);
    kind = B(x + 0x11);
    receiver = D(self + 0x856);
    result = cm_fn_00849ce0(receiver, club, person, kind != 0xb, 0);
    if (result == 0)
        goto reject;

    receiver = D(0x00de1f54);
    receiver = D(receiver + 0x856);
    limit = cm_fn_00840d80(receiver, club, person, result, l + 0x1c, ~0u, 1);
    total = (s32)cm_fn_008e7b50(rec, 0, 1, 1, 1, 1);
    list = D(rec + 4);
    if (list != 0) {
        D(list + 0xa) = D(list + 2);
        list = D(rec + 4);
        item = cm_fn_0068d1b0(list);
        while (item != 0) {
            x = D(item);
            base = D(0x00ae23bc);
            other = base + x * 0x6eu;
            receiver = D(0x00ae1050);
            x = cm_fn_004cf5a0(receiver, other);
            D(0x00ae1080) = x;
            base = 0;
            if (x != 0) {
                x = D(x + 4);
                base = D(0x00ae23b4);
                base += x * 0x245u;
            }
            receiver = D(0x00ae1050);
            value = (s32)cm_fn_004d1600(receiver, club, base, other, 0, 1, 1);
            sum = (s32)((u32)value + (u32)total);
            if (sum > limit) {
                removed = (s32)((u32)removed + (u32)value);
                list = D(rec + 4);
                cm_fn_0068d1f0(list, item);
            } else {
                total = sum;
            }
            list = D(rec + 4);
            item = cm_fn_0068d1b0(list);
        }
        list = D(rec + 4);
        if (W(list) == 0) {
            if (list != 0) {
                cm_fn_0068d040(list);
                cm_fn_00944c94(list);
            }
            D(rec + 4) = 0;
        }
    }
    D(rec + 0x31) = (D(rec + 0x31) & ~0xdu) | 2;

    if (total > limit) {
        kind = B(result);
        receiver = D(self + 0x856);
        cm_fn_00843e10(receiver, person, club, 1, kind != 0xb);
        slot = argument;
        cm_fn_008bfcb0(self, slot, 0, 2);
        receiver = D(0x00ae1050);
        x = cm_fn_004cf5a0(receiver, person);
        D(0x00ae1080) = x;
        if (x == 0 || (B(x + 0x35) & 0x3f) == 5)
            goto cleanup;
        x = D(x + 4);
        base = D(0x00ae23b4);
        other = base + x * 0x245u;
        if (other == 0)
            goto cleanup;
        receiver = D(0x00ae1050);
        item = cm_fn_004cf5f0(receiver, person, other);
        mode = item;
        if (item == 0 || club == 0)
            goto cleanup;
        second = D(person + 0x42);
        first = D(person + 0x3e);
        age = cm_fn_0054cdb0(0x00ae2c90, first, second);
        score = (s8)B(person + 0x59);
        value = (s8)B(person + 0x5b);
        if (age <= (score + 42) * 5 + value)
            goto cleanup;
        value = (s16)W(other + 0x80);
        score = (s16)W(club + 0x80);
        if (value + 1250 >= score &&
            cm_fn_00544600(person, 0) == 0 &&
            !(cm_fn_008676f0(item) & 8) && !(B(item + 0x45) & 0x14))
            goto cleanup;

        x = cm_fn_00600a50(other, 0, 1, 0, 0);
        receiver = D(0x00ae1050);
        first = cm_fn_004d0c60(receiver, person, other, 0, ~0u, x != 0);
        item = mode;
        argument = first;
        x = D(item + 0x45);
        score = (x != 0 ? 5 : 0) + ((x & 0x101) != 0 ? 5 : 0);
        value = (s8)B(person + 0x57);
        score += value == 20 ? 2 : value > 15;
        value = (s8)B(person + 0x59);
        if (value == 1)
            score += 3;
        else if (value < 5)
            ++score;
        else if (value == 20)
            score -= 3;
        else if (value > 15)
            --score;
        if (cm_fn_00547d60(person, other) != 0)
            score -= 2;
        else if (cm_fn_00547d30(person, other) != 0)
            score += 2;
        value = (s8)B(person + 0x18);
        if (value < 20)
            score -= 4;
        else if (value < 23)
            score -= 2;
        base = score > 10 ? 0x0096a32c :
               score > 8 ? 0x0096b014 :
               score > 5 ? 0x00968e70 :
               score > 3 ? 0x0096a33c :
               score > 1 ? 0x0096b010 :
               score == 0 ? 0x0096b00c :
               score < -2 ? 0x0096b008 :
               score < 0 ? 0x009689a8 : 0x0096b004;
        factor = CM_GLOBAL(volatile float, base);
        value = (s32)argument;
        amount = (long double)(s32)argument;
        if (value < 500000) {
            amount *= CM_GLOBAL(volatile double, 0x00968f10);
        } else if (value < 2500000) {
            amount -= CM_GLOBAL(volatile float, 0x0096b000);
            amount += amount;
            amount += CM_GLOBAL(volatile double, 0x0096aff8);
        } else {
            amount -= CM_GLOBAL(volatile float, 0x0096aff0);
            amount *= CM_GLOBAL(volatile double, 0x00968928);
            amount += CM_GLOBAL(volatile double, 0x00968e90);
        }
        /* The 0x008c0dd7 and 0x008c0dea conversions use the low word of __ftol. */
        argument = (u32)(long long)amount;
        scaled = (s32)(u32)(long long)(factor * (s32)argument);
        argument = (u32)scaled;
        if (total <= 17500000 &&
            (long double)scaled * CM_GLOBAL(volatile double, 0x00968940) >= total) {
            if (total <= 250000 || total <= scaled)
                goto cleanup;
            value = (s8)B(person + 0x5d) + 1;
            if (cm_fn_0090cfc0((u32)value) != 0)
                goto cleanup;
        }
        cm_fn_00867700(item, 0x800000, 0);
        goto cleanup;
    }

    value = (s32)((u32)limit - (u32)total);
    if (removed >= value)
        removed = value;
    if (removed < 0)
        removed = 0;
    D(rec + 0x1b) = D(rec + 0x1b) + (u32)removed;
    required = cm_fn_008e7a70(rec, 0, 1, 0, 1);
    receiver = D(0x00ae2a38);
    x = cm_fn_005a0590(receiver, club);
    available = cm_fn_00598800(x, person, 0, 0, 1, 0);
    if (available < required) {
        kind = B(result);
        kind = (required < 0 ? 0xffffff00u : 0) | (kind != 0xb);
        receiver = D(self + 0x856);
        cm_fn_00843e10(receiver, person, club, 1, kind);
        goto reject;
    }
    if (mode == 0)
        cm_fn_008be300(self, rec, 0);
    goto cleanup;

reject:
    slot = argument;
    cm_fn_008bfcb0(self, slot, 0, 2);
cleanup:
    frame.state = ~0u;
    cm_fn_008e5710(rec);
    CM_FS(u32, 0) = frame.prev;
}
