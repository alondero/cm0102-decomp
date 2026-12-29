#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b5914[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 left_button_down[];  // g_00b67a34
void sort_clubs_by_strength(s32, s32);  // fn_004c08f0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void add_club_result(s32, s32);  // fn_004a2540
    void rank_teams();  // fn_005223a0
};

void T::rank_teams()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 position = 1;
    s32 value = 1;
    s16 count = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1827);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 ranked_clubs = allocate(*(s16 *)(self + 62) * 4);
    if (ranked_clubs == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_1, file_type_2, 0x182f, (u32)g_009b5914);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 count_2 = 0;
    if (*(s16 *)(self + 62) > 0) {
        s32 value_2 = 0;
        s32 value_3 = ranked_clubs;
        do {
            count_2++;
            s32 value_4 = value_3 + 4;
            s32 value_5 = value_2 + 6;
            *(s32 *)value_3 = *(s32 *)(*(s32 *)(self + 167) + value_2);
            value_3 = value_4;
            value_2 = value_5;
        } while (count_2 < *(s16 *)(self + 62));
    }
    sort_clubs_by_strength(ranked_clubs, *(s16 *)(self + 62));
    s32 round = (s16)(*(s16 *)(self + 60) - 2);
    if (round >= 0) {
        s32 value_6 = round * 104;
        do {
            u8 count_3 = value;
            if (*(s32 *)(ranked_clubs + count * 4) == 0) {
                break;
            }
            s32 value_7 = round;
            if (round == *(s16 *)(self + 60) - 2) {
                s32 count_4 = 0;
                value_7 = round;
                if (*(s16 *)(*(s32 *)(self + 163) + value_6 + 26) > 0) {
                    do {
                        ((T *)*(s32 *)(self + 8))->add_club_result(*(s32 *)(ranked_clubs + count++ * 4), position);
                        count_3++;
                        count_4++;
                        value = count_3;
                    } while (count_4 < *(s16 *)(*(s32 *)(self + 163) + value_6 + 26));
                    value_7 = round;
                }
            }
            u8 count_5 = value;
            position = value;
            for (s32 i = 0; i < *(s16 *)(*(s32 *)(self + 163) + value_6 + 26); i++) {
                s32 club = *(s32 *)(ranked_clubs + count * 4);
                if (club != 0) {
                    count++;
                    ((T *)*(s32 *)(self + 8))->add_club_result(club, position);
                    value_7 = round;
                }
                count_5++;
                value = count_5;
            }
            round = value_7 - 1;
            value_6 -= 104;
        } while (round >= 0);
    }
    free_memory(ranked_clubs);
}
