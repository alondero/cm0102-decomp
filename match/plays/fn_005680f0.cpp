#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

void localise_data_path(char *path, s32 check_media)
{
    char text[260];
    char *result;
    s8 value;
    s8 *count;
    char *count_2;
    char *text_2;
    s8 *count_3;
    s8 value_2;
    s8 *count_4;
    char *count_5;
    char *text_3;
    s8 *count_6;
    s8 value_3;
    s8 *count_7;
    char *count_8;
    char *text_4;
    s8 *count_9;
    switch (strlen(path) + 1) {
    default:
        if (does_file_exist(path) == 0) {
            fn_009532a6(path);
            if (check_media != 0) {
                text_4 = (char *)here::fn_00945a60((s32)path, (u32)g_009c3840);
                if (text_4 != 0) {
                    do {
                        count_8 = text_4 + 8;
                        text_4 = (char *)here::fn_00945a60((s32)count_8, (u32)g_009c3840);
                    } while (text_4 != 0);
                    if (count_8 != path) {
                        value_3 = count_8[1];
                        count_8++;
                        count_7 = (s8 *)(count_8 + 1);
                        text[0] = value_3;
                        if (value_3 != 0) {
                            count_9 = (s8 *)&text[1];
                            do {
                                if (value_3 == 58) {
                                    count_9[-1] = 92;
                                }
                                value_3 = *count_7;
                                *count_9 = value_3;
                                count_9++;
                                count_7++;
                            } while (value_3 != 0);
                        }
                        result = build_file_path(pictures_folder, text);
                        goto L33_l;
                    }
                }
            } else {
                text_3 = (char *)here::fn_00945a60((s32)path, (u32)g_009c3838);
                if (text_3 != 0) {
                    do {
                        count_5 = text_3 + 6;
                        text_3 = (char *)here::fn_00945a60((s32)count_5, (u32)g_009c3838);
                    } while (text_3 != 0);
                    if (count_5 != path) {
                        value_2 = count_5[1];
                        count_5++;
                        count_4 = (s8 *)(count_5 + 1);
                        text[0] = value_2;
                        if (value_2 != 0) {
                            count_6 = (s8 *)&text[1];
                            do {
                                if (value_2 == 58) {
                                    count_6[-1] = 92;
                                }
                                value_2 = *count_4;
                                *count_6 = value_2;
                                count_6++;
                                count_4++;
                            } while (value_2 != 0);
                        }
                        result = build_file_path(media_folder, text);
                        goto L33_l;
                    }
                }
            }
            text_2 = (char *)here::fn_00945a60((s32)path, (u32)data_folder_name);
            if (text_2 != 0) {
                do {
                    count_2 = text_2 + 4;
                    text_2 = (char *)here::fn_00945a60((s32)count_2, (u32)data_folder_name);
                } while (text_2 != 0);
                if (count_2 != path) {
                    value = count_2[1];
                    count_2++;
                    count = (s8 *)(count_2 + 1);
                    text[0] = value;
                    if (value != 0) {
                        count_3 = (s8 *)&text[1];
                        do {
                            if (value == 58) {
                                count_3[-1] = 92;
                            }
                            value = *count;
                            *count_3 = value;
                            count_3++;
                            count++;
                        } while (value != 0);
                    }
                    result = build_file_path(extra_data_folder, text);
                } else {
                    break;
                }
            } else {
                break;
            }
        L33_l:;
            ;
            strcpy(path, result);
        }
        break;
    case 1:
        break;
    }
}
