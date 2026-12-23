#include "match.h"


s32 fn_00414b20(s32 a1)
{
    s32 v1;
    if (a1 != 0) {
        v1 = *(s32 *)(a1 + 97);
        if (v1 != 0 && *(s16 *)(v1 + 11) > 2000) {
            return 1;
        }
    }
    return 0;
}
