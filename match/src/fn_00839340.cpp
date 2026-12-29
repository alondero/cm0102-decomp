#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

s32 matches_nation_group(Nation *nation, char *group_name)
{
    if (here::fn_00945a60((s32)group_name, (u32)g_00a82514) == 0) {
        if (here::fn_00945a60((s32)group_name, (u32)g_00a82508) == 0 && here::fn_00945a60((s32)group_name, (u32)g_00a82500) == 0 && here::fn_00945a60((s32)group_name, (u32)g_009d6814) != (s32)group_name) {
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824f0) != 0) {
                s32 value = *(s32 *)nation;
                if (value != g_009cf448) {
                    if (value != g_009cf2ac) {
                        if (value != g_009cf430) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824e4) != 0) {
                s32 value_2 = *(s32 *)nation;
                if (value_2 != g_009cf4a8) {
                    if (value_2 != g_009cf408) {
                        if (value_2 != g_009cf2fc) {
                            if (value_2 != g_009cf2c0) {
                                return 0;
                            }
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824d8) != 0) {
                s32 value_3 = *(s32 *)nation;
                if (value_3 != g_009cf260) {
                    if (value_3 != g_009cf218) {
                        if (value_3 != g_009cf4f8) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_009d681c) != 0) {
                s32 value_4 = *(s32 *)nation;
                if (value_4 != g_009cf224) {
                    if (value_4 != g_009cf36c) {
                        return 0;
                    }
                }
                return 1;
            }
            return 0;
        }
        s32 value_5 = *(s32 *)nation;
        if (value_5 != g_009cf2e4) {
            if (value_5 != g_009cf45c) {
                if (value_5 != g_009cf3e4) {
                    if (value_5 != g_009cf2dc) {
                        if (value_5 != g_009cf510) {
                            if (value_5 != g_009cf300) {
                                if (value_5 != g_009cf488) {
                                    if (value_5 != g_009cf360) {
                                        if (value_5 != g_009cf314) {
                                            if (value_5 != g_009cf338) {
                                                if (value_5 != g_009cf244) {
                                                    if (value_5 != g_009cf434) {
                                                        if (value_5 != g_009cf4dc) {
                                                            if (value_5 != g_009cf31c) {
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
