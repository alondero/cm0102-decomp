#include "match.h"
// number 0x00800000

extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 g_00dd6bde;
s32 follow_screen_link(s32);  // fn_007643d0
s64 get_filter_bit_mask(s32);  // fn_0081b4e0
extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_data(s32);  // fn_00468b90
    s32 get_row_value_2(s32);  // fn_004739a0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void set_search_filters(s32);  // fn_00804c10
    void reset_general_filters();  // fn_008064d0
    void reset_attribute_filters();  // fn_008065d0
    s32 set_filter_bit(s64);  // fn_00806630
    s32 set_filter_bit(s32, s32);  // fn_00806630
    void set_nationality_filter(s32);  // fn_00806ff0
    void set_region_filter(s32);  // fn_00807090
    void set_language_filter(s32);  // fn_00807130
    void set_work_nation_filter(s32);  // fn_008071d0
    void set_work_region_filter(s32);  // fn_00807270
    void set_status_filter(s32);  // fn_00807310
    void set_level_filter(s32);  // fn_008073b0
    s8 get_attribute_minimum(s32, s32);  // fn_00808190
    void set_attribute_minimum(s32, s32, s32);  // fn_00808280
    void raise_required_matches(s32);  // fn_008084c0
    void lower_required_matches(s32);  // fn_00808500
};

s32 fn_00818100(s32 widget)
{
    s32 session = ((T *)(u32)screens)->get_page_value(0);
    s32 filters = ((T *)(u32)screens)->get_page_value(1);
    s8 tab = ((T *)(u32)screens)->get_page_value(2);
    s32 command = row_first_or_usual((u32)screens, (s16)widget);
    if (command == 1) {
        s32 new_tab = row_second((u32)screens, (s16)widget);
        ((T *)(u32)screens)->set_page_value(2, new_tab, 0);
        return -11;
    }
    s32 reset_command = row_first_or_usual((u32)screens, (s16)widget);
    if (reset_command == 2) {
        if (tab == 1) {
            ((T *)filters)->reset_general_filters();
            return -11;
        }
        ((T *)filters)->reset_attribute_filters();
        return -11;
    }
    s32 range_command = row_first_or_usual((u32)screens, (s16)widget);
    s32 staff_kind = 3;
    if (range_command == 3) {
        s32 is_staff = *(s8 *)(*(s8 *)session * 688 + session + 11) == 3;
        s32 attribute = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        s8 level = ((T *)filters)->get_attribute_minimum(attribute, is_staff) - 1;
        ((T *)filters)->set_attribute_minimum(((T *)(u32)screens)->get_row_data(widget), (s8)(level != 0 ? 1 : 10), is_staff);
        return -11;
    }
    if ((s16)widget != -1) {
        staff_kind = 3;
    }
    s32 cycle_command = row_first_or_usual((u32)screens, (s16)widget);
    if (cycle_command == 18) {
        s32 staff_flag = *(s8 *)(*(s8 *)session * 688 + session + 11) == (s8)staff_kind;
        s8 minimum = ((T *)filters)->get_attribute_minimum(((T *)(u32)screens)->get_row_data(widget), staff_flag);
        if (minimum < 10) {
            ((T *)filters)->set_attribute_minimum(((T *)(u32)screens)->get_row_data(widget), 10, staff_flag);
            return -11;
        }
        if (minimum < 15) {
            ((T *)filters)->set_attribute_minimum(((T *)(u32)screens)->get_row_data(widget), 15, staff_flag);
            return -11;
        }
        ((T *)filters)->set_attribute_minimum(((T *)(u32)screens)->get_row_data(widget), (s8)(minimum < 20 ? 20 : 1), staff_flag);
        return -11;
    }
    s16 column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (column == 0) {
        column = g_00dd6bde;
    }
    if (column == 4) {
        if (*(s8 *)(*(s8 *)session * 688 + session + 11) == (s8)staff_kind) {
            s32 amount = row_second((u32)screens, (s16)widget);
            s32 chosen = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            ((T *)filters)->set_attribute_minimum(chosen, (s8)(((T *)filters)->get_attribute_minimum(amount, 1) - 1), 1);
            return -11;
        }
        s32 first = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        s32 second = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        ((T *)filters)->set_attribute_minimum(second, (s8)(((T *)filters)->get_attribute_minimum(first, 0) - 1), 0);
        return -11;
    }
    s16 other_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (other_column == 0) {
        other_column = g_00dd6bde;
    }
    if (other_column == 5) {
        if (*(s8 *)(*(s8 *)session * 688 + session + 11) == (s8)staff_kind) {
            s32 third = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            s32 fourth = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            ((T *)filters)->set_attribute_minimum(fourth, (s8)(((T *)filters)->get_attribute_minimum(third, 1) + 1), 1);
            return -11;
        }
        s32 fifth = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        s32 sixth = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        ((T *)filters)->set_attribute_minimum(sixth, (s8)(((T *)filters)->get_attribute_minimum(fifth, 0) + 1), 0);
        return -11;
    }
    s16 raise_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (raise_column == 0) {
        raise_column = g_00dd6bde;
    }
    if (raise_column == 6) {
        if (*(s8 *)(*(s8 *)session * 688 + session + 11) == (s8)staff_kind) {
            ((T *)filters)->lower_required_matches(1);
            return -11;
        }
        ((T *)filters)->lower_required_matches(0);
        return -11;
    }
    s16 lower_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (lower_column == 0) {
        lower_column = g_00dd6bde;
    }
    if (lower_column == 7) {
        if (*(s8 *)(*(s8 *)session * 688 + session + 11) == (s8)staff_kind) {
            ((T *)filters)->raise_required_matches(1);
            return -11;
        }
        ((T *)filters)->raise_required_matches(0);
        return -11;
    }
    s16 row_value = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (row_value == 0) {
        row_value = g_00dd6bde;
    }
    if (row_value == 8) {
        if (filters != 0) {
            delete_object(filters);
        }
        return -9;
    }
    s16 row_value_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (row_value_2 == 0) {
        row_value_2 = g_00dd6bde;
    }
    if (row_value_2 == 9) {
        ((T *)session)->set_search_filters(filters);
        *(s8 *)(*(s8 *)session * 688 + session + 676) = tab;
        if (filters != 0) {
            delete_object(filters);
        }
        *(s16 *)(*(s8 *)session * 688 + session + 674) = 1;
        return -9;
    }
    s16 row_value_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (row_value_3 == 0) {
        row_value_3 = g_00dd6bde;
    }
    if (row_value_3 == 10 && ((T *)filters)->set_filter_bit(get_filter_bit_mask(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget))) != 0) {
        return -11;
    }
    s16 nation_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (nation_column == 0) {
        nation_column = g_00dd6bde;
    }
    if (nation_column == 11) {
        ((T *)filters)->set_filter_bit(16, 0);
        ((T *)filters)->set_nationality_filter(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget));
        return -11;
    }
    s16 region_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (region_column == 0) {
        region_column = g_00dd6bde;
    }
    if (region_column == 12) {
        ((T *)filters)->set_filter_bit(32, 0);
        ((T *)filters)->set_region_filter(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget));
        return -11;
    }
    s16 language_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (language_column == 0) {
        language_column = g_00dd6bde;
    }
    if (language_column == 13) {
        ((T *)filters)->set_filter_bit(0x80000, 0);
        ((T *)filters)->set_language_filter(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget));
        return -11;
    }
    s16 work_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (work_column == 0) {
        work_column = g_00dd6bde;
    }
    if (work_column == 14) {
        ((T *)filters)->set_filter_bit(0x800000, 0);
        ((T *)filters)->set_work_nation_filter(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget));
        return -11;
    }
    s16 area_column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
    if (area_column == 0) {
        area_column = g_00dd6bde;
    }
    if (area_column == 15) {
        ((T *)filters)->set_filter_bit(0x1000000, 0);
        ((T *)filters)->set_work_region_filter(((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget));
        return -11;
    }
    if (((T *)(u32)screens)->get_row_action(widget) == 16) {
        ((T *)filters)->set_level_filter(((T *)(u32)screens)->get_row_data(widget));
        return -11;
    }
    if (((T *)(u32)screens)->get_row_action(widget) == 17) {
        ((T *)filters)->set_status_filter(((T *)(u32)screens)->get_row_data(widget));
        return -11;
    }
    return follow_screen_link(widget);
}
