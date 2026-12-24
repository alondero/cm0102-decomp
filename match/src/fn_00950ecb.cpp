#include "match.h"
#pragma optimize("s", on)

struct S1 {
    u32 output[10];
    double value;
    u32 gap[2];
    u32 flags;
    u32 tail[7];
};
extern "C" u8 g_00ad9978[];
extern "C" void fn_009529d2(u32 *, u32 *, u32, u32, u64 *, u64 *);
extern "C" u32 fn_00952c85(u32, double *, u32);
extern "C" void fn_00952e9c(s32);
extern "C" u32 fn_00952ec2(u32 *);
extern "C" void fn_00952ee2(u32, u32);

extern "C" void fn_00950ecb(s32 operation, u32 *record, u16 *codepage_pointer)
{
    u32 *codepage_argument_slot;
    u16 codepage_word;
    u32 record_state;
    u32 mode;
    S1 scratch;
    u32 flags;
    double source_value;
    u32 flags_1;
    codepage_argument_slot = (u32 *)&codepage_pointer;
    codepage_word = *codepage_pointer;
    *codepage_argument_slot = (u32)codepage_word;
    record_state = *record;
    switch (record_state) {
    case 1:
        mode = 8;
        break;
    case 2:
        mode = 4;
        break;
    case 3:
        mode = 0x11;
        break;
    case 4:
        mode = 0x12;
        break;
    case 5:
        mode = 8;
        break;
    case 7:
        *record = 1;
        goto cleanup_l;
    case 8:
        mode = 0x10;
        break;
    default:
        goto cleanup_l;
    }
    if (fn_00952c85(mode, (double *)((u8 *)record + 0x18), *codepage_argument_slot) == 0u) {
        if (operation == 0x10 || operation == 0x16 || operation == 0x1d) {
            scratch.value = *(double *)((u8 *)record + 0x10);
            scratch.flags = scratch.flags & 0xffffffe3u | 3u;
        } else {
            flags_1 = scratch.flags;
            flags_1 &= 0xfffffffeu;
            scratch.flags = flags_1;
        }
        fn_009529d2((u32 *)(void *)&scratch.output[0], (u32 *)(void *)codepage_argument_slot, mode, (u32)operation, (u64 *)((u8 *)record + 8), (u64 *)((u8 *)record + 0x18));
    }
cleanup_l:;
    fn_00952ee2(*codepage_argument_slot, 0xffffu);
    if (*record != 8u && *(u32 *)g_00ad9978 == 0u && fn_00952ec2(record) != 0u) {
        return;
    }
    fn_00952e9c(*(s32 *)record);
}
