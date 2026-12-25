#include "match.h"
#include "classes.h"
void before() {}

struct T {
    s32 fn_005a53c0();
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_004481b0 { u8 gap_0[0xe]; Blank m_e; u8 gap_f[0x22]; Blank m_31; u8 gap_32[0x22]; Blank m_54; u8 gap_55[0x28]; Blank m_7d; u8 gap_7e[0x1e]; Blank m_9c; u8 gap_9d[0x1e]; Blank m_bb; u8 gap_bc[0x1e]; Blank m_da; u8 gap_db[0x1e]; Blank m_f9; u8 gap_fa[0x1e]; Blank m_118; u8 gap_119[0x13]; Blank m_12c; u8 gap_12d[0x13]; Blank m_140; ~fn_004481b0(); };
#pragma pack(pop)

fn_004481b0::~fn_004481b0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    v1 = self + 2;
    ((T *)(v1 + 340))->fn_005a53c0();
    ((T *)(v1 + 320))->fn_005a53c0();
    ((T *)(v1 + 300))->fn_005a53c0();
    ((T *)(v1 + 280))->fn_005a53c0();
}
