#include "match.h"

extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf348[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf3a0[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf4ac[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae23a4[];

u32 fn_0053d740(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = *(s32 *)(a1 + 26);
    if (*(s8 *)(v2 + 127) != 2) {
        v1 = *(s32 *)v2;
        if (v1 != *(s32 *)g_009cf4ac) {
            v4 = *(s32 *)(a1 + 30);
            if (v4 != 0 && *(s8 *)(v4 + 127) == 2) {
                return 1;
            }
            if (a2 != 0) {
                v3 = *(s32 *)a2;
                if (v3 == *(s32 *)g_009cf314 && *(s32 *)(v2 + 113) == *(s32 *)g_00ae23a4 + *(s32 *)g_009cfa10 * 198) {
                    return 1;
                }
                if (v3 != *(s32 *)g_009cf360) {
                    if (v3 == *(s32 *)g_009cf2c0) {
                        if (v1 != *(s32 *)g_009cf348) {
                            if (v1 != *(s32 *)g_009cf408) {
                                if (v1 != *(s32 *)g_009cf3a0) {
                                    return 0;
                                }
                            }
                        }
                        return 1;
                    }
                    return 0;
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}
