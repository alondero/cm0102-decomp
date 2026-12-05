#include "cmre.h"

/*
 * Instruction authority: preferred-image VAs in CM0102 3.9.68,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 *
 * 008C7D2F FLD [00968950], 008C7D3C FILD signed index supply ST1/ST0
 * to CALL 00945FF0 at 008C7D40. CALL 00945640 at 008C7D45 consumes
 * its returned ST0. Cdecl long-double arguments would instead be on the
 * stack; a long-double return declaration fixes only the output side.
 * Neither a zero-argument prototype nor a C pow replacement preserves
 * the evidenced input ABI, original calls and FP environment.
 */
#include "cmre_x87.h"
typedef u16 cm_alias_u16 __attribute__((__may_alias__));

#define B(a) CM_GLOBAL(volatile u8, (u32)(a))
#define W(a) CM_GLOBAL(volatile u16, (u32)(a))
#define D(a) CM_GLOBAL(volatile u32, (u32)(a))

/* 008C7965/68: one stack argument, ECX=[00AE1050]. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
/* 008C7A20..2F and 008C7A6C..7B: ECX=argument+2D; two pushes. */
extern u32 CM_THISCALL cm_fn_00456740(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00946464(u32, u32, u32, s32, void *);
extern u32 *CM_CDECL cm_fn_00945a60(u32 *, char *);

/*
 * 008C7CE9..7D0E: the year push survives the first call; its return
 * is pushed before the second call; that return and the object are
 * pushed before 0058D710. Both date calls receive ECX=00AE2C90.
 * Their stack cleanup and complete register contracts are not established
 * by this caller listing alone; do not reuse the draft's FASTCALL prototype
 * (it has no stack argument) as proof.
 */
/* 0x0054cfb0 reads only the date object in ECX and returns with a plain RET. */
extern u32 CM_THISCALL cm_fn_0054cfb0(u32);
/* 0x0058d710 returns with RET 0x14: five stack arguments. */
extern u32 CM_THISCALL cm_fn_0058d710(u32, u32, u32, u32, u32, u32);
/*
 * RNG boundary: the caller pushes exactly the bound at 008C7BB7,
 * 008C7D6D, 008C7D7C, 008C7D97, 008C7DA3.
 * Entry EAX/EDX requirements need original callee evidence; no
 * fabricated register parameters are inserted here.
 */
extern u32 CM_CDECL cm_fn_0090cfc0(u32);

static int equal_bytes(u32 a, u32 b)
{
    u8 x, y;
    for (;;) {
        x = B(a); y = B(b);
        if (x != y) return 0;
        if (!x) return 1;
        x = B(a + 1); y = B(b + 1);
        if (x != y) return 0;
        a += 2; b += 2;
        if (!x) return 1;
    }
}

/* 008C795A saves ECX; 008C7E11 RET 14h: five stack arguments.
 * param3 is never read. Returns full EAX=0 or 1, not merely AL. */
u32 CM_THISCALL cm_fn_008c7950(u32 self, u32 person_home, u32 param3,
                              u32 other, u32 record, u32 randomize)
{
    u32 esi, ebx, a, b, c, table, index, p, q;
    u32 person = person_home; /* EBP cached at 008C7955. */
    u32 local_index;
    u16 stamp, year, bits;
    s16 delta, limit;
    s32 count, i;
    s8 age;
    u8 value;
    (void)param3;
    esi = cm_fn_004cf5a0(D(0x00ae1050), person);
    ebx = 0;
    if (esi && (B(esi + 0x35) & 0x3f) != 2) {
        ebx = esi;
        esi = 0;
    }
    if (!record) {
        if (person) {
            index = D(person);
            a = D(0x00ae2364);
            if ((s32)index >= (s32)a) goto record_done;
        }
        index = D(person); /* Preserves the original null dereference. */
        table = D(self + 0x86e);
        if (!(B(table + index * 8) & 0x20)) goto record_done;
        local_index = index;
        b = D(self + 0x93e);
        a = D(self + 0x93a);
        record = cm_fn_00946464((u32)&local_index, a, b, 14,
                                (void *)0x008e55c0);
        if (!record) goto record_done;
    }
    if (!other) {
        a = W(record + 6);
        b = W(record + 4);
        if (b > a * 3 || a < 4) return 1;
    } else {
        if (esi) {
            b = D(esi + 0x31);
            a = D(esi + 0x2d);
            if (cm_fn_00456740(other + 0x2d, a, b)) goto check_record;
        }
        if (ebx) {
            a = D(ebx + 4);
            b = D(other + 4);
            if (a != b) {
check_record:
                a = W(record + 6);
                b = W(record + 4);
                if (b > a * 3 || a < 4) return 1;
            }
        }
        if (esi) {
            b = D(esi + 0x31);
            a = D(esi + 0x2d);
            if (!cm_fn_00456740(other + 0x2d, a, b)) return 1;
        }
    }
record_done:
    a = D(person + 0x69);
    if (a) {
        c = D(person + 0x61);
        if (!c) return (s16)W(a + 12) > 160;
    }
    if (W(0x00ae2c92) == 2001) {
        a = D(person + 4);
        if (a) {
            if (cm_fn_00945a60((u32 *)a, (char *)0x009b5ac0) && other) {
                a = D(other + 4);
                b = D(0x00ae23b4);
                if (equal_bytes(b + a * 581 + 4, 0x00a8eb48)) return 1;
            }
            if (W(0x00ae2c92) != 2001) goto after_names;
        }
        a = D(person + 4);
        if (a && cm_fn_00945a60((u32 *)a, (char *)0x009b5ab0) && other) {
            a = D(other + 4);
            b = D(0x00ae23b4);
            if (equal_bytes(b + a * 581 + 4, 0x00a8eb48)) return 1;
        }
    }
after_names:
    esi = D(person + 0x61);
    if (randomize) {
        if (esi) {
            a = cm_fn_0090cfc0(1000);
            c = (u32)(s32)(s16)W(esi + 13);
            if ((s32)c > (s32)(a + 8000)) return 1;
        }
    } else if (esi && (s16)W(esi + 13) > 8500) return 1;
    if (other && (s32)D(other + 12) > 34999) return 1;
    age = (s8)B(person + 0x18);
    if (age < 24 && esi && (s16)W(esi + 7) > 190) return 1;
    value = B(person + 0x22);
    if (value < 5) return 0;
    if (value > 20) {
        a = D(person + 0x1a);
        if (a && (s16)W(a + 0x8e) > 3000 && age < 32) return 1;
    }
    a = D(person + 0x1a);
    index = D(a);
    table = D(self + 0x86e);
    a = D(0x00b74318);
    a = D(a + 4);
    stamp = W(a + index * 110 + 2);
    index = D(person);
    delta = (s16)(stamp - W(table + index * 8 + 5));
    for (i = delta; i > 0; --i) {
        index = D(person);
        table = D(self + 0x86e);
        p = table + index * 8 + 3;
        W(p) = (u16)(W(p) << 1);
        table = D(self + 0x86e);
        index = D(person);
        p = table + index * 8 + 3;
        B(p) = B(p) & 0xfe;
    }
    index = D(person);
    table = D(self + 0x86e);
    W(table + index * 8 + 5) = stamp;
    year = W(0x00ae2c92);
    limit = 16;
    if ((s32)year - 2 >= 2001) {
        /* 008c7cd2 reads the global before the argument-home stores. */
        a = D(0x00b74318);
        /* Original WORD writes to caller-owned parameter homes. */
        *(volatile cm_alias_u16 *)&other = year;
        *(volatile cm_alias_u16 *)&person_home = year;
        esi = D(a + 0x1c);
        /* 008c7ce9..008c7d0e: the year, a month, year - 2 and a month are pushed
           around the two calls as arguments 5..2 of 0x0058d710. */
        p = other;
        a = cm_fn_0054cfb0(0x00ae2c90);
        b = person_home - 2;
        c = cm_fn_0054cfb0(0x00ae2c90);
        /* EBP retains the pre-write person pointer in the original. */
        q = D(person + 0x1a);
        c = cm_fn_0058d710(esi, q, c, b, a, p);
        if ((s16)c <= 16) limit = (s16)c;
    }
    count = 0;
    for (i = 0; i < limit && i < 16; ++i) {
        bits = (u16)(long long)cm_x87_CIpow((long double)CM_GLOBAL(double, 0x00968950), (long double)i); /* 008c7d40, 008c7d45 */
        index = D(person);
        table = D(self + 0x86e);
        if (W(table + index * 8 + 3) & bits) ++count;
    }
    if (!randomize) {
        if (count > 11) return 1;
        if (!limit) return 0;
        return count * 100 / limit > 70;
    }
    a = cm_fn_0090cfc0(3);
    ebx = 11 - a;
    a = cm_fn_0090cfc0(3);
    ebx += a;
    if (count > (s32)ebx) return 1;
    if (!limit) return 0;
    a = cm_fn_0090cfc0(10);
    ebx = 70 - a;
    a = cm_fn_0090cfc0(10);
    ebx += a;
    return count * 100 / limit > (s32)ebx;
}
