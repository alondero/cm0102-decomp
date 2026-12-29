#include "game.h"
struct T {
    void send_control_state(s32, s32);  // fn_00801960
    void send_control_value(s32, s32);  // fn_008022d0
};
extern "C" u8 g_00ae23bc[];

s32 handle_discipline_pick(s32 row)
{
    s32 result;
    s32 value;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 action;
    s32 level;
    Person *person;
    s32 person_index;
    s32 value_2;
    s32 unused_4;
    u32 value_3;
    s16 grey_colour_2;
    s16 control;
    s16 page_value;
    s16 control_2;
    s16 grey_colour_3;
    s32 value_4;
    s32 unused_5;
    s16 control_3;
    s16 control_4;
    s16 control_5;
    s32 value_5;
    s32 unused_6;
    s16 control_6;
    s16 control_7;
    s16 control_8;
    s32 value_6;
    s32 unused_7;
    person_index = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    level = screens.get_page_value(1);
    action = screens.get_page_value(3);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    value_6 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_6 == 2) {
        if (level > 1) {
            level--;
        }
        screens.set_page_value(1, level, 0);
        control_7 = screens.get_page_value(2);
        if (level <= 1) {
            screens.send_control_number(control_7, 6);
            ((T *)&screens)->send_control_state(control_7, grey_colour);
            ((T *)&screens)->send_control_value(control_7, 0);
        }
        control_8 = control_7 + 1;
        if (level == 1) {
            format_text(text_buffer, g_009cc060);
        } else {
            format_text(text_buffer, g_009cc01c, level - 1);
        }
        screens.send_control_text(control_8, text_buffer);
        control_6 = control_7 + 2;
        screens.send_control_number(control_6, 2);
        ((T *)&screens)->send_control_state(control_6, light_grey_colour);
        screens.send_control_dword(control_6, 1);
    } else {
        value_5 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_5 == 1) {
            if (level < 3) {
                level++;
            }
            screens.set_page_value(1, level, 0);
            control_4 = screens.get_page_value(2);
            screens.send_control_number(control_4, 2);
            ((T *)&screens)->send_control_state(control_4, light_grey_colour);
            screens.send_control_dword(control_4, 2);
            control_5 = control_4 + 1;
            if (level == 1) {
                format_text(text_buffer, g_009cc060);
            } else {
                format_text(text_buffer, g_009cc01c, level - 1);
            }
            screens.send_control_text(control_5, text_buffer);
            control_3 = control_4 + 2;
            if (level >= 3) {
                screens.send_control_number(control_3, 6);
                ((T *)&screens)->send_control_state(control_3, grey_colour);
                ((T *)&screens)->send_control_value(control_3, 0);
            }
        } else {
            value_4 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_4 == 3) {
                value_3 = row_second((u32)&screens, (s16)row);
                page_value = screens.get_page_value(2);
                switch ((s32)value_3) {
                case 0:
                    ((T *)&screens)->send_control_state((s16)(page_value + 4), yellow_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 5), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 6), grey_colour);
                    grey_colour_3 = grey_colour;
                    control_2 = page_value + 7;
                    break;
                case 1:
                    ((T *)&screens)->send_control_state((s16)(page_value + 4), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 5), yellow_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 6), grey_colour);
                    control = page_value + 7;
                    ((T *)&screens)->send_control_state(control, grey_colour);
                    grey_colour_2 = grey_colour;
                    goto L47_l;
                case 2:
                    ((T *)&screens)->send_control_state((s16)(page_value + 4), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 5), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 6), yellow_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 7), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 8), grey_colour);
                    goto L51_l;
                case 3:
                    ((T *)&screens)->send_control_state((s16)(page_value + 4), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 5), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 6), grey_colour);
                    grey_colour_3 = yellow_colour;
                    control_2 = page_value + 7;
                    break;
                default:
                    ((T *)&screens)->send_control_state((s16)(page_value + 4), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 5), grey_colour);
                    ((T *)&screens)->send_control_state((s16)(page_value + 6), grey_colour);
                    control = page_value + 7;
                    ((T *)&screens)->send_control_state(control, grey_colour);
                    grey_colour_2 = yellow_colour;
                    goto L47_l;
                }
                ((T *)&screens)->send_control_state(control_2, grey_colour_3);
                ((T *)&screens)->send_control_state((s16)(control_2 + 1), grey_colour);
                goto L51_l;
            L47_l:;
                ;
                ((T *)&screens)->send_control_state((s16)(control + 1), grey_colour_2);
            L51_l:;
                ;
                screens.set_page_value(3, value_3, 0);
            } else {
                value_2 = row_first_or_usual((u32)&screens, (s16)row);
                if (value_2 == 5) {
                    ((FinlandAwards *)g_00ae2a3c)->process_contract_change(person, level, action);
                    return -9;
                }
                value = row_first_or_usual((u32)&screens, (s16)row);
                if (value == 4) {
                    return -9;
                }
                result = run_menubar_action(row);
                if (result == 0) {
                    return follow_screen_link(row);
                }
                return result;
            }
        }
    }
    screens.send_refresh_packet(0, 0);
    return 0;
}
