#include "match.h"


u8 __stdcall fn_006cb960(s8 a1, s8 a2, s8 a3)
{
    if (a1 == 1) {
        if (a2 >= 2) {
            if (a2 <= 6) {
                if (a3 >= 10) {
                    if (a3 <= 11) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }
    if (a2 >= 2) {
        if (a2 <= 6) {
            if (a3 >= 0) {
                if (a3 <= 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
