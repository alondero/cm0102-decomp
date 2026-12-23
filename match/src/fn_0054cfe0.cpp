#include "match.h"


u32 fn_0054cfe0(u16 a1)
{
    if (a1 % 2 != 1 && a1 % 4 == 0 && (a1 % 100 != 0 || a1 % 400 == 0)) {
        return 1;
    }
    return 0;
}
