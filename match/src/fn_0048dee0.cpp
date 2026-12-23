#include "match.h"

extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d74[];
u32 fn_0053b900(u32 *);

u8 fn_0048dee0(u32 obj)
{
    u32 wanted;
    s8 index;
    u32 record;
    u8 flag;
    u32 ret;
    u32 negated;
    u16 low;
    wanted = *(u32 *)(obj + 0x53u);
    if (wanted != 0u) {
        for (index = 0u; (s32)index < 0x23; index = (u8)(index + 1u)) {
            record = *(u32 *)((u32)g_00b63d60 + (u32)index * 0x48u);
            if (record != 0u) {
                flag = *(u8 *)(record + 0x11cu);
                if (flag != 0u && record == wanted) {
                    return *(u8 *)((u32)g_00b63d74 + (u32)index * 0x48u);
                }
            }
        }
    }
    ret = fn_0053b900((u32 *)obj);
    negated = 0u - ret;
    low = ret != 0u ? 0u : 3u;
    return low;
}
