#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

u32 Formation::rebuild_position_grid()
{
    for (s32 i = 0; i < 22; i += 2) {
        s32 count = 0;
        do {
            s32 value = 9;
            s32 count_2 = 0;
            s32 count_3 = 3;
            do {
                s16 value_2 = (value - 9) / 3;
                s32 count_4 = 0;
                s32 value_3 = 12;
                s32 value_4 = value / 3;
                s32 count_5 = 4;
                do {
                    s32 value_5 = value_2;
                    if (value_5 < value_4) {
                        s16 value_6 = (value_3 - 12) / 4;
                        s32 value_7 = value_3 / 4;
                        s16 count_6 = value_2;
                        do {
                            s32 value_8 = value_6;
                            if (value_8 < value_7) {
                                s32 value_9 = count + i;
                                s32 value_10 = value_9 * 9;
                                s32 value_11 = count_4 + value_9 * 12 + count_2 * 4;
                                s16 count_7 = value_6;
                                do {
                                    s32 value_12 = value_10 * 12 + value_5 * 12 + value_8 + (s32)this;
                                    s8 value_13 = *(s16 *)((s32)this + value_11 * 4 + 356) * 9 / 27;
                                    ((Bits0_4 *)(value_12 + 1515))->field = value_13;
                                    s8 value_14 = *(s16 *)((s32)this + value_11 * 4 + 358) * 12 / 36;
                                    ((Bits4_4 *)(value_12 + 1515))->field = value_14;
                                    *(s8 *)(value_10 * 12 + (s32)this - value_5 * 12 - value_8 + 3998) = -80 - value_14 * 16 ^ -8 - value_13 & 15;
                                    count_7++;
                                    value_8 = count_7;
                                } while (value_8 < value_7);
                            }
                            count_6++;
                            value_5 = count_6;
                        } while (value_5 < value_4);
                    }
                    count_4++;
                    value_3 += 12;
                    count_5--;
                } while (count_5 != 0);
                count_2++;
                value += 9;
                count_3--;
            } while (count_3 != 0);
            count++;
        } while (count < 2);
    }
    return 1;
}
