#include "match.h"

extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

u32 fn_00944480(s32 pool, s32 memory, s32 size)
{
    if (memory != 0) {
        s32 header = memory - 16;
        if (*(s32 *)(memory - 16) != -0x55ac3a56) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 old_size = *(s32 *)(header + 4);
        if (*(s8 *)(old_size + header + 16) != 90) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        if (*(s8 *)(old_size + header + 17) != -16) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 used_count = *(s32 *)(pool + 4);
        s32 blocks = *(s32 *)(pool + 12);
        if (used_count > 0 && used_count <= *(s32 *)(pool + 8)) {
            s32 entry_index = *(s32 *)(header + 8);
            s32 new_block = fn_00945667(header, size + 18);
            *(s32 *)(blocks + entry_index * 4) = new_block;
            if (new_block == 0) {
                *(s32 *)(pool + 156) = 0x5500aaff;
                fn_0094791c(pool + 16, 0x271e);
            }
            if (*(s32 *)new_block != -0x55ac3a56) {
                *(s32 *)(pool + 156) = 0x5500aaff;
                fn_0094791c(pool + 16, 0x2719);
            }
            *(s32 *)(new_block + 4) = size;
            *(s8 *)(new_block + size + 16) = 90;
            *(s8 *)(new_block + size + 17) = -16;
            if (entry_index >= *(s32 *)(pool + 8)) {
                *(s32 *)(pool + 156) = 0x5500aaff;
                fn_0094791c(pool + 16, 0x271f);
            }
            return new_block + 16;
        }
        *(s32 *)(pool + 156) = 0x5500aaff;
        fn_0094791c(pool + 16, 0x271d);
    }
    return 0;
}
