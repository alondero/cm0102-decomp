#include "match.h"

struct T {
    s16 fn_00717410();
};

s32 fn_006e0fe0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 != 0 && *(s32 *)(v2 + 109) != 0) {
        if (v1 != 0 && *(s32 *)(v1 + 109) != 0) {
            if (*(s8 *)(v2 + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(v1 + 25) == -2) {
                return 1;
            }
            if (((T *)v2)->fn_00717410() == 1 && *(s8 *)(*(s32 *)(v2 + 109) + 15) < 20) {
                return -1;
            }
            if (((T *)v1)->fn_00717410() == 1 && *(s8 *)(*(s32 *)(v1 + 109) + 15) < 20) {
                return 1;
            }
            return (s32)((float)*(s16 *)(v2 + 53) + *(float *)(v2 + 77)) - (s32)((float)*(s16 *)(v1 + 53) + *(float *)(v1 + 77));
        }
        return -1;
    }
    return 1;
}
