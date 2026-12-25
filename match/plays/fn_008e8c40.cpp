#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
struct T {
    Date fn_0040a7d0(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    u32 fn_008e8c40(s32, s32);
};

u32 T::fn_008e8c40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_34[8];
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = a1 + 2;
    if (*(s8 *)(a2 + 4) > *(s8 *)(a2 + 10)) {
        v3 = (*(Words2 *)local_34 = *(Words2 *)(u32)&(((T *)a2)->fn_0040a7d0(*(s16 *)v2)), date_earlier((u32)local_34, (u32)&(((T *)a1)->fn_0054c5b0(1))));

        if (v3 != 0) {
            return 1;
        }
        *(Words2 *)local_34 = *(Words2 *)(u32)&(((T *)(a2 + 6))->fn_0040a7d0(*(s16 *)(a1 + 2)));
        if (date_later((u32)local_34, (u32)&(((T *)a1)->fn_0054c8e0(1))) != 0) {
            return 1;
        }
    } else {
        v1 = (*(Words2 *)local_34 = *(Words2 *)(u32)&(((T *)a2)->fn_0040a7d0(*(s16 *)v2)), date_earlier((u32)local_34, (u32)&(((T *)a1)->fn_0054c5b0(1))));

        if (v1 != 0) {
            *(Words2 *)local_34 = *(Words2 *)(u32)&(((T *)(a2 + 6))->fn_0040a7d0(*(s16 *)(a1 + 2)));
            if (date_later((u32)local_34, (u32)&(((T *)a1)->fn_0054c8e0(1))) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
