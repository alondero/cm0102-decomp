#include "match.h"

extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

u32 fn_009443a0(s32 pool, s32 size)
{
    if (pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        fn_0094791c(16, 0x271b);
    }
    s32 block = allocate(size + 18);
    if (block == 0) {
        *(s32 *)(pool + 156) = 0x5500aaff;
        fn_0094791c(pool + 16, 0x2718);
    }
    *(s32 *)block = -0x55ac3a56;
    *(s32 *)(block + 4) = size;
    *(s8 *)(block + size + 16) = 90;
    *(s8 *)(block + size + 17) = -16;
    s32 capacity = *(s32 *)(pool + 8);
    if (*(s32 *)(pool + 4) >= capacity) {
        *(s32 *)(pool + 156) = 0x5500aaff;
        fn_0094791c(pool + 16, 0x271c);
    }
    s32 entry_index = *(s32 *)(pool + 152);
    s32 i = 0;
    s32 blocks = *(s32 *)(pool + 12);
    for (i = 0; i < capacity; i++) {
        if (*(s32 *)(blocks + entry_index * 4) == 0) {
            *(s32 *)(blocks + entry_index * 4) = block;
            *(s32 *)(block + 8) = entry_index;
            *(s32 *)(pool + 4) += 1;
            break;
        }
        entry_index = (u32)(entry_index + 1) % (u32)capacity;
    }
    *(s32 *)(pool + 152) = entry_index;
    if (i >= capacity) {
        *(s32 *)(pool + 156) = 0x5500aaff;
        fn_0094791c(pool + 16, 0x2721);
    }
    return block + 16;
}
