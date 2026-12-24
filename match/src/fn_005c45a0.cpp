#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
struct T {
    Date fn_0054c5b0(s16);
    Date fn_0054c8e0(s32);
    s32 fn_005c45a0(s32, s32);
    s32 fn_0068d1b0();
};

s32 T::fn_005c45a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_24__0;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    Date o_frame_0 = ((T *)a2)->fn_0054c8e0(1);
    Date o_frame_8 = ((T *)a2)->fn_0054c5b0(1);
    v4 = *(s32 *)(a1 + 18);
    if (v4 != 0) {
        *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
        v1 = ((T *)*(s32 *)(a1 + 18))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                *(Words2 *)&local_24__0 = *(Words2 *)a2;
                if (*(s16 *)((u8 *)&local_24__0 + 2) == *(s16 *)(v1 + 2) && (s16)local_24__0 == *(s16 *)v1 || *(s16 *)((u8 *)&o_frame_0 + 2) == *(s16 *)(v1 + 2) && *(s16 *)&o_frame_0 == *(s16 *)v1 || *(s16 *)((u8 *)&o_frame_8 + 2) == *(s16 *)(v1 + 2) && *(s16 *)&o_frame_8 == *(s16 *)v1) {
                    return 1;
                }
                v1 = ((T *)*(s32 *)(a1 + 18))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
    return 0;
}
