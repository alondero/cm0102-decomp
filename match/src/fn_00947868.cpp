#include "match.h"
#pragma optimize("s", on)

extern "C" u32 fn_009488e0(s32);

extern "C" u32 fn_00947868(s32 a1)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    if (fn_009488e0(a1) >= 5) {
        v6 = *(s8 *)a1;
        if (v6 == 92 || v6 == 47) {
            v5 = *(s8 *)(a1 + 1);
            if (v5 == 92 || v5 == 47) {
                v4 = *(s8 *)(a1 + 3);
                v2 = a1 + 3;
                while (1) {
                    if (v4 != 0 && v4 != 92 && v4 != 47) {
                        v4 = *(s8 *)(v2 + 1);
                        v2 = v2 + 1;
                    } else {
                        break;
                    }
                }
                if (*(s8 *)v2 != 0) {
                    v1 = v2 + 1;
                    if (*(s8 *)v1 != 0) {
                        while (1) {
                            v3 = *(s8 *)v1;
                            if (v3 != 0 && v3 != 92 && v3 != 47) {
                                v1 = v1 + 1;
                            } else {
                                break;
                            }
                        }
                        if (*(s8 *)v1 == 0 || *(s8 *)(v1 + 1) == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
