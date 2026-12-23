#include "match.h"

extern "C" u8 g_009d00a4[];
extern "C" u8 g_009d00a8[];
u32 fn_0053b900(u32 *);

s32 __stdcall fn_00775790(u32 input)
{
    u32 value;
    if (fn_0053b900((u32 *)input) == 0) {
        value = *(u32 *)input;
        if (value != *(u32 *)g_009d00a4) {
            if (value == *(u32 *)g_009d00a8) {
                goto done_l;
            }
            return 0;
        }
        return 1;
    }
done_l:;
    return 1;
}
