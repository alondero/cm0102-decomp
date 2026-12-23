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
struct fn_00450c10 { u8 gap_0[0x1]; Held10 m_1; Date m_19; fn_00450c10(); };
#pragma pack(pop)

fn_00450c10::fn_00450c10()
{
    u32 self = (u32)this;
}
