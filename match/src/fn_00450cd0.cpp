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
struct fn_00450cd0 { Date m_0; Held10 m_8; Date m_20; fn_00450cd0(); };
#pragma pack(pop)

fn_00450cd0::fn_00450cd0()
{
    u32 self = (u32)this;
}
