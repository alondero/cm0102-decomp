#include "match.h"

struct T {
    s32 fn_00684790();
};

s32 T::fn_00684790()
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 190) != 0 && (s8)(*(s8 *)(self + 217) & 2) != 0) {
        return 1;
    }
    return 0;
}
