#include "match.h"

extern "C" u8 g_009cf548[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_009cf6b0[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];

u32 fn_004b0700(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != *(s32 *)g_009cf6b0) {
        if (a1 != *(s32 *)g_009cf5d8) {
            if (a1 != *(s32 *)g_009cf548) {
                if (*(s32 *)(a1 * 107 + *(s32 *)g_00ae23d0 + 93) == 0) {
                    return 0;
                }
                v2 = *(s32 *)(*(s32 *)g_00adadfc + a1 * 4);
                if (v2 != 0) {
                    if (*(s8 *)(v2 + 67) == 2) {
                        if (*(s16 *)(v2 + 62) != 0) {
                            v4 = *(s32 *)(v2 + 177);
                            if (v4 != 0) {
                                v3 = *(s32 *)v4;
                                v1 = *(s32 *)(v2 + 4);
                                if (*(s32 *)(v3 + 87) != v1) {
                                    if (*(s32 *)(v3 + 96) != v1) {
                                        return 0;
                                    }
                                }
                                return 1;
                            }
                        }
                    }
                }
                return 0;
            }
        }
    }
    return 1;
}
