#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00dd6ec8[];
struct T {
    Date fn_00417c10(u32);
    u32 fn_0054cfb0();
    u32 fn_0058d7a0(u32);
    void fn_0058dd50();
};

#pragma pack(push, 1)
struct fn_0058cea0 { u8 gap_0[0x5]; Date m_5; fn_0058cea0(u32); };
#pragma pack(pop)

fn_0058cea0::fn_0058cea0(u32 argument)
{
    u32 self = (u32)this;
    u32 result;
    result = ((T *)(u32)g_00dd6ec8)->fn_0054cfb0();
    *(u8 *)(self + 4u) = (u8)result;
    ((T *)(self + 5u))->fn_00417c10((u32)g_00dd6ec8);
    if (!argument || !((T *)self)->fn_0058d7a0(argument)) {
        ((T *)self)->fn_0058dd50();
    }
}
