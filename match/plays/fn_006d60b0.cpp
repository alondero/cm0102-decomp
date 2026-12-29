#include "game.h"
struct T {
    void fn_006cb960(s32, s32, s32);
};

s16 MatchEng2::combine_with_previous_event(s32 event_record, MatchEng *engine)
{
    s16 previous_id;
    s32 value;
    s8 value_2;
    s32 previous_record;
    s16 event_id;
    s32 value_3;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 time_of_match;
    s8 value_22;
    s8 last_action;
    s16 event_count;
    last_action = (s32)engine;
    event_id = *(s16 *)event_record;
    if (engine != 0) {
        last_action = engine->last_action;
        time_of_match = engine->get_time_of_day_sign();
        ((T *)engine)->fn_006cb960(0, engine->field_8eb9, engine->field_8ea6);
        ((T *)engine)->fn_006cb960(1, engine->field_8eb9, engine->field_8ea6);
    } else {
        time_of_match = 0;
    }
    event_count = this->event_count;
    if (event_count == this->field_6) {
        return 0;
    }
    if (event_count == 0) {
        value_2 = 11;
    } else {
        value_2 = *(s8 *)&this->event_count - 1;
    }
    value = value_2 * 14 + (s32)this;
    previous_id = *(s16 *)(value + 48);
    previous_record = value + 48;
    if (event_id == 0x1f6f) {
        if (last_action == *(s8 *)(event_record + 6)) {
            return 0x21bb;
        }
    } else if (event_id == 0x1f92 && (previous_id == 0x1f6c || previous_id == 0x1f6e)) {
        return -0x1f9c;
    }
    if (previous_id == 0x1f7d && *(s8 *)(event_record + 6) != *(s8 *)(previous_record + 6) && event_id == 0x1f46) {
        return -0x219d;
    }
    if (event_id <= 0x1f86 || event_id >= 0x1fbe) {
        if (event_id == 0x1f5f) {
            if (time_of_match == 0) {
                goto L29_l;
            }
        } else {
            goto L25_l;
        }
    }
    if (previous_id == 0x1f7e) {
        *(s16 *)previous_record = 0x219c;
        *(s16 *)(previous_record + 2) = random_below(2);
        return 0;
    }
L25_l:;
    ;
    if (event_id > 0x1f86 && event_id < 0x1fbe && previous_id == 0x1f40) {
        *(s16 *)previous_record = 0x219b;
        return 0;
    }
L29_l:;
    ;
    if (previous_id == 0x1f44) {
        if (event_id == 0x1f43) {
            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
            return 0x213f;
        }
    } else if (previous_id == 0x1f69) {
        if (event_id == 0x1f9d) {
            if (random_below(3) == 0) {
                return 0x2198;
            }
            goto L273_l;
        }
    } else {
        if (previous_id >= 0x2021 && previous_id <= 0x20d0 && (event_id == 0x1f46 || event_id == 0x213e || event_id == 0x1f60 || event_id == 0x1f5f)) {
            value_21 = *(s8 *)(previous_record + 6);
            if (*(s8 *)(event_record + 6) != value_21) {
                if (time_of_match == -1) {
                    if (value_21 != 1) {
                        goto L45_l;
                    }
                } else if (time_of_match != 1 || value_21 != 0) {
                    goto L45_l;
                }
                return -0x2178;
            }
        }
    L45_l:;
        ;
        if (previous_id == 0x1f6f) {
            if (event_id == 0x1f46) {
                value_22 = *(s8 *)(event_record + 6);
                if (value_22 != *(s8 *)(previous_record + 6) && time_of_match != 0) {
                    *(s8 *)(event_record + 8) = value_22;
                    *(s8 *)(event_record + 7) = *(s8 *)(event_record + 5);
                    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    return 0x2177;
                }
                goto L273_l;
            }
        } else if (previous_id == 0x2111) {
            if (event_id == 0x1f46) {
                value_20 = *(s8 *)(previous_record + 5);
                if (value_20 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                    *(s8 *)(event_record + 5) = value_20;
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return 0x2140;
                }
                goto L273_l;
            }
        } else if (previous_id == 0x210f) {
            if (event_id == 0x1f46) {
                value_19 = *(s8 *)(previous_record + 5);
                if (value_19 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                    *(s8 *)(event_record + 5) = value_19;
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return 0x2141;
                }
                goto L273_l;
            }
        } else if (previous_id != 0x1fe6 && previous_id != 0x1fe7) {
            if ((previous_id == 0x213e || previous_id == 0x1f71) && event_id == 0x1f46) {
                value_17 = *(s8 *)(previous_record + 5);
                if (value_17 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                    *(s8 *)(event_record + 5) = value_17;
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return event_id;
                }
            }
            if (previous_id == 0x213e) {
                if (event_id == 0x1f41) {
                    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return previous_id;
                }
            } else {
                if (previous_id == 0x1f41) {
                    if (event_id == 0x1f46) {
                        *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                        *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return event_id;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x2113) {
                    if (event_id >= 0x1f86 && event_id <= 0x1fbe && random_below(3) == 0) {
                        value_16 = *(s8 *)(previous_record + 5);
                        if (value_16 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                            *(s8 *)(event_record + 5) = value_16;
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return event_id;
                        }
                    }
                    goto L208_l;
                }
                if (previous_id == 0x1f47) {
                    if (event_id == 0x1f44) {
                        value_15 = *(s8 *)(previous_record + 5);
                        if (value_15 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                            *(s8 *)(event_record + 5) = value_15;
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return event_id;
                        }
                        goto L273_l;
                    }
                    if (event_id == 0x1f43) {
                        value_14 = *(s8 *)(previous_record + 5);
                        if (value_14 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                            *(s8 *)(event_record + 5) = value_14;
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return event_id;
                        }
                        goto L273_l;
                    }
                    if (event_id != 0x1f45 && event_id != 0x20de) {
                        goto L216_l;
                    }
                    value_11 = *(s8 *)(previous_record + 5);
                    if (value_11 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                        *(s8 *)(event_record + 5) = value_11;
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                        *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return event_id;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f4d) {
                    if (event_id == 0x1f4a) {
                        if (random_below(2) != 0) {
                            value_12 = *(s8 *)(previous_record + 5);
                            value_13 = *(s8 *)(event_record + 5);
                            if (value_12 == value_13 && (*(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6) && *(s8 *)(previous_record + 7) == *(s8 *)(event_record + 7) && *(s8 *)(previous_record + 8) == *(s8 *)(event_record + 8) || value_12 == value_13 && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6) && (*(s8 *)(previous_record + 7) == -1 || *(s8 *)(event_record + 7) == -1))) {
                                *(s8 *)(event_record + 5) = value_12;
                                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                                return 0x1f4a;
                            }
                            goto L273_l;
                        }
                        goto L273_l;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f43) {
                    if (event_id == 0x1f9d) {
                        if (random_below(2) != 0) {
                            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return previous_id;
                        }
                        goto L273_l;
                    }
                    goto L216_l;
                }
                if ((previous_id == 0x1f62 || previous_id == 0x1f63 || previous_id == 0x2150) && event_id == 0x1f46) {
                    value_10 = *(s8 *)(previous_record + 5);
                    if (value_10 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                        *(s8 *)(event_record + 5) = value_10;
                        goto L275_l;
                    }
                }
                if (previous_id == 0x1f5d) {
                    if (event_id == 0x1f6f) {
                        *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                        *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return 0x2143;
                    }
                    goto L216_l;
                }
                if (previous_id >= 0x2021 && previous_id <= 0x20d0 && event_id == 0x1f46 && *(s8 *)(previous_record + 7) == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 8) == *(s8 *)(event_record + 6)) {
                    goto L274_l;
                }
                if (previous_id == 0x1f60) {
                    if (event_id == 0x1f6f) {
                        *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                        *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return event_id;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f46) {
                    if (event_id == 0x1f70) {
                        *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                        *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return event_id;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f84) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return 0x2144;
                        }
                        goto L273_l;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f85) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                            return 0x2145;
                        }
                        goto L273_l;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x1f80) {
                    if (event_id == 0x1f46) {
                        if (random_below(2) != 0) {
                            value_9 = *(s8 *)(event_record + 6);
                            if (*(s8 *)(previous_record + 6) != value_9) {
                                *(s8 *)(event_record + 8) = value_9;
                                *(s8 *)(event_record + 7) = *(s8 *)(event_record + 5);
                                *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                                return 0x2146;
                            }
                        }
                        goto L264_l;
                    }
                    goto L216_l;
                }
                if (previous_id != 0x1f5e) {
                    goto L158_l;
                }
            }
            if (event_id == 0x1f46 && random_below(5) != 0) {
                value_7 = *(s8 *)(event_record + 6);
                if (*(s8 *)(previous_record + 6) == value_7) {
                    value_8 = *(s8 *)(event_record + 5);
                    if (*(s8 *)(previous_record + 5) != value_8) {
                        *(s8 *)(event_record + 7) = value_8;
                        *(s8 *)(event_record + 8) = value_7;
                        *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                        *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                        *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                        return 0x2147;
                    }
                }
            }
        L158_l:;
            ;
            if (previous_id == 0x2148) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto L216_l;
                }
                *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                return 0x2149;
            }
            if (previous_id == 0x214a) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto L216_l;
                }
                *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                return 0x214b;
            }
            if (previous_id == 0x214c) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto L216_l;
                }
                *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                return 0x214d;
            }
            if (previous_id >= 0x2021 && previous_id <= 0x20d0) {
                if (event_id >= 0x2021 && event_id <= 0x20d0) {
                    value_6 = *(s32 *)(event_record + 9);
                    if (value_6 >= 1 && value_6 <= 20) {
                        value_5 = *(s32 *)(previous_record + 9);
                        if (value_5 >= 1 && value_5 <= 20 && *(s8 *)(event_record + 5) == *(s8 *)(previous_record + 7)) {
                            value_4 = *(s8 *)(previous_record + 5);
                            if (*(s8 *)(event_record + 7) == value_4) {
                                *(s8 *)(event_record + 5) = value_4;
                                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                                return 0x214e;
                            }
                        }
                    }
                }
                if (previous_id <= 0x20d0 && event_id == 0x1f47) {
                    value_3 = *(s32 *)(previous_record + 9);
                    if (value_3 >= 1 && value_3 <= 20 && random_below(-value_3 + 22) != 0 && *(s8 *)(previous_record + 7) == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 8) == *(s8 *)(event_record + 6)) {
                        goto L264_l;
                    }
                }
            }
            if (previous_id == 0x214f) {
                if (event_id == 0x1f92) {
                    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return previous_id;
                }
                goto L216_l;
            }
            if ((previous_id == 0x213e || previous_id == 0x1f71 || previous_id == 0x1f72) && event_id == 0x1f75) {
                *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                return 0x2151;
            }
            if (previous_id == 0x1f40) {
                if (event_id == 0x1f9d) {
                    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
                    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                    return event_id;
                }
                goto L216_l;
            }
            if (previous_id == 0x2021) {
                if (event_id == 0x1f62 || event_id == 0x1f63 || event_id == 0x2150) {
                    return -0x2153;
                }
            } else {
                if (previous_id == 0x1f55) {
                    if (event_id == 0x1f40) {
                        return -0x2152;
                    }
                    goto L216_l;
                }
                if (previous_id == 0x2113) {
                    goto L208_l;
                }
                if (previous_id < 0x2021 || previous_id > 0x20d0) {
                    goto L216_l;
                }
            }
            if (event_id == 0x1f70) {
                if (*(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                    return -0x2157;
                }
                goto L222_l;
            }
            goto L216_l;
        L208_l:;
            ;
            if (event_id == 0x1f62 || event_id == 0x2150) {
                return -0x2153;
            }
        } else if (event_id == 0x1f46) {
            value_18 = *(s8 *)(previous_record + 5);
            if (value_18 == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
                *(s8 *)(event_record + 5) = value_18;
                *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
                *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
                *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
                *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
                return 0x2142;
            }
            goto L273_l;
        }
    }
L216_l:;
    ;
    if (event_id >= 0x2076 && event_id <= 0x20d0 && previous_id == 0x2113) {
        if (*(s8 *)(previous_record + 5) == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
            return -0x2159;
        }
        goto L273_l;
    }
L222_l:;
    ;
    if ((previous_id == 0x215b || previous_id == 0x215c || previous_id == 0x215a || previous_id == 0x215e || previous_id == 0x215f || previous_id == 0x215d) && event_id == 0x1f70) {
        return -0x2157;
    }
    if (previous_id == 0x1f70) {
        if (event_id == 0x1f76 && *(s8 *)(previous_record + 6) != *(s8 *)(event_record + 6)) {
            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
            return 0x2165;
        }
        goto L273_l;
    }
    if (previous_id == 0x2150) {
        if (event_id == 0x1f75) {
            *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
            *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
            *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
            *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
            *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
            return 0x2151;
        }
        goto L273_l;
    }
    if ((previous_id == 0x1f4b || previous_id == 0x1f4c || previous_id == 0x1f4e || previous_id == 0x1f4f || previous_id == 0x1f50 || previous_id == 0x1f51 || previous_id == 0x1f52 || previous_id == 0x1f53) && (event_id == 0x1f4b || event_id == 0x1f4c || event_id == 0x1f4e || event_id == 0x1f4f || event_id == 0x1f50 || event_id == 0x1f51 || event_id == 0x1f52 || event_id == 0x1f53) && random_below(2) != 0) {
        return -0x2169;
    }
    if (previous_id == 0x216e) {
        if (event_id == 0x1f44 && *(s8 *)(previous_record + 5) == *(s8 *)(event_record + 5) && *(s8 *)(previous_record + 6) == *(s8 *)(event_record + 6)) {
            return previous_id;
        }
        goto L273_l;
    }
    if (previous_id != 0x1f80 && previous_id != 0x2131 && previous_id != 0x2130 || event_id != 0x1f46) {
        if ((previous_id == 0x1f73 || previous_id >= 0x20b9 && previous_id <= 0x20c4 || previous_id >= 0x20c5 && previous_id == 0x20d0 || previous_id == 0x1f80) && (event_id == 0x1f46 || event_id == 0x1f47)) {
            goto L274_l;
        }
        goto L273_l;
    }
L264_l:;
    ;
    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
    return previous_id;
L273_l:;
    ;
    return 0;
L274_l:;
    ;
    *(s8 *)(event_record + 5) = *(s8 *)(previous_record + 5);
L275_l:;
    ;
    *(s8 *)(event_record + 6) = *(s8 *)(previous_record + 6);
    *(s8 *)(event_record + 7) = *(s8 *)(previous_record + 7);
    *(s8 *)(event_record + 8) = *(s8 *)(previous_record + 8);
    *(s32 *)(event_record + 9) = *(s32 *)(previous_record + 9);
    return previous_id;
}
