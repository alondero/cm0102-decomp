#include "game.h"

s16 MatchEng2::pick_event_variant(s32 event_record, u32 conditions, s8 match_type)
{
    s8 value = 0;
    if (random_below(3) != 0) {
        return *(s16 *)event_record;
    }
    if ((s8)conditions == 4 || (s8)conditions == 3 || (s8)conditions == 2) {
        value = 1;
    }
    if (match_type == 1) {
        s16 value_2 = *(s16 *)event_record;
        if (value_2 == 0x216f) {
            return 0x2199;
        }
        if (value_2 == 0x2150) {
            return 0x2197;
        }
        if (value_2 == 0x2112) {
            return 0x2195;
        }
        if (value_2 == 0x1fee) {
            return 0x218d;
        }
        if (value_2 == 0x1f49) {
            return 0x2182;
        }
        if (value_2 == 0x205a) {
            return 0x2190;
        }
        if (value_2 == 0x205b) {
            return 0x2191;
        }
        if (value_2 == 0x2079) {
            return 0x2192;
        }
    } else {
        if (match_type == 2) {
            s16 value_3 = *(s16 *)event_record;
            if (value_3 == 0x216f) {
                return 0x2199;
            }
            if (value_3 == 0x2150) {
                return 0x2197;
            }
            if (value_3 == 0x2112) {
                return 0x2195;
            }
            if (value_3 == 0x1fe6) {
                return 0x2193;
            }
            if (value_3 == 0x1fee) {
                return 0x218d;
            }
            if (value_3 == 0x1f48) {
                return 0x2181;
            }
            if (value_3 == 0x1f41) {
                return 0x2180;
            }
            if (value_3 == 0x1f44) {
                return 0x2187;
            }
            if (value_3 == 0x1f86) {
                return 0x2189;
            }
            if (value_3 == 0x1fa2) {
                return 0x218a;
            }
        } else {
            if (match_type == 8) {
                s16 value_4 = *(s16 *)event_record;
                if (value_4 == 0x216f) {
                    return 0x2199;
                }
                if (value_4 == 0x2150) {
                    return 0x2197;
                }
                if (value_4 == 0x2112) {
                    return 0x2195;
                }
                if (value_4 == 0x1fe6) {
                    return 0x2193;
                }
                if (value_4 == 0x1fee) {
                    return 0x218d;
                }
                if (value_4 == 0x205a) {
                    return 0x218e;
                }
                if (value_4 == 0x205b) {
                    return 0x218f;
                }
                if (value_4 == 0x1f4b) {
                    return 0x2183;
                }
                if (value_4 == 0x1f41) {
                    return 0x2184;
                }
                if (value_4 == 0x1f4a) {
                    return 0x2188;
                }
            } else {
                if (match_type != 64) {
                    if (match_type == 16) {
                        if (*(s16 *)event_record == 0x1f48) {
                            return 0x2185;
                        }
                    } else {
                        if (match_type == 32 && random_below(3) == 0) {
                            s16 value_5 = *(s16 *)event_record;
                            if (value_5 == 0x216f) {
                                return 0x2199;
                            }
                            if (value_5 == 0x1fee) {
                                return 0x218d;
                            }
                            if (value_5 == 0x1f42) {
                                return 0x217c;
                            }
                            if (value_5 == 0x1f4b) {
                                return 0x217d;
                            }
                            if (value_5 == 0x1f48) {
                                return 0x2186;
                            }
                        }
                    }
                }
            }
        }
    }
    if (value != 0) {
        s16 value_6 = *(s16 *)event_record;
        if (value_6 == 0x2112) {
            return 0x2196;
        }
        if (value_6 == 0x1fa6) {
            return 0x2194;
        }
        if (value_6 == 0x1f8b) {
            return 0x218b;
        }
        if (value_6 == 0x1fbf) {
            return 0x218c;
        }
        if (value_6 == 0x211f) {
            return 0x217f;
        }
    }
    if ((((s8 *)&conditions)[1] == 3 || ((s8 *)&conditions)[1] == 4 || ((s8 *)&conditions)[1] == 5) && *(s16 *)event_record == 0x1f4b) {
        return 0x217e;
    }
    s16 result = *(s16 *)event_record;
    return result;
}
