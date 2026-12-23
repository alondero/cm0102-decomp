#include "match.h"

extern "C" u8 g_00b74318[];
struct T {
    void fn_00775420(s32);
    void fn_0090fbe0();
};

void T::fn_0090fbe0()
{
    s32 self = (s32)this;
    ((T *)*(s32 *)g_00b74318)->fn_00775420(*(s32 *)(self + 4));
}
