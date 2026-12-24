#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2378[];
struct T {
    Date fn_0054c5b0(s16);
    Date fn_0054c8e0(s32);
    s32 fn_005c29b0(s32, s32);
};

s32 T::fn_005c29b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_24[8];
    s32 v1;
    s32 v2;
    if (a1 != *(s32 *)(self + 4) && *(s32 *)a1 < *(s32 *)g_00ae2378 - 127) {
        return 1;
    }
    v2 = (s8)(*(s8 *)a1 - *(s8 *)(self + 175)) * 105 + self;
    if (*(s32 *)(v2 + 177) != 0) {
        v1 = v2 + 181;
        *(Words2 *)local_24 = *(Words2 *)a2;
        if (date_later((u32)local_24, (u32)&(((T *)v1)->fn_0054c8e0(7))) != 0 && (*(Words2 *)local_24 = *(Words2 *)a2, date_earlier((u32)local_24, (u32)&(((T *)v1)->fn_0054c5b0(7))) != 0)) {
            return 1;
        }
    }
    return 0;
}
