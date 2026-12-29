#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" u8 g_00a15704[];
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 g_00ae23a8[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7138[];
s32 load_database_unflagged(s32, s32);  // fn_00524d50
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 set_up_nation_seasons();  // fn_00667150
s32 get_total_memory_megabytes();  // fn_007a1710
void select_default_league();  // fn_00827d50
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s8 *strcpy(s8 *, s8 *);
void draw_league_selection();  // fn_0081d010
void click_league_selection();  // fn_0081dc30
void draw_out_of_memory();  // fn_00826d20
void run_error_screen_input_setup();  // fn_00826e60
struct T {
    void save_game_config();  // fn_005d8480
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

void fn_0081ce00(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11, s32 value_12, s32 value_13, s32 value_14, s32 value_15, s32 value_16, s32 value_17, s32 value_18, s32 value_19, s32 value_20, s32 value_21, s32 value_22, s32 value_23, s32 value_24, s32 value_25, s32 value_26, s32 value_27, s32 value_28, s32 value_29, s32 value_30, s32 value_31, s32 value_32, s32 value_33, s32 value_34, s32 value_35, s32 value_36, s32 value_37, s32 value_38, s32 value_39, s32 value_40, s32 value_41, s32 value_42, s32 value_43, s32 value_44, s32 value_45, s32 value_46, s32 value_47, s32 value_48, s32 value_49, s32 value_50, s32 value_51, s32 value_52, s32 value_53, s32 value_54, s32 value_55, s32 value_56, s32 value_57, s32 value_58, s32 value_59, s32 value_60, s32 value_61, s32 value_62, s32 value_63, s32 value_64, s32 value_65, s32 value_66, s32 value_67, s32 value_68, s32 value_69, s32 value_70, s32 value_71, s32 value_72, s32 value_73, s32 value_74, s32 value_75, s32 value_76, s32 value_77, s32 value_78, s32 value_79, s32 value_80, s32 value_81, s32 value_82, s32 value_83, s32 value_84, s32 value_85, s32 value_86, s32 value_87, s32 value_88, s32 value_89, s32 value_90, s32 value_91, s32 value_92, s32 value_93, s32 value_94, s32 value_95, s32 value_96, s32 value_97, s32 value_98, s32 value_99, s32 value_100, s32 value_101, s32 value_102, s32 value_103, s32 value_104, s32 value_105, s32 value_106, s32 value_107, s32 value_108, s32 value_109, s32 value_110, s32 value_111, s32 value_112, s32 value_113, s32 value_114, s32 value_115, s32 value_116, s32 value_117, s32 value_118, s32 value_119, s32 value_120, s32 value_121, s32 value_122, s32 value_123, s32 value_124, s32 value_125, s32 value_126, s32 value_127, s32 value_128, s32 value_129, s32 value_130, s32 value_131, s32 value_132, s32 value_133, s32 value_134, s32 value_135, s32 value_136, s32 value_137, s32 value_138, s32 value_139, s32 value_140, s32 value_141, s32 value_142, s32 value_143, s32 value_144, s32 value_145, s32 value_146, s32 value_147, s32 value_148, s32 value_149, s32 value_150, s32 value_151, s32 value_152, s32 value_153, s32 value_154, s32 value_155, s32 value_156, s32 value_157, s32 value_158, s32 value_159, s32 value_160, s32 value_161, s32 value_162, s32 value_163, s32 value_164, s32 value_165, s32 value_166, s32 value_167, s32 value_168, s32 value_169)
{
    u8 path[260];
    if (*(s32 *)g_00ae23a8 == 0) {
        if (get_total_memory_megabytes() < 50) {
            s32 modal = *(s32 *)g_00dd7118;
            *(s32 *)g_00dd7138 = 1;
            if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, modal, 0, 0) != 0) {
                ((T *)(u32)screens)->set_page_value(0, 0, 0);
                return;
            }
            return;
        }
        s32 result = build_file_path((u32)extra_data_folder, (u32)empty_text);
        strcpy((s8 *)path, (s8 *)result);
        if (load_database_unflagged((u32)path, 1) == 0) {
            {
                u8 file_name[256];
                {
                    u8 file_type[256];
                    split_path((u32)setup_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 1672);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        ((T *)*(s32 *)game_settings)->save_game_config();
        select_default_league();
        if (set_up_nation_seasons() == 0) {
            {
                u8 file_type_2[256];
                {
                    u8 file_name_2[256];
                    split_path((u32)setup_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 1683);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    if (((T *)(u32)screens)->open_page((u32)draw_league_selection, (u32)click_league_selection, 0, 0, 0) != 0) {
        ((T *)(u32)screens)->set_page_value(0, 0, 0);
        ((T *)(u32)screens)->set_page_value(1, 0, 0);
        *(s32 *)g_00a15704 = 1;
    }
}
