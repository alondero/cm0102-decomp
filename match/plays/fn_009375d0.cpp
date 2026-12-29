#include "match.h"

void set_vectors_to_y();  // fn_00937550
void raise_bad_opcode();  // fn_00937d70
void set_vectors_to_x();  // fn_00937d90
void set_projection_to_axis();  // fn_00937dd0
void set_freedom_to_axis();  // fn_00937f60
void set_projection_to_line();  // fn_00937fd0
void set_dual_projection_to_line();  // fn_009380f0
void set_freedom_to_line();  // fn_00938280
void set_projection_from_stack();  // fn_00938360
void set_freedom_from_stack();  // fn_009383f0
void push_projection_vector();  // fn_00938470
void push_projection_vector_zipdir();  // fn_009384a0
void set_freedom_to_projection();  // fn_009384d0
void move_point_to_intersection();  // fn_009384f0
void set_minimum_distance();  // fn_00938790
void set_control_cut_in();  // fn_009387b0
void set_single_width_cut_in();  // fn_009387d0
void set_single_width();  // fn_009387f0
void fn_00938820();
void set_zone_pointers();  // fn_00938880
void fn_009388d0();
void fn_00938900();
void set_rounding_mode();  // fn_00938930
void fn_00938b80();
void duplicate_top();  // fn_00938bc0
void clear_stack();  // fn_00938be0
void fn_00938bf0();
void push_stack_depth();  // fn_00938c10
void copy_indexed_value();  // fn_00938c40
void move_indexed_value();  // fn_00938c60
void fn_00938ca0();
void round_point_in_place();  // fn_00938cc0
void move_point_to_control_value();  // fn_00938d40
void interpolate_untouched();  // fn_00938e20
void shift_points_by_reference();  // fn_00939110
void shift_contour_by_reference();  // fn_009392a0
void shift_zone_by_reference();  // fn_00939360
void shift_points_by_pixels();  // fn_009394a0
void interpolate_points_between();  // fn_00939540
void move_point_to_stack_distance();  // fn_00939670
void align_points_to_reference();  // fn_00939750
void align_two_points();  // fn_009397d0
void set_angle_weight();  // fn_00939840
void flip_points();  // fn_00939860
void set_points_on_curve();  // fn_009398a0
void set_points_off_curve();  // fn_009398e0
void set_scan_control();  // fn_00939920
void fn_00939950();
void set_instruction_control();  // fn_009399a0
void adjust_angle();  // fn_00939a00
void fn_00939d10();
void push_counted_bytes();  // fn_00939d50
void push_words();  // fn_00939d90
void push_counted_words();  // fn_00939de0
void write_storage();  // fn_00939e30
void read_storage();  // fn_00939e60
void write_control_value();  // fn_00939e90
void write_control_value_units();  // fn_00939ef0
void push_control_value();  // fn_00939f20
void fn_00939f50();
void set_point_coordinate();  // fn_00939fc0
void push_point_distance();  // fn_0093a020
void push_pixels_per_em();  // fn_0093a0d0
void push_point_size();  // fn_0093a190
void push_scaler_info();  // fn_0093a1b0
void enable_auto_flip();  // fn_0093a210
void disable_auto_flip();  // fn_0093a220
void pop_value();  // fn_0093a230
void apply_binary_operator();  // fn_0093a240
void apply_unary_operator();  // fn_0093a400
void skip_if_false();  // fn_0093a4d0
void skip_else_block();  // fn_0093a600
void end_if();  // fn_0093a710
void jump_relative();  // fn_0093a720
void jump_if_true();  // fn_0093a740
void jump_if_false();  // fn_0093a770
void fn_0093a7a0();
void keep_top_value();  // fn_0093a7d0
void move_relative_point();  // fn_0093a7e0
void move_relative_to_control_value();  // fn_0093a960
void fn_0093abf0();
void define_function();  // fn_0093ac30
void loop_call_function();  // fn_0093ad80
void run_user_instruction();  // fn_0093adf0
void define_instruction();  // fn_0093ae60
void untouch_point();  // fn_0093aff0
void set_delta_base();  // fn_0093b030
void set_delta_shift();  // fn_0093b050
void apply_point_delta_low();  // fn_0093b070
void apply_point_delta_middle();  // fn_0093b1f0
void apply_point_delta_high();  // fn_0093b220
void apply_value_delta_low();  // fn_0093b250
void apply_value_delta_middle();  // fn_0093b2a0
void apply_value_delta_high();  // fn_0093b2d0

void fn_009375d0(s32 graphics)
{
    s32 *to;
    s32 *to_1;
    s32 *to_3;
    s32 *to_5;
    s32 *to_7;
    s32 slot = *(s32 *)(graphics + 140);
    *(s32 *)slot = (u32)set_vectors_to_y;
    slot += 4;
    *(s32 *)slot = (u32)set_vectors_to_x;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_from_stack;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_from_stack;
    slot += 4;
    *(s32 *)slot = (u32)push_projection_vector;
    slot += 4;
    *(s32 *)slot = (u32)push_projection_vector_zipdir;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_projection;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_intersection;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_minimum_distance;
    slot += 4;
    *(s32 *)slot = (u32)skip_else_block;
    slot += 4;
    *(s32 *)slot = (u32)jump_relative;
    slot += 4;
    *(s32 *)slot = (u32)set_control_cut_in;
    slot += 4;
    *(s32 *)slot = (u32)set_single_width_cut_in;
    slot += 4;
    *(s32 *)slot = (u32)set_single_width;
    slot += 4;
    *(s32 *)slot = (u32)duplicate_top;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)clear_stack;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938bf0;
    slot += 4;
    *(s32 *)slot = (u32)push_stack_depth;
    slot += 4;
    *(s32 *)slot = (u32)copy_indexed_value;
    slot += 4;
    *(s32 *)slot = (u32)move_indexed_value;
    slot += 4;
    *(s32 *)slot = (u32)align_two_points;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938b80;
    slot += 4;
    *(s32 *)slot = (u32)untouch_point;
    slot += 4;
    *(s32 *)slot = (u32)loop_call_function;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093abf0;
    slot += 4;
    *(s32 *)slot = (u32)define_function;
    slot += 4;
    *(s32 *)slot = (u32)raise_bad_opcode;
    slot += 4;
    *(s32 *)slot = (u32)round_point_in_place;
    slot += 4;
    *(s32 *)slot = (u32)round_point_in_place;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_untouched;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_untouched;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_contour_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_contour_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_zone_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_zone_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_pixels;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_points_between;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_stack_distance;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_stack_distance;
    slot += 4;
    *(s32 *)slot = (u32)align_points_to_reference;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_control_value;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_control_value;
    slot += 4;
    *(s32 *)slot = (u32)push_counted_bytes;
    slot += 4;
    *(s32 *)slot = (u32)push_counted_words;
    slot += 4;
    *(s32 *)slot = (u32)write_storage;
    slot += 4;
    *(s32 *)slot = (u32)read_storage;
    slot += 4;
    *(s32 *)slot = (u32)write_control_value;
    slot += 4;
    *(s32 *)slot = (u32)push_control_value;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939f50;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939f50;
    slot += 4;
    *(s32 *)slot = (u32)set_point_coordinate;
    slot += 4;
    *(s32 *)slot = (u32)push_point_distance;
    slot += 4;
    *(s32 *)slot = (u32)push_point_distance;
    slot += 4;
    *(s32 *)slot = (u32)push_pixels_per_em;
    slot += 4;
    *(s32 *)slot = (u32)push_point_size;
    slot += 4;
    *(s32 *)slot = (u32)enable_auto_flip;
    slot += 4;
    *(s32 *)slot = (u32)disable_auto_flip;
    slot += 4;
    *(s32 *)slot = (u32)pop_value;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)skip_if_false;
    slot += 4;
    *(s32 *)slot = (u32)end_if;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_low;
    slot += 4;
    *(s32 *)slot = (u32)set_delta_base;
    slot += 4;
    *(s32 *)slot = (u32)set_delta_shift;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)write_control_value_units;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_middle;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_high;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_low;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_middle;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_high;
    slot += 4;
    *(s32 *)slot = (u32)fn_009388d0;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938900;
    slot += 4;
    *(s32 *)slot = (u32)jump_if_true;
    slot += 4;
    *(s32 *)slot = (u32)jump_if_false;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)raise_bad_opcode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_angle_weight;
    slot += 4;
    *(s32 *)slot = (u32)adjust_angle;
    slot += 4;
    *(s32 *)slot = (u32)flip_points;
    slot += 4;
    *(s32 *)slot = (u32)set_points_on_curve;
    slot += 4;
    *(s32 *)slot = (u32)set_points_off_curve;
    slot += 4;
    *(s32 *)slot = (u32)run_user_instruction;
    slot += 4;
    *(s32 *)slot = (u32)run_user_instruction;
    slot += 4;
    *(s32 *)slot = (u32)set_scan_control;
    slot += 4;
    *(s32 *)slot = (u32)set_dual_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_dual_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)push_scaler_info;
    slot += 4;
    *(s32 *)slot = (u32)define_instruction;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938ca0;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939950;
    slot += 4;
    *(s32 *)slot = (u32)set_instruction_control;
    slot += 4;
    s32 to_1_2 = slot + 132;
    to = (s32 *)slot;
    s32 n = 33;
    for (; n > 0; n--) {
        *to++ = (u32)run_user_instruction;
    }
    s32 to_3_2 = to_1_2 + 32;
    to_1 = (s32 *)to_1_2;
    s32 n_2 = 8;
    for (; n_2 > 0; n_2--) {
        *to_1++ = (u32)fn_00939d10;
    }
    s32 to_5_2 = to_3_2 + 32;
    to_3 = (s32 *)to_3_2;
    s32 n_4 = 8;
    for (; n_4 > 0; n_4--) {
        *to_3++ = (u32)push_words;
    }
    s32 to_7_2 = to_5_2 + 128;
    to_5 = (s32 *)to_5_2;
    s32 n_6 = 32;
    for (; n_6 > 0; n_6--) {
        *to_5++ = (u32)move_relative_point;
    }
    to_7 = (s32 *)to_7_2;
    s32 n_8 = 32;
    for (; n_8 > 0; n_8--) {
        *to_7++ = (u32)move_relative_to_control_value;
    }
    s32 value = *(s32 *)(graphics + 140) + 1024;
    *(s32 *)(graphics + 192) = value;
    s32 value_2 = value + 160;
    s32 value_3 = value + 4;
    *(s32 *)(graphics + 196) = value_2;
    *(s32 *)value = 0;
    *(s32 *)value_3 = 0x40000000;
    s32 value_4 = value_3 + 4;
    *(s16 *)value_2 = 64;
    *(s32 *)value_4 = -0x2d413ccd;
    s32 value_5 = value_4 + 4;
    s32 value_6 = value_2 + 2;
    *(s32 *)value_5 = 0x2d413ccd;
    s32 value_7 = value_5 + 4;
    *(s16 *)value_6 = 91;
    s32 value_8 = value_6 + 2;
    *(s32 *)value_7 = -0x1c9f25c6;
    s32 value_9 = value_7 + 4;
    s32 value_10 = value_8 + 2;
    *(s32 *)value_9 = 0x393e4b8b;
    s32 value_11 = value_9 + 4;
    *(s16 *)value_8 = 143;
    s32 value_12 = value_10 + 2;
    *(s32 *)value_11 = -0x143d1362;
    s32 value_13 = value_11 + 4;
    s32 value_14 = value_12 + 2;
    *(s32 *)value_13 = 0x3cb73a27;
    s32 value_15 = value_13 + 4;
    *(s16 *)(value_14 - 4) = 202;
    s32 value_16 = value_14 + 2;
    *(s32 *)value_15 = -0x23803540;
    s32 value_17 = value_15 + 4;
    s32 value_18 = value_16 + 2;
    *(s32 *)value_17 = 0x35404fe1;
    s32 value_19 = value_17 + 4;
    *(s16 *)(value_18 - 6) = 231;
    s32 value_20 = value_18 + 2;
    *(s32 *)value_19 = -0xf85b424;
    s32 value_21 = value_19 + 4;
    s32 value_22 = value_20 + 2;
    *(s32 *)value_21 = 0x3e16d092;
    s32 value_23 = value_21 + 4;
    *(s16 *)(value_22 - 8) = 264;
    s32 value_24 = value_22 + 2;
    *(s32 *)value_23 = -0x26666666;
    s32 value_25 = value_23 + 4;
    s32 value_26 = value_24 + 2;
    *(s32 *)value_25 = 0x33333333;
    s32 value_27 = value_25 + 4;
    *(s16 *)(value_26 - 10) = 320;
    s32 value_28 = value_26 + 2;
    *(s32 *)value_27 = -0xc8d2ab1;
    s32 value_29 = value_27 + 4;
    s32 value_30 = value_28 + 2;
    *(s32 *)value_29 = 0x3ec1d573;
    s32 value_31 = value_29 + 4;
    *(s16 *)(value_30 - 12) = 326;
    s32 value_32 = value_30 + 2;
    *(s32 *)value_31 = -0x17c4dd66;
    s32 value_33 = value_31 + 4;
    *(s32 *)value_33 = 0x3b6c2980;
    s32 value_34 = value_33 + 4;
    *(s16 *)(value_32 - 12) = 345;
    *(s32 *)value_34 = -0x20ed7f9b;
    s32 value_35 = value_34 + 4;
    *(s32 *)value_35 = 0x36e12a02;
    s32 value_36 = value_35 + 4;
    *(s16 *)(value_32 - 10) = 373;
    *(s32 *)value_36 = -0xa858354;
    s32 value_37 = value_36 + 4;
    *(s32 *)value_37 = 0x3f2113fb;
    s32 value_38 = value_37 + 4;
    *(s16 *)(value_32 - 8) = 389;
    *(s32 *)value_38 = -0x27fb00f0;
    s32 value_39 = value_38 + 4;
    *(s32 *)value_39 = 0x31f9c12c;
    s32 value_40 = value_39 + 4;
    *(s16 *)(value_32 - 6) = 410;
    *(s32 *)value_40 = -0x90d0c29;
    s32 value_41 = value_40 + 4;
    *(s32 *)value_41 = 0x3f5b551f;
    s32 value_42 = value_41 + 4;
    *(s16 *)(value_32 - 4) = 453;
    *(s32 *)value_42 = -0x119507ed;
    s32 value_43 = value_42 + 4;
    *(s32 *)value_43 = 0x3d899bbd;
    s32 value_44 = value_43 + 4;
    *(s16 *)value_30 = 466;
    *(s32 *)value_44 = -0x1935f94a;
    s32 value_45 = value_44 + 4;
    *(s32 *)value_45 = 0x3ad345ad;
    s32 value_46 = value_45 + 4;
    *(s16 *)value_32 = 487;
    s32 value_47 = value_32 + 2;
    *(s32 *)value_46 = -0x28f8c7fd;
    s32 value_48 = value_46 + 4;
    s32 value_49 = value_47 + 2;
    *(s32 *)value_48 = 0x312a8996;
    s32 value_50 = value_48 + 4;
    *(s16 *)value_47 = 500;
    s32 value_51 = value_49 + 2;
    *(s32 *)value_50 = -0x1fc0bd89;
    s32 value_52 = value_50 + 4;
    s32 value_53 = value_51 + 2;
    *(s32 *)value_52 = 0x37914baf;
    s32 value_54 = value_52 + 4;
    *(s16 *)(value_53 - 4) = 516;
    *(s32 *)value_54 = -0x7f02f62;
    s32 value_55 = value_54 + 4;
    *(s32 *)value_55 = 0x3f817b11;
    s32 value_56 = value_55 + 4;
    *(s16 *)value_51 = 516;
    *(s32 *)value_56 = -0x1678ce75;
    s32 value_57 = value_56 + 4;
    *(s32 *)value_57 = 0x3becd137;
    s32 value_58 = value_57 + 4;
    *(s16 *)value_53 = 547;
    *(s32 *)value_58 = 0x3414358e;
    *(s16 *)(value_53 + 2) = 551;
}
