#include "match.h"

s32 fn_005409b0(s32);
struct T {
    s8 fn_0076d780(s32, s32);
};

s8 T::fn_0076d780(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    if (fn_005409b0(a1) == 0) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        switch (a2) {
        case 0:
            return 2;
        }
    }
    return 1;
}
