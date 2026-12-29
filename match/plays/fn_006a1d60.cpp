#include "game.h"
struct T {
    void get_text_value(s32, s32, s32);  // fn_00785a20
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

void ManagerManager::format_manager_exit_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        char out[400];
        char out_name[400];
        char output[52];
        char output_2[52];
        char text[400];
        char out_2[400];
    } frame;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *value_5;
    Club *value_6;
    Club *value_7;
    s32 arguments;
    s32 arguments_2;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    char *value_11;
    Club *value_12;
    s32 value_13;
    Nation *nation;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    char *value_18;
    Club *value_19;
    Club *value_20;
    s32 arguments_3;
    s8 value_21;
    s8 value_22;
    char *value_23;
    Club *value_24;
    s32 value_25;
    if (full_text == 0) {
        value_17 = ((NewsObject *)news)->get_value(0);
        value_20 = (Club *)((NewsObject *)news)->get_value(1);
        value_19 = (Club *)((NewsObject *)news)->get_value(2);
        value_18 = (char *)((NewsObject *)news)->get_value(3);
        value_22 = ((NewsObject *)news)->get_value(4);
        value_15 = ((NewsObject *)news)->get_value(5);
        value_21 = ((NewsObject *)news)->get_value(7);
        value_25 = ((NewsObject *)news)->get_value(8);
        value_24 = (Club *)((NewsObject *)news)->get_value(9);
        value_23 = (char *)((NewsObject *)news)->get_value(10);
        if (value_17 >= person_count - 16) {
            {
                ((T *)news)->get_text_value(13, (u32)frame.output, 51);
                {
                    ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(12), (u32)frame.output_2, 51);
                    compose_person_name((u32)frame.output, (u32)frame.output_2, 0, frame.out_name, 400, 1, -1);
                }
            }
        } else {
            format_name_by_indexes(value_20, value_19, value_18, frame.out_name, 400, 5, value_17);
        }
        if (value_25 != -1) {
            format_name_by_indexes((Club *)value_25, value_24, value_23, frame.text, 400, 5, -1);
        } else {
            frame.text[0] = 0;
        }
        value_14 = value_15 * 581;
        {
            print_to_text(frame.out, string_format, &clubs->short_name[value_14]);
            switch (value_22) {
            default:
                arguments_3 = *(s8 *)((s32)clubs + value_14 + 82);
                break;
            case 3:
                format_text(text_buffer, g_00a09dc4, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                goto L33_l;
            case 2:
                switch (value_21) {
                case 3:
                    arguments_3 = *(s8 *)((s32)clubs + value_14 + 82);
                    break;
                case 2:
                    format_text(text_buffer, g_00a09d10, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                    goto L33_l;
                case 1:
                    format_text(text_buffer, g_00a09cb8, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                    goto L33_l;
                default:
                    goto L34_l;
                }
                break;
            case 1:
                switch (value_21) {
                case 3:
                    format_text(text_buffer, g_00a09c68, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                    goto L33_l;
                case 2:
                    format_text(text_buffer, g_00a09c08, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                    goto L33_l;
                case 1:
                    format_text(text_buffer, g_00a09bb0, *(s8 *)((s32)clubs + value_14 + 82), *(s8 *)((s32)clubs + value_14 + 82), frame.out, frame.out_name);
                    goto L33_l;
                default:
                    goto L34_l;
                }
                break;
            }
            format_text(text_buffer, g_00a09d6c, arguments_3, arguments_3, frame.out_name, frame.out);
        L33_l:;
            ;
        L34_l:;
            ;
            comp_text->set_text(text_buffer);
            value_16 = value_17 * 110;
            if (matches_person_identity((Person *)(value_16 + *(s32 *)g_00ae23bc), value_20, value_19, value_18, 0) != 0) {
                comp_text->add_replacement(frame.out_name, 2007, value_16 + *(s32 *)g_00ae23bc);
            }
            comp_text->add_replacement(frame.out, 2005, value_14 + (s32)clubs);
        }
        return;
    }
    value_4 = ((NewsObject *)news)->get_value(0);
    value_7 = (Club *)((NewsObject *)news)->get_value(1);
    value_6 = (Club *)((NewsObject *)news)->get_value(2);
    value_5 = (char *)((NewsObject *)news)->get_value(3);
    value_10 = ((NewsObject *)news)->get_value(4);
    value_2 = ((NewsObject *)news)->get_value(5);
    value_9 = ((NewsObject *)news)->get_value(7);
    value_13 = ((NewsObject *)news)->get_value(8);
    value_12 = (Club *)((NewsObject *)news)->get_value(9);
    value_11 = (char *)((NewsObject *)news)->get_value(10);
    value_8 = ((NewsObject *)news)->get_value(11);
    if (value_4 >= person_count - 16) {
        {
            char output_3[52];
            ((T *)news)->get_text_value(13, (u32)output_3, 51);
            {
                char output_4[52];
                ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(12), (u32)output_4, 51);
                compose_person_name((u32)output_3, (u32)output_4, 0, frame.out_name, 400, 1, -1);
            }
        }
    } else {
        format_name_by_indexes(value_7, value_6, value_5, frame.out_name, 400, 1, value_4);
    }
    value = value_2 * 581;
    {
        char out_3[400];
        print_to_text(out_3, string_format, &clubs->name[value]);
        nation = (Nation *)*(s32 *)(value + (s32)clubs + 83);
        if (nation != 0) {
            get_nation_adjective(nation, frame.out_2, 400, 9);
        } else {
            print_to_text(frame.out_2, string_format, g_00a09ba0);
        }
        if (value_13 != -1) {
            format_name_by_indexes((Club *)value_13, value_12, value_11, frame.text, 400, 1, -1);
        } else {
            frame.text[0] = 0;
        }
        if (is_human_club((Club *)(value + (s32)clubs)) != 0) {
            if (is_youth_national_team((Club *)(value + (s32)clubs)) != 0) {
                switch (value_10) {
                default:
                    format_text(text_buffer, g_00a09ac8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 3:
                    format_text(text_buffer, g_00a099e8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 1:
                    switch (value_8) {
                    default:
                        format_text(text_buffer, g_00a09950, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    case 6:
                        format_text(text_buffer, g_00a09848, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                        break;
                    case 4:
                        format_text(text_buffer, g_00a09788, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    case 2:
                        format_text(text_buffer, g_00a096d0, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    }
                    break;
                }
            } else {
                switch (value_10) {
                default:
                    format_text(text_buffer, g_00a09608, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 3:
                    format_text(text_buffer, g_00a09534, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 1:
                    switch (value_8) {
                    default:
                        format_text(text_buffer, g_00a09494, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    case 6:
                        format_text(text_buffer, g_00a09394, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, 100, frame.out_name, out_3, frame.out_2);
                        break;
                    case 4:
                        format_text(text_buffer, g_00a092d0, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    case 2:
                        format_text(text_buffer, g_00a09210, 100, 100, frame.out_name, frame.out_2);
                        goto L146_l;
                    }
                    break;
                }
            }
        } else {
            switch (value_10) {
            default:
                format_text(text_buffer, g_00a091a8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3);
                break;
            case 3:
                format_text(text_buffer, g_00a091a8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3);
                break;
            case 2:
                switch (value_9) {
                default:
                    format_text(text_buffer, g_00a090f0, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                    break;
                case 2:
                    format_text(text_buffer, g_00a09030, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                    break;
                case 1:
                    format_text(text_buffer, g_00a08f40, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                    break;
                }
                break;
            case 1:
                switch (value_9) {
                case 3:
                    if (frame.text[0] != 0) {
                        switch (value_8) {
                        case 15:
                            format_text(text_buffer, g_00a08dfc, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, frame.out_name);
                            goto L146_l;
                        case 12:
                            format_text(text_buffer, g_00a08c48, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, out_3, frame.text, frame.out_name, frame.out_name);
                            goto L145_l;
                        case 13:
                            format_text(text_buffer, g_00a08b04, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, out_3, frame.text, frame.out_name, frame.out_name);
                            goto L145_l;
                        case 14:
                            format_text(text_buffer, g_00a08934, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), out_3, frame.text, frame.out_name, frame.out_name);
                            goto L146_l;
                        case 9:
                            format_text(text_buffer, g_00a087f8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, frame.out_name, out_3, frame.text, frame.out_name);
                            goto L145_l;
                        case 11:
                            format_text(text_buffer, g_00a086f8, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 0:
                        case 1:
                        case 3:
                            format_text(text_buffer, g_00a08624, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 7:
                            format_text(text_buffer, g_00a08528, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 2:
                            format_text(text_buffer, g_00a08434, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 4:
                            format_text(text_buffer, g_00a08338, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 10:
                            arguments_2 = *(s8 *)(value + (s32)clubs + 55);
                            break;
                        case 5:
                            format_text(text_buffer, g_00a08624, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        case 8:
                            format_text(text_buffer, g_00a08208, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), out_3, frame.text, frame.out_name, out_3);
                            goto L146_l;
                        default:
                            format_text(text_buffer, g_00a080f0, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                            goto L146_l;
                        }
                    } else {
                        switch (value_8) {
                        case 15:
                            format_text(text_buffer, g_00a07fdc, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.out_name);
                            goto L146_l;
                        case 12:
                            format_text(text_buffer, g_00a07e7c, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), out_3, frame.out_name);
                            goto L146_l;
                        case 14:
                            format_text(text_buffer, g_00a07ccc, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), out_3, frame.out_name, frame.out_name);
                            goto L146_l;
                        case 9:
                            format_text(text_buffer, g_00a07bbc, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), 100, frame.out_name, out_3, frame.out_name);
                            goto L146_l;
                        case 11:
                            format_text(text_buffer, g_00a07ac4, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                            goto L145_l;
                        case 0:
                        case 1:
                        case 5:
                            arguments = *(s8 *)(value + (s32)clubs + 55);
                            break;
                        case 7:
                            format_text(text_buffer, g_00a07924, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                            goto L145_l;
                        case 2:
                            format_text(text_buffer, g_00a07848, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                            goto L145_l;
                        case 10:
                            arguments_2 = *(s8 *)(value + (s32)clubs + 55);
                            goto L113_l;
                        case 3:
                            arguments = *(s8 *)(value + (s32)clubs + 55);
                            break;
                        case 4:
                            format_text(text_buffer, g_00a0764c, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                            goto L145_l;
                        case 8:
                            format_text(text_buffer, g_00a07540, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), out_3, frame.out_name, out_3);
                            goto L145_l;
                        default:
                            format_text(text_buffer, g_00a07440, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                            goto L145_l;
                        case 13:
                            goto L146_l;
                        }
                        format_text(text_buffer, g_00a07a08, arguments, arguments, arguments, arguments, frame.out_name, out_3, out_3);
                        goto L145_l;
                    }
                L113_l:;
                    ;
                    format_text(text_buffer, g_00a0772c, arguments_2, arguments_2, arguments_2, arguments_2, frame.out_name, out_3, frame.text, out_3);
                    goto L146_l;
                case 2:
                    if (frame.text[0] != 0) {
                        format_text(text_buffer, g_00a0736c, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                        goto L146_l;
                    }
                    format_text(text_buffer, g_00a072b0, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                    break;
                case 1:
                    if (frame.text[0] != 0) {
                        format_text(text_buffer, g_00a071a4, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, frame.text, out_3);
                        goto L146_l;
                    }
                    format_text(text_buffer, g_00a070b0, *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), *(s8 *)(value + (s32)clubs + 55), frame.out_name, out_3, out_3);
                    break;
                default:
                    goto L146_l;
                }
                break;
            }
        }
    L145_l:;
        ;
    L146_l:;
        ;
        comp_text->set_text(text_buffer);
        value_3 = value_4 * 110;
        if (matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
            comp_text->add_replacement(frame.out_name, 2007, value_3 + *(s32 *)g_00ae23bc);
        }
        if (here::fn_00945a60((u32)text_buffer, (u32)out_3) != 0) {
            comp_text->add_replacement(out_3, 2005, value + (s32)clubs);
        }
    }
    if (here::fn_00945a60((u32)text_buffer, (u32)frame.out_2) != 0) {
        comp_text->add_replacement(frame.out_2, 2005, value + (s32)clubs);
    }
}
