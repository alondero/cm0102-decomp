#include "match.h"
#include "classes.h"
void before() {}
struct fn_005fb720_005a53c0 { u8 body[0x1ecd]; fn_005fb720_005a53c0(); ~fn_005fb720_005a53c0() {} };

struct T {
    void fn_00487810();
};

#pragma pack(push, 1)
struct fn_005fb690 { fn_005fb720_005a53c0 m_0[5]; u8 gap_9a01[0x8]; Search m_9a09; fn_005fb690(); };
#pragma pack(pop)

fn_005fb690::fn_005fb690()
{
    s32 self = (s32)this;
    u8 frame[4];
    ((T *)(self + 0xa6d4))->fn_00487810();
}
