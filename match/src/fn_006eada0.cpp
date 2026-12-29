#include "game.h"

MatchOfficial2 *MatchOfficial2::reset_match_player()
{
    s32 self = (s32)this;
    *(s32 *)(self + 414) = 0;
    *(s8 *)(self + 25) = -5;
    *(s8 *)(self + 39) = 0;
    *(s8 *)(self + 258) = 0;
    *(s8 *)(self + 259) = 0;
    *(s32 *)(self + 93) = -1;
    *(s32 *)(self + 97) = -1;
    *(s32 *)(self + 101) = -1;
    *(s32 *)(self + 105) = 0;
    *(s32 *)(self + 109) = 0;
    *(s8 *)self = -1;
    *(s8 *)(self + 37) = 0;
    *(s8 *)(self + 38) = 0;
    *(s8 *)(self + 28) = 0;
    *(s32 *)(self + 85) = 0;
    *(s16 *)(self + 55) = 0;
    *(s8 *)(self + 255) = 0;
    *(s32 *)(self + 422) = 0;
    *(s32 *)(self + 418) = 0;
    *(s8 *)(self + 26) = 0;
    *(s32 *)(self + 426) = 0;
    for (s32 i = 0; i < 3; i++) {
        ((s32 *)(self + 430))[i] = 0;
    }
    *(s8 *)(self + 257) = 0;
    *(s8 *)(self + 254) = 0;
    *(s8 *)(self + 1) = 0;
    *(s8 *)(self + 36) = 0;
    *(s32 *)(self + 77) = 0;
    *(s16 *)(self + 41) = 0;
    *(s16 *)(self + 412) = 0;
    *(s32 *)(self + 249) = 0;
    *(s16 *)(self + 442) = 0;
    *(s8 *)(self + 43) = -1;
    *(s8 *)(self + 40) = -1;
    *(s8 *)(self + 2) = 0;
    *(s8 *)(self + 3) = 0;
    *(s8 *)(self + 4) = 0;
    *(s8 *)(self + 5) = 0;
    *(s8 *)(self + 6) = 0;
    *(s8 *)(self + 7) = 0;
    *(s8 *)(self + 8) = 0;
    *(s8 *)(self + 9) = 0;
    *(s8 *)(self + 10) = 0;
    *(s8 *)(self + 11) = 0;
    *(s8 *)(self + 12) = 0;
    *(s8 *)(self + 16) = 0;
    *(s8 *)(self + 13) = 0;
    *(s8 *)(self + 14) = 0;
    *(s8 *)(self + 15) = 0;
    *(s8 *)(self + 17) = 0;
    *(s8 *)(self + 18) = 0;
    *(s8 *)(self + 19) = 0;
    *(s8 *)(self + 20) = 0;
    *(s8 *)(self + 21) = 0;
    *(s8 *)(self + 35) = 0;
    *(s8 *)(self + 22) = 0;
    *(s8 *)(self + 27) = 6;
    *(s16 *)(self + 53) = 0x17d4;
    *(s8 *)(self + 253) = 0;
    return (MatchOfficial2 *)self;
}
