#include "game.h"
#pragma pack(1)

u32 Formation::save_formation(char *path, s32 quiet, s32 encoded)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[520];
        char out[200];
    } frame;
    char *name_field;
    char *file;
    char *count;
    s32 value_2;
    s8 value_3;
    char *count_2;
    s32 value_4;
    s8 value_5;
    char *name_char;
    s32 value_6;
    s8 value_7;
    frame.value = (u32)g_0098ec5e;
    if (path == 0) {
        if (quiet == 0) {
            REPORT_ERROR(formation_source, 2506);
            return 0;
        }
        return 0;
    }
    file = open_file(path, g_009a7f28);
    if (file == 0) {
        if (quiet == 0) {
            {
                print_to_text(frame.out, g_009cca70, path);
            }
            REPORT_ERROR(formation_source, 2548);
            return 0;
        }
        return 0;
    }
    if (encoded != 0) {
        frame.value += 0x75bcd15;
    }
    if (write_file((u32)&frame.value, 4, 1, file) != 1) {
        if (quiet == 0) {
            {
                char out_2[200];
                print_to_text(out_2, g_009cca34, path);
            }
            REPORT_ERROR(formation_source, 2563);
            close_file((s32)file);
            return 0;
        }
    } else {
        name_field = (char *)&this->field_33;
        switch (strlen(name_field) + 1) {
        default:
            name_char = name_field;
            do {
                value_7 = *name_char;
                if (value_7 != -1) {
                    value_6 = (u8)~value_7;
                } else {
                    value_6 = 255;
                }
                *name_char = value_6;
                name_char++;
            } while ((u32)((s32)name_char - (s32)this - 51) < strlen(name_field));
            break;
        case 1:
            break;
        }
        if (write_file((s32)name_field, 50, 1, file) != 1) {
            switch (strlen(name_field) + 1) {
            default:
                count_2 = name_field;
                do {
                    value_5 = *count_2;
                    if (value_5 != -1) {
                        value_4 = (u8)~value_5;
                    } else {
                        value_4 = 255;
                    }
                    *count_2 = value_4;
                    count_2++;
                } while ((u32)((s32)count_2 - (s32)this - 51) < strlen(name_field));
                break;
            case 1:
                break;
            }
            if (quiet == 0) {
                {
                    char out_3[200];
                    print_to_text(out_3, g_009cc9fc, path);
                }
                REPORT_ERROR(formation_source, 2582);
                close_file((s32)file);
                return 0;
            }
            goto L66_l;
        }
        switch (strlen(name_field) + 1) {
        default:
            count = name_field;
            do {
                value_3 = *count;
                if (value_3 != -1) {
                    value_2 = (u8)~value_3;
                } else {
                    value_2 = 255;
                }
                *count = value_2;
                count++;
            } while ((u32)((s32)count - (s32)this - 51) < strlen(name_field));
            break;
        case 1:
            break;
        }
        if (write_file((s32)&this->field_65, 200, 1, file) != 1) {
            if (quiet == 0) {
                {
                    char out_4[200];
                    print_to_text(out_4, g_009cc9c4, path);
                }
                REPORT_ERROR(formation_source, 2598);
                close_file((s32)file);
                return 0;
            }
        } else {
            if (write_file((s32)&this->field_187b, 4, 1, file) != 1) {
                if (quiet == 0) {
                    {
                        char out_5[200];
                        print_to_text(out_5, g_009cc984, path);
                    }
                    REPORT_ERROR(formation_source, 2611);
                    close_file((s32)file);
                    return 0;
                }
            } else {
                if (write_file((s32)this->slot_positions, 22, 1, file) != 1) {
                    if (quiet == 0) {
                        {
                            char out_6[200];
                            print_to_text(out_6, g_009cc944, path);
                        }
                        REPORT_ERROR(formation_source, 2624);
                        close_file((s32)file);
                        return 0;
                    }
                } else {
                    if (write_file((s32)&this->slot_positions[11], 11, 1, file) != 1) {
                        if (quiet == 0) {
                            {
                                char out_7[200];
                                print_to_text(out_7, g_009cc908, path);
                            }
                            REPORT_ERROR(formation_source, 2637);
                            close_file((s32)file);
                            return 0;
                        }
                    } else {
                        if (write_file((s32)this + 334, 22, 1, file) != 1) {
                            if (quiet == 0) {
                                {
                                    char out_8[200];
                                    print_to_text(out_8, g_009cc8c0, path);
                                }
                                REPORT_ERROR(formation_source, 2650);
                                close_file((s32)file);
                                return 0;
                            }
                        } else {
                            if (write_file((s32)this + 356, 1056, 1, file) != 1) {
                                if (quiet == 0) {
                                    {
                                        char out_9[200];
                                        print_to_text(out_9, g_009cc880, path);
                                    }
                                    REPORT_ERROR(formation_source, 2663);
                                    close_file((s32)file);
                                    return 0;
                                }
                            } else {
                                if (write_file((s32)&this->tactic_flags, 4, 1, file) != 1) {
                                    if (quiet == 0) {
                                        {
                                            char out_10[200];
                                            print_to_text(out_10, g_009cc840, path);
                                        }
                                        REPORT_ERROR(formation_source, 2676);
                                    }
                                }
                                if (write_file((s32)this + 0x188b, 88, 1, file) != 1 && quiet == 0) {
                                    {
                                        char out_11[200];
                                        print_to_text(out_11, g_009cc7fc, path);
                                    }
                                    REPORT_ERROR(formation_source, 2687);
                                }
                                if (write_file((s32)&this->field_5b4, 11, 1, file) != 1 && quiet == 0) {
                                    {
                                        char out_12[200];
                                        print_to_text(out_12, g_009cc7c0, path);
                                    }
                                    REPORT_ERROR(formation_source, 2698);
                                }
                                append_file_signature(file, -0xd00000e);
                                close_file((s32)file);
                                split_path(path, 0, 0, (char *)this, 0);
                                this->is_side_loaded = 1;
                                this->field_1883 = *name_field != 0;
                                this->field_1887 = 1;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
L66_l:;
    ;
    close_file((s32)file);
    return 0;
}
