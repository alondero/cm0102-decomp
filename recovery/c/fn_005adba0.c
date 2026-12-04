#include "cmre.h"

extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern void CM_THISCALL cm_fn_0054c5b0(u32, void *, u32);
extern u32 CM_THISCALL cm_fn_00549f70(void *, u32, u32, u32, u32);
extern u16 CM_FASTCALL cm_fn_0054a3f0(void *);
extern u32 CM_THISCALL cm_fn_005abf10(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *, u32, const u8 *, s16);
extern u32 CM_THISCALL cm_fn_0076d940(u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char *CM_CDECL cm_fn_0090d130(void *, void *, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005a8f60(void);
extern void CM_CDECL cm_fn_00945934(u32) __attribute__((noreturn));

typedef u32 (CM_THISCALL *slot60_fn)(u32, u32, u32);

#define U32(a) CM_GLOBAL(volatile u32, (a))
#define U16(a) CM_GLOBAL(volatile u16, (a))
#define S32(a) CM_GLOBAL(volatile s32, (a))
#define S16(a) CM_GLOBAL(volatile s16, (a))
#define U8(a) CM_GLOBAL(volatile u8, (a))
#define S8(a) CM_GLOBAL(volatile s8, (a))
#define LOCAL32(n) U32((u32)scratch + (n))
#define LOCAL16(n) U16((u32)scratch + (n))
#define LOCAL8(n) S8((u32)scratch + (n))
#define ADDRESS(n) ((void *)(scratch + (n)))

void CM_THISCALL cm_fn_005adba0(u32 self, volatile u32 fixture,
                              volatile u32 status, volatile u32 output,
                              volatile u32 kinds, volatile s8 kind_count,
                              u32 date_source, volatile s8 mode)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0x238] __attribute__((aligned(4)));
    u32 initial_fixture;
    u32 a, b, p, q, date, result, index_ptr, iterator, candidate;
    u32 ca, cb, fa, fb, current, key, group, table, object, vtable;
    u32 kind_base, nation, other_nation, residue;
    u16 year;
    u8 kind, candidate_type, candidate_flag, fixture_flag;
    s8 initial_mode, index, pass, m;
    s32 value;

    frame.state = 0xffffffffu;
    frame.handler = 0x009597eb;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    initial_fixture = fixture;
    LOCAL32(0x2c) = self;
    a = U32(initial_fixture + 0x1c);
    result = cm_fn_0053b900((u32 *)a);
    a = U32(initial_fixture + 0x1c);
    LOCAL32(0x28) = result;
    a = U32(a + 0x53);
    LOCAL32(0x34) = a;
    if (a != 0)
        LOCAL32(0x20) = cm_fn_0053b3d0(a);
    b = U32(initial_fixture + 0x20);
    a = U32(b + 0x53);
    LOCAL32(0x30) = a;
    if (a != 0) {
        a = cm_fn_0053b3d0(a);
        LOCAL32(0x24) = a;
    }
    initial_mode = mode;
    cm_fn_0054c5b0(date_source, ADDRESS(4),
                   (a & 0xffff0000u) | (u16)(s16)initial_mode);
    candidate_type = U8(initial_fixture + 0x3a);
    frame.state = 0;
    if (candidate_type == 1 && initial_mode != 0)
        goto done;
    date = LOCAL32(6);
    if (initial_mode == 0) {
        p = cm_fn_00549f70(ADDRESS(0xc), 25, 11, date, 0xffffffffu);
        a = U32(p);
        b = U32(p + 4);
        LOCAL32(0x10) = b;
        date = LOCAL32(6);
        LOCAL32(0xc) = a;
        if (LOCAL16(0xe) == (u16)date && (u16)a == LOCAL16(4)) {
            p = U32(initial_fixture + 0x14);
            if (!p)
                goto minimum_19;
            p = U32(p + 0x5d);
            if (!p)
                goto minimum_19;
            b = U32(p);
            if (b != U32(0x009cf36c))
                goto minimum_19;
        }
        p = U32(initial_fixture + 0x14);
        if (p && (p = U32(p + 0x5d)) != 0) {
            b = U32(p);
            if (b == U32(0x009cf3e4)) {
                if (cm_fn_0054a3f0(ADDRESS(4)) == 6)
                    goto minimum_19;
                date = LOCAL32(6);
            }
        }
        p = U32(initial_fixture + 0x14);
        if (p && (p = U32(p + 0x5d)) != 0) {
            b = U32(p);
            if (b == U32(0x009cf31c)) {
                p = cm_fn_00549f70(ADDRESS(0xc), 10, 3, date, 0xffffffffu);
                a = U32(p);
                b = U32(p + 4);
                date = LOCAL32(6);
                LOCAL32(0xc) = a;
                LOCAL32(0x10) = b;
                year = LOCAL16(0xe);
                if (year < (u16)date ||
                    (year == (u16)date && (s16)a < (s16)LOCAL16(4))) {
                    p = cm_fn_00549f70(ADDRESS(0xc), 20, 3, date, 0xffffffffu);
                    a = U32(p);
                    b = U32(p + 4);
                    LOCAL32(0xc) = a;
                    year = LOCAL16(0xe);
                    LOCAL32(0x10) = b;
                    date = LOCAL32(6);
                    if (year > (u16)date ||
                        (year == (u16)date && (s16)a > (s16)LOCAL16(4)))
                        goto minimum_19;
                }
            }
        }
    }
    a = U32(0x009cf408) * 0x122u;
    key = U32(0x00ae23a8) + a;
    p = U32(initial_fixture + 0x1c);
    if (U32(p + 0x53) == key ||
        (p = U32(initial_fixture + 0x20), U32(p + 0x53) == key)) {
        p = cm_fn_00549f70(ADDRESS(0xc), 17, 4, date, 0xffffffffu);
        a = U32(p);
        b = U32(p + 4);
        LOCAL32(0x10) = b;
        date = LOCAL32(6);
        LOCAL32(0xc) = a;
        if (LOCAL16(0xe) == (u16)date && (u16)a == LOCAL16(4) &&
            initial_mode == 0)
            goto minimum_19;
    }
    m = kind_count;
    LOCAL8(3) = 0;
    if (m <= 0)
        goto done;
    current = status;
    do {
        index = LOCAL8(3);
        kind_base = kinds;
        index_ptr = kind_base + (u32)(s32)index;
        LOCAL32(0x1c) = index_ptr;
        if (U8(index_ptr) == 0xff)
            goto next_kind;
        LOCAL8(0x14) = 0;
        residue = kind_base;
        do {
            index_ptr = LOCAL32(0x1c);
            kind = U8(index_ptr);
            a = LOCAL32(0x14);
            b = LOCAL32(4);
            iterator = cm_fn_005abf10(LOCAL32(0x2c), date, b, a,
                                      (residue & 0xffffff00u) | kind);
            LOCAL32(0xc) = iterator;
            if (iterator != 0) {
                a = U32(iterator + 2);
                U32(iterator + 0xa) = a;
                candidate = cm_fn_0068d1b0(iterator);
                while (candidate != 0) {
                    ca = U32(candidate + 0x1c);
                    if (!ca)
                        goto fatal;
                    q = fixture;
                    fa = U32(q + 0x1c);
                    if (!fa)
                        goto fatal;
                    fb = U32(q + 0x20);
                    if (!fb)
                        goto fatal;
                    residue = q;
                    if (ca == fa && U8(candidate + 0x40) == U8(q + 0x40))
                        goto check_copy;
                    if (ca != fa)
                        residue = q = fixture;
                    if (ca == fb && U8(candidate + 0x40) == U8(q + 0x41))
                        goto check_copy;
                    cb = U32(candidate + 0x20);
                    if (cb == fa && U8(candidate + 0x41) == U8(q + 0x40))
                        goto restore_status;
                    if (cb == fb && U8(candidate + 0x41) == U8(q + 0x41))
                        goto restore_status;

                    m = mode;
                    if (m == 0 && ca == fa) {
                        residue = q = fixture;
                        if (U8(candidate + 0x40) != U8(q + 0x40)) {
                            current = status;
                            goto different_side;
                        }
                        current = status;
                    } else {
                        residue = q = fixture;
                    }
                    if (ca == fb) {
                        q = fixture;
                        kind = U8(candidate + 0x40);
                        residue = (residue & 0xffffff00u) | kind;
                        if (kind != U8(q + 0x41))
                            goto different_side;
                        residue = q;
                    }
                    if (cb == fa && U8(candidate + 0x41) != U8(q + 0x40))
                        goto different_side;
                    if (cb == fb && U8(candidate + 0x41) != U8(q + 0x41))
                        goto different_side;

                    if (mode == 0 && (a = U32(candidate + 0x18)) != 0 &&
                        U32(q + 0x18) == a) {
                        key = U32(0x009cf76c);
                        if (U32(candidate) != key && U32(q) != key) {
                            if (U8(candidate + 0x43) != 0xff)
                                goto set_22;
                            cm_fn_0068d0d0((volatile u8 *)output, residue,
                                           (const u8 *)candidate, 0x4f);
                            q = fixture;
                            candidate_flag = U8(candidate + 0x3f);
                            fixture_flag = U8(q + 0x3f);
                            candidate_type = U8(candidate + 0x3a);
                            if (fixture_flag != candidate_flag)
                                goto check_type;
                            value = S32(current);
                            if (candidate_type != 1)
                                goto maybe_set_20;
                            if (value < 1)
                                S32(current) = 1;
                            goto next_candidate;
                        }
                    }

                    if (LOCAL32(0x28) == 0) {
                        a = U32(candidate + 0x14);
                        b = U32(0x00b74318);
                        if (cm_fn_0076d940(b, a) == 0) {
                            m = mode;
                            if (m >= -1 && m <= 1) {
                                index_ptr = LOCAL32(0x1c);
                                kind = U8(index_ptr);
                                if (kind <= 1) {
                                    q = fixture;
                                    if (S8(q + 0x3a) < 5) {
                                        a = LOCAL32(0x20);
                                        if (U32(candidate + 0x1c) == a)
                                            goto fixture_slot;
                                    }
                                }
                            }
                        }
                    }
                    ca = U32(candidate + 0x1c);
                    if (ca == LOCAL32(0x24))
                        goto fixture_slot;
                    residue = cb = U32(candidate + 0x20);
                    if (cb == LOCAL32(0x20) || cb == LOCAL32(0x24))
                        goto fixture_slot;
                    group = U32(0x009cf690);
                    a = U32(candidate);
                    key = U32(0x009cf590);
                    if (a == group) {
                        q = fixture;
                        p = U32(q + 0x1c);
                        p = U32(p + 0x57);
                        if (!p || U32(p) != key) {
                            q = fixture;
                            p = U32(q + 0x20);
                            p = U32(p + 0x57);
                        } else {
                            S32(current) = 19;
                            goto next_candidate;
                        }
                        if (p && U32(p) == key) {
                            S32(current) = 19;
                            goto next_candidate;
                        }
                    }
                    q = fixture;
                    if (U32(q) == group) {
                        p = U32(ca + 0x57);
                        if (p && U32(p) == key)
                            goto copy_max;
                        p = U32(cb + 0x57);
                        if (p && U32(p) == key)
                            goto copy_max;
                    }
                    if (LOCAL32(0x28) == 0)
                        goto next_candidate;
                    q = fixture;
                    a = U32(q + 0x14);
                    b = U32(0x00b74318);
                    if (cm_fn_0076d940(b, a) != 0)
                        goto next_candidate;
                    m = mode;
                    if (m < -1 || m > 1)
                        goto next_candidate;
                    index_ptr = LOCAL32(0x1c);
                    if (U8(index_ptr) <= 1)
                        goto next_candidate;
                    ca = U32(candidate + 0x1c);
                    key = LOCAL32(0x34);
                    nation = U32(ca + 0x53);
                    if (nation != key) {
                        cb = U32(candidate + 0x20);
                        other_nation = U32(cb + 0x53);
                        if (other_nation != key) {
                            key = LOCAL32(0x30);
                            if (nation != key && other_nation != key)
                                goto next_candidate;
                        }
                    }
                    if (S16(ca + 0x80) <= 5000) {
                        cb = U32(candidate + 0x20);
                        if (S16(cb + 0x80) <= 5000)
                            goto next_candidate;
                    }
                    if (S8(candidate + 0x3a) >= 5)
                        goto next_candidate;
                    table = U32(0x00adadfc);
                    if (!table)
                        goto next_candidate;
                    key = U32(candidate);
                    object = U32(table + key * 4u);
                    if (!object)
                        goto next_candidate;
                    q = fixture;
                    vtable = U32(object);
                    if (!((slot60_fn)U32(vtable + 0x60))(object, candidate, q))
                        goto next_candidate;
                    goto check_copy;

fixture_slot:
                    q = fixture;
                    p = U32(q + 0x1c);
                    if (S16(p + 0x80) <= 5000) {
                        p = U32(q + 0x20);
                        if (S16(p + 0x80) <= 5000)
                            goto next_candidate;
                    }
                    table = U32(0x00adadfc);
                    if (!table)
                        goto next_candidate;
                    key = U32(q);
                    object = U32(table + key * 4u);
                    if (!object)
                        goto next_candidate;
                    vtable = U32(object);
                    if (!((slot60_fn)U32(vtable + 0x60))(object, q, candidate))
                        goto next_candidate;
                    goto check_copy;

restore_status:
                    current = status;
check_copy:
                    if (U8(candidate + 0x43) != 0xff)
                        goto set_22;
copy_max:
                    cm_fn_0068d0d0((volatile u8 *)output, residue,
                                   (const u8 *)candidate, 0x4f);
                    value = S8(candidate + 0x3a);
                    if (value > S32(current))
                        S32(current) = value;
                    goto next_candidate;

different_side:
                    if (U8(candidate + 0x43) != 0xff)
                        goto set_22;
                    cm_fn_0068d0d0((volatile u8 *)output, residue,
                                   (const u8 *)candidate, 0x4f);
                    q = fixture;
                    candidate_flag = U8(candidate + 0x3f);
                    fixture_flag = U8(q + 0x3f);
                    if (candidate_flag != fixture_flag) {
                        candidate_type = U8(candidate + 0x3a);
check_type:
                        if (candidate_type == 1) {
                            if (U8(q + 0x3a) != 1 && S32(current) == 0)
                                S32(current) = 1;
                            goto next_candidate;
                        }
                    }
                    value = S32(current);
maybe_set_20:
                    if (value == 0)
                        S32(current) = 20;
                    goto next_candidate;

set_22:
                    S32(current) = 22;
next_candidate:
                    candidate = cm_fn_0068d1b0(LOCAL32(0xc));
                }
            }
            pass = (s8)(LOCAL8(0x14) + 1);
            LOCAL8(0x14) = pass;
            date = LOCAL32(6);
        } while (pass <= 2);
next_kind:
        index = (s8)(LOCAL8(3) + 1);
        m = kind_count;
        LOCAL8(3) = index;
    } while (index < m);
    goto done;

minimum_19:
    p = status;
    if (S32(p) < 19)
        S32(p) = 19;
done:
    CM_FS(u32, 0) = frame.prev;
    return;

fatal:
    cm_fn_00944cff(0x009cc208, 0, 0, ADDRESS(0x138), ADDRESS(0x38));
    a = (u32)cm_fn_0090d130(ADDRESS(0x138), ADDRESS(0x38), 0xcc8);
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, a,
                   ADDRESS(0x138), ADDRESS(0x38), 0xcc8);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    U32(0x00b67a34) = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
}
