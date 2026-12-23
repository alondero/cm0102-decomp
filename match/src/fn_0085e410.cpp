#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct T {
};

#pragma pack(push, 1)
struct fn_0085e410 { u8 gap_0[0x25]; Date m_25; Date m_2d; fn_0085e410(); };
#pragma pack(pop)

fn_0085e410::fn_0085e410()
{
    u32 self = (u32)this;
    *(u32 *)(self + 4) = 0xffffffffu;
    *(u32 *)(self + 0x4a) = 0xffffffffu;
    *(u8 *)(self + 0x49) = 0;
    *(u16 *)(self + 0x3b) = 0;
    *(u8 *)(self + 0x4e) = 0;
    *(u32 *)(self + 0x40) = 0;
    *(u32 *)(self + 0x45) = 0;
    *(u32 *)(self + 8) = 0;
}
