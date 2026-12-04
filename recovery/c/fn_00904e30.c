/* Preferred-image VA 00904e30, base 00400000; CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Calls at 00904eb0, 00904f4e and 00905024 pass self in ECX and six
   stack words to 009050d0. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00903890(u32 self);
extern u32 CM_THISCALL cm_fn_009050d0(u32 self, u32 records, u32 count, u32 key,
                                    u32 mode, u32 filter, u32 flag);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 allocation);

#define D(a) CM_GLOBAL(volatile u32, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))

void CM_THISCALL cm_fn_00904e30(u32 self, volatile u32 records, volatile u32 nrecords)
{
    u32 total = 0;
    u8 row = 0;
    do {
        s8 signed_row = (s8)row;
        u32 mode = signed_row < 8 ? 1u : 2u + (signed_row >= 12);
        if (row == B(self + 0x438u))
            row = 0;
        s32 index = (s8)row;
        s32 saved_index = index;
        u32 slot = self + (u32)index * 18u;
        u32 key = D(slot);
        if (key == D(0x009cf2e4u)) {
            u32 result = cm_fn_00903890(self);
            if (!result) {
                key = D(slot);
                u32 count_arg = nrecords;
                u32 records_arg = records;
                result = cm_fn_009050d0(self, records_arg, count_arg, key, 1, 1, 1);
            }
            if (result && D(result + 0x53u) && D(result + 0x1dbu) == 0xffffffffu) {
                u32 value = D(0x009cf6f8u);
                D(result + 0x1dbu) = value;
                ++total;
                B(result + 0x1dfu) = (u8)mode;
                if (index == -1) {
                    s32 count = (s8)B(self + 0x438u);
                    if (count > 0) {
                        u32 pointer = D(result + 0x53u);
                        u32 wanted = D(pointer);
                        u32 scan = self;
                        for (s32 i = 0; i < count; ++i, scan += 18u) {
                            if (D(scan) == wanted) { index = i; break; }
                        }
                    }
                }
                u32 counter = self + (u32)index * 18u + 0x11u;
                index = saved_index;
                u8 value8 = B(counter);
                B(counter) = (u8)(value8 + 1u);
            }
            if (B(slot + 0xeu) == 2) {
                result = cm_fn_00903890(self);
                if (!result) {
                    key = D(slot);
                    u32 count_arg = nrecords;
                    u32 records_arg = records;
                    result = cm_fn_009050d0(self, records_arg, count_arg, key, 1, 1, 1);
                }
                if (result && D(result + 0x53u) && D(result + 0x1dbu) == 0xffffffffu) {
                    u32 value = D(0x009cf6f8u);
                    D(result + 0x1dbu) = value;
                    ++total;
                    B(result + 0x1dfu) = (u8)(mode + 1u);
                    if (index == -1) {
                        s32 count = (s8)B(self + 0x438u);
                        if (count > 0) {
                            u32 pointer = D(result + 0x53u);
                            u32 wanted = D(pointer);
                            u32 scan = self;
                            for (s32 i = 0; i < count; ++i, scan += 18u) {
                                if (D(scan) == wanted) { index = i; break; }
                            }
                        }
                    }
                    u32 counter = self + (u32)index * 18u + 0x11u;
                    u8 value8 = B(counter);
                    B(counter) = (u8)(value8 + 1u);
                }
            }
            u32 allocation = D(self + 0x43bu);
            if (allocation) {
                cm_fn_009452ca(allocation);
                D(self + 0x43bu) = 0;
                B(self + 0x43fu) = 0;
            }
        } else {
            u8 repetition = 0;
            if ((s8)B(slot + 0xeu) > 0) {
                do {
                    if ((s16)total >= 60) break;
                    key = D(slot);
                    u32 count_arg = nrecords;
                    u32 records_arg = records;
                    u32 result = cm_fn_009050d0(self, records_arg, count_arg, key, 1, 1, 0);
                    if (result) {
                        u32 pointer = D(result + 0x53u);
                        if (pointer && D(result + 0x1dbu) == 0xffffffffu) {
                            u32 value = D(0x009cf6f8u);
                            D(result + 0x1dbu) = value;
                            B(result + 0x1dfu) = (u8)(repetition + mode);
                            ++total;
                            if (index == -1) {
                                s32 count = (s8)B(self + 0x438u);
                                if (count > 0) {
                                    u32 wanted = D(pointer);
                                    u32 scan = self;
                                    for (s32 i = 0; i < count; ++i, scan += 18u) {
                                        if (D(scan) == wanted) { index = i; break; }
                                    }
                                }
                            }
                            u32 counter = self + (u32)index * 18u + 0x11u;
                            u8 value8 = B(counter);
                            B(counter) = (u8)(value8 + 1u);
                        }
                    }
                    u8 limit = B(slot + 0xeu);
                    repetition = (u8)(repetition + 1u);
                    if ((s8)repetition >= (s8)limit) break;
                    index = saved_index; /* 00904fff, skipped on first iteration. */
                } while (1);
            }
        }
        row = (u8)(row + 1u);
    } while ((s16)total < 60);
}
