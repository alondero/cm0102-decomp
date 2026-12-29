#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)

void balance_staff_attributes(Person *person)
{
    struct Frame {
        u8 unused[6];
        u8 text[6];
        u8 unused_2[20];
        char text_2[192];
        s32 values[100];
    } frame;
    NonPlayer *non_player;
    s8 value;
    s8 count;
    s32 value_2;
    s32 count_2;
    s32 value_3;
    s8 count_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 value_12;
    s8 rated_count;
    s32 total;
    s16 value_13;
    s8 count_4;
    s16 value_14;
    s8 value_15;
    s32 value_16;
    s32 left;
    s32 value_17;
    if (person != 0) {
        non_player = person->non_player;
        if (non_player != 0) {
            value_17 = (u32)&frame.text_2[2];
            for (left = 63; left != 0; left--) {
                *(s16 *)(value_17 - 2) = -127;
                *(s8 *)value_17 = -127;
                value_17 += 3;
            }
            unpack_staff_attributes((u8 *)non_player, person, (u8 *)frame.text_2, frame.text);
            *(s8 *)&frame.text[1] = 0;
            value_5 = (u32)frame.text_2 + *(s8 *)frame.text * 3;
            do {
                count_2 = 0;
                value_14 = *(s16 *)value_5;
                *(s32 *)&frame.text[2] = 40;
                do {
                    count_4 = *(s8 *)frame.text;
                    total = 0;
                    rated_count = 0;
                    value_16 = 255;
                    total = 0;
                    rated_count = 0;
                    value_16 = 255;
                    if (value_14 != -127) {
                        value_13 = value_14;
                        do {
                            if (abs(value_13) <= *(s16 *)&frame.text[2]) {
                                total += value_13;
                                rated_count++;
                                frame.values[count_4] = 1;
                            } else {
                                frame.values[count_4] = 0;
                                if (count_4 == 19 && ((s8)value_16 == -1 || *(s16 *)&frame.text_2[57] > *(s16 *)((u32)frame.text_2 + (s8)value_16 * 3))) {
                                    value_16 = 19;
                                }
                            }
                            value_15 = value_16;
                            count_4++;
                            value_13 = *(s16 *)((u32)frame.text_2 + count_4 * 3);
                        } while (value_13 != -127);
                        if (rated_count >= 6) {
                            break;
                        }
                    }
                    value_15 = value_16;
                    *(s32 *)&frame.text[2] += 10;
                } while (rated_count < 6);
                if (value_15 > -1) {
                    frame.values[value_15] = 1;
                }
                count_3 = *(s8 *)frame.text;
                if (value_14 != -127) {
                    value_3 = 0;
                    do {
                        if (count_3 != value_15) {
                            if (frame.values[count_3] == 1) {
                                value_11 = (u32)frame.text_2 + count_3;
                                ((s16 *)value_11)[count_3] += -5 - total / rated_count;
                                value_12 = value_11 + count_3 * 2;
                                value_10 = ((s16 *)value_11)[count_3];
                                if (value_10 < -125) {
                                    *(s16 *)value_12 = -125;
                                } else if (value_10 > 125) {
                                    *(s16 *)value_12 = 125;
                                } else {
                                    *(s16 *)value_12 = value_10;
                                }
                            } else {
                                if (*(s8 *)&frame.text[1] == 0) {
                                    value_4 = (u32)frame.text_2 + count_3;
                                    if (((s16 *)value_4)[count_3] > 0) {
                                        count_2++;
                                        value_3 += ((s16 *)value_4)[count_3];
                                        goto L31_l;
                                    }
                                }
                                frame.values[count_3] = 1;
                            }
                        L31_l:;
                            ;
                            if (person->club_job == 10 || person->national_job == 10) {
                                if (count_3 != 19) {
                                    value_9 = (u32)frame.text_2 + count_3 * 3;
                                    value_8 = *(s16 *)value_9;
                                    value_7 = value_8;
                                    if (value_8 >= -80) {
                                        value_7 = -80;
                                    }
                                    *(s16 *)value_9 = value_7;
                                } else {
                                    value_6 = *(s16 *)&frame.text_2[57];
                                    if (value_6 <= 0) {
                                        value_6 = 0;
                                    }
                                    *(s16 *)&frame.text_2[57] = value_6;
                                }
                            }
                        }
                        count_3++;
                    } while (*(s16 *)((u32)frame.text_2 + count_3 * 3) != -127);
                } else {
                    value_3 = 0;
                }
                count = *(s8 *)frame.text;
                if (*(s16 *)value_5 != -127) {
                    do {
                        if (count_2 == 0 || value_3 <= 28) {
                            break;
                        }
                        if (frame.values[count] != 1) {
                            value_2 = (u32)frame.text_2 + count * 3;
                            *(s16 *)value_2 -= (value_3 - 28) / count_2;
                            if (*(s16 *)value_2 < 0) {
                                *(s16 *)value_2 = 0;
                            }
                        }
                        count++;
                    } while (*(s16 *)((u32)frame.text_2 + count * 3) != -127);
                }
                value = *(s8 *)&frame.text[1] += 1;
            } while (value < 2);
            pack_staff_attributes(non_player, person, frame.text_2);
        }
    }
}
