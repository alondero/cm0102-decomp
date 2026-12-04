#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0054cab0(u32 self, u32 output, u32 days);
extern u32 CM_THISCALL cm_fn_005c3be0(u32 self, u32 entries, u32 count, u32 type);
extern u32 CM_THISCALL cm_fn_005c4040(u32 self, u32 record, u32 entries, u32 count);
extern u32 CM_THISCALL cm_fn_005c4680(u32 self, u32 record);
extern u32 CM_THISCALL cm_fn_005c4cb0(u32 self, u32 record, u32 table, u32 count,
                                     u32 rank, u32 entries);
extern u32 CM_THISCALL cm_fn_005c5040(u32 self, u32 record, u32 table, u32 count,
                                     u32 rank, u32 key);
extern u32 CM_CDECL cm_fn_00600a50(u32 record, u32 skip_status, u32 flag,
                                  u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(u32 self, u32 edx_in,
                                                     u32 source, u32 count);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00946464(u32 key, u32 table, u32 count, u32 width,
                                  u32 comparator);

#define U8(a) CM_GLOBAL(volatile u8, (a))
#define S8(a) CM_GLOBAL(volatile s8, (a))
#define U16(a) CM_GLOBAL(volatile u16, (a))
#define S16(a) CM_GLOBAL(volatile s16, (a))
#define U32(a) CM_GLOBAL(volatile u32, (a))

#define CURRENT_DAY 0x00ae2c90u
#define CURRENT_YEAR 0x00ae2c92u
#define CLUB_BASE 0x00ae23b4u
#define ROW_BASE 0x00b63d60u
#define ROW_SIZE 0x48u

typedef struct {
    u32 prev;
    u32 handler;
    u32 state;
} registration;

static int row_ready(u32 row, u16 year, u32 sp, int second_pass)
{
    u32 current = U32(row);
    u32 date, result, tail, cached_date;
    u16 high;
    if (!current || !U8(current + 0x11c))
        return 0;
    date = U32(row + 0x2a);
    tail = U32(row + 0x2e);
    cached_date = sp + (second_pass ? 0x60 : 0x48);
    U32(cached_date) = date;
    U32(cached_date + 4) = tail;
    high = U16(cached_date + 2);
    if (high < year || (high == year && (s16)date < S16(CURRENT_DAY)))
        return 0;
    result = cm_fn_0054cab0(row + 0x39, sp + (second_pass ? 0x24 : 0x58), 0x34);
    date = U32(result);
    tail = U32(result + 4);
    cached_date = sp + (second_pass ? 0x58 : 0x50);
    U32(cached_date) = date;
    high = U16(cached_date + 2);
    U32(cached_date + 4) = tail;
    year = U16(CURRENT_YEAR);
    return high < year || (high == year && (s16)date <= S16(CURRENT_DAY));
}

static u32 find_start(u32 row, u32 table, u32 count, u32 sp, int second_pass)
{
    u32 current = U32(row);
    u32 it, id, entry;
    u32 key = sp + (second_pass ? 0x68 : 0x80);
    u32 key_home = sp + (second_pass ? 0x50 : 0x38);
    U32(key) = 0;
    U8(key + 4) = 0;
    U8(key + 5) = 0xff;
    id = U32(current);
    if (!second_pass)
        U32(key + 10) = 0;
    U32(key + 6) = id;
    if (second_pass)
        U32(key + 10) = 0;
    U32(key + 14) = 0;
    if (!second_pass)
        U32(key_home) = key;
    U32(key + 18) = 0;
    if (second_pass)
        U32(key_home) = key;
    it = cm_fn_00946464(key_home, table, count, 4, 0x005c5290);
    if (it > table) {
        current = U32(row);
        id = U32(current);
        do {
            entry = U32(it - 4);
            if (U32(entry + 6) != id)
                break;
            it -= 4;
        } while (it > table);
    }
    return it;
}

static u32 pick_member(u32 self, u32 seed, u32 table, u32 count, u32 group,
                       u32 slot, u32 eax_in)
{
    u32 result = slot == 1 ? 0 : U32(group + slot * 4);
    u32 eax = slot == 3 ? eax_in : result;
    for (u32 attempt = 0; attempt < 50; ++attempt) {
        if (result) {
            u32 occupied = U32(result + 0x12);
            if (!occupied)
                break;
            if (slot == 3)
                eax = occupied;
        }
        result = cm_fn_005c4cb0(self, seed, table, count,
                               (eax & 0xffffff00u) | (u8)(U8(seed + 5) + 1),
                               group);
        eax = result;
        U32(group + slot * 4) = result;
    }
    return result;
}

static unsigned long long add_link(u32 owner, u32 other, u32 state, u32 edx,
                                   volatile registration *frame)
{
    u32 list = U32(owner + 0xa);
    if (!list) {
        unsigned long long allocation = cm_fn_00944cf1(14);
        list = (u32)allocation;
        edx = (u32)(allocation >> 32);
        frame->state = state;
        if (list)
            list = cm_fn_0068d020(list);
        if (state == 6 && (u32)allocation) {
            U32(owner + 0xa) = list;
            frame->state = 0xffffffffu;
        } else {
            frame->state = 0xffffffffu;
            U32(owner + 0xa) = list;
        }
    }
    list = U32(owner + 0xa);
    return cm_fn_0068d0d0(list, edx, other, 4);
}

static unsigned long long link_pair(u32 first, u32 second, u32 state, u32 edx,
                                    volatile registration *frame)
{
    unsigned long long result = add_link(first, second, state, edx, frame);
    return add_link(second, first, state + 1, (u32)(result >> 32), frame);
}

void CM_THISCALL cm_fn_005c3040(u32 self, u32 table, u32 base, u32 count)
{
    volatile registration frame;
    volatile u32 scratch[0xb0 / 4];
    u32 sp = (u32)scratch - 0x10;
    unsigned long long result;
    u16 year;
    u32 row, it, limit, group = sp + 0x24;

    frame.state = 0xffffffffu;
    frame.handler = 0x00959f24;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    year = U16(CURRENT_YEAR);

    if (year != 0x7d1) {
        for (row = ROW_BASE; row < ROW_BASE + 35 * ROW_SIZE; row += ROW_SIZE) {
            u32 seed = 0;
            if (row_ready(row, year, sp, 0)) {
                it = find_start(row, base, count, sp, 0);
                if (it) {
                    u32 current = U32(row);
                    s8 threshold = S8(current + 0x8e);
                    s8 best = -1;
                    limit = base + count * 4 - 4;
                    for (; it < limit; it += 4) {
                        u32 record = U32(it);
                        u32 id = U32(record);
                        u32 club = U32(CLUB_BASE) + id * 0x245;
                        current = U32(row);
                        if (U32(club + 0x53) != current || S8(sp + 0x13) >= threshold)
                            break;
                        if (cm_fn_00600a50(club, 1, 1, 0, 0))
                            continue;
                        record = U32(it);
                        if (U32(record + 0x12))
                            continue;
                        u32 day = U16(self + 0x34e8);
                        if ((u32)(s32)S16(CURRENT_DAY) == day) {
                            id = U32(record);
                            club = U32(CLUB_BASE) + id * 0x245;
                            u32 link = U32(club + 0x1db);
                            if (link == U32(0x009cf6f8))
                                continue;
                        }
                        s8 candidate = (s8)cm_fn_0090cfc0((u32)(s32)S8(record + 5));
                        if (candidate > best) {
                            seed = U32(it);
                            best = candidate;
                        }
                    }
                }
            }
            if (seed && (u32)cm_fn_0090cfc0(10)) {
                u32 first, second, third;
                U32(group) = seed;
                U32(group + 4) = 0;
                U32(group + 8) = 0;
                U32(group + 12) = 0;
                second = pick_member(self, seed, table, count, group, 1, 0);
                first = U32(group);
                link_pair(first, second, 0, group, &frame);
                third = pick_member(self, seed, table, count, group, 2, 0);
                first = U32(group);
                result = link_pair(first, third, 2, group, &frame);
                second = U32(group + 4);
                third = U32(group + 8);
                result = link_pair(second, third, 4, (u32)(result >> 32), &frame);
                u32 fourth = pick_member(self, seed, table, count, group, 3, (u32)result);
                for (u32 i = 0; i < 4; ++i) {
                    for (u32 j = 0; j < 4; ++j) {
                        if (i == j)
                            continue;
                        u32 left = U32(group + i * 4);
                        if (left == U32(group + j * 4)) {
                            U32(group + j * 4) = 0;
                            fourth = U32(group + 12);
                        }
                    }
                }
                U8(sp + 0x13) = 4;
                if (U32(group + 4) && U32(group + 8) && fourth) {
                    first = U32(group);
                    result = link_pair(first, fourth, 6, 4, &frame);
                    second = U32(group + 4);
                    fourth = U32(group + 12);
                    result = link_pair(second, fourth, 8, (u32)(result >> 32), &frame);
                    third = U32(group + 8);
                    fourth = U32(group + 12);
                    link_pair(third, fourth, 10, (u32)(result >> 32), &frame);
                    U8(sp + 0x34) = 1;
                    if (!(u32)cm_fn_0090cfc0(2))
                        U8(sp + 0x34) = 2;
                    cm_fn_005c3be0(self, group, 4, U32(sp + 0x34));
                }
            }
            year = U16(CURRENT_YEAR);
        }
    }

    for (row = ROW_BASE; row < ROW_BASE + 35 * ROW_SIZE; row += ROW_SIZE) {
        if (!row_ready(row, year, sp, 1))
            goto next_row;
        it = find_start(row, base, count, sp, 1);
        if (!it)
            goto next_row;
        limit = base + count * 4 - 4;
        for (; it < limit; it += 4) {
            u32 record = U32(it);
            u32 clubs = U32(CLUB_BASE);
            u32 id = U32(record);
            u32 club = clubs + id * 0x245;
            u32 owner = U32(club + 0x53);
            if (owner != U32(row))
                break;
            id = U32(record);
            club = clubs + id * 0x245;
            if (cm_fn_00600a50(club, 1, 1, 0, 0))
                continue;
            u32 day = (u32)(s32)S16(CURRENT_DAY);
            u32 target_day = U16(self + 0x34e8);
            clubs = U32(CLUB_BASE);
            if (day == target_day) {
                record = U32(it);
                id = U32(record);
                u32 link = U32(clubs + id * 0x245 + 0x1db);
                if (link == U32(0x009cf6f8))
                    continue;
            }
            record = U32(it);
            if (U32(record + 0xa))
                continue;
            id = U32(record);
            club = clubs + id * 0x245;
            u32 ref = U32(club + 0x57);
            if (!ref)
                continue;
            id = U32(ref);
            u32 lookup = U32(0x00adadfc);
            if (!U32(lookup + id * 4) || S8(record + 4) > 4)
                continue;
            if (!(u32)cm_fn_0090cfc0(3))
                continue;
            u32 key = cm_fn_005c4680(self, club);
            if (!key)
                continue;
            u32 roll = (u32)cm_fn_0090cfc0(2);
            s8 rank = (s8)(S16(club + 0x80) / 500 + roll + 1);
            U8(sp + 0x34) = (u8)rank;
            result = cm_fn_0090cfc0(2);
            s8 existing = S8(record + 4);
            s8 cap = (s8)((u8)result + 3);
            U8(sp + 0x13) = (u8)cap;
            U8(sp + 0x3c) = 0;
            if (existing >= cap)
                continue;
            do {
                u32 match = cm_fn_005c5040(self, record, base, count, U32(sp + 0x34), key);
                if (!match)
                    break;
                s8 n = S8(sp + 0x3c);
                U32(sp + 0x98 + (u32)(s32)n * 4) = match;
                U8(sp + 0x3c) = (u8)(n + 1);
                link_pair(record, match, 12, (u32)(s32)n, &frame);
                u8 increased = (u8)(U8(record + 4) + 1);
                U8(record + 4) = increased;
                increased = (u8)(U8(match + 4) + 1);
                /* The original call at 0x005c3b44 truncates the x87 product. */
                long double scaled = (long double)rank * CM_GLOBAL(volatile double, 0x009689b0);
                U8(match + 4) = increased;
                rank = (s8)(long long)scaled;
                U8(sp + 0x34) = (u8)rank;
                if (rank < 1) {
                    rank = 10;
                    U8(sp + 0x34) = 10;
                }
                cap = S8(sp + 0x13);
            } while (S8(record + 4) < cap);
            if (S8(sp + 0x3c) > 1) {
                u32 n = U32(sp + 0x3c);
                u32 source = U32(it);
                cm_fn_005c4040(self, source, sp + 0x98, n);
            }
        }
next_row:
        if (row != ROW_BASE + 34 * ROW_SIZE)
            year = U16(CURRENT_YEAR);
    }
    CM_FS(u32, 0) = frame.prev;
}
