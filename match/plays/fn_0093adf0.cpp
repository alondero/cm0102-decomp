#include "match.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

s32 fn_0093adf0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 entry = *(s32 *)(graphics + 148);
    s16 i = *(s16 *)(graphics + 202) - 1;
    if (i >= 0) {
        s8 opcode = *(s8 *)(context + 4);
        do {
            if (*(s8 *)(entry + 7) == opcode) {
                if (entry == 0) {
                    break;
                }
                return ((s32 (*)(s32, s32, s32))*(s32 *)(context + 78))(context, *(s32 *)(graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry, *(u16 *)(entry + 4) + *(s32 *)(graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry);
            }
            entry += 8;
            i--;
        } while (i >= 0);
    }
    fn_0094791c(context + 90, 0x1101);
}
