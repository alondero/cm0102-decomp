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
struct fn_00450c70 { Date m_0; Held10 m_8; Date m_20; fn_00450c70(); };
#pragma pack(pop)

fn_00450c70::fn_00450c70()
{
    u32 self = (u32)this;
}
