#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 g_00a70260[];
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 report_list[];  // g_00b74438
extern "C" s32 scout_manager;  // g_00b74448
extern "C" s32 random_seed;  // g_00dd7120
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
    void remove_matching_item(s32);  // fn_0068d1f0
    void prune_results(s32);  // fn_007b1520
    s32 fn_007b2bf0(s32, s32);  // load_search_file
    s32 is_club_searched(s32);  // fn_007f8500
    void set_nationality_filter(s32);  // fn_00806ff0
    void set_work_nation_filter(s32);  // fn_008071d0
};

s32 T::fn_007b2bf0(s32 file_name_2, s32 is_silent)
{
    u8 whole_frame[928];
    s32 self = (s32)this;


    u8 frame__0[363];



    s32 result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 file;
    s32 value_4;
    s32 object;
    s32 value_5;
    s32 value_6;
    s32 nation_id;
    s32 value_7;
    u32 value_8;
    s32 i;
    s32 value_9;
    u32 value_10;
    s32 value_11;
    s32 file_2;
    s32 value_12;
    s32 memory;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    if (file_name_2 == 0) {
        if (is_silent == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2530);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
    } else {
        file = open_file(file_name_2, (u32)binary_read_mode);
        if (file == 0) {
            if (is_silent == 0) {
                split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2534);
                show_message((u32)error_title, (u32)message_text, 0);
            } else {
                goto L100_l;
            }
        } else {
            if (read_file_signature(file) == -0xe00000f) {
                if (is_silent == 0) {
                    show_message((u32)error_title, (u32)g_00a70260, 0);
                }
                close_file(file);
                result = 0;
                return result;
            }
            if (read_file((u32)(u8 *)&frame__0, 363, 1, file) != 1) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2552);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s32 *)&frame__0 != 0x24a9e) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2556);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s8 *)((u8 *)&frame__0 + 4) != 1) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2560);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s8 *)((u8 *)&frame__0 + 5) != *(s8 *)(self + 10)) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2564);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto L100_l;
                }
            } else {
                memcpy((s32 *)(self + 5), (s32 *)(u8 *)&frame__0, 363);
                value_2 = random_seed;
                value_3 = *(s32 *)(self + 364);
                *(s32 *)(self + 364) = value_2;
                value_16 = *(s8 *)(self + 10);
                if (value_16 != 2 && value_16 != 3) {
                    value_14 = self + 498;
                    if (read_file(value_14, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2577);
                            show_message((u32)error_title, (u32)message_text, 0);
                            goto L99_l;
                        }
                        goto L100_l;
                    }
                    value_11 = self + 502;
                    if (read_file(value_11, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2580);
                            show_message((u32)error_title, (u32)message_text, 0);
                            goto L99_l;
                        }
                        goto L100_l;
                    }
                    value_15 = *(s32 *)(self + 494);
                    if (value_15 != 0) {
                        free_memory(value_15);
                        *(s32 *)(self + 494) = 0;
                    }
                    value_13 = *(s32 *)value_14;
                    if (value_13 > 0) {
                        memory = allocate(value_13 * 45);
                        *(s32 *)(self + 494) = memory;
                        if (memory == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2597);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                        value_12 = *(s32 *)value_11;
                        if (value_12 > 0) {
                            file_2 = read_file(memory, 45, value_12, file);
                            if (file_2 != *(s32 *)value_11) {
                                if (is_silent == 0) {
                                    split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2604);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    goto L99_l;
                                }
                                goto L100_l;
                            }
                        }
                    }
                }
                if (read_file(self + 506, 153, 1, file) != 1) {
                    if (is_silent == 0) {
                        split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2610);
                        show_message((u32)error_title, (u32)message_text, 0);
                    } else {
                        goto L100_l;
                    }
                } else if (read_file((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2613);
                        show_message((u32)error_title, (u32)message_text, 0);
                    } else {
                        goto L100_l;
                    }
                } else {
                    value_10 = *(u32 *)&(*(s32 *)(whole_frame + 0));
                    i = -1;
                    i = -1;
                    if (value_10 > 0 && value_10 <= 26) {
                        if (read_file((u32)(*(u8 (*)[28])(whole_frame + 12)), value_10, 1, file) != 1) {
                            if (is_silent == 0) {
                                split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2619);
                                show_message((u32)error_title, (u32)message_text, 0);
                                goto L99_l;
                            }
                            goto L100_l;
                        }
                        value_9 = g_00ae23a8;
                        for (i = 0; i < *(s32 *)nation_count; i = i + 1, value_9 = value_9 + 290) {
                            if (strcmp((s8 *)(*(u8 (*)[28])(whole_frame + 12)), (s8 *)(value_9 + 56)) == 0) {
                                goto L67_l;
                            }
                        }
                        i = -1;
                    }
                L67_l:;
                    ;
                    ((T *)(self + 506))->set_nationality_filter(i);
                    if (read_file((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2629);
                            show_message((u32)error_title, (u32)message_text, 0);
                        } else {
                            goto L100_l;
                        }
                    } else {
                        value_8 = *(u32 *)&(*(s32 *)(whole_frame + 0));
                        value_5 = -1;
                        nation_id = -1;
                        value_5 = -1;
                        if (value_8 > 0) {
                            if (value_8 <= 26) {
                                if (read_file((u32)(*(u8 (*)[28])(whole_frame + 12)), value_8, 1, file) != 1) {
                                    if (is_silent == 0) {
                                        split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2635);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        goto L99_l;
                                    }
                                    goto L100_l;
                                }
                                nation_id = 0;
                                if (*(s32 *)nation_count > 0) {
                                    value_7 = g_00ae23a8 + 56;
                                    do {
                                        if (strcmp((s8 *)(*(u8 (*)[28])(whole_frame + 12)), (s8 *)value_7) == 0) {
                                            value_5 = -1;
                                            goto L84_l;
                                        }
                                        nation_id++;
                                        value_7 += 290;
                                    } while (nation_id < *(s32 *)nation_count);
                                    value_5 = -1;
                                }
                            }
                            nation_id = value_5;
                        }
                    L84_l:;
                        ;
                        ((T *)(self + 506))->set_work_nation_filter(nation_id);
                        if (read_file(self + 659, 17, 1, file) != 1) {
                            if (is_silent == 0) {
                                split_path((u32)player_search_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2647);
                                show_message((u32)error_title, (u32)message_text, 0);
                            } else {
                                goto L100_l;
                            }
                        } else {
                            if (read_file((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, file) != 1) {
                                if (is_silent == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2653);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                }
                                close_file(file);
                                result = 0;
                                return result;
                            }
                            value_6 = *&(*(s32 *)(whole_frame + 8));
                            if (value_6 < value_5) {
                                *(s32 *)(self + 400) = value_5;
                            } else {
                                if (value_6 > value_5) {
                                    if (((T *)scout_manager)->is_club_searched(*(s32 *)clubs + value_6 * 581) != 0) {
                                        *(s32 *)(self + 400) = value_5;
                                        goto L117_l;
                                    }
                                }
                                if (value_3 != value_2) {
                                    *(s32 *)(self + 400) = value_5;
                                } else {
                                    *(s32 *)(self + 400) = *&(*(s32 *)(whole_frame + 8));
                                }
                            }
                        L117_l:;
                            ;
                            value_4 = *(s32 *)(self + 368);
                            if (*(s32 *)(self + 400) > value_5) {
                                if (value_4 != 0) {
                                    ((T *)(u32)report_list)->remove_matching_item(value_4);
                                    delete_object(value_4);
                                }
                                object = allocate_object(0x51a8);
                                if (object != 0) {
                                    if (read_file(object, 0x51a8, 1, file) == 1) {
                                        ((T *)(u32)report_list)->append_item(object, 4);
                                        *(s32 *)(self + 368) = object;
                                        goto L127_l;
                                    }
                                } else {
                                    object = 0;
                                }
                                *(s32 *)(self + 368) = object;
                            } else if (value_4 != 0) {
                                ((T *)(u32)report_list)->remove_matching_item(value_4);
                                delete_object(value_4);
                                *(s32 *)(self + 368) = 0;
                            }
                        L127_l:;
                            ;
                            close_file(file);
                            split_path(file_name_2, 0, 0, self + 11, 0);
                            value = self + 10;
                            *(s8 *)(self + 404) = -1;
                            *(s32 *)(self + 405) = -1;
                            if (value_3 != value_2) {
                                if (*(s8 *)value != 2 && *(s8 *)value != 3) {
                                    ((T *)self)->prune_results(1);
                                }
                            } else if (*(s8 *)value != 2 && *(s8 *)value != 3) {
                                ((T *)self)->prune_results(0);
                            }
                            result = 1;
                            *(s32 *)(self + 676) = 1;
                            *(s32 *)(self + 680) = *(s8 *)(self + 313) != 0;
                            *(s32 *)(self + 684) = 1;
                            return result;
                        }
                    }
                }
            L99_l:;
                ;
                *(s32 *)left_button_down = 0;
                goto L100_l;
            }
        }
        *(s32 *)left_button_down = 0;
    L100_l:;
        ;
        if (file != 0) {
            close_file(file);
        }
    }
    result = 0;
    return result;
}
