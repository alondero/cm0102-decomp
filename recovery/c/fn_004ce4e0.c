#include "cmre.h"

extern void CM_THISCALL cm_fn_00417c10(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cd6d0(u32, u32, u32, u8, u8);
extern u32 CM_THISCALL cm_fn_004d0c60(u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_004d49a0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053b610(u32);
extern u32 CM_CDECL cm_fn_0053b620(u32);
extern void CM_CDECL cm_fn_00547a10(u32, u32, u32);
extern void CM_CDECL cm_fn_00547d90(u32, u32, u32);
extern void CM_FASTCALL cm_fn_0054a110(u32);
extern void CM_THISCALL cm_fn_0054c5b0(u32, u32, u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32, u32, u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(u32, u32, u32, s16);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_0068d1f0(u32, u32);
extern u8 CM_THISCALL cm_fn_0069fc60(u32, u32);
extern u32 CM_THISCALL cm_fn_007549b0(u32, u32);
extern u8 CM_THISCALL cm_fn_007a6e20(u32);
extern void CM_THISCALL cm_fn_007a6e30(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007f7270(u32, u32);
extern long double CM_THISCALL cm_fn_00844780(u32, u32, u32, u32, u32, u32);
extern long double CM_THISCALL cm_fn_00846920(u32, u32, u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_00849f00(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0085e410(u32);
extern void CM_THISCALL cm_fn_0085fc50(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00866830(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008b2880(u32, u32, u32);
extern void CM_THISCALL cm_fn_008c2180(u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008c28c0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008c38b0(u32, u32);
extern u32 CM_THISCALL cm_fn_008c5410(u32, u32);
extern u32 CM_THISCALL cm_fn_008c5430(u32, u32);
extern u32 CM_THISCALL cm_fn_008c61e0(u32, u32);
extern u32 CM_THISCALL cm_fn_008c7560(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008cd150(u32, u32);
extern u32 CM_THISCALL cm_fn_008e82f0(u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

typedef struct __attribute__((packed, may_alias)) { u16 value; } word_at;
typedef struct __attribute__((packed, may_alias)) { u32 value; } dword_at;
typedef struct __attribute__((packed, may_alias)) { double value; } double_at;

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) (CM_GLOBAL(volatile word_at, (a)).value)
#define D(a) (CM_GLOBAL(volatile dword_at, (a)).value)
#define F(a) (CM_GLOBAL(volatile double_at, (a)).value)
#define A(o) ((u32)(scratch + (o)))
#define LB(o) B(A(o))
#define LD(o) D(A(o))
#define LF(o) F(A(o))
#define STATE(n) (*(volatile u8 *)&frame.state = (n))

static u32 mapped_record(u32 id, s32 limit, u32 table)
{
    if ((s32)id >= limit)
        return 0;
    u32 index = D(table + id * 0x4fu);
    if ((s32)index < 0)
        return 0;
    return D(D(0x00ae1050)) + index * 0x50u;
}

static u32 club_at(u32 base, u32 index)
{
    return base + index * 0x245u;
}

static void decrement_count(u32 person)
{
    u32 id = D(person);
    u32 table = D(0x00ae2d0c);
    --B(table + id * 0x4fu + 8);
}

void CM_THISCALL cm_fn_004ce4e0(u32 self, u32 person)
{
    u8 storage[0x35c] __attribute__((aligned(8)));
    u8 *scratch = storage + 4;
    volatile struct { u32 prev, handler, state; } frame;
    u32 entry, selected, candidate, club, base, owner, manager, key, edx;
    u32 id, table, node, item, mode, tmp, arg1, arg2;
    s32 limit, grade;
    u8 kind, tag, bits;
    long double computed;

    frame.state = 0xffffffffu;
    frame.handler = 0x00956dfb;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    LD(0x10) = self;
    LD(0x3c) = 0;
    LD(0x40) = 0x40060000;
    LD(0x24) = 0;
    cm_fn_0085e410(A(0x88));
    frame.state = 0;
    cm_fn_0054a110(A(0xd9));
    frame.state = 1;
    LD(0x20) = 0;
    cm_fn_0068d020(A(0x58));
    STATE(2);
    cm_fn_0068d020(A(0x78));
    STATE(3);
    cm_fn_0085e410(A(0x108));
    STATE(4);
    LD(0x68) = 0;
    cm_fn_0068d020(A(0xf8));
    STATE(5);
    LD(0x38) = 0;
    grade = (s8)B(person + 0x5b);
    grade -= (s8)B(person + 0x57);
    grade += (s8)B(person + 0x59);
    manager = D(0x00de1f54);
    LD(0x28) = (u32)(grade - 9);
    LF(0x6c) = (long double)(grade - 9) * F(0x00968e60);
    if (cm_fn_008cd150(manager, person)) {
        cm_fn_0054c5b0(0x00ae2c90, A(0x4c), 2);
        tag = B(0x00ae2c88);
        STATE(6);
        cm_fn_004cd6d0(self, person, A(0x4c), tag, 3);
        goto cleanup;
    }

    tmp = D(self + 0x34);
    if (tmp) {
        D(tmp + 0xa) = D(tmp + 2);
        entry = cm_fn_0068d1b0(D(self + 0x34));
        LD(0x0c) = entry;
        while (entry) {
            id = D(person);
            if (D(entry) != id || !B(entry + 0x62))
                goto next_entry;
            key = D(entry + 0x59);
            base = D(0x00ae23b4);
            if (key == 0xffffffffu) {
                owner = 0;
                if (person) {
                    limit = (s32)D(0x00ae2364);
                    if ((s32)id < limit)
                        owner = mapped_record(id, limit, D(0x00ae2d0c));
                }
                D(0x00ae1080) = owner;
                club = owner ? club_at(base, D(owner + 4)) : 0;
                if (club != club_at(base, D(entry + 4)) &&
                    (B(entry + 0x35) & 0x3f) != 5) {
                    manager = LD(0x10);
                    cm_fn_0068d1f0(D(manager + 0x34), entry);
                    decrement_count(person);
                    goto next_entry;
                }
            }
            tag = B(entry + 0x50);
            if (tag) {
                if (tag == 2)
                    LD(0x38) = 1;
                goto next_entry;
            }

            kind = B(entry + 0x35) & 0x3f;
            if (kind == 5 || kind == 6) {
                id = D(entry + 4);
                manager = D(0x00de1f54);
                manager = D(manager + 0x856);
                club = club_at(base, id);
                mode = 8;
                if (kind == 6) {
                    LB(0x48) = cm_fn_00849f00(manager, person, club, 0);
                    manager = D(0x00de1f54);
                    mode = LD(0x48);
                    manager = D(manager + 0x856);
                    tmp = LD(0x0c);
                    id = D(tmp + 4);
                    club = club_at(D(0x00ae23b4), id);
                }
                computed = cm_fn_00846920(manager, person, club, 0, 1, mode, 0);
                long double best = LF(0x3c);
                LF(0x14) = computed;
                if (computed > best && computed >= F(0x00968e58)) {
                    tmp = LD(0x0c);
                    LF(0x3c) = computed;
                    LD(0x24) = tmp;
                } else {
                    LD(0x14) = 0;
                    LD(0x18) = 0;
                }
                LD(0x4c) = 0;
                LD(0x50) = 0;
            } else {
                bits = B(entry + 0x4f) >> 4;
                key = D(entry + 0x59);
                LB(0x48) = bits;
                if (key != 0xffffffffu) {
                    tmp = cm_fn_008c61e0(D(0x00de1f54), key);
                    tmp = cm_fn_008e82f0(D(tmp), person);
                    if (tmp)
                        B(tmp + 5) = bits;
                    entry = LD(0x0c);
                    base = D(0x00ae23b4);
                }
                tag = B(entry + 0x61);
                id = D(entry + 4);
                mode = LD(0x48);
                cm_fn_0085fc50(A(0x108), person, club_at(base, id),
                               0xffffffffu, mode, tag, 0, 0);
                grade = (s32)cm_fn_00866830(A(0x108), person, A(0x108));
                LD(0x34) = (u32)grade;
                LF(0x4c) = grade;
                if ((long double)grade > F(0x009689a0)) {
                    tmp = LD(0x0c);
                    LD(0x34) = cm_fn_00866830(tmp, person, A(0x108));
                    owner = D(person + 0x69);
                    grade = (s32)LD(0x34);
                    entry = LD(0x0c);
                    computed = (long double)grade / LF(0x4c);
                    computed -= LF(0x6c);
                    LF(0x14) = computed;
                    if (owner && (tag = B(entry + 0x61)) != 0xb) {
                        id = D(entry + 4);
                        base = D(0x00ae23b4);
                        manager = D(0x00de1f54);
                        manager = D(manager + 0x856);
                        computed = cm_fn_00844780(manager, person, club_at(base, id), 0, tag, 0);
                        tmp = LD(0x0c);
                        LF(0x2c) = computed;
                        if (cm_fn_0053b620(B(tmp + 0x61))) {
                            manager = D(0x00de1f54);
                            tmp = LD(0x0c);
                            manager = D(manager + 0x856);
                            id = D(tmp + 4);
                            base = D(0x00ae23b4);
                            computed = cm_fn_00846920(manager, person, club_at(base, id), 0, 0, mode, 0);
                            computed += LF(0x2c);
                            computed *= F(0x00968968);
                            LF(0x2c) = computed;
                        }
                    } else {
                        id = D(entry + 4);
                        manager = D(0x00de1f54);
                        base = D(0x00ae23b4);
                        manager = D(manager + 0x856);
                        LF(0x2c) = cm_fn_00846920(manager, person, club_at(base, id), 0, 0, mode, 0);
                    }

                    table = D(0x00ae2d0c);
                    limit = (s32)D(0x00ae2364);
                    owner = person ? mapped_record(D(person), limit, table) : 0;
                    computed = LF(0x14);
                    D(0x00ae1080) = owner;
                    grade = 0;
                    if (owner) {
                        id = D(owner + 4);
                        base = D(0x00ae23b4);
                        if (club_at(base, id)) {
                            owner = person ? mapped_record(D(person), limit, table) : 0;
                            D(0x00ae1080) = owner;
                            club = owner ? club_at(base, D(owner + 4)) : 0;
                            tmp = LD(0x0c);
                            id = D(club);
                            if (id == D(tmp + 4)) {
                                grade = 1;
                                double threshold = F(0x00968e50);
                                LD(0x28) = 1;
                                if (computed >= threshold) {
                                    double old = LF(0x2c);
                                    if (!(old > F(0x00968e58))) {
                                        LD(0x2c) = 0x33333333;
                                        LD(0x30) = 0x40093333;
                                    }
                                }
                            }
                        }
                    }
                    if (!grade)
                        LD(0x28) = 0;
                    if (!(computed >= F(0x00968e48))) {
                        LD(0x14) = 0;
                        LD(0x18) = 0;
                    }
                } else {
                    LD(0x14) = 0;
                    LD(0x18) = 0;
                }
            }

            tmp = LD(0x0c);
            if (cm_fn_0053b610(B(tmp + 0x61)) && !D(person + 0x69) &&
                !cm_fn_007a6e20(D(0x00b7434c))) {
                LD(0x14) = 0;
                LD(0x18) = 0;
            } else {
                computed = LF(0x14);
                if (computed > F(0x00968968)) {
                    tmp = LD(0x0c);
                    id = D(tmp + 4);
                    base = D(0x00ae23b4);
                    edx = club_at(base, id);
                    if (cm_fn_008c7560(D(0x00de1f54), person, edx, 0)) {
                        arg2 = D(0x00ae2c94);
                        arg1 = D(0x00ae2c90);
                        tmp = LD(0x0c);
                        edx = tmp;
                        if (cm_fn_0054cdb0(tmp + 0x2d, arg1, arg2) < 0x5a) {
                            LD(0x14) = 0;
                            LD(0x18) = 0;
                        }
                    }
                }
            }
            /* Boundary: incoming register residue at these appends is not established. */
            cm_fn_0068d0d0(A(0x58), 0, A(0x0c), 4);
            cm_fn_0068d0d0(A(0x78), 0, A(0x14), 8);
            computed = LF(0x4c);
            double zero = F(0x009689a0);
            if (computed == zero || __builtin_isunordered(computed, zero))
                goto next_entry;
            computed = LF(0x14);
            if (!(computed >= F(0x009689d8))) {
                computed = LF(0x14);
                if (computed > F(0x009689b0)) {
                    computed = LF(0x2c);
                    if (computed > F(0x00968e58))
                        goto use_weight;
                }
                computed = LF(0x14);
                if (!(computed > F(0x00968e40)))
                    goto remember_candidate;
                computed = LF(0x2c);
                if (!(computed > F(0x00968e38)))
                    goto remember_candidate;
            }
            computed = LF(0x2c);
            if (!(computed > F(0x00968e58))) {
                computed = F(0x00968e58);
                goto weighted;
            }
use_weight:
            computed = LF(0x2c);
weighted:
            LF(0x2c) = computed;
            computed *= LF(0x14);
            if (computed > LF(0x3c)) {
                tmp = LD(0x0c);
                LF(0x3c) = computed;
                LD(0x24) = tmp;
                goto next_entry;
            }
remember_candidate:
            if (LD(0x28))
                LD(0x20) = LD(0x0c);
next_entry:
            tmp = LD(0x10);
            entry = cm_fn_0068d1b0(D(tmp + 0x34));
            LD(0x0c) = entry;
        }
        if (LD(0x38))
            goto clear_selection;
    }
    if (D(person + 0x69) && cm_fn_0069fc60(D(0x00b67a44), person)) {
clear_selection:
        LD(0x24) = 0;
    }

    tmp = LD(0x7a);
    arg1 = LD(0x5a);
    LD(0x82) = tmp;
    LD(0x62) = arg1;
    node = cm_fn_0068d1b0(A(0x58));
    selected = LD(0x24);
    while (node) {
        tmp = cm_fn_0068d1b0(A(0x78));
        arg1 = D(tmp);
        arg2 = D(tmp + 4);
        LD(0x14) = arg1;
        LD(0x18) = arg2;
        item = D(node);
        if (item == selected && !LD(0x38)) {
            B(item + 0x50) = 2;
            cm_fn_007549b0(D(0x00b6b7c8), person);
            cm_fn_008c5410(D(0x00de1f54), person);
        } else {
            B(item + 0x50) = 1;
            item = D(node);
            key = D(item + 0x59);
            if (key != 0xffffffffu) {
                cm_fn_008c28c0(D(0x00de1f54), person, key, selected);
            } else {
                candidate = LD(0x20);
                mode = candidate == item && D(person + 0x61) &&
                       B(candidate + 0x61) == 0xb && !selected;
                cm_fn_004d49a0(LD(0x10), item, mode);
            }
        }
        node = cm_fn_0068d1b0(A(0x58));
    }

    if (selected) {
        for (u32 off = 0; off < 0x1c; off += 4)
            LD(0x88 + off) = D(selected + off);
        for (u32 off = 0x1c; off < 0x21; ++off)
            LB(0x88 + off) = B(selected + off);
        LD(0xa9) = D(selected + 0x21);
        cm_fn_00417c10(A(0xad), A(0x6c), selected + 0x25);
        cm_fn_00417c10(A(0xb5), A(0x6c), selected + 0x2d);
        bits = B(selected + 0x35);
        tag = LB(0xbd);
        tag = (tag & 0xc0) | (bits & 0x3f);
        LB(0xbd) = tag;
        bits = B(selected + 0x35);
        tag = (tag & 0xbf) | (bits & 0x40);
        LB(0xbd) = tag;
        bits = B(selected + 0x35);
        LB(0xbd) = (tag & 0x7f) | (bits & 0x80);
        LD(0xbe) = D(selected + 0x36);
        LB(0xc2) = B(selected + 0x3a);
        W(A(0xc3)) = W(selected + 0x3b);
        LB(0xc5) = B(selected + 0x3d);
        LB(0xc6) = B(selected + 0x3e);
        LB(0xc7) = B(selected + 0x3f);
        LD(0xc8) = D(selected + 0x40);
        LB(0xcc) = B(selected + 0x44);
        LD(0xcd) = D(selected + 0x45);
        LB(0xd1) = B(selected + 0x49);
        tmp = D(selected + 0x4a);
        tag = LB(0xd7);
        LD(0xd2) = tmp;
        LB(0xd6) = B(selected + 0x4e);
        bits = B(selected + 0x4f);
        tag = (tag & 0xf0) | (bits & 0xf);
        LB(0xd7) = tag;
        bits = B(selected + 0x4f);
        LB(0xd7) = (tag & 0xf) | (bits & 0xf0);
        LB(0xd8) = B(selected + 0x50);
        cm_fn_00417c10(A(0xd9), A(0x6c), selected + 0x51);
        LD(0xe1) = D(selected + 0x59);
        LD(0xe5) = D(selected + 0x5d);
        LB(0xe9) = B(selected + 0x61);
        LB(0xea) = B(selected + 0x62);
        LD(0xeb) = D(selected + 0x63);
        LD(0xef) = D(selected + 0x67);
        LD(0xf3) = D(selected + 0x6b);
        kind = LB(0xbd) & 0x3f;
        if (kind != 5 && kind != 6) {
            computed = LF(0x3c);
            if (computed > F(0x009688b0)) {
                computed = F(0x00968e30);
                computed -= LF(0x3c);
                long double cap = F(0x009688a0);
                if (cap > computed)
                    computed = F(0x009688a0);
                /* The x87 value is truncated at the conversion call at VA 0x004cefb3. */
                tmp = (u32)(long long)computed;
                grade = (s32)cm_fn_0090cfc0(tmp);
                if ((s8)B(person + 0x59) > grade) {
                    id = LD(0x8c);
                    if ((s32)id >= 0) {
                        base = D(0x00ae23b4);
                        club = club_at(base, id);
                        if (D(club + 0xcf) &&
                            ((s16)W(club + 0x80) > 4500 || !cm_fn_0090cfc0(4))) {
                            tmp = cm_fn_0090cfc0(2);
                            id = LD(0x8c);
                            club = club_at(D(0x00ae23b4), id);
                            if (tmp)
                                cm_fn_00547a10(person, D(club + 0xcf), 1);
                            else
                                cm_fn_00547d90(person, club, 1);
                        }
                    }
                }
            }
        }
    } else if (LD(0x20)) {
        id = D(person);
        table = D(0x00ae2d0c);
        B(table + id * 0x4fu + 0xb) |= 0x80;
    }

    LD(0x62) = LD(0x5a);
    node = cm_fn_0068d1b0(A(0x58));
    LD(0x20) = node;
    if (node) {
        do {
            if (!selected) {
                item = D(node);
                if (B(item + 0x50) != 3)
                    goto remove;
                goto next_node;
            }
            item = D(node);
            id = LD(0x8c);
            tmp = D(item + 4);
            key = LD(0xe1);
            if (id != tmp) {
                if (key != 0xffffffffu) {
                    manager = LD(0x10);
                    if (!D(manager + 0x38)) {
                        tmp = (u32)cm_fn_00944cf1(0xe);
                        LD(0x38) = tmp;
                        STATE(7);
                        if (tmp)
                            tmp = cm_fn_0068d020(tmp);
                        manager = LD(0x10);
                        STATE(5);
                        D(manager + 0x38) = tmp;
                    }
                    manager = LD(0x10);
                    item = D(node);
                    cm_fn_0068d0d0(D(manager + 0x38), item, item, 0x6f);
                }
                item = D(node);
                cm_fn_0068d0d0(A(0xf8), 0, item + 4, 4);
                item = D(node);
                goto remove;
            }
            if (key != 0xffffffffu)
                goto next_node;
            tmp = cm_fn_008c38b0(D(0x00de1f54), A(0x88));
            LD(0x68) = !tmp;
            if (tmp) {
                if (cm_fn_0053b610(LD(0xe9)) && !D(person + 0x69)) {
                    cm_fn_007a6e30(D(0x00b7434c), A(0x34), A(0x48), A(0x28));
                    id = LD(0x34);
                    if ((s32)id < 0 || (s32)id > (s32)D(0x00ae2368)) {
                        cm_fn_00944cff(0x009a8190, 0, 0, A(0x258), A(0x158));
                        tmp = cm_fn_0090d130();
                        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, tmp, A(0x258), A(0x158), 0x13b4);
                        cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
                        D(0x00b67a34) = 0;
                    } else {
                        D(person + 0x69) = D(0x00ae23c0) + id * 0x44u;
                    }
                }
                owner = 0;
                if (person) {
                    id = D(person);
                    limit = (s32)D(0x00ae2364);
                    if ((s32)id < limit)
                        owner = mapped_record(id, limit, D(0x00ae2d0c));
                }
                D(0x00ae1080) = owner;
                club = 0;
                if (owner) {
                    id = D(owner + 4);
                    club = club_at(D(0x00ae23b4), id);
                }
                mode = 0;
                if (club && cm_fn_00600a50(club, 1, 1, 0, 0)) {
                    tmp = D(person + 0x39);
                    cm_fn_008b2880(D(0x00de1f44), tmp, 0);
                    tmp = D(club + 0xcf);
                    cm_fn_007f7270(D(0x00b74448), tmp);
                    if (!(LB(0xd6) & 4) || !D(person + 0x61))
                        goto reload_node;
                    mode = 1;
                } else {
                    if (!D(person + 0x61))
                        goto reload_node;
                    LB(0xd6) |= 4;
                }
                tmp = cm_fn_004d0c60(LD(0x10), person, club, 0, 0xffffffffu, mode);
                D(person + 0x52) = tmp;
reload_node:
                node = LD(0x20);
            }
            item = D(node);
            manager = LD(0x10);
            cm_fn_0068d1f0(D(manager + 0x34), item);
            decrement_count(person);
            cm_fn_008c5430(D(0x00de1f54), person);
            goto next_node;
remove:
            manager = LD(0x10);
            cm_fn_0068d1f0(D(manager + 0x34), item);
            decrement_count(person);
next_node:
            node = cm_fn_0068d1b0(A(0x58));
            LD(0x20) = node;
        } while (node);
        if (LD(0x68))
            goto cleanup;
    }
    if (selected) {
        if (LD(0xe1) != 0xffffffffu) {
            if (cm_fn_0053b610(LD(0xe9)) && !D(person + 0x69))
                cm_fn_007a6e30(D(0x00b7434c), selected + 0x63,
                               selected + 0x67, selected + 0x6b);
            mode = LD(0xe9);
            key = LD(0xe1);
            cm_fn_008c2180(D(0x00de1f54), person, key, A(0x88), mode, A(0xf8));
        } else {
            cm_fn_004d49a0(LD(0x10), A(0x88), 0);
        }
        id = D(person);
        table = D(0x00ae2d0c);
        B(table + id * 0x4fu + 0xb) &= 0x7f;
    }
cleanup:
    STATE(4);
    cm_fn_0068d040(A(0xf8));
    STATE(2);
    cm_fn_0068d040(A(0x78));
    STATE(1);
    cm_fn_0068d040(A(0x58));
    CM_FS(u32, 0) = frame.prev;
}
