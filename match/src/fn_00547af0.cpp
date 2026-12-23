#include "match.h"

s32 fn_0090cfc0(s32);

void fn_00547af0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 != a2) {
        if (a1 != 0) {
            v3 = *(s32 *)(a1 + 101);
            if (v3 != 0) {
                if (a2 != 0) {
                    v6 = *(s32 *)(v3 + 40);
                    if (v6 != a2) {
                        v5 = *(s32 *)(v3 + 44);
                        if (v5 != a2) {
                            v4 = *(s32 *)(v3 + 48);
                            if (v4 != a2) {
                                if (*(s32 *)(v3 + 28) == a2) {
                                    *(s32 *)(v3 + 28) = 0;
                                    return;
                                }
                                if (*(s32 *)(v3 + 32) == a2) {
                                    *(s32 *)(v3 + 32) = 0;
                                    return;
                                }
                                if (*(s32 *)(v3 + 36) == a2) {
                                    *(s32 *)(v3 + 36) = 0;
                                    return;
                                }
                                if (v6 == 0) {
                                    *(s32 *)(v3 + 40) = a2;
                                    return;
                                }
                                if (v5 == 0) {
                                    *(s32 *)(v3 + 44) = a2;
                                    return;
                                }
                                if (v4 == 0) {
                                    *(s32 *)(v3 + 48) = a2;
                                    return;
                                }
                                if (a3 != 0) {
                                    v2 = fn_0090cfc0(3);
                                    switch (v2) {
                                    case 2:
                                        *(s32 *)(*(s32 *)(a1 + 101) + 48) = a2;
                                        break;
                                    case 1:
                                        *(s32 *)(*(s32 *)(a1 + 101) + 44) = a2;
                                        break;
                                    case 0:
                                        *(s32 *)(*(s32 *)(a1 + 101) + 40) = a2;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
