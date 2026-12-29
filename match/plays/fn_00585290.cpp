#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 european_cup_source[];  // g_009c4900
extern "C" s32 UEFA_CUP;  // g_009cf6f0
extern "C" s32 g_00adadfc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00de1f58;
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
void compare_clubs_by_seeding();  // fn_00586f60
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
    void draw_first_group_stage();  // fn_00585290
    void add_other_income(s32);  // fn_005999a0
    s32 get_club_finances(s32);  // fn_005a0590
    void send_group_draw_news();  // fn_00684230
    void add_nation_points(s32, s32);  // fn_009058b0
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::draw_first_group_stage()
{
    u8 whole_frame[1072];
    s32 self = (s32)this;
    u8 frame[4];




    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 unused;
    s32 value_7;
    s32 result;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 unused_2;
    s32 value_11;
    s32 value_12;
    s32 club;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s8 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s8 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 draw;
    s32 unused_3;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s8 value_40;
    s8 value_41;
    s8 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s8 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 drive;
    s16 count;
    s32 i;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 8)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 3) = 0;
    drive = 0;
    count = 0;
    draw = allocate_zeroed(32, 9);
    if (draw == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)european_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1228);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        value_59 = 0;
        do {
            value_59 = value_59 + 6;
            value_60 = count * 9 + draw;
            count = count + 1;
            *(s32 *)value_60 = *(s32 *)(*(s32 *)(self + 20) + value_59 - 6);
            *(s32 *)(value_60 + 4) = 0;
        } while (value_59 < 96);
        value_57 = 0;
        for (i = 0; i < *(s16 *)(self + 62); i = i + 1) {
            value_58 = *(s32 *)(self + 167);
            value_56 = value_58 + value_57;
            if (*(s8 *)(value_58 + value_57 + 5) == 1) {
                value_55 = count * 9 + draw;
                drive = 0;
                count = count + 1;
                *(s32 *)value_55 = *(s32 *)value_56;
                *(s32 *)(value_55 + 4) = 0;
            }
            value_57 = value_57 + 6;
        }
        if (count < 32) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)european_cup_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1262);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            *(s32 *)(self + 48) = -1;
            free_memory(draw);
            *(s8 *)(self + 177) = 0;
        } else {
            fn_00945333(draw, 32, 9, (u32)compare_clubs_by_seeding);
            value_49 = 1;
            value_51 = draw + 4;
            while (1) {
                if (*(s32 *)value_51 == 0 && value_49 < 32) {
                    value_54 = value_51 + 5;
                    value_53 = value_49;
                    do {
                        if (*(s32 *)(value_54 + 4) == 0 && *(s32 *)(*(s32 *)(value_51 - 4) + 83) == *(s32 *)(*(s32 *)value_54 + 83)) {
                            value_52 = value_53 * 9 + draw;
                            *(s32 *)value_51 = *(s32 *)value_52;
                            *(s32 *)(value_52 + 4) = *(s32 *)(value_51 - 4);
                            break;
                        }
                        value_53 = value_53 + 1;
                        value_54 = value_54 + 9;
                    } while (value_53 < 32);
                }
                value_50 = value_49 + 1;
                value_51 = value_51 + 9;
                if (value_49 >= 32) {
                    break;
                }
                value_49 = value_50;
            }
            result = allocate_zeroed(32, 4);
            if (result == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)european_cup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1301);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            value_36 = 0;
            value_48 = draw + 8;
            do {
                value_41 = 4;
                value_43 = 4;
                value_46 = 8;
                do {
                    value_47 = *(s8 *)value_48;
                    if (value_47 == 2) {
                        value_41 = value_41 - 1;
                    } else if (value_47 == 1) {
                        value_43 = (u8)(value_43 - 1);
                    }
                    value_42 = value_43;
                    value_48 = value_48 + 9;
                    value_46 = value_46 - 1;
                } while (value_46 != 0);
                value_31 = 8;
                do {
                    value_34 = random_below(8) + value_36 * 8;
                    if (*(s32 *)(value_34 * 9 + draw) == 0) {
                        do {
                            value_34 = random_below(8) + value_36 * 8;
                        } while (*(s32 *)(value_34 * 9 + draw) == 0);
                    }
                    value_33 = draw + value_34 * 8;
                    value_32 = value_34 + value_33;
                    if (*(s8 *)(value_34 + value_33 + 8) == 0) {
                        if (random_below(value_42 + value_41) < value_41) {
                            *(s8 *)(value_32 + 8) = 2;
                            value_41 = value_41 - 1;
                        } else {
                            *(s8 *)(value_32 + 8) = 1;
                            value_42 = value_42 - 1;
                        }
                        value_44 = *(s32 *)(value_32 + 4);
                        if (value_44 != 0) {
                            value_39 = 0;
                            value_45 = draw;
                            while (value_39 < 32) {
                                if (*(s32 *)value_45 == value_44) {
                                    if (value_39 / 8 == value_34 / 8) {
                                        value_40 = *(s8 *)(value_32 + 8);
                                        if ((value_40 != 2 || value_42 != 0) && (value_40 != 1 || value_41 != 0)) {
                                            if (value_40 == 2) {
                                                value_42 = value_42 - 1;
                                            } else {
                                                value_41 = value_41 - 1;
                                            }
                                        } else {
                                            break;
                                        }
                                    }
                                    *(s8 *)(value_39 * 9 + draw + 8) = *(s8 *)(value_32 + 8) != 2 ? 2 : 1;
                                    break;
                                }
                                value_39 = value_39 + 1;
                                value_45 = value_45 + 9;
                            }
                        }
                    }
                    value_35 = (s8)((s8)(*(s8 *)(value_32 + 8) - 1) != 0 ? 4 : 0);
                    value_37 = value_35 + 4;
                    if (value_35 < value_37) {
                        value_38 = result + value_36 * 4 + value_35 * 16;
                        do {
                            if (*(s32 *)value_38 == 0) {
                                *(s32 *)(result + value_36 * 4 + value_35 * 16) = *(s32 *)value_32;
                                *(s32 *)value_32 = 0;
                                break;
                            }
                            value_35 = value_35 + 1;
                            value_38 = value_38 + 16;
                        } while (value_35 < value_37);
                    }
                    value_31 = value_31 - 1;
                } while (value_31 != 0);
                value_36 = value_36 + 1;
            } while (value_36 * 8 < 32);
            free_memory(draw);
            value_14 = 0;
            do {
                value_20 = value_14 * 4;
                value_16 = 0;
                value_17 = value_14 * 4 + 4;
                value_19 = value_20;
                value_15 = value_14;
                do {
                    value_18 = value_19;
                    if (value_18 < value_17) {
                        do {
                            value_30 = 0;
                            while (value_30 < 4) {
                                if (value_16 != value_30 && *(s32 *)(*(s32 *)(result + value_16 * 4 + value_18 * 16) + 83) == *(s32 *)(*(s32 *)(result + value_30 * 4 + value_18 * 16) + 83)) {
                                    value_26 = value_20;
                                    value_25 = value_20;
                                    if (value_26 < value_17) {
                                        while (1) {
                                            if (value_19 != value_25) {
                                                value_28 = value_26 * 16 + result;
                                                value_29 = *(s32 *)(*(s32 *)(result + value_16 * 4 + value_18 * 16) + 83);
                                                value_27 = 0;
                                                while (1) {
                                                    if (value_29 != *(s32 *)(*(s32 *)value_28 + 83)) {
                                                        value_27 = value_27 + 1;
                                                        value_28 = value_28 + 4;
                                                        if (value_27 < 4) {
                                                        } else {
                                                        L76_l:;
                                                            ;
                                                            value_22 = value_16 + value_18 * 4;
                                                            value_21 = *(s32 *)(result + value_22 * 4);
                                                            value_24 = value_16 + value_25 * 4;
                                                            value_23 = result + value_24 * 4;
                                                            *(s32 *)(result + value_22 * 4) = *(s32 *)(result + value_24 * 4);
                                                            *(s32 *)value_23 = value_21;
                                                            goto L77_l;
                                                        }
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            value_25 = value_25 + 1;
                                            value_26 = value_25;
                                            if (value_26 >= value_17) {
                                                goto L77_l;
                                            }
                                        }
                                        goto L76_l;
                                    }
                                    break;
                                }
                                value_30 = value_30 + 1;
                            }
                        L77_l:;
                            ;
                            value_19 = value_19 + 1;
                            value_18 = value_19;
                        } while (value_18 < value_17);
                        value_19 = value_20;
                        value_15 = value_14;
                    }
                    value_16 = value_16 + 1;
                } while (value_16 < 4);
                value_14 = value_15 + 1;
            } while (value_14 < 2);
            value_8 = 0;
            while (value_8 < 8) {
                value_11 = value_8 * 16 + result;
                value_12 = 4;
                value_13 = value_11;
                do {
                    club = *(s32 *)value_13;
                    ((T *)g_00de1f58)->add_nation_points(*(s32 *)(club + 83), 1);
                    ((T *)((T *)g_00ae2a38)->get_club_finances(club))->add_other_income(0x1b7740);
                    ((T *)self)->send_big_gate_news(club, 0x1b7740, 0, -1, 1097, 0, -2);
                    value_13 = value_13 + 4;
                    value_12 = value_12 - 1;
                } while (value_12 != 0);
                value_9 = ((V3c_0 *)self)->call(value_8, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 32)), 0);
                value_10 = (u32)new fn_0068b100(self, 4, value_11, 2, *(s32 *)(self + 4), value_9, *&(*(s32 *)(whole_frame + 28)), 3, 1, 8, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), *(s16 *)(self + 64), value_8, *&(*(s32 *)(whole_frame + 32)), 15, 2, 0, 8, -1, 0, 2);
                *(s32 *)(*(s32 *)(self + 12) + value_8 * 4) = value_10;
                if (*(s32 *)(*(s32 *)(self + 12) + value_8 * 4) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)european_cup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1481);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    return;
                }
                free_memory(value_9);
                *(s32 *)(self + 48) = value_8;
                ((T *)*(s32 *)(*(s32 *)(self + 12) + value_8 * 4))->send_group_draw_news();
                value_8 = value_8 + 1;
            }
            free_memory(result);
            value = *(s32 *)(g_00adadfc + UEFA_CUP * 4);
            if (value == 0) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)european_cup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 1496);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                value_5 = *(s16 *)(value + 62) - 24;
                if (*(s16 *)(self + 62) > 0) {
                    value_4 = value_5 * 6;
                    value_2 = 0;
                    do {
                        value_7 = *(s32 *)(self + 167);
                        value_6 = value_7 + value_2 * 6;
                        if (*(s8 *)(value_7 + value_2 * 6 + 5) == 2) {
                            value_3 = *(s32 *)(value + 167) + value_4;
                            value_4 = value_4 + 6;
                            *(s32 *)value_3 = *(s32 *)value_6;
                            *(s8 *)(value_3 + 4) = 0;
                            *(s8 *)(value_3 + 5) = 0;
                            *(s32 *)(*(s32 *)(value + 20) + *(s16 *)(value + 54) * 6) = *(s32 *)value_3;
                            *(s8 *)(*(s32 *)(value + 20) + *(s16 *)(value + 54) * 6 + 4) = 5;
                            *(s16 *)(value + 54) += 1;
                            *(s32 *)(*(s32 *)value_3 + 475) = UEFA_CUP;
                        }
                        value_2 = value_2 + 1;
                    } while (value_2 < *(s16 *)(self + 62));
                }
                ((V5c_1 *)value)->call();
            }
        }
    }
}
