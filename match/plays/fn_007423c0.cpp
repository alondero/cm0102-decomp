#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 g_00b6b7c8;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct Marks { u8 mark[2]; s32 value; };
#pragma pack(pop)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_media_response_screen()
{
    struct Frame {
        u8 unused[4];
        u8 row[6];
        u8 unused_2[14];
        s32 value_2;
        u8 unused_3[12];
        s32 value_3;
        u8 unused_4[212];
    } frame;
    char name[200];
    Marks marks;
    Marks foot;
    s16 table;
    s32 selected;
    s8 value_4;
    s16 result;
    s16 choice_table;
    s32 value_5;
    s16 light_grey_colour_2;
    s32 text_table;
    s32 person_index;
    s32 value_6;
    s32 page_value;
    s32 value_7;
    Club *clubs_2;
    s32 arguments;
    s32 value_8;
    Club *clubs_3;
    s32 arguments_2;
    u32 value_9;
    Club *club;
    char *page_value_2;
    Club *page_value_3;
    Text text(0);
    name[0] = *(s8 *)empty_text;
    memset((s32 *)&name[1], 0, 199);
    foot.mark[0] = 3;
    foot.mark[1] = 1;
    marks.mark[0] = 2;
    marks.mark[1] = 17;
    *(s32 *)frame.row = 0;
    page_value = screens.get_page_value(1);
    foot.value = screens.get_page_value(2);
    selected = screens.get_page_value(3);
    person_index = screens.get_page_value(4);
    page_value_3 = (Club *)screens.get_page_value(5);
    marks.value = screens.get_page_value(6);
    page_value_2 = (char *)screens.get_page_value(7);
    value_6 = page_value * 581;
    club = (Club *)(value_6 + (s32)clubs);
    if (person_index > -1) {
        format_name_by_indexes(page_value_3, (Club *)(marks.value), page_value_2, name, 400, 1, person_index);
    }
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&frame.value_3, (u32)&frame.value_2);
    format_person_name((Person *)*(s32 *)((u32)page_managers + current_page * 768), text_buffer, 2000, 1);
    screens.draw_title_bar(frame.value_2, frame.value_3, text_buffer);
    format_text(text_buffer, g_00a381e0);
    screens.draw_heading(text_buffer, 1);
    *(s8 *)&marks.value = 405 / here::fn_005e5cd0(3);
    value_5 = marks.value;
    text_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)&marks, value_5, 0, 2, 0, -1);
    value_9 = foot.value - 1;
    switch ((s32)value_9) {
    case 129:
        format_text(text_buffer, g_00a38164, name);
        break;
    case 59:
        format_text(text_buffer, g_00a380f4);
        break;
    case 62:
        if (person_index > -1) {
            format_text(text_buffer, g_00a38090, name);
            break;
        }
        format_text(text_buffer, g_00a38044);
        break;
    case 94:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37fe0, name);
            break;
        }
        format_text(text_buffer, g_00a37f90);
        break;
    case 95:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37f24, name);
            break;
        }
        format_text(text_buffer, g_00a37ed0);
        break;
    case 65:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37e58, name);
            break;
        }
        format_text(text_buffer, g_00a37df4);
        break;
    case 66:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37d90, name);
            break;
        }
        format_text(text_buffer, g_00a37d44);
        break;
    case 67:
        clubs_3 = clubs;
        arguments_2 = *(s8 *)(value_6 + (s32)clubs_3 + 82);
        value_8 = (s32)&clubs_3->short_name[value_6];
        if (person_index > -1) {
            format_text(text_buffer, g_00a37ccc, arguments_2, arguments_2, name, value_8);
            break;
        }
        format_text(text_buffer, g_00a37c6c, arguments_2, arguments_2, value_8);
        break;
    case 89:
        clubs_2 = clubs;
        arguments = *(s8 *)(value_6 + (s32)clubs_2 + 82);
        value_7 = (s32)&clubs_2->short_name[value_6];
        if (person_index > -1) {
            format_text(text_buffer, g_00a37bf8, arguments, arguments, name, value_7);
            break;
        }
        format_text(text_buffer, g_00a37b9c, arguments, arguments, value_7);
        break;
    case 91:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37b1c, *(s8 *)(value_6 + (s32)clubs + 82), *(s8 *)(value_6 + (s32)clubs + 82), name, &clubs->short_name[value_6]);
            break;
        }
        format_text(text_buffer, g_00a37ab4, *(s8 *)(*(s32 *)(*(s32 *)(value_6 + (s32)clubs + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)(value_6 + (s32)clubs + 83) + 113) + 30), *(s32 *)(*(s32 *)(value_6 + (s32)clubs + 83) + 113) + 4);
        break;
    case 60:
        format_text(text_buffer, g_00a37a3c);
        break;
    case 81:
        format_text(text_buffer, g_00a379b0, name);
        break;
    case 90:
        format_text(text_buffer, g_00a37954);
        break;
    case 96:
    case 97:
    case 98:
        if (person_index > -1) {
            format_text(text_buffer, g_00a378dc, name);
            break;
        }
        format_text(text_buffer, g_00a3787c);
        break;
    case 92:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37740, name);
        } else {
            goto L50_l;
        }
        break;
    case 63:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37810, name);
            break;
        }
        format_text(text_buffer, g_00a377b4);
        break;
    case 64:
        if (person_index > -1) {
            format_text(text_buffer, g_00a37740, name);
        } else {
            goto L50_l;
        }
        break;
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
        format_text(text_buffer, g_00a3766c, 100, name);
        goto L83_l;
    case 11:
        format_text(text_buffer, g_00a375c8, name);
        break;
    case 0:
        format_text(text_buffer, g_00a37554, 100, name);
        goto L83_l;
    case 8:
        format_text(text_buffer, g_00a374e4, name);
        break;
    case 36:
        format_text(text_buffer, g_00a3745c, 100, name);
        goto L83_l;
    case 29:
        format_text(text_buffer, g_00a373e4, name);
        break;
    case 31:
        format_text(text_buffer, g_00a37374, name);
        break;
    case 30:
        format_text(text_buffer, g_00a372e8, name);
        break;
    case 32:
        format_text(text_buffer, g_00a37264, name);
        break;
    case 33:
        format_text(text_buffer, g_00a371e8, name);
        break;
    case 7:
        format_text(text_buffer, g_00a37160, 100, name);
        goto L83_l;
    case 5:
        format_text(text_buffer, g_00a370d4, name);
        break;
    case 6:
        format_text(text_buffer, g_00a3704c, 100, name);
        goto L83_l;
    case 34:
        format_text(text_buffer, g_00a36fc4, 100, name);
        goto L83_l;
    case 12:
        format_text(text_buffer, g_00a36f5c, 100, name);
        goto L83_l;
    case 16:
        format_text(text_buffer, g_00a36ee4, 100, name);
        goto L83_l;
    case 2:
        format_text(text_buffer, g_00a36e70, 100, name);
        goto L83_l;
    case 18:
        format_text(text_buffer, g_00a36de4, 100, name);
        goto L83_l;
    case 9:
        format_text(text_buffer, g_00a36d60, 100, name);
        goto L83_l;
    default:
        format_text(text_buffer, g_00a36cf8, 100, name);
        goto L83_l;
    }
    goto L84_l;
L50_l:;
    ;
    format_text(text_buffer, g_00a376dc);
L83_l:;
    ;
L84_l:;
    ;
    ((CompText *)&text)->set_text(text_buffer);
    light_grey_colour_2 = light_grey_colour;
    *(s32 *)frame.row = 0;
    ((T *)&text)->draw_wrapped_text(text_table, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
    *(s32 *)frame.row += 2;
    choice_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)&marks, value_5, 0, 1, 0, -1);
    value_4 = 1;
    *(s8 *)&marks.value = 1;
    do {
        ((Media *)(T *)g_00b6b7c8)->get_response_choice_text(foot.value, marks.value, text_buffer, 2000);
        if (selected != value_4) {
            result = ((SearchEditSession *)&screens)->add_button(choice_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 0x1485, value_4);
        } else {
            result = ((SearchEditSession *)&screens)->add_button(choice_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 0x1485, value_4);
        }
        if (value_4 == 1) {
            screens.set_page_value(8, result, 0);
        }
        value_4++;
        *(s32 *)frame.row += 1;
        *(s8 *)&marks.value = value_4;
    } while (value_4 <= 3);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&foot, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 0x109c, 0);
    format_text(text_buffer, g_00990f7c);
    if (selected == 0) {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 0x109b, 0);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 0x109b, 0);
    }
}
