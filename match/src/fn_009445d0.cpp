#include "match.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

void fn_009445d0(s32 pool, s32 memory)
{
    if (pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        fn_0094791c(16, 0x271b);
    }
    if (memory != 0) {
        s32 header = memory - 16;
        if (*(s32 *)(memory - 16) != -0x55ac3a56) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 size = *(s32 *)(header + 4);
        if (*(s8 *)(size + header + 16) != 90) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        if (*(s8 *)(size + header + 17) != -16) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 blocks = *(s32 *)(pool + 12);
        s32 entry_index = *(s32 *)(header + 8);
        if (*(s32 *)(blocks + entry_index * 4) != header) {
            *(s32 *)(pool + 156) = 0x5500aaff;
            fn_0094791c(pool + 16, 0x271f);
        }
        *(s32 *)(blocks + entry_index * 4) = 0;
        *(s32 *)(pool + 4) -= 1;
        free_memory(header);
    }
}
