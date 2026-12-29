#include "game.h"

u32 read_old_player_records(char *stream, s32 mem, s32 data, u32 count)
{
    u32 buffered;
    s32 record;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 buffered_12;
    u32 buffered_13;
    u32 buffered_14;
    u32 buffered_15;
    u32 buffered_16;
    u32 buffered_17;
    u32 buffered_18;
    u32 buffered_19;
    u32 buffered_20;
    u32 buffered_21;
    u32 buffered_22;
    u32 buffered_23;
    u32 buffered_24;
    u32 buffered_25;
    u32 buffered_26;
    u32 buffered_27;
    u32 buffered_28;
    u32 buffered_29;
    u32 buffered_30;
    u32 buffered_31;
    u32 buffered_32;
    u32 buffered_33;
    u32 buffered_34;
    u32 buffered_35;
    u32 buffered_36;
    u32 buffered_37;
    u32 buffered_38;
    u32 buffered_39;
    u32 buffered_40;
    u32 buffered_41;
    u32 buffered_42;
    u32 buffered_43;
    u32 buffered_44;
    u32 buffered_45;
    u32 buffered_46;
    u32 buffered_47;
    u32 buffered_48;
    u32 buffered_49;
    u32 buffered_50;
    u32 buffered_51;
    u32 buffered_52;
    u32 buffered_53;
    u32 buffered_54;
    u32 buffered_55;
    u32 buffered_56;
    u32 buffered_57;
    u32 buffered_58;
    u32 buffered_59;
    u32 buffered_60;
    u32 buffered_61;
    u32 buffered_62;
    u8 tmp;
    for (u32 index = 0; index < count; index++) {
        ;
        ;
            if (mem != 0) {
                record = (s32)&((Player *)data)[index];
                buffered_62 = read_buffered((char *)record, 4, 1, stream);
            } else {
                record = (s32)&((Player *)data)[index];
                buffered_62 = read_file(record, 4, 1, stream);
            }
            if (buffered_62 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_61 = read_buffered((char *)(record + 4), 1, 1, stream);
            } else {
                buffered_61 = read_file(record + 4, 1, 1, stream);
            }
            if (buffered_61 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_60 = read_buffered((char *)(record + 5), 2, 1, stream);
            } else {
                buffered_60 = read_file(record + 5, 2, 1, stream);
            }
            if (buffered_60 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_59 = read_buffered((char *)(record + 7), 2, 1, stream);
            } else {
                buffered_59 = read_file(record + 7, 2, 1, stream);
            }
            if (buffered_59 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_58 = read_buffered((char *)&tmp, 1, 1, stream);
            } else {
                buffered_58 = read_file((u32)&tmp, 1, 1, stream);
            }
            if (buffered_58 < 1) {
                return 0;
            }
            *(s16 *)(record + 9) = tmp;
            if (mem != 0) {
                buffered_57 = read_buffered((char *)&tmp, 1, 1, stream);
            } else {
                buffered_57 = read_file((u32)&tmp, 1, 1, stream);
            }
            if (buffered_57 < 1) {
                return 0;
            }
            *(s16 *)(record + 11) = tmp;
            if (mem != 0) {
                buffered_56 = read_buffered((char *)&tmp, 1, 1, stream);
            } else {
                buffered_56 = read_file((u32)&tmp, 1, 1, stream);
            }
            if (buffered_56 < 1) {
                return 0;
            }
            *(s16 *)(record + 13) = tmp;
            if (mem != 0) {
                buffered_55 = read_buffered((char *)(record + 15), 1, 1, stream);
            } else {
                buffered_55 = read_file(record + 15, 1, 1, stream);
            }
            if (buffered_55 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_54 = read_buffered((char *)(record + 16), 1, 1, stream);
            } else {
                buffered_54 = read_file(record + 16, 1, 1, stream);
            }
            if (buffered_54 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_53 = read_buffered((char *)(record + 17), 1, 1, stream);
            } else {
                buffered_53 = read_file(record + 17, 1, 1, stream);
            }
            if (buffered_53 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_52 = read_buffered((char *)(record + 18), 1, 1, stream);
            } else {
                buffered_52 = read_file(record + 18, 1, 1, stream);
            }
            if (buffered_52 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_51 = read_buffered((char *)(record + 19), 1, 1, stream);
            } else {
                buffered_51 = read_file(record + 19, 1, 1, stream);
            }
            if (buffered_51 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_50 = read_buffered((char *)(record + 20), 1, 1, stream);
            } else {
                buffered_50 = read_file(record + 20, 1, 1, stream);
            }
            if (buffered_50 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_49 = read_buffered((char *)(record + 21), 1, 1, stream);
            } else {
                buffered_49 = read_file(record + 21, 1, 1, stream);
            }
            if (buffered_49 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_48 = read_buffered((char *)(record + 22), 1, 1, stream);
            } else {
                buffered_48 = read_file(record + 22, 1, 1, stream);
            }
            if (buffered_48 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_47 = read_buffered((char *)(record + 23), 1, 1, stream);
            } else {
                buffered_47 = read_file(record + 23, 1, 1, stream);
            }
            if (buffered_47 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_46 = read_buffered((char *)(record + 24), 1, 1, stream);
            } else {
                buffered_46 = read_file(record + 24, 1, 1, stream);
            }
            if (buffered_46 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_45 = read_buffered((char *)(record + 25), 1, 1, stream);
            } else {
                buffered_45 = read_file(record + 25, 1, 1, stream);
            }
            if (buffered_45 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_44 = read_buffered((char *)(record + 26), 1, 1, stream);
            } else {
                buffered_44 = read_file(record + 26, 1, 1, stream);
            }
            if (buffered_44 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_43 = read_buffered((char *)(record + 27), 1, 1, stream);
            } else {
                buffered_43 = read_file(record + 27, 1, 1, stream);
            }
            if (buffered_43 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_42 = read_buffered((char *)(record + 28), 1, 1, stream);
            } else {
                buffered_42 = read_file(record + 28, 1, 1, stream);
            }
            if (buffered_42 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_41 = read_buffered((char *)(record + 29), 1, 1, stream);
            } else {
                buffered_41 = read_file(record + 29, 1, 1, stream);
            }
            if (buffered_41 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_40 = read_buffered((char *)(record + 30), 1, 1, stream);
            } else {
                buffered_40 = read_file(record + 30, 1, 1, stream);
            }
            if (buffered_40 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_39 = read_buffered((char *)(record + 31), 1, 1, stream);
            } else {
                buffered_39 = read_file(record + 31, 1, 1, stream);
            }
            if (buffered_39 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_38 = read_buffered((char *)(record + 32), 1, 1, stream);
            } else {
                buffered_38 = read_file(record + 32, 1, 1, stream);
            }
            if (buffered_38 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_37 = read_buffered((char *)(record + 33), 1, 1, stream);
            } else {
                buffered_37 = read_file(record + 33, 1, 1, stream);
            }
            if (buffered_37 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_36 = read_buffered((char *)(record + 34), 1, 1, stream);
            } else {
                buffered_36 = read_file(record + 34, 1, 1, stream);
            }
            if (buffered_36 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_35 = read_buffered((char *)(record + 35), 1, 1, stream);
            } else {
                buffered_35 = read_file(record + 35, 1, 1, stream);
            }
            if (buffered_35 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_34 = read_buffered((char *)(record + 36), 1, 1, stream);
            } else {
                buffered_34 = read_file(record + 36, 1, 1, stream);
            }
            if (buffered_34 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_33 = read_buffered((char *)(record + 37), 1, 1, stream);
            } else {
                buffered_33 = read_file(record + 37, 1, 1, stream);
            }
            if (buffered_33 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_32 = read_buffered((char *)(record + 38), 1, 1, stream);
            } else {
                buffered_32 = read_file(record + 38, 1, 1, stream);
            }
            if (buffered_32 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_31 = read_buffered((char *)(record + 39), 1, 1, stream);
            } else {
                buffered_31 = read_file(record + 39, 1, 1, stream);
            }
            if (buffered_31 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_30 = read_buffered((char *)(record + 40), 1, 1, stream);
            } else {
                buffered_30 = read_file(record + 40, 1, 1, stream);
            }
            if (buffered_30 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_29 = read_buffered((char *)(record + 41), 1, 1, stream);
            } else {
                buffered_29 = read_file(record + 41, 1, 1, stream);
            }
            if (buffered_29 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_28 = read_buffered((char *)(record + 42), 1, 1, stream);
            } else {
                buffered_28 = read_file(record + 42, 1, 1, stream);
            }
            if (buffered_28 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_27 = read_buffered((char *)(record + 43), 1, 1, stream);
            } else {
                buffered_27 = read_file(record + 43, 1, 1, stream);
            }
            if (buffered_27 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_26 = read_buffered((char *)(record + 44), 1, 1, stream);
            } else {
                buffered_26 = read_file(record + 44, 1, 1, stream);
            }
            if (buffered_26 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_25 = read_buffered((char *)(record + 45), 1, 1, stream);
            } else {
                buffered_25 = read_file(record + 45, 1, 1, stream);
            }
            if (buffered_25 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_24 = read_buffered((char *)(record + 46), 1, 1, stream);
            } else {
                buffered_24 = read_file(record + 46, 1, 1, stream);
            }
            if (buffered_24 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_23 = read_buffered((char *)(record + 47), 1, 1, stream);
            } else {
                buffered_23 = read_file(record + 47, 1, 1, stream);
            }
            if (buffered_23 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_22 = read_buffered((char *)(record + 48), 1, 1, stream);
            } else {
                buffered_22 = read_file(record + 48, 1, 1, stream);
            }
            if (buffered_22 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_21 = read_buffered((char *)(record + 49), 1, 1, stream);
            } else {
                buffered_21 = read_file(record + 49, 1, 1, stream);
            }
            if (buffered_21 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_20 = read_buffered((char *)(record + 50), 1, 1, stream);
            } else {
                buffered_20 = read_file(record + 50, 1, 1, stream);
            }
            if (buffered_20 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_19 = read_buffered((char *)(record + 51), 1, 1, stream);
            } else {
                buffered_19 = read_file(record + 51, 1, 1, stream);
            }
            if (buffered_19 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_18 = read_buffered((char *)(record + 52), 1, 1, stream);
            } else {
                buffered_18 = read_file(record + 52, 1, 1, stream);
            }
            if (buffered_18 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_17 = read_buffered((char *)(record + 53), 1, 1, stream);
            } else {
                buffered_17 = read_file(record + 53, 1, 1, stream);
            }
            if (buffered_17 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_16 = read_buffered((char *)(record + 54), 1, 1, stream);
            } else {
                buffered_16 = read_file(record + 54, 1, 1, stream);
            }
            if (buffered_16 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_15 = read_buffered((char *)(record + 55), 1, 1, stream);
            } else {
                buffered_15 = read_file(record + 55, 1, 1, stream);
            }
            if (buffered_15 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_14 = read_buffered((char *)(record + 56), 1, 1, stream);
            } else {
                buffered_14 = read_file(record + 56, 1, 1, stream);
            }
            if (buffered_14 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_13 = read_buffered((char *)(record + 57), 1, 1, stream);
            } else {
                buffered_13 = read_file(record + 57, 1, 1, stream);
            }
            if (buffered_13 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_12 = read_buffered((char *)(record + 58), 1, 1, stream);
            } else {
                buffered_12 = read_file(record + 58, 1, 1, stream);
            }
            if (buffered_12 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_11 = read_buffered((char *)(record + 59), 1, 1, stream);
            } else {
                buffered_11 = read_file(record + 59, 1, 1, stream);
            }
            if (buffered_11 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_10 = read_buffered((char *)(record + 60), 1, 1, stream);
            } else {
                buffered_10 = read_file(record + 60, 1, 1, stream);
            }
            if (buffered_10 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_9 = read_buffered((char *)(record + 61), 1, 1, stream);
            } else {
                buffered_9 = read_file(record + 61, 1, 1, stream);
            }
            if (buffered_9 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_8 = read_buffered((char *)(record + 62), 1, 1, stream);
            } else {
                buffered_8 = read_file(record + 62, 1, 1, stream);
            }
            if (buffered_8 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_7 = read_buffered((char *)(record + 63), 1, 1, stream);
            } else {
                buffered_7 = read_file(record + 63, 1, 1, stream);
            }
            if (buffered_7 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_6 = read_buffered((char *)(record + 64), 1, 1, stream);
            } else {
                buffered_6 = read_file(record + 64, 1, 1, stream);
            }
            if (buffered_6 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_5 = read_buffered((char *)(record + 65), 1, 1, stream);
            } else {
                buffered_5 = read_file(record + 65, 1, 1, stream);
            }
            if (buffered_5 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_4 = read_buffered((char *)(record + 66), 1, 1, stream);
            } else {
                buffered_4 = read_file(record + 66, 1, 1, stream);
            }
            if (buffered_4 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_3 = read_buffered((char *)(record + 67), 1, 1, stream);
            } else {
                buffered_3 = read_file(record + 67, 1, 1, stream);
            }
            if (buffered_3 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered_2 = read_buffered((char *)(record + 68), 1, 1, stream);
            } else {
                buffered_2 = read_file(record + 68, 1, 1, stream);
            }
            if (buffered_2 < 1) {
                return 0;
            }
            if (mem != 0) {
                buffered = read_buffered((char *)(record + 69), 1, 1, stream);
            } else {
                buffered = read_file(record + 69, 1, 1, stream);
            }
            if (buffered < 1) {
                return 0;
            }
            ;
        ;
    }
    return 1;
;
    return 0;
}
