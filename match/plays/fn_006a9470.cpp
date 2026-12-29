#include "game.h"
#pragma optimize("p", on)

char *ManagerManager::describe_board_answer(s32 news, s32 want_body, CompText *comp_text)
{
    s32 title_club;
    u32 title_request;
    s32 value;
    s32 club_index;
    s32 value_2;
    s8 answer;
    s32 value_3;
    s8 value_4;
    s16 value_5;
    u32 value_6;
    s8 request;
    if (want_body != 0) {
        club_index = ((NewsObject *)news)->get_value(0);
        request = ((NewsObject *)news)->get_value(1);
        answer = ((NewsObject *)news)->get_value(2);
        value_5 = ((NewsObject *)news)->get_value(3);
        value_4 = ((NewsObject *)news)->get_value(4);
        if (answer == 12) {
            format_text(text_buffer, g_00a114a4, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
        } else if (answer == 10) {
            format_text(text_buffer, g_00a113ec, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
        } else {
            value_6 = request - 1;
            switch ((s32)value_6) {
            case 0:
                switch (answer) {
                case 7:
                    format_text(text_buffer, g_00a1135c, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 0:
                    format_text(text_buffer, g_00a1128c, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 1:
                    format_text(text_buffer, g_00a111dc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 2:
                    format_text(text_buffer, g_00a11150, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 3:
                    format_text(text_buffer, g_00a1107c, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 6:
                    format_text(text_buffer, g_00a10fdc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                default:
                    format_text(text_buffer, g_00a10f50, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                }
                break;
            case 1:
                switch (answer) {
                case 0:
                    format_text(text_buffer, g_00a10ed4, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 1:
                    format_text(text_buffer, g_00a10e14, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 2:
                    format_text(text_buffer, g_00a10d74, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 3:
                    format_text(text_buffer, g_00a10c90, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 6:
                    format_text(text_buffer, g_00a10bfc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                default:
                    format_text(text_buffer, g_00a10b74, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                }
                break;
            case 2:
                switch (answer) {
                case 0:
                    format_text(text_buffer, g_00a10af8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 2:
                    if (value_5 > 0x1c52 && value_4 != 0) {
                        format_text(text_buffer, g_00a109f8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                        goto L58_l;
                    }
                    if (*(double *)(club_index * 73 + (s32)this->club_records + 56) > 7500000.0) {
                        format_text(text_buffer, g_00a10944, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                        goto L58_l;
                    }
                    break;
                case 1:
                case 3:
                    format_text(text_buffer, g_00a107fc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 6:
                    format_text(text_buffer, g_00a1077c, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 8:
                    format_text(text_buffer, g_00a106e4, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                default:
                    value_3 = club_index * 9;
                    if (value_4 == 0) {
                        format_text(text_buffer, g_00a1066c, *(s8 *)(club_index * 5 + value_3 * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + value_3 * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + value_3 * 64]);
                        goto L58_l;
                    }
                    break;
                }
                format_text(text_buffer, g_00a108c8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                break;
            case 3:
                switch (answer) {
                case 0:
                    format_text(text_buffer, g_00a105cc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 1:
                case 3:
                    format_text(text_buffer, g_00a104f8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 2:
                    format_text(text_buffer, g_00a10430, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                case 6:
                    format_text(text_buffer, g_00a103a0, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                default:
                    format_text(text_buffer, g_00a102f8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    goto L58_l;
                }
                break;
            case 4:
                if (answer != 0) {
                    if (answer != 4) {
                        value_2 = club_index * 9;
                        if (answer != 6) {
                            format_text(text_buffer, g_00a10234, *(s8 *)(club_index * 5 + value_2 * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + value_2 * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + value_2 * 64]);
                            break;
                        }
                        format_text(text_buffer, g_00a10178, *(s8 *)(club_index * 5 + value_2 * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + value_2 * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + value_2 * 64]);
                        break;
                    }
                    format_text(text_buffer, g_00a100bc, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                format_text(text_buffer, g_00a10024, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                break;
            case 5:
                print_to_text(text_buffer, g_00a0ff88, clubs[club_index].name);
                break;
            default:
                print_to_text(text_buffer, g_00a0fee4, clubs[club_index].name);
                break;
            }
        }
    L58_l:;
        ;
        value = club_index * 581;
        comp_text->set_text(text_buffer);
        return comp_text->add_replacement(&clubs->name[value], 2005, value + (s32)clubs);
    }
    title_club = ((NewsObject *)news)->get_value(0);
    title_request = (s8)((NewsObject *)news)->get_value(1) - 1;
    switch ((s32)title_request) {
    case 0:
        format_text(text_buffer, g_00a0feb8);
        break;
    case 1:
        format_text(text_buffer, g_00a0fe88);
        break;
    case 2:
        format_text(text_buffer, g_00a0fe58);
        break;
    case 3:
        format_text(text_buffer, g_00a0fe24);
        break;
    case 4:
        format_text(text_buffer, g_00a0fdf0);
        break;
    case 5:
        format_text(text_buffer, g_00a0fdbc);
        break;
    default:
        strcpy(text_buffer, g_00a0fd84);
        break;
    }
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(clubs[title_club].name, 2005, (s32)&clubs[title_club]);
}
