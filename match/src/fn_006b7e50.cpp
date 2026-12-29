#include "game.h"
struct fn_005961c0_006dbb10 { u8 body[0xd0]; fn_005961c0_006dbb10(); ~fn_005961c0_006dbb10(); };
struct fn_006eada0_006ebd60 { u8 body[0x1be]; fn_006eada0_006ebd60(); ~fn_006eada0_006ebd60(); };
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };
#pragma pack(push, 1)
struct fn_006b7e50 { u8 gap_0[0x4796]; fn_006eada0_006ebd60 m_4796[40]; u8 gap_8d46[0x2ec]; fn_005961c0_006dbb10 m_9032[2]; u8 gap_91d2[0x10]; fn_005b27c0_005a53c0 m_91e2[2]; fn_005b27c0_005a53c0 m_c3a8[2]; fn_006b7e50(); };
#pragma pack(pop)

fn_006b7e50::fn_006b7e50()
{
    MatchEng *self = (MatchEng *)this;
    u8 frame[4];
    ((MatchOfficial *)((s32)self + 0xf5b2))->construct_match_official();
    self->field_478e = 0;
}
