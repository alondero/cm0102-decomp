#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

void MatchEng::update_offside_lines()
{
    s8 *pointer;
    s8 *pointer_2;
    s8 *pointer_3;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s8 *pointer_8;
    s8 *pointer_9;
    s8 *pointer_10;
    s8 *pointer_11;
    s8 *pointer_12;
    s8 *pointer_13;
    s8 *pointer_14;
    s8 *pointer_15;
    s8 *pointer_16;
    s8 *pointer_17;
    s8 *pointer_18;
    s8 *pointer_19;
    s8 *pointer_20;
    s8 *pointer_21;
    s8 *pointer_22;
    s8 *pointer_23;
    s8 *pointer_24;
    s8 *pointer_25;
    s8 *pointer_26;
    s8 *pointer_27;
    s8 *pointer_28;
    s8 *pointer_29;
    s8 *pointer_30;
    s8 *pointer_31;
    s8 *pointer_32;
    s8 *pointer_33;
    s8 *pointer_34;
    s8 *pointer_35;
    s8 *pointer_36;
    s8 *pointer_37;
    s8 *pointer_38;
    s32 value = 6;
    pointer_38 = (s8 *)((s32)this + 0x6a6e);
    value = 6;
    if (this->field_6a87 >= 0 && ((T *)pointer_38)->get_player_flags() != 1) {
        s8 value_2 = pointer_38[259];
        if (value_2 > 6) {
            value = (u8)value_2;
        }
    }
    s8 value_3 = value;
    s8 value_4 = value;
    s8 highest_row = value;
    pointer_37 = pointer_38 + 446;
    if (pointer_38[471] >= 0) {
        highest_row = value_4;
        if (((T *)pointer_37)->get_player_flags() != 1) {
            highest_row = pointer_37[259];
            if (highest_row <= (s8)value) {
                highest_row = value_3;
            }
        }
    }
    pointer_36 = pointer_37 + 446;
    if (pointer_37[471] >= 0 && ((T *)pointer_36)->get_player_flags() != 1) {
        s8 value_5 = pointer_36[259];
        if (value_5 > highest_row) {
            highest_row = value_5;
        }
    }
    pointer_35 = pointer_36 + 446;
    if (pointer_36[471] >= 0 && ((T *)pointer_35)->get_player_flags() != 1) {
        s8 value_6 = pointer_35[259];
        if (value_6 > highest_row) {
            highest_row = value_6;
        }
    }
    pointer_34 = pointer_35 + 446;
    if (pointer_35[471] >= 0 && ((T *)pointer_34)->get_player_flags() != 1) {
        s8 value_7 = pointer_34[259];
        if (value_7 > highest_row) {
            highest_row = value_7;
        }
    }
    pointer_33 = pointer_34 + 446;
    if (pointer_34[471] >= 0 && ((T *)pointer_33)->get_player_flags() != 1) {
        s8 value_8 = pointer_33[259];
        if (value_8 > highest_row) {
            highest_row = value_8;
        }
    }
    pointer_32 = pointer_33 + 446;
    if (pointer_33[471] >= 0 && ((T *)pointer_32)->get_player_flags() != 1) {
        s8 value_9 = pointer_32[259];
        if (value_9 > highest_row) {
            highest_row = value_9;
        }
    }
    pointer_31 = pointer_32 + 446;
    if (pointer_32[471] >= 0 && ((T *)pointer_31)->get_player_flags() != 1) {
        s8 value_10 = pointer_31[259];
        if (value_10 > highest_row) {
            highest_row = value_10;
        }
    }
    pointer_30 = pointer_31 + 446;
    if (pointer_31[471] >= 0 && ((T *)pointer_30)->get_player_flags() != 1) {
        s8 value_11 = pointer_30[259];
        if (value_11 > highest_row) {
            highest_row = value_11;
        }
    }
    pointer_29 = pointer_30 + 446;
    if (pointer_30[471] >= 0 && ((T *)pointer_29)->get_player_flags() != 1) {
        s8 value_12 = pointer_29[259];
        if (value_12 > highest_row) {
            highest_row = value_12;
        }
    }
    pointer_28 = pointer_29 + 446;
    if (pointer_29[471] >= 0 && ((T *)pointer_28)->get_player_flags() != 1) {
        s8 value_13 = pointer_28[259];
        if (value_13 > highest_row) {
            highest_row = value_13;
        }
    }
    pointer_27 = pointer_28 + 446;
    if (pointer_28[471] >= 0 && ((T *)pointer_27)->get_player_flags() != 1) {
        s8 value_14 = pointer_27[259];
        if (value_14 > highest_row) {
            highest_row = value_14;
        }
    }
    pointer_26 = pointer_27 + 446;
    if (pointer_27[471] >= 0 && ((T *)pointer_26)->get_player_flags() != 1) {
        s8 value_15 = pointer_26[259];
        if (value_15 > highest_row) {
            highest_row = value_15;
        }
    }
    pointer_25 = pointer_26 + 446;
    if (pointer_26[471] >= 0 && ((T *)pointer_25)->get_player_flags() != 1) {
        s8 value_16 = pointer_25[259];
        if (value_16 > highest_row) {
            highest_row = value_16;
        }
    }
    pointer_24 = pointer_25 + 446;
    if (pointer_25[471] >= 0 && ((T *)pointer_24)->get_player_flags() != 1) {
        s8 value_17 = pointer_24[259];
        if (value_17 > highest_row) {
            highest_row = value_17;
        }
    }
    pointer_23 = pointer_24 + 446;
    if (pointer_24[471] >= 0 && ((T *)pointer_23)->get_player_flags() != 1) {
        s8 value_18 = pointer_23[259];
        if (value_18 > highest_row) {
            highest_row = value_18;
        }
    }
    pointer_22 = pointer_23 + 446;
    if (pointer_23[471] >= 0 && ((T *)pointer_22)->get_player_flags() != 1) {
        s8 value_19 = pointer_22[259];
        if (value_19 > highest_row) {
            highest_row = value_19;
        }
    }
    pointer_21 = pointer_22 + 446;
    if (pointer_22[471] >= 0 && ((T *)pointer_21)->get_player_flags() != 1) {
        s8 value_20 = pointer_21[259];
        if (value_20 > highest_row) {
            highest_row = value_20;
        }
    }
    pointer_20 = pointer_21 + 446;
    if (pointer_21[471] >= 0 && ((T *)pointer_20)->get_player_flags() != 1) {
        s8 value_21 = pointer_20[259];
        if (value_21 > highest_row) {
            highest_row = value_21;
        }
    }
    s32 value_22 = (s32)(pointer_20 + 446);
    if (pointer_20[471] >= 0 && ((T *)value_22)->get_player_flags() != 1) {
        s8 value_23 = *(s8 *)(value_22 + 259);
        if (value_23 > highest_row) {
            highest_row = value_23;
        }
    }
    pointer_19 = (s8 *)((s32)this + 0x4796);
    this->field_8eaf = highest_row + 1;
    s8 lowest_row = 5;
    lowest_row = 5;
    if (pointer_19[25] >= 0 && ((T *)pointer_19)->get_player_flags() != 1) {
        lowest_row = pointer_19[259];
        if (lowest_row >= 5) {
            lowest_row = 5;
        }
    }
    pointer_18 = pointer_19 + 446;
    if (pointer_19[471] >= 0 && ((T *)pointer_18)->get_player_flags() != 1) {
        s8 value_24 = pointer_18[259];
        if (value_24 < lowest_row) {
            lowest_row = value_24;
        }
    }
    pointer_17 = pointer_18 + 446;
    if (pointer_18[471] >= 0 && ((T *)pointer_17)->get_player_flags() != 1) {
        s8 value_25 = pointer_17[259];
        if (value_25 < lowest_row) {
            lowest_row = value_25;
        }
    }
    pointer_16 = pointer_17 + 446;
    if (pointer_17[471] >= 0 && ((T *)pointer_16)->get_player_flags() != 1) {
        s8 value_26 = pointer_16[259];
        if (value_26 < lowest_row) {
            lowest_row = value_26;
        }
    }
    pointer_15 = pointer_16 + 446;
    if (pointer_16[471] >= 0 && ((T *)pointer_15)->get_player_flags() != 1) {
        s8 value_27 = pointer_15[259];
        if (value_27 < lowest_row) {
            lowest_row = value_27;
        }
    }
    pointer_14 = pointer_15 + 446;
    if (pointer_15[471] >= 0 && ((T *)pointer_14)->get_player_flags() != 1) {
        s8 value_28 = pointer_14[259];
        if (value_28 < lowest_row) {
            lowest_row = value_28;
        }
    }
    pointer_13 = pointer_14 + 446;
    if (pointer_14[471] >= 0 && ((T *)pointer_13)->get_player_flags() != 1) {
        s8 value_29 = pointer_13[259];
        if (value_29 < lowest_row) {
            lowest_row = value_29;
        }
    }
    pointer_12 = pointer_13 + 446;
    if (pointer_13[471] >= 0 && ((T *)pointer_12)->get_player_flags() != 1) {
        s8 value_30 = pointer_12[259];
        if (value_30 < lowest_row) {
            lowest_row = value_30;
        }
    }
    pointer_11 = pointer_12 + 446;
    if (pointer_12[471] >= 0 && ((T *)pointer_11)->get_player_flags() != 1) {
        s8 value_31 = pointer_11[259];
        if (value_31 < lowest_row) {
            lowest_row = value_31;
        }
    }
    pointer_10 = pointer_11 + 446;
    if (pointer_11[471] >= 0 && ((T *)pointer_10)->get_player_flags() != 1) {
        s8 value_32 = pointer_10[259];
        if (value_32 < lowest_row) {
            lowest_row = value_32;
        }
    }
    pointer_9 = pointer_10 + 446;
    if (pointer_10[471] >= 0 && ((T *)pointer_9)->get_player_flags() != 1) {
        s8 value_33 = pointer_9[259];
        if (value_33 < lowest_row) {
            lowest_row = value_33;
        }
    }
    pointer_8 = pointer_9 + 446;
    if (pointer_9[471] >= 0 && ((T *)pointer_8)->get_player_flags() != 1) {
        s8 value_34 = pointer_8[259];
        if (value_34 < lowest_row) {
            lowest_row = value_34;
        }
    }
    pointer_7 = pointer_8 + 446;
    if (pointer_8[471] >= 0 && ((T *)pointer_7)->get_player_flags() != 1) {
        s8 value_35 = pointer_7[259];
        if (value_35 < lowest_row) {
            lowest_row = value_35;
        }
    }
    pointer_6 = pointer_7 + 446;
    if (pointer_7[471] >= 0 && ((T *)pointer_6)->get_player_flags() != 1) {
        s8 value_36 = pointer_6[259];
        if (value_36 < lowest_row) {
            lowest_row = value_36;
        }
    }
    pointer_5 = pointer_6 + 446;
    if (pointer_6[471] >= 0 && ((T *)pointer_5)->get_player_flags() != 1) {
        s8 value_37 = pointer_5[259];
        if (value_37 < lowest_row) {
            lowest_row = value_37;
        }
    }
    pointer_4 = pointer_5 + 446;
    if (pointer_5[471] >= 0 && ((T *)pointer_4)->get_player_flags() != 1) {
        s8 value_38 = pointer_4[259];
        if (value_38 < lowest_row) {
            lowest_row = value_38;
        }
    }
    pointer_3 = pointer_4 + 446;
    if (pointer_4[471] >= 0 && ((T *)pointer_3)->get_player_flags() != 1) {
        s8 value_39 = pointer_3[259];
        if (value_39 < lowest_row) {
            lowest_row = value_39;
        }
    }
    pointer_2 = pointer_3 + 446;
    if (pointer_3[471] >= 0 && ((T *)pointer_2)->get_player_flags() != 1) {
        s8 value_40 = pointer_2[259];
        if (value_40 < lowest_row) {
            lowest_row = value_40;
        }
    }
    pointer = pointer_2 + 446;
    if (pointer_2[471] >= 0 && ((T *)pointer)->get_player_flags() != 1) {
        s8 value_41 = pointer[259];
        if (value_41 < lowest_row) {
            lowest_row = value_41;
        }
    }
    s32 value_42 = (s32)(pointer + 446);
    if (pointer[471] >= 0 && ((T *)value_42)->get_player_flags() != 1) {
        s8 value_43 = *(s8 *)(value_42 + 259);
        if (value_43 < lowest_row) {
            lowest_row = value_43;
        }
    }
    this->field_8eb0 = lowest_row - 1;
}
