#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_0068d020();
};

#pragma pack(push, 1)
struct fn_00453c90 { Date m_0; fn_00453c90(); };
#pragma pack(pop)

fn_00453c90::fn_00453c90()
{
    s32 self = (s32)this;
    u8 frame[12];
    ((T *)(self + 24))->fn_0068d020();
    memset((s32 *)self, 0, 42);
}
