#include "game.h"
#pragma pack(1)

u32 get_point_for_position(s16 mask, s8 half, u32 point, s32 out)
{
    struct Frame {
        char text[8];
        s32 value;
        s32 part_c;
        u8 unused[512];
    } frame;
    s16 value_2;
    s32 value_3;
    s16 value_4;
    s32 value_5;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s16 value_11;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    s16 value_15;
    s16 value_16;
    s32 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s16 value_21;
    s32 value_22;
    s8 value_23;
    if (half >= 0 && half <= 1 && (s16)point >= 0 && (s16)point <= 2) {
        value_8 = point >> 16;
        if ((s16)value_8 >= 0 && (s16)value_8 <= 3) {
            split_position_mask(mask, (u32)&frame.part_c, (u32)&frame.value);
            value_7 = frame.part_c;
            value_6 = value_7 & 1;
            if (value_6 != 0) {
                if (half == 0) {
                    frame.text[0] = 0;
                    frame.text[1] = 1;
                    frame.text[2] = 2;
                    frame.text[3] = 3;
                    value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                } else {
                    frame.text[0] = 0;
                    frame.text[1] = 2;
                    frame.text[2] = 4;
                    frame.text[3] = 6;
                    value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                }
            } else {
                if ((s8)(value_7 & 2) != 0) {
                    if (half == 0) {
                        frame.text[0] = 1;
                        frame.text[1] = 3;
                        frame.text[2] = 5;
                        frame.text[3] = 9;
                        value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                        goto L41_l;
                    }
                    frame.text[0] = 2;
                    frame.text[1] = 4;
                    frame.text[2] = 13;
                    frame.text[3] = 15;
                    value_21 = *(s8 *)((u32)frame.text + (s16)value_8);
                } else if ((s8)(value_7 & 4) != 0) {
                    if (half == 0) {
                        frame.text[0] = 2;
                        frame.text[1] = 7;
                        frame.text[2] = 9;
                        frame.text[3] = 13;
                        value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                        goto L41_l;
                    }
                    frame.text[1] = 9;
                    frame.text[0] = 4;
                    frame.text[2] = 17;
                    frame.text[3] = 17;
                    value_21 = *(s8 *)((u32)frame.text + (s16)value_8);
                } else {
                    if ((s8)(value_7 & 8) != 0) {
                        if (half == 0) {
                            frame.text[0] = 4;
                            frame.text[1] = 9;
                            frame.text[2] = 13;
                            frame.text[3] = 18;
                            value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                            goto L41_l;
                        }
                        frame.text[0] = 7;
                        frame.text[1] = 11;
                        frame.text[2] = 20;
                        frame.text[3] = 22;
                        value_16 = *(s8 *)((u32)frame.text + (s16)value_8);
                    } else if ((s8)(value_7 & 16) != 0) {
                        if (half == 0) {
                            frame.text[0] = 6;
                            frame.text[1] = 11;
                            frame.text[2] = 16;
                            frame.text[3] = 22;
                            value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                            goto L41_l;
                        }
                        frame.text[0] = 9;
                        frame.text[1] = 14;
                        frame.text[2] = 23;
                        frame.text[3] = 26;
                        value_16 = *(s8 *)((u32)frame.text + (s16)value_8);
                    } else if ((s8)(value_7 & 32) != 0) {
                        if (half == 0) {
                            frame.text[0] = 9;
                            frame.text[1] = 13;
                            frame.text[2] = 19;
                            frame.text[3] = 26;
                            value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                            goto L41_l;
                        }
                        frame.text[0] = 12;
                        frame.text[1] = 19;
                        frame.text[2] = 27;
                        frame.text[3] = 30;
                        value_16 = *(s8 *)((u32)frame.text + (s16)value_8);
                    } else {
                        if (half == 0) {
                            frame.text[0] = 13;
                            frame.text[1] = 15;
                            frame.text[2] = 23;
                            frame.text[3] = 31;
                            value_15 = *(s8 *)((u32)frame.text + (s16)value_8);
                            goto L41_l;
                        }
                        value_17 = frame.value;
                        frame.text[0] = 15;
                        frame.text[1] = 24;
                        frame.text[2] = 31;
                        frame.text[3] = 34;
                        value_16 = *(s8 *)((u32)frame.text + (s16)value_8);
                        value_18 = value_17 & 128;
                        *(s16 *)(out + 2) = value_16;
                        if (value_18 == 0 && (s16)(value_17 & 2048) == 0) {
                            goto L42_l;
                        }
                        goto L40_l;
                    }
                    value_19 = frame.value;
                    value_20 = value_19 & 128;
                    *(s16 *)(out + 2) = value_16;
                    if (value_20 == 0) {
                        if ((s16)(value_19 & 2048) == 0) {
                            goto L42_l;
                        }
                    }
                L40_l:;
                    ;
                    value_15 = value_16 + 1;
                    goto L41_l;
                }
                value_22 = frame.value;
                value_23 = value_22 & 128;
                *(s16 *)(out + 2) = value_21;
                if (value_23 == 0 && (s16)(value_22 & 2048) == 0) {
                    goto L42_l;
                }
                *(s16 *)(out + 2) = ((s16)(value_8 - 3) != 0 ? 1 : 4) + value_21;
                goto L42_l;
            }
        L41_l:;
            ;
            *(s16 *)(out + 2) = value_15;
        L42_l:;
            ;
            value_13 = frame.value;
            if ((s8)(value_13 & 128) != 0) {
                value_12 = 0;
            } else if ((s16)(value_13 & 256) != 0) {
                value_12 = 1;
            } else if ((s16)(value_13 & 512) != 0) {
                value_12 = 2;
            } else {
                value_12 = (s16)(value_13 & 1024) != 0 ? 3 : 4;
            }
            if (value_6 != 0) {
                if (half == 0) {
                    frame.text[0] = 13;
                    frame.text[1] = 13;
                    frame.text[2] = 13;
                    frame.text[3] = 13;
                    frame.text[4] = 13;
                    value_11 = *(s8 *)((u32)frame.text + value_12);
                } else {
                    frame.text[0] = 13;
                    frame.text[1] = 13;
                    frame.text[2] = 13;
                    frame.text[3] = 13;
                    frame.text[4] = 13;
                    value_11 = *(s8 *)((u32)frame.text + value_12);
                }
            } else {
                value_14 = *(s8 *)&frame.part_c;
                if ((s8)(value_14 & 6) == 0) {
                    if ((s8)(value_14 & 56) == 0) {
                        if (half == 0) {
                            frame.text[0] = 7;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 19;
                            value_11 = *(s8 *)((u32)frame.text + value_12);
                        } else if ((s16)value_8 != 0 && (s16)value_8 != 1) {
                            if ((s16)value_8 == 2) {
                                frame.text[0] = 3;
                                frame.text[1] = 10;
                                frame.text[2] = 13;
                                frame.text[3] = 16;
                                frame.text[4] = 23;
                                value_11 = *(s8 *)((u32)frame.text + value_12);
                            } else {
                                frame.text[0] = 6;
                                frame.text[1] = 11;
                                frame.text[2] = 13;
                                frame.text[3] = 15;
                                frame.text[4] = 20;
                                value_11 = *(s8 *)((u32)frame.text + value_12);
                            }
                        } else {
                            frame.text[0] = 2;
                            frame.text[1] = 8;
                            frame.text[2] = 13;
                            frame.text[3] = 18;
                            frame.text[4] = 24;
                            value_11 = *(s8 *)((u32)frame.text + value_12);
                        }
                    } else if (half == 0) {
                        if ((s16)value_8 == 0) {
                            frame.text[0] = 9;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 17;
                            value_11 = *(s8 *)((u32)frame.text + value_12);
                        } else {
                            frame.text[0] = 7;
                            frame.text[1] = 11;
                            frame.text[2] = 13;
                            frame.text[3] = 15;
                            frame.text[4] = 19;
                            value_11 = *(s8 *)((u32)frame.text + value_12);
                        }
                    } else {
                        frame.text[0] = 3;
                        frame.text[1] = 10;
                        frame.text[2] = 13;
                        frame.text[3] = 16;
                        frame.text[4] = 23;
                        value_11 = *(s8 *)((u32)frame.text + value_12);
                    }
                } else if (half == 0) {
                    if ((s16)value_8 == 0) {
                        frame.text[0] = 9;
                        frame.text[1] = 11;
                        frame.text[2] = 13;
                        frame.text[3] = 15;
                        frame.text[4] = 17;
                        value_11 = *(s8 *)((u32)frame.text + value_12);
                    } else {
                        frame.text[0] = 7;
                        frame.text[1] = 11;
                        frame.text[2] = 13;
                        frame.text[3] = 15;
                        frame.text[4] = 19;
                        value_11 = *(s8 *)((u32)frame.text + value_12);
                    }
                } else if ((s16)value_8 == 0) {
                    frame.text[0] = 6;
                    frame.text[1] = 11;
                    frame.text[2] = 13;
                    frame.text[3] = 15;
                    frame.text[4] = 20;
                    value_11 = *(s8 *)((u32)frame.text + value_12);
                } else {
                    frame.text[0] = 3;
                    frame.text[1] = 10;
                    frame.text[2] = 13;
                    frame.text[3] = 16;
                    frame.text[4] = 23;
                    value_11 = *(s8 *)((u32)frame.text + value_12);
                }
            }
            *(s16 *)out = value_11;
            if (value_6 != 0 && (s16)value_8 > 0) {
                goto L95_l;
            }
            value_10 = *(s8 *)&frame.part_c;
            if ((s8)(value_10 & 6) != 0 && (s16)value_8 == 0) {
                goto L95_l;
            }
            if ((s8)(value_10 & 64) != 0) {
                value_9 = frame.value;
                if (((s16)(value_9 & 256) != 0 || (s16)(value_9 & 512) != 0 || (s16)(value_9 & 1024) != 0) && (s16)value_8 == 3 && half == 1) {
                    goto L95_l;
                }
            }
            if (value_6 == 0) {
                if ((s16)point == 0) {
                    value_5 = *(s16 *)out - 5;
                } else {
                    if ((s16)point == 2) {
                        value_5 = *(s16 *)out + 5;
                        goto L99_l;
                    }
                    goto L105_l;
                }
            } else {
                goto L105_l;
            }
        L88_l:;
            ;
            if (value_5 > 2) {
                if (value_5 < 17) {
                    if (value_5 > 2) {
                        goto L104_l;
                    }
                } else {
                    value_5 = 17;
                    goto L104_l;
                }
            }
            value_5 = 2;
            goto L104_l;
        L95_l:;
            ;
            if ((s16)point == 0) {
                value_5 = *(s16 *)out - 1;
                goto L88_l;
            }
            if ((s16)point == 2) {
                value_5 = *(s16 *)out + 1;
            } else {
                goto L105_l;
            }
        L99_l:;
            ;
            if (value_5 > 9) {
                if (value_5 < 24) {
                    if (value_5 > 9) {
                        goto L104_l;
                    }
                } else {
                    value_5 = 24;
                    goto L104_l;
                }
            }
            value_5 = 9;
        L104_l:;
            ;
            *(s16 *)out = value_5;
        L105_l:;
            ;
            value_4 = *(s16 *)out;
            if (value_4 > 0) {
                if (value_4 < 26) {
                    if (value_4 > 0) {
                        value_3 = value_4;
                        goto L111_l;
                    }
                } else {
                    value_3 = 26;
                    goto L111_l;
                }
            }
            value_3 = 0;
        L111_l:;
            ;
            *(s16 *)out = value_3;
            value_2 = *(s16 *)(out + 2);
            if (value_2 > 0) {
                if (value_2 < 35) {
                    if (value_2 > 0) {
                        *(s16 *)(out + 2) = value_2;
                        return 1;
                    }
                } else {
                    *(s16 *)(out + 2) = 35;
                    return 1;
                }
            }
            *(s16 *)(out + 2) = 0;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 3865);
    return 0;
}
