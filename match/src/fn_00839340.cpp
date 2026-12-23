#include "match.h"

extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf224[];
extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf31c[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf36c[];
extern "C" u8 g_009cf3e4[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf430[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf448[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_009d6814[];
extern "C" u8 g_009d681c[];
extern "C" u8 g_00a824d8[];
extern "C" u8 g_00a824e4[];
extern "C" u8 g_00a824f0[];
extern "C" u8 g_00a82500[];
extern "C" u8 g_00a82508[];
extern "C" u8 g_00a82514[];
extern "C" s32 fn_00945a60(s32, s32);

s32 fn_00839340(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (fn_00945a60(a2, (u32)g_00a82514) == 0) {
        if (fn_00945a60(a2, (u32)g_00a82508) == 0 && fn_00945a60(a2, (u32)g_00a82500) == 0 && fn_00945a60(a2, (u32)g_009d6814) != a2) {
            if (fn_00945a60(a2, (u32)g_00a824f0) != 0) {
                v5 = *(s32 *)a1;
                if (v5 != *(s32 *)g_009cf448) {
                    if (v5 != *(s32 *)g_009cf2ac) {
                        if (v5 != *(s32 *)g_009cf430) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (fn_00945a60(a2, (u32)g_00a824e4) != 0) {
                v4 = *(s32 *)a1;
                if (v4 != *(s32 *)g_009cf4a8) {
                    if (v4 != *(s32 *)g_009cf408) {
                        if (v4 != *(s32 *)g_009cf2fc) {
                            if (v4 != *(s32 *)g_009cf2c0) {
                                return 0;
                            }
                        }
                    }
                }
                return 1;
            }
            if (fn_00945a60(a2, (u32)g_00a824d8) != 0) {
                v3 = *(s32 *)a1;
                if (v3 != *(s32 *)g_009cf260) {
                    if (v3 != *(s32 *)g_009cf218) {
                        if (v3 != *(s32 *)g_009cf4f8) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (fn_00945a60(a2, (u32)g_009d681c) != 0) {
                v2 = *(s32 *)a1;
                if (v2 != *(s32 *)g_009cf224) {
                    if (v2 != *(s32 *)g_009cf36c) {
                        return 0;
                    }
                }
                return 1;
            }
            return 0;
        }
        v1 = *(s32 *)a1;
        if (v1 != *(s32 *)g_009cf2e4) {
            if (v1 != *(s32 *)g_009cf45c) {
                if (v1 != *(s32 *)g_009cf3e4) {
                    if (v1 != *(s32 *)g_009cf2dc) {
                        if (v1 != *(s32 *)g_009cf510) {
                            if (v1 != *(s32 *)g_009cf300) {
                                if (v1 != *(s32 *)g_009cf488) {
                                    if (v1 != *(s32 *)g_009cf360) {
                                        if (v1 != *(s32 *)g_009cf314) {
                                            if (v1 != *(s32 *)g_009cf338) {
                                                if (v1 != *(s32 *)g_009cf244) {
                                                    if (v1 != *(s32 *)g_009cf434) {
                                                        if (v1 != *(s32 *)g_009cf4dc) {
                                                            if (v1 != *(s32 *)g_009cf31c) {
                                                                return 0;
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
                    }
                }
            }
        }
    }
    return 1;
}
