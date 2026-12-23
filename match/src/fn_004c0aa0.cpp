#include "match.h"

extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 fn_009467ce(s32, s32);
extern "C" s32 fn_00946898(s32, s32);

u32 fn_004c0aa0(s32 a1, s32 a2, s32 a3)
{
    u8 local_118[20];
    u8 local_104[260];
    s32 v1;
    s32 v2;
    *(s32 *)(a2 + 272) = a3;
    v2 = fn_009467ce(a1, (u32)local_118);
    *(s32 *)a2 = v2;
    if (v2 != -1) {
        do {
            if (*(s32 *)(a2 + 272) == 16 && (s8)(*(s32 *)local_118 & 16) != 0 || *(s32 *)(a2 + 272) == 0 && (s8)(*(s32 *)local_118 & 16) == 0) {
                v1 = *(s32 *)(local_118 + 16);
                *(s32 *)(a2 + 8) = *(s32 *)local_118;
                *(s32 *)(a2 + 4) = v1;
                fn_009466d0(a2 + 16, (u32)local_104, 255);
                *(s8 *)(a2 + 271) = 0;
                return 0;
            }
        } while (fn_00946898(*(s32 *)a2, (u32)local_118) != -1);
    }
    return -1;
}
