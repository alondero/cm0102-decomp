#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_009469e0(s32) throw();
}

u32 load_history_file(char *name, s32 keep_first_section)
{
    struct Frame {
        char text[32];
        u8 unused[512];
    } frame;
    s32 kind;
    s32 section_index;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 pictures;
    s32 sections;
    char *file;
    s32 current_history_file_2;
    s32 *pointer;
    s32 *pointer_2;
    s32 current_history_file_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 current_history_file_4;
    s32 current_history_file_5;
    s32 current_history_file_6;
    s8 *count;
    s32 count_2;
    s32 *pointer_3;
    s32 count_3;
    s32 value_10;
    s32 current_history_file_7;
    section_index = -1;
    kind = 0;
    if (screens.get_page_value(7) == 0) {
        screens.set_page_value(7, (u32)g_009cec74, 0);
    }
    file = open_file(build_file_path((char *)screens.get_page_value(19), name), text_read_mode);
    if (file == 0) {
        REPORT_ERROR(history_source, 510);
        return 0;
    }
    value = -1;
    value_8 = -1;
    if ((s8)(file[12] & 16) == 0) {
        value_2 = 0;
        pictures = 0;
        sections = 0;
        do {
            current_history_file_5 = current_history_file;
            if (current_history_file_5 != -1) {
                current_history_file = -1;
            } else {
                current_history_file_5 = here::fn_009469e0((s32)file);
            }
            if (current_history_file_5 != -1) {
                if (current_history_file_5 == 123) {
                    fn_009470b8(file, string_format, frame.text);
                    if (string_length_checked(frame.text, g_009cec6c) == 0) {
                        current_history_file_7 = current_history_file;
                        do {
                            if (current_history_file_7 != -1) {
                                current_history_file = -1;
                                value_10 = current_history_file_7;
                                current_history_file_7 = -1;
                            } else {
                                value_10 = here::fn_009469e0((s32)file);
                                current_history_file_7 = current_history_file;
                            }
                        } while (value_10 == 32);
                        g_00b5dedc[0] = 0;
                        if (value_10 != 125) {
                            count_3 = 0;
                            do {
                                if (value_10 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00b5dedc + count_3) = value_10;
                                count_3++;
                                if (current_history_file_7 != -1) {
                                    current_history_file = -1;
                                    value_10 = current_history_file_7;
                                    current_history_file_7 = -1;
                                } else {
                                    value_10 = here::fn_009469e0((s32)file);
                                    current_history_file_7 = current_history_file;
                                }
                            } while (value_10 != 125);
                        } else {
                            count_3 = 0;
                        }
                        *(s8 *)((u32)g_00b5dedc + count_3) = 0;
                        screens.set_page_value(1, (u32)g_00b5dedc, 1);
                    } else if (string_length_checked(frame.text, g_009cec60) == 0) {
                        section_index++;
                        value_8 = -1;
                        sections = fn_00945667(sections, section_index * 108 + 108);
                        if (sections == 0) {
                            REPORT_ERROR(history_source, 559);
                            return 0;
                        }
                        pointer_3 = (s32 *)(sections + section_index * 108);
                        count_2 = 0;
                        *pointer_3 = 0;
                        pointer_3[1] = 0;
                        while (1) {
                            value = section_index;
                            if (current_history_file_5 != -1) {
                                current_history_file_5 = current_history_file;
                                if (current_history_file_5 != -1) {
                                    current_history_file = -1;
                                } else {
                                    current_history_file_5 = here::fn_009469e0((s32)file);
                                }
                                if (current_history_file_5 != 125 && current_history_file_5 != -1) {
                                    *(s8 *)((s32)pointer_3 + count_2 + 8) = current_history_file_5;
                                    count_2++;
                                } else {
                                    *(s8 *)((s32)pointer_3 + count_2 + 8) = 0;
                                }
                                if (current_history_file_5 == 125) {
                                    value = section_index;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else if (string_length_checked(frame.text, g_009cec58) == 0) {
                        current_history_file_6 = current_history_file;
                        count = (s8 *)frame.text;
                        do {
                            if (current_history_file_5 == -1) {
                                break;
                            }
                            if (current_history_file_6 != -1) {
                                current_history_file = -1;
                                current_history_file_5 = current_history_file_6;
                                current_history_file_6 = -1;
                            } else {
                                current_history_file_5 = here::fn_009469e0((s32)file);
                                current_history_file_6 = current_history_file;
                            }
                            if (current_history_file_5 != 125 && current_history_file_5 != -1) {
                                if (current_history_file_5 != 32) {
                                    *count = current_history_file_5;
                                    count++;
                                }
                            } else {
                                *count = 0;
                            }
                        } while (current_history_file_5 != 125);
                        value_3 = value_2 + 1;
                        pictures = fn_00945667(pictures, value_3 * 260);
                        if (pictures == 0) {
                            REPORT_ERROR(history_source, 617);
                            return 0;
                        }
                        strcpy((char *)(s8 *)(pictures + value_2 * 260), frame.text);
                        value_8 = value_2;
                        value_2 = value_3;
                    } else {
                        do {
                            if (current_history_file_5 == -1) {
                                break;
                            }
                            current_history_file_5 = current_history_file;
                            if (current_history_file_5 != -1) {
                                current_history_file = -1;
                            } else {
                                current_history_file_5 = here::fn_009469e0((s32)file);
                            }
                        } while (current_history_file_5 != 125);
                    }
                } else if (section_index != -1) {
                    current_history_file_4 = -1;
                L58_l:;
                    ;
                    while (1) {
                        current_history_file_2 = current_history_file;
                        if (current_history_file_2 != current_history_file_4) {
                            current_history_file = current_history_file_4;
                        } else {
                            current_history_file_2 = here::fn_009469e0((s32)file);
                        }
                        if (current_history_file_2 == current_history_file_4 || current_history_file_2 != 32 && current_history_file_2 != 9 && current_history_file_2 != 10 && current_history_file_2 != 13) {
                            if (current_history_file_2 != 123 && current_history_file_2 != current_history_file_4) {
                                pointer_2 = (s32 *)(section_index * 108 + sections);
                                pointer = pointer_2;
                                value_9 = fn_00945667(*pointer_2, pointer_2[1] * 8 + 8);
                                if (value_9 == 0) {
                                    REPORT_ERROR(history_source, 667);
                                    return 0;
                                }
                                *pointer = value_9;
                                value_5 = 0;
                                *(s32 *)(value_9 + pointer[1] * 8) = 0;
                                *(s32 *)(*pointer + pointer[1] * 8 + 4) = value_8;
                                while (1) {
                                    value_6 = value_5 + 1;
                                    value_7 = fn_00945667(*(s32 *)(*pointer + pointer[1] * 8), value_6);
                                    if (value_7 != 0) {
                                        *(s32 *)(*pointer + pointer[1] * 8) = value_7;
                                        *(s8 *)(*(s32 *)(*pointer + pointer[1] * 8) + value_5) = current_history_file_2;
                                        if (current_history_file_2 != 0) {
                                            current_history_file_3 = current_history_file;
                                            value_4 = 0;
                                            while (1) {
                                                if (current_history_file_3 != -1) {
                                                    current_history_file = -1;
                                                    current_history_file_2 = current_history_file_3;
                                                    current_history_file_3 = -1;
                                                } else {
                                                    current_history_file_2 = here::fn_009469e0((s32)file);
                                                    current_history_file_3 = current_history_file;
                                                }
                                                if (current_history_file_2 != -1) {
                                                    if (current_history_file_2 == 10) {
                                                        if (value_4 == 0) {
                                                            value_4 = 1;
                                                            continue;
                                                        }
                                                    } else {
                                                        goto L81_l;
                                                    }
                                                }
                                                current_history_file_2 = 0;
                                            L81_l:;
                                                ;
                                                if ((value_4 == 0 || current_history_file_2 != 32 && current_history_file_2 != 9 && current_history_file_2 != 13) && current_history_file_2 != 10) {
                                                    break;
                                                }
                                            }
                                            value_5 = value_6;
                                            if (value_4 != 0) {
                                                value_5 = value_6;
                                                if (current_history_file_2 != 0) {
                                                    current_history_file = current_history_file_2;
                                                    current_history_file_2 = 32;
                                                    value_5 = value_6;
                                                }
                                            }
                                        } else {
                                            current_history_file_4 = -1;
                                            pointer[1]++;
                                            section_index = value;
                                            goto L58_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                                REPORT_ERROR(history_source, 687);
                                return 0;
                            }
                            break;
                        }
                    }
                    current_history_file = current_history_file_2;
                }
            }
        } while ((s8)(file[12] & 16) == 0);
        kind = 0;
    } else {
        value_2 = 0;
        pictures = 0;
        sections = 0;
    }
    close_file((s32)file);
    screens.set_page_value(2, sections, kind);
    screens.set_page_value(3, section_index + 1, kind);
    screens.set_page_value(4, pictures, kind);
    screens.set_page_value(5, value_2, kind);
    if (keep_first_section != kind) {
        screens.set_page_value(6, section_index, kind);
    } else {
        screens.set_page_value(6, kind, kind);
    }
    return screens.get_page_value(1) != 0;
}
