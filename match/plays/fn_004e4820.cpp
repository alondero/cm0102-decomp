#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
#pragma pack(push, 1)
struct Marks { u8 mark[2]; s32 amount; };
#pragma pack(pop)
namespace here {
    s32 fn_005e5cd0(s16);
}
void before() {}

void build_contract_offer_page()
{
    char local_2d4__0[200];
    char local_4c8__0[500];
    char local_658__0[300];
    Marks marks;
    s32 local_67c;
    u8 local_670[8];
    s32 local_668;
    s32 local_65c;
    char local_52c[100];
    s16 v1;
    Person *v2;
    s32 v3;
    s8 v4;
    Club *v5;
    Club *v6;
    Person *v7;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Club *v13;
    s32 v14;
    Club *v15;
    s16 v16;
    v16 = g_00aebdf0;
    v6 = 0;
    *(s16 *)&local_67c = light_grey_colour;
    *(s16 *)&local_668 = v16;
    marks.mark[0] = 3;
    marks.mark[1] = 1;
    marks.amount = 0;
    Text o_frame_8(0);
    Date o_frame_1c;
    v3 = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_manager_contract(0);
    v13 = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    if (v3 == -1) {
        REPORT_ERROR(contract_screens_source, 0x11a0);
        return;
    }
    v2 = (Person *)(*(s32 *)g_00ae23bc + v3 * 110);
    v7 = contract_manager_2->find_contract(v2);
    found_contract = v7;
    if (v7 != 0 && ((Bits0_6 *)(s32)&v7->nation_contract_expires.leap)->field != 5) {
        v6 = &clubs[(s32)v7->first_name];
    }
    v11 = screens.get_page_value(5);
    Money o_frame_0(v11);
    v9 = screens.get_page_value(6);
    *(s32 *)local_670 = screens.get_page_value(7);
    set_person_background(v2, 0, 0);
    get_club_colours(v13, 1, (u32)&local_668, (u32)&local_67c);
    format_person_name(v2, local_658__0, 300, 1);
    v15 = v2->club;
    if (v15 != 0) {
        print_to_text(text_buffer, two_text_format_3, local_658__0, v15->short_name);
        ((CompText *)&o_frame_8)->set_text(text_buffer);
        ((CompText *)&o_frame_8)->add_replacement(v2->club->short_name, 2005, (s32)v13);
        v5 = v6;
    } else {
        strcpy(text_buffer, local_658__0);
        ((CompText *)&o_frame_8)->set_text(text_buffer);
        v11 = *(s32 *)&o_frame_0;
        v5 = v6;
    }
    v14 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, local_67c, -1);
    local_65c = 0;
    ((CompText *)&o_frame_8)->draw_wrapped_text(v14, 100, 790, (u32)&local_65c, 7, local_668, 1, 0);
    if (v11 != 0) {
        format_text(text_buffer, g_009b109c);
    } else {
        format_text(text_buffer, g_009aff10);
    }
    screens.draw_heading(text_buffer, 1);
    v4 = 405 / here::fn_005e5cd0(3);
    marks.amount = 0;
    if (v5 != 0) {
        marks.amount = 0;
        if (v5 != v13) {
            marks.amount = 0;
            if (screens.get_page_value(0) == 0) {
                if (*(s32 *)local_670 != 0 && v9 == 0) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
                marks.amount = ((TransferManager *)(T *)g_00de1f54)->get_compensation_amount(v2, v13, v12);
                if (marks.amount > 0) {
                    Money o_frame_24(marks.amount);
                    format_money_amount(local_2d4__0, 200, ((Cash *)&o_frame_24)->get_converted_amount(6), 6);
                }
            }
        }
    }
    if (v11 != 0) {
        format_text(text_buffer, g_009b1054, local_658__0);
    } else {
        format_text(text_buffer, g_009b1018, local_658__0);
        if (marks.amount != 0) {
            format_text(local_4c8__0, g_009b0fb8, v5->short_name_gender, v5->short_name_gender, v5->short_name, local_2d4__0);
            strcat(text_buffer, local_4c8__0);
            v5 = v6;
        }
    }
    if (*(s32 *)local_670 != 0) {
        if (v9 == 0) {
            ((TransferManager *)(T *)g_00de1f54)->get_transfer_window_dates((ClubRecords2 *)&o_frame_1c, 0);
            *(Words2 *)(s32)local_670 = *(Words2 *)(s32)&game_date;
            v10 = *(s32 *)local_670;
            if (*(s16 *)&local_670[2] != o_frame_1c.year || (s16)v10 != o_frame_1c.day) {
                o_frame_1c.format_long_weekday_date(local_52c, 100, 255);
                format_text(local_4c8__0, g_009b0f78, local_52c);
            } else {
                format_text(local_4c8__0, g_009b0f24);
            }
        } else if (v9 == 3) {
            format_text(local_4c8__0, g_009b0edc);
        } else {
            goto L39_l;
        }
        strcat(text_buffer, local_4c8__0);
        v5 = v6;
    }
L39_l:;
    ;
    if (marks.amount != 0 && v5 != 0) {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, v4, 3, light_grey_colour, text_buffer, local_658__0, 2010, v2, v5->short_name, 2005, v5, 0);
    } else {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, v4, 3, light_grey_colour, text_buffer, local_658__0, 2010, v2, 0);
    }
    draw_menubar(4, 0);
    v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&marks, 1, 0, 1, local_67c, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(v1, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 21, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(v1, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 20, 0);
}
