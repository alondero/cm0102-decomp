#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004a4dc0(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005481a0(volatile u8 *);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern void CM_THISCALL cm_fn_009302f0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_009452ca(u32);

#define DWORD(address) CM_GLOBAL(volatile u32, (address))
#define WORD(address) CM_GLOBAL(volatile u16, (address))
#define BYTE(address) CM_GLOBAL(volatile u8, (address))

typedef u16 __attribute__((may_alias)) alias_word;

void CM_STDCALL cm_fn_00768cf0(volatile u32 index, volatile u32 label, volatile u32 receiver,
                              volatile u32 age, volatile u32 mask, volatile u32 mode,
                              volatile u32 nation, volatile u32 club_nation,
                              volatile u32 excluded, volatile u32 both)
{
    u32 entry = index;
    u32 table = DWORD(0x00adadfc);
    u32 group = DWORD(table + entry * 4u);
    u32 sort = mode;
    s8 kind = (s8)sort;
    u32 hits = 0;
    u32 selected = 0;
    _Alignas(4) u8 frame[0x280];
    u32 local = (u32)frame;
    volatile float *factor = (volatile float *)frame;
    u16 scale;
    u32 owner, rows;

    *factor = (kind == 2 || (kind > 3 && kind <= 5)) ? 0.1f : 0.66f;
    if (!group || BYTE(group + 0x43) == 1) {
        u8 *second = frame + 0x80;
        u8 *first = frame + 0x180;
        char *message;
        cm_fn_00944cff(0x00a5b26c, 0, 0, first, second);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, message, first, second, 0x2e1);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DWORD(0x00b67a34) = 0;
        return;
    }

    scale = WORD(group + 0x3e);
    scale = (u16)(((u32)scale - 1u) * WORD(group + 0x3c));
    owner = DWORD(group + 8);
    rows = cm_fn_004a4dc0(owner, sort, local + 0x0c, 100, 0xffffffffu);
    if (!DWORD(local + 0x0c))
        return;

    for (;;) {
        long double f = *factor;
        s16 minimum;
        u32 count;
        if (!(f > CM_GLOBAL(volatile double, 0x009689a0)))
            break;
        /* The conversion at preferred-image VA 0x00768da1 lowers through __ftol. */
        minimum = (s16)(long long)((long double)(s16)scale * (long double)*factor);
        count = DWORD(local + 0x0c);
        if ((s32)count > 0) {
            u32 row = rows + 0x0d;
            u32 i = 0;
            do {
                u32 p, ref, filter, j;
                s32 difference;
                s8 age_limit;
                u32 player_index = DWORD(row - 9);
                u32 players = DWORD(0x00ae23bc);
                p = players + player_index * 0x6eu;
                if (!DWORD(p + 0x61))
                    goto next;
                if (*(volatile alias_word *)&mask) {
                    u32 role = cm_fn_005481a0((volatile u8 *)p);
                    if (!(u16)(role & mask))
                        goto next;
                }
                for (j = 0; j < selected; ++j) {
                    if (DWORD(local + 0x28 + j * 4u) == p)
                        goto next;
                }
                difference = BYTE(row - 1);
                difference -= BYTE(row);
                if (difference < minimum)
                    goto next;
                filter = nation;
                if (filter != 0xffffffffu) {
                    ref = DWORD(p + 0x1a);
                    if (!ref || DWORD(ref) != filter)
                        goto next;
                }
                filter = club_nation;
                if (filter != 0xffffffffu) {
                    ref = DWORD(p + 0x39);
                    if (!ref)
                        goto next;
                    ref = DWORD(ref + 0x53);
                    if (!ref || DWORD(ref) != filter)
                        goto next;
                }
                filter = excluded;
                if (filter != 0xffffffffu) {
                    ref = DWORD(p + 0x1a);
                    if (!ref || DWORD(ref) == filter)
                        goto next;
                }
                filter = both;
                if (filter != 0xffffffffu) {
                    ref = DWORD(p + 0x39);
                    if (!ref)
                        goto next;
                    ref = DWORD(ref + 0x53);
                    if (!ref || DWORD(ref) != filter)
                        goto next;
                    ref = DWORD(p + 0x1a);
                    if (!ref || DWORD(ref) != filter)
                        goto next;
                }
                age_limit = *(volatile s8 *)&age;
                if (age_limit != -1) {
                    if ((s8)BYTE(p + 0x18) > age_limit) {
                        ++hits;
                        goto next;
                    }
                    if ((s32)hits < 3)
                        goto next;
                }
                kind = *(volatile s8 *)&mode;
                DWORD(local + 0x28 + selected * 4u) = p;
                DWORD(local + 0x1c + selected * 4u) = kind == 2 ? BYTE(row + 1) : 0;
                if (++selected == 3)
                    break;
            next:
                count = DWORD(local + 0x0c);
                ++i;
                row += 0x2d;
            } while ((s32)i < (s32)count);
        }
        f = *factor;
        *factor = (float)(f - CM_GLOBAL(volatile double, 0x00967880));
        if (selected == 3)
            break;
    }
    cm_fn_009452ca(rows);
    if (selected == 3) {
        u32 i;
        WORD(local + 0x34) = WORD(label + 2);
        for (i = 0; i < 3; ++i) {
            u32 p = DWORD(local + 0x28 + i * 4u);
            u32 ref = DWORD(p + 4);
            u32 first = ref ? DWORD(ref + 0x33) : 0xffffffffu;
            u32 second, third, club, id, value;
            u32 record = local + 0x36 + i * 0x18u;
            ref = DWORD(p + 8);
            second = ref ? DWORD(ref + 0x33) : 0xffffffffu;
            ref = DWORD(p + 0x0c);
            third = ref ? DWORD(ref + 0x33) : 0xffffffffu;
            ref = DWORD(p + 0x39);
            club = ref ? DWORD(ref) : 0xffffffffu;
            if (i != 2) {
                DWORD(record + 4) = second;
                p = DWORD(local + 0x28 + i * 4u);
                DWORD(record) = first;
                DWORD(record + 8) = third;
                value = DWORD(local + 0x1c + i * 4u);
                DWORD(record + 0x14) = club;
                id = DWORD(p);
                DWORD(record + 0x10) = value;
                DWORD(record + 0x0c) = id;
            } else {
                DWORD(record) = first;
                DWORD(record + 4) = second;
                DWORD(record + 8) = third;
                DWORD(record + 0x14) = club;
                id = DWORD(p);
                value = DWORD(local + 0x1c + i * 4u);
                DWORD(record + 0x0c) = id;
                DWORD(record + 0x10) = value;
            }
        }
        cm_fn_009302f0(receiver, local + 0x34, 1);
    }
}
