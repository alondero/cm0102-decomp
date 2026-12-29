#include "game.h"

s32 Cup::decide_two_leg_winner(s32 tie, s32 match)
{
    u8 whole_frame[512];
    s32 value;
    s8 value_2;
    s8 value_3;
    s16 value_4;
    s16 value_5;
    s16 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s16 value_12;
    s16 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s32 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    value = match + 56;
    if (*(s8 *)(tie + 51) != 1) {
        if ((s8)(*(s16 *)value & 16) != 0) {
            value_40 = *(s8 *)(tie + 20);
            value_39 = *(s8 *)(tie + 21);
            if (value_40 > value_39) {
                *(s8 *)(match + 61) = 1;
                return 3;
            }
            if (value_40 < value_39) {
                *(s8 *)(match + 62) = 1;
                return 3;
            }
            value_38 = *(s8 *)(tie + 24);
            value_37 = *(s8 *)(tie + 25);
            if (value_38 > value_37) {
                *(s8 *)(match + 61) = 1;
                return 3;
            }
            if (value_38 >= value_37 && *(s8 *)(tie + 26) > *(s8 *)(tie + 27)) {
                *(s8 *)(match + 61) = 1;
                return 3;
            }
            *(s8 *)(match + 62) = 1;
            return 3;
        }
        if ((s16)(*(s16 *)value & 0x2000) != 0) {
            value_36 = *(s8 *)(tie + 20);
            value_35 = *(s8 *)(tie + 21);
            if (value_36 > value_35) {
                *(s8 *)(match + 61) -= 3;
                return 3;
            }
            if (value_36 < value_35) {
                *(s8 *)(match + 62) -= 3;
                return 3;
            }
            value_34 = *(s8 *)(tie + 24);
            value_33 = *(s8 *)(tie + 25);
            if (value_34 > value_33) {
                *(s8 *)(match + 61) -= 3;
                return 3;
            }
            if (value_34 < value_33) {
                *(s8 *)(match + 62) -= 3;
                return 3;
            }
            value_32 = *(s8 *)(tie + 26);
            value_31 = *(s8 *)(tie + 27);
            if (value_32 > value_31) {
                *(s8 *)(match + 61) -= 3;
                return 3;
            }
            if (value_32 < value_31) {
                *(s8 *)(match + 62) -= 3;
                return 3;
            }
            value_30 = *(s8 *)(match + 62) - 1;
            *(s8 *)(match + 61) -= 1;
            *(s8 *)(match + 62) = value_30;
        }
        return 3;
    }
    value_7 = *(s8 *)(tie + 21);
    value_13 = *(s8 *)(tie + 20) + *(s8 *)(tie + 31);
    value_5 = value_7;
    value_12 = *(s8 *)(tie + 30) + value_5;
    value_6 = value_7;
    if ((s8)(*(s16 *)value & 16) != 0) {
        value_29 = *(s8 *)(tie + 20);
        if (value_29 > value_7) {
            value_21 = 1;
        } else if (value_29 < value_7) {
            value_21 = 0;
        } else {
            value_28 = *(s8 *)(tie + 24);
            value_27 = *(s8 *)(tie + 25);
            if (value_28 > value_27) {
                value_21 = 1;
            } else if (value_28 < value_27) {
                value_21 = 0;
            } else {
                value_21 = *(s8 *)(tie + 26) > *(s8 *)(tie + 27);
            }
        }
        value_25 = *(s8 *)(tie + 31);
        value_26 = *(s8 *)(tie + 30);
        if (value_26 > value_25) {
            value_22 = 1;
        } else if (value_26 < value_25) {
            value_22 = 0;
        } else {
            value_24 = *(s8 *)(tie + 34);
            value_23 = *(s8 *)(tie + 35);
            if (value_24 > value_23) {
                value_22 = 1;
            } else if (value_24 < value_23) {
                value_22 = 0;
            } else {
                value_22 = *(s8 *)(tie + 36) > *(s8 *)(tie + 37);
            }
        }
        if ((s8)value_21 == value_22) {
            *(s8 *)(match + 61) = 1;
            *(s8 *)(match + 62) = 1;
            return 4;
        }
        if ((s8)value_21 != 0) {
            *(s8 *)(match + 62) = 2;
            return 2;
        }
        *(s8 *)(match + 61) = 2;
        return 1;
    }
    if ((s16)(*(s16 *)value & 0x2000) != 0) {
        value_20 = *(s8 *)(match + 67);
        value_19 = *(s8 *)(match + 68);
        if (value_20 > value_19) {
            *(s8 *)(match + 61) -= 3;
        } else {
            if (value_20 < value_19) {
                value_14 = *(s8 *)(match + 62) - 3;
            } else {
                value_18 = *(s8 *)(match + 71);
                value_17 = *(s8 *)(match + 72);
                if (value_18 > value_17) {
                    *(s8 *)(match + 61) -= 3;
                    goto L66_l;
                }
                if (value_18 < value_17) {
                    value_14 = *(s8 *)(match + 62) - 3;
                } else {
                    value_16 = *(s8 *)(match + 73);
                    value_15 = *(s8 *)(match + 74);
                    if (value_16 > value_15) {
                        *(s8 *)(match + 61) -= 3;
                        goto L66_l;
                    }
                    if (value_16 < value_15) {
                        value_14 = *(s8 *)(match + 62) - 3;
                    } else {
                        value_14 = *(s8 *)(match + 62) - 1;
                        *(s8 *)(match + 61) -= 1;
                    }
                }
            }
            *(s8 *)(match + 62) = value_14;
        }
    L66_l:;
        ;
        if (*(s8 *)(match + 61) < -5) {
            return 1;
        }
        return *(s8 *)(match + 62) < -5 ? 2 : 4;
    }
    if (value_13 > value_12) {
        return 2;
    }
    if (value_13 < value_12) {
        return 1;
    }
    if ((s16)(*(s16 *)value & 2048) != 0) {
        *(s8 *)(match + 61) = 8;
        return 1;
    }
    if ((s16)(*(s16 *)value & 0x1000) != 0) {
        *(s8 *)(match + 62) = 8;
        return 2;
    }
    if ((s8)(*(s16 *)value & 2) != 0) {
        value_11 = *(s8 *)(tie + 34);
        if (value_11 != -1) {
            if ((s16)(*(s16 *)value & 0x4000) != 0) {
                value_10 = *(s8 *)(tie + 35);
                if (value_11 + value_7 == value_10 + *(s8 *)(tie + 20)) {
                    if (value_10 > value_7) {
                        *(s8 *)(match + 62) = 6;
                        return 2;
                    }
                    if (value_10 < value_7) {
                        *(s8 *)(match + 61) = 6;
                        return 1;
                    }
                }
                value_5 = value_6;
            }
            value_8 = *(s8 *)(tie + 35) - *(s8 *)(tie + 31);
            value_9 = *(s8 *)(tie + 34) - *(s8 *)(tie + 30);
            if (value_9 > value_8) {
                *(s8 *)(match + 61) = 3;
                return 1;
            }
            if (value_9 < value_8) {
                *(s8 *)(match + 62) = 3;
                return 2;
            }
        }
    }
    if ((s8)(*(s16 *)value & 4) == 0 && (s16)(*(s16 *)value & 0x4000) == 0) {
        value_4 = *(s8 *)(tie + 31);
        if (value_5 < value_4) {
            *(s8 *)(match + 62) = 6;
            return 2;
        }
        if (value_5 > value_4) {
            *(s8 *)(match + 61) = 6;
            return 1;
        }
    }
    if ((s8)(*(s16 *)value & 33) != 0) {
        value_2 = *(s8 *)(tie + 36);
        value_3 = *(s8 *)(tie + 37);
        if (value_3 < value_2) {
            if ((s8)(*(s16 *)value & 1) != 0) {
                *(s8 *)(match + 61) = 4;
                return 1;
            }
            *(s8 *)(match + 61) = 5;
            return 1;
        }
        if (value_3 <= value_2) {
            REPORT_ERROR(cup_source, 0x11d1);
        } else {
            if ((s8)(*(s16 *)value & 1) != 0) {
                *(s8 *)(match + 62) = 4;
                return 2;
            }
            *(s8 *)(match + 62) = 5;
            return 2;
        }
    }
    return 4;
}
