#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
void fn_004dd0f0(u32, u32, u32, u32);
struct T {
    u32 fn_00785830(u8);
    u32 fn_00786b70(u32, u32, void *);
    u32 fn_008c61e0(u32);
};

void fn_004e5770(u32 arg1, u32 arg2)
{
    u32 buffer;
    u32 arg2_copy;
    u32 arg1_copy;
    u32 status;
    u32 result;
    u32 player;
    Message o_local_area(0u, 0u);
    ((T *)*(u32 *)g_00b7431c)->fn_00786b70(*(u32 *)(u32)&arg1, *(u32 *)(u32)&arg2, (void *)(u32)&*(u8 *)&o_local_area);
    status = ((T *)(void *)(u32)&*(u8 *)&o_local_area)->fn_00785830(0u);
    if (*(u32 *)&o_local_area == 0x0fa4u) {
        result = ((T *)(void *)(u32)&*(u8 *)&o_local_area)->fn_00785830(7u);
        result = ((T *)*(u32 *)g_00de1f54)->fn_008c61e0(result);
        player = *(u32 *)g_00ae23bc + status * 110u;
        fn_004dd0f0(player, result, 1u, 0u);
    } else {
        player = *(u32 *)g_00ae23bc + status * 110u;
        fn_004dd0f0(player, 0u, 0u, 0u);
    }
}
