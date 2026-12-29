#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 JAPANESE_J_LEAGUE_2[];  // g_009cf768
extern "C" u8 jap_j1_source[];  // g_009eabc8
extern "C" u8 g_00adadfc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 officials_2[];  // g_00b74340
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void close_stats_season(s32);  // fn_004a1c50
    s32 collect_division_clubs_jap_j1();  // fn_006634e0
    void start_new_season_jap_j1();  // fn_006636d0
    s32 clear_table(s32);  // fn_006827d0
    s32 make_fixture_list();  // fn_006835c0
    void free_table(s32);  // fn_00687970
    void refresh_club_managers();  // fn_0068aa80
    void refresh_competition_officials(s32);  // fn_0079cee0
};
struct Vb0_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void call(s32); };
struct V0_1 {  virtual void call(s32); };
struct V8c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V8_3 { virtual void v0(); virtual void v1(); virtual void call(); };
struct V5c_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::start_new_season_jap_j1()
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    *(s32 *)(self + 76) = 0;
    ((Vb0_0 *)self)->call(1);
    ((T *)self)->free_table(0);
    s32 value = *(s32 *)(self + 186);
    if (value != 0) {
        free_memory(value);
        *(s32 *)(self + 186) = 0;
    }
    s32 value_2 = *(s32 *)(self + 8);
    if (value_2 != 0) {
        ((T *)value_2)->close_stats_season(1);
    }
    for (s32 i = 0; i <= *(s32 *)(self + 48); i++) {
        s32 value_3 = *(s32 *)(*(s32 *)(self + 12) + i * 4);
        if (value_3 != 0) {
            ((V0_1 *)value_3)->call(1);
        }
    }
    free_memory(*(s32 *)(self + 12));
    *(s32 *)(self + 44) = 3;
    s32 memory = allocate(12);
    *(s32 *)(self + 12) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)jap_j1_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 436);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s16 *)(self + 64) += 1;
    *(s32 *)(self + 48) = -1;
    if (((V8c_2 *)self)->call() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)jap_j1_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 446);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)self)->collect_division_clubs_jap_j1() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)jap_j1_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 453);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)self)->make_fixture_list() == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)jap_j1_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 459);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)self)->clear_table(0) == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)jap_j1_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 466);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    ((V8_3 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)JAPANESE_J_LEAGUE_2 * 4))->call();
    ((V5c_4 *)self)->call();
    ((T *)self)->refresh_club_managers();
    ((T *)*(s32 *)officials_2)->refresh_competition_officials(*(s32 *)(self + 4));
}
