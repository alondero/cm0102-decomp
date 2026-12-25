#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_00793900(s32, s32, s32, s32);
};

s32 T::fn_00793900(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2);
    *(s32 *)g_00ae1080 = v1;
    return 1;
}
