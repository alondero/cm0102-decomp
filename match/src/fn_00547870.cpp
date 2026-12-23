#include "match.h"

s32 fn_0090cfc0(s32);

void fn_00547870(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0 && a2 != 0) {
        v4 = *(s32 *)(a1 + 155);
        if (v4 != a2) {
            v3 = *(s32 *)(a1 + 159);
            if (v3 != a2) {
                v2 = *(s32 *)(a1 + 163);
                if (v2 != a2) {
                    if (*(s32 *)(a1 + 167) == a2) {
                        *(s32 *)(a1 + 167) = 0;
                        return;
                    }
                    if (*(s32 *)(a1 + 171) == a2) {
                        *(s32 *)(a1 + 171) = 0;
                        return;
                    }
                    if (*(s32 *)(a1 + 175) == a2) {
                        *(s32 *)(a1 + 175) = 0;
                        return;
                    }
                    if (v4 == 0) {
                        *(s32 *)(a1 + 155) = a2;
                        return;
                    }
                    if (v3 == 0) {
                        *(s32 *)(a1 + 159) = a2;
                        return;
                    }
                    if (v2 == 0) {
                        *(s32 *)(a1 + 163) = a2;
                        return;
                    }
                    if (a3 != 0) {
                        switch (fn_0090cfc0(3)) {
                        case 0:
                            *(s32 *)(a1 + 155) = a2;
                            return;
                        case 1:
                            *(s32 *)(a1 + 159) = a2;
                            return;
                        case 2:
                            *(s32 *)(a1 + 163) = a2;
                            return;
                        }
                    }
                }
            }
        }
    }
}
