#include "game.h"

void push_pixels_per_em(s32 context)
{
    TeamAward *stretch;
    s32 graphics = *(s32 *)(context + 40);
    u16 size = *(s16 *)(graphics + 12);
    if (*(s8 *)(graphics + 182) == 0) {
        s16 vector_y = *(s16 *)(context + 22);
        s16 vector_x = *(s16 *)(context + 20);
        if (vector_y != 0) {
            if (vector_x != 0) {
                s32 result = multiply_by_fraction((TeamAward *)*(s32 *)(graphics + 188), vector_y * vector_y + 0x2000 >> 14);
                stretch = (TeamAward *)(multiply_by_fraction((TeamAward *)*(s32 *)(graphics + 184), vector_x * vector_x + 0x2000 >> 14) + result);
            } else {
                stretch = (TeamAward *)*(s32 *)(graphics + 188);
            }
        } else {
            stretch = (TeamAward *)*(s32 *)(graphics + 184);
        }
        size = multiply_fixed(size, (s32)stretch);
    }
    *(s32 *)*(s32 *)(context + 32) = size;
    *(s32 *)(context + 32) = *(s32 *)(context + 32) + 4;
}
