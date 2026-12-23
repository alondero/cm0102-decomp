#include "match.h"
#include "classes.h"
void before() {}

struct seh_registration {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b7431c[];
struct T {
    void fn_005a02f0(s32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(void *, u32);
};

void T::fn_005a02f0(s32 param_1)
{
    u32 unused_this = (u32)this;
    Message o_buffer(0x1783u, 0u);
    ((T *)(u8 *)&o_buffer)->fn_00785790(0u, (u32)param_1);
    ((T *)*(void **)g_00b7431c)->fn_007861e0((void *)(u8 *)&o_buffer, (u32)*(s32 *)g_00ae23b4 + (u32)param_1 * 0x245u);
}
