#include "match.h"
/* Makes a block of the small-block heap larger or smaller where it lies. 0: there is no room behind it.
   A region has up to 32 groups of 32 KB. Each group keeps its free blocks in 64 lists by size, and bits say which lists have any.
   A block has its size in front and behind it, plus 1 while it is in use. */
struct Free {
    s32 size;
    Free *next;
    Free *previous;
};

struct List {
    s32 unused;
    Free *next;
    Free *previous;
};

struct Lists {
    s32 used;
    u8 count[64];               /* how many groups' lists hold blocks of this size */
    u32 low[32];                /* of each group: which of the first 32 sizes it has, */
    u32 high[32];               /* and which of the others */
};

struct Region {
    u32 low;                    /* the same of the whole region */
    u32 high;
    u32 unused;
    u32 memory;
    u32 lists;
};

static inline s32 list_of(s32 size)
{
    u32 n = (size >> 4) - 1;
    return n > 63 ? 63 : n;
}

static void take(Region *region, Lists *lists, s32 group, Free *block, s32 n)
{
    if (block->next == block->previous) {       /* the last of its list */
        if (n < 32) {
            u32 bit = 0x80000000 >> n;
            lists->low[group] &= ~bit;
            if (--lists->count[n] == 0) {
                region->low &= ~bit;
            }
        } else {
            u32 bit = 0x80000000 >> (n - 32);
            lists->high[group] &= ~bit;
            if (--lists->count[n] == 0) {
                region->high &= ~bit;
            }
        }
    }
    block->previous->next = block->next;
    block->next->previous = block->previous;
}

static void put(Region *region, Lists *lists, s32 group, Free *block, s32 n)
{
    Free *list = (Free *)((u32)lists + 0x144 + group * 0x204 + n * 8);
    block->next = list->next;
    block->previous = list;
    list->next = block;
    block->next->previous = block;
    if (block->next == block->previous) {       /* the first of its list */
        u8 before = lists->count[n]++;
        if (n < 32) {
            u32 bit = 0x80000000 >> n;
            if (before == 0) {
                region->low |= bit;
            }
            lists->low[group] |= bit;
        } else {
            u32 bit = 0x80000000 >> (n - 32);
            if (before == 0) {
                region->high |= bit;
            }
            lists->high[group] |= bit;
        }
    }
}

extern "C" s32 fn_00949399(Region *region, u32 at, s32 wanted)
{
    Lists *lists = (Lists *)region->lists;
    s32 size = wanted + 23 & ~15;
    s32 group = at - region->memory >> 15;
    s32 now = *(s32 *)(at - 4) - 1;
    Free *behind = (Free *)(at + now - 4);
    s32 free = behind->size;
    if (size > now) {
        if ((free & 1) != 0 || size > now + free) {
            return 0;
        }
        take(region, lists, group, behind, list_of(free));
        s32 rest = free + now - size;
        if (rest > 0) {
            Free *block = (Free *)(at + size - 4);
            put(region, lists, group, block, list_of(rest));
            block->size = rest;
            *(s32 *)((u32)block + rest - 4) = rest;
        }
        *(s32 *)(at - 4) = size + 1;
        *(s32 *)(at + size - 8) = size + 1;
    } else if (size < now) {
        s32 rest = now - size;
        *(s32 *)(at - 4) = size + 1;
        Free *block = (Free *)(at + size - 4);
        *(s32 *)((u32)block - 4) = size + 1;
        if ((free & 1) == 0) {
            take(region, lists, group, behind, list_of(free));
            rest += free;
        }
        put(region, lists, group, block, list_of(rest));
        block->size = rest;
        *(s32 *)((u32)block + rest - 4) = rest;
    }
    return 1;
}
