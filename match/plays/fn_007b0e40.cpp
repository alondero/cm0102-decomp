#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7433c;
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void get_combined_squad(s32, s32, s32);  // fn_00541f90
s32 has_internal_reserves(s32);  // fn_00542740
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_staff_note(s32, s32);  // fn_00795750
    u32 add_club_squad_results();  // fn_007b0e40
};

u32 T::add_club_squad_results()
{
    s32 self = (s32)this;
    u8 out_players[200];
    s32 result;
    s8 i;
    s32 value;
    s32 value_2;
    s32 staff_note;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 person;
    s32 club;
    s64 value_8;
    s32 value_9;
    s32 linked_club;
    s64 value_10;
    s32 value_11;
    s8 unset8;
    Held10n18 held10n18;
    if ((*(s64 *)(self + 506) & 0x400000000000000i64) != 0) {
        result = 0;
    } else {
        club = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)self * 110 + 57);
        if (club == 0) {
            result = 0;
        } else {
            linked_club = get_linked_club(club, 0, 1);
            get_combined_squad(club, (u32)out_players, 0);
            i = 0;
            while (i < 50) {
                person = *(s32 *)((u32)out_players + i * 4);
                if (person != 0) {
                    if (has_internal_reserves(club) != 0) {
                        value_11 = self + 510;
                        value_10 = *(s64 *)(value_11 - 4);
                        if ((*(s64 *)(value_11 - 4) & 0x1000000000000000i64) != 0 && (s8)(*(s8 *)(person + 94) & 2) != 0) {
                            goto L25_l;
                        }
                        if ((value_10 & 0x2000000000000000i64) != 0 && ((Bits0_1 *)(person + 94))->field != 0) {
                            goto L25_l;
                        }
                    } else if (linked_club != 0) {
                        value_9 = self + 510;
                        value_8 = *(s64 *)(value_9 - 4);
                        if ((*(s64 *)(value_9 - 4) & 0x1000000000000000i64) != 0 && *(s32 *)(person + 57) == linked_club || (value_8 & 0x2000000000000000i64) != 0 && *(s32 *)(person + 57) == club) {
                            goto L25_l;
                        }
                    }
                    fill_person_record(person, (u32)(u8 *)&held10n18);
                    ((T *)(u32)((u8 *)&held10n18 + 24))->copy_date((u32)game_date);
                    staff_note = ((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, person);
                    if (staff_note != 0) {
                        value_2 = *(u8 *)(staff_note + 275);
                    } else {
                        value_2 = 255;
                    }
                    value_7 = *(s32 *)(self + 502);
                    if (value_7 == 0 || fn_00946464((u32)(u8 *)&held10n18, *(s32 *)(self + 494), value_7, 45, (u32)compare_entry_ids) == 0) {
                        value_6 = *(s32 *)(self + 498);
                        if (*(s32 *)(self + 502) == value_6) {
                            value_5 = value_6 + 250;
                            *(s32 *)(self + 498) = value_5;
                            value_4 = fn_00945667(*(s32 *)(self + 494), value_5 * 45);
                            *(s32 *)(self + 494) = value_4;
                            if (value_4 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1760);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                        }
                        value_3 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                        *(s32 *)value_3 = *(s32 *)&held10n18;
                        *(s32 *)(value_3 + 4) = *(s32 *)((u8 *)&held10n18 + 4);
                        *(s32 *)(value_3 + 8) = *(s32 *)((u8 *)&held10n18 + 8);
                        *(s32 *)(value_3 + 12) = *(s32 *)((u8 *)&held10n18 + 12);
                        ((T *)(value_3 + 16))->copy_date((u32)((u8 *)&held10n18 + 16));
                        ((T *)(value_3 + 24))->copy_date((u32)((u8 *)&held10n18 + 24));
                        *(s8 *)(value_3 + 32) = 2;
                        *(s32 *)(value_3 + 33) = 0;
                        *(s32 *)(value_3 + 37) = 0;
                        *(s8 *)(value_3 + 41) = 0;
                        *(s8 *)(value_3 + 42) = 0;
                        *(s8 *)(value_3 + 43) = unset8;
                        *(s8 *)(value_3 + 44) = value_2;
                        value = *(s32 *)(self + 502) += 1;
                        fn_00945333(*(s32 *)(self + 494), value, 45, (u32)compare_entry_ids);
                    }
                }
            L25_l:;
                ;
                i++;
            }
            result = 1;
        }
    }
    return result;
}
