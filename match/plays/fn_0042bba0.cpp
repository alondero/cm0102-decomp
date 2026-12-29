#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(4, V10_0, s8, (s32, s32));
#pragma optimize("p", on)
#pragma pack(1)

void fill_state_qualifiers()
{
    struct Frame {
        s32 values[12];
        s32 values_2[12];
        float values_3[12];
    } frame;
    s32 value;
    double number;
    double number_2;
    s32 value_2;
    s32 value_3;
    double number_3;
    double number_4;
    s32 value_4;
    s32 value_5;
    double number_5;
    double number_6;
    s32 left;
    s32 value_6;
    s32 value_7;
    s32 i;
    s32 value_8;
    s32 unused;
    s32 value_9;
    s32 unused_2;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    char *club_record;
    s8 count;
    s32 value_13;
    char *text;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    text = (char *)(g_00adadfc);
    count = 0;
    value_23 = BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;
    frame.values_2[0] = ((s32 *)text)[BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP];
    value_22 = BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;
    frame.values_2[1] = ((s32 *)text)[value_23];
    value_21 = BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;
    frame.values_2[2] = ((s32 *)text)[value_22];
    value_20 = BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;
    frame.values_2[3] = ((s32 *)text)[value_21];
    value_19 = BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;
    frame.values_2[4] = ((s32 *)text)[value_20];
    value_18 = BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;
    frame.values_2[5] = ((s32 *)text)[value_19];
    value_17 = BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;
    frame.values_2[6] = ((s32 *)text)[value_18];
    value_16 = BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;
    frame.values_2[7] = ((s32 *)text)[value_17];
    value_15 = BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;
    frame.values_2[8] = ((s32 *)text)[value_16];
    value_14 = BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;
    frame.values_2[9] = ((s32 *)text)[value_15];
    value_13 = BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;
    frame.values_2[10] = ((s32 *)text)[value_14];
    frame.values_2[11] = ((s32 *)text)[value_13];
    while (count < 12) {
        if (((V10_0 *)frame.values_2[count])->call(1, 0) == 0) {
            return;
        }
        count++;
    }
    if (*(s32 *)(*(s32 *)(g_00adadfc + BRAZILIAN_CHAMPIONS_CUP * 4) + 69) == 0) {
        value_7 = 0;
        for (left = 12; left != 0; left--) {
            value_6 = *(s32 *)((u32)frame.values_2 + value_7);
            value_11 = 100;
            for (i = 0; i < *(s16 *)(value_6 + 62); i++) {
                club_record = ((CompStats *)*(s32 *)(value_6 + 8))->find_club_record((Club *)*(s32 *)(*(s32 *)(value_6 + 177) + i * 59));
                if (club_record != 0) {
                    value_12 = *(u8 *)(club_record + 115);
                    if (value_12 < value_11) {
                        value_9 = *(s32 *)(value_6 + 177);
                        value_10 = *(s16 *)(value_9 + i * 59 + 25);
                        value_8 = value_9 + i * 59;
                        *(s32 *)((u32)frame.values + value_7) = *(s32 *)value_8;
                        *(float *)((u32)frame.values_3 + value_7) = (double)value_10 / (double)*(s8 *)(value_8 + 17);
                        value_11 = value_12;
                    }
                }
            }
            value_7 += 4;
        }
        number_6 = frame.values_3[9];
        value = *(s32 *)(g_00adadfc + BRAZILIAN_CHAMPIONS_CUP * 4);
        number_5 = frame.values_3[10];
        *(s32 *)(*(s32 *)(value + 20) + 18) = frame.values[1];
        *(s32 *)(*(s32 *)(value + 20) + 24) = frame.values[0];
        *(s32 *)(*(s32 *)(value + 20) + 30) = frame.values[2];
        *(s32 *)(*(s32 *)(value + 20) + 36) = frame.values[11];
        *(s32 *)(*(s32 *)(value + 20) + 42) = frame.values[3];
        if (number_6 > number_5) {
            value_5 = *(s32 *)(value + 20);
            if (frame.values_3[9] > frame.values_3[4]) {
                value_4 = frame.values[9];
                goto L17_l;
            }
        } else {
            value_5 = *(s32 *)(value + 20);
            if (frame.values_3[10] > frame.values_3[4]) {
                value_4 = frame.values[10];
                goto L17_l;
            }
        }
        value_5 = *(s32 *)(value + 20);
        value_4 = frame.values[4];
    L17_l:;
        ;
        number_4 = frame.values_3[8];
        number_3 = frame.values_3[7];
        *(s32 *)value_5 = value_4;
        value_3 = *(s32 *)(value + 20);
        if (number_4 > number_3) {
            value_2 = frame.values[8];
        } else {
            value_2 = frame.values[7];
        }
        number_2 = frame.values_3[6];
        number = frame.values_3[5];
        *(s32 *)(value_3 + 6) = value_2;
        if (number_2 > number) {
            *(s32 *)(*(s32 *)(value + 20) + 48) = frame.values[6];
            *(s32 *)(*(s32 *)(value + 20) + 12) = frame.values[5];
        } else {
            *(s32 *)(*(s32 *)(value + 20) + 48) = frame.values[5];
            *(s32 *)(*(s32 *)(value + 20) + 12) = frame.values[6];
        }
        ((League *)*(s32 *)(g_00adadfc + BRAZILIAN_CHAMPIONS_CUP * 4))->create_first_stage();
    }
}
