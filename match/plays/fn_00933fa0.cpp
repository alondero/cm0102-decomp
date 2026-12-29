#include "game.h"

void balance_stem_spacing(s32 hinter, s32 outline, s32 first, s32 second, s32 third, s32 fourth)
{
    s32 end;
    s32 hinted;
    s32 first_width;
    s32 scaled;
    s32 first_hinted_width;
    s32 start;
    s32 second_hinted_width;
    s32 second_width;
    s32 hinted_total;
    scaled = *(s32 *)(hinter + 968);
    hinted = *(s32 *)(outline + 24);
    start = ((s32 *)hinted)[first];
    first_width = ((s32 *)scaled)[second] - ((s32 *)scaled)[first];
    end = ((s32 *)hinted)[fourth] + 32 & 0xffffffc0u;
    second_width = ((s32 *)scaled)[fourth] - ((s32 *)scaled)[third];
    if (end - start >= 192 && first_width > -8 && second_width > -8) {
        first_hinted_width = ((s32 *)hinted)[second] - start;
        second_hinted_width = end - ((s32 *)hinted)[third];
        hinted_total = second_hinted_width + first_hinted_width;
        if (hinted_total >= (second_hinted_width < 32 ? 25 : 0) + second_width + first_width - 32) {
            if (hinted_total > first_width + second_width + 57) {
                ((s32 *)hinted)[first] += 64;
                ((s32 *)hinted)[fourth] = end;
                return;
            }
            if (second_hinted_width <= second_width - (second_hinted_width < 32 ? 0 : 25) && first_hinted_width > first_width + 25) {
                ((s32 *)hinted)[first] += 64;
            } else {
                goto L10_l;
            }
        }
        end += 64;
    }
L10_l:;
    ;
    ((s32 *)hinted)[fourth] = end;
}
