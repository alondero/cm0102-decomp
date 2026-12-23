#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
};

struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_00448620 { u8 gap_0[0x4]; Held10 m_4; u8 gap_1c[0x4]; Date m_20; fn_00448620(); };
#pragma pack(pop)

fn_00448620::fn_00448620()
{
    u32 self = (u32)this;
}
