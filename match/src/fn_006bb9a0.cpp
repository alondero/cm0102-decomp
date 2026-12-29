#include "game.h"

void MatchEng2::record_pending_foul(s32 kind, MatchPl *fouler, MatchPl *victim, s32 severity, s32 type, s32 value, s32 value_2, s32 extra_a, s32 extra_b)
{
    u32 self = (u32)this;
    if (*(u32 *)(self + 0x4761u) == 0u) {
        *(u16 *)(self + 0x475fu) = kind;
        *(u32 *)(self + 0x4761u) = (u32)fouler;
        *(u32 *)(self + 0x4765u) = (u32)victim;
        *(u8 *)(self + 0x4769u) = severity;
        *(u8 *)(self + 0x475au) = type;
        *(u8 *)(self + 0x475bu) = value;
        *(u8 *)(self + 0x475cu) = value_2;
        *(u8 *)(self + 0x475du) = extra_a;
        *(u8 *)(self + 0x475eu) = extra_b;
    }
}
