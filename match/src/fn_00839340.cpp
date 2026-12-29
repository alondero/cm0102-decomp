#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

s32 matches_nation_group(Nation *nation, char *group_name)
{
    if (here::fn_00945a60((s32)group_name, (u32)g_00a82514) == 0) {
        if (here::fn_00945a60((s32)group_name, (u32)g_00a82508) == 0 && here::fn_00945a60((s32)group_name, (u32)g_00a82500) == 0 && here::fn_00945a60((s32)group_name, (u32)g_009d6814) != (s32)group_name) {
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824f0) != 0) {
                s32 value = nation->id;
                if (value != RUSSIA) {
                    if (value != CROATIA) {
                        if (value != POLAND) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824e4) != 0) {
                s32 value_2 = nation->id;
                if (value_2 != SWEDEN) {
                    if (value_2 != NORWAY) {
                        if (value_2 != FINLAND) {
                            if (value_2 != DENMARK) {
                                return 0;
                            }
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_00a824d8) != 0) {
                s32 value_3 = nation->id;
                if (value_3 != BRAZIL) {
                    if (value_3 != ARGENTINA) {
                        if (value_3 != UNITED_STATES) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
            if (here::fn_00945a60((s32)group_name, (u32)g_009d681c) != 0) {
                s32 value_4 = nation->id;
                if (value_4 != AUSTRALIA) {
                    if (value_4 != JAPAN) {
                        return 0;
                    }
                }
                return 1;
            }
            return 0;
        }
        s32 value_5 = nation->id;
        if (value_5 != ENGLAND) {
            if (value_5 != SCOTLAND) {
                if (value_5 != NORTHERN_IRELAND) {
                    if (value_5 != REPUBLIC_OF_IRELAND) {
                        if (value_5 != WALES) {
                            if (value_5 != FRANCE) {
                                if (value_5 != SPAIN) {
                                    if (value_5 != ITALY) {
                                        if (value_5 != GERMANY) {
                                            if (value_5 != HOLLAND) {
                                                if (value_5 != BELGIUM) {
                                                    if (value_5 != PORTUGAL) {
                                                        if (value_5 != TURKEY) {
                                                            if (value_5 != GREECE) {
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
