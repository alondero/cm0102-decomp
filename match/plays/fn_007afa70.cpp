#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00b7433c;
extern "C" s32 scout_manager;  // g_00b74448
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 fn_00544520(s32, s32);  // has_contract_status_flags
s32 has_contract_status_flags_database(s32, s32);  // fn_00544590
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    s32 fn_0076d9b0(s32, s32);
    s32 find_staff_note(s32, s32);  // fn_00795750
    s32 is_in_results(s32);  // fn_007af600
    void insert_or_update_result(s32);  // fn_007af870
    u32 rebuild_shortlist_results();  // fn_007afa70
    s32 get_search_session(s32);  // fn_007f6be0
    s32 has_interest_in(s32, s32, s32);  // fn_007f8d70
};

u32 T::rebuild_shortlist_results()
{
    s32 self = (s32)this;
    s32 result;
    s32 value;
    s32 i;
    s32 value_2;
    s32 search_session;
    s32 value_3;
    s8 value_4;
    s32 j;
    s32 value_5;
    s32 own_club;
    s32 owner;
    s32 value_6;
    s32 unused;
    s8 value_7;
    s32 i_2;
    s32 value_8;
    s32 staff_note;
    s32 value_9;
    s32 reputation_seen_by;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 person;
    s32 value_13;
    s32 wanted;
    s32 has_contract_status_flags;
    s32 own_nation;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 person_club;
    s32 unused_2;
    s32 value_17;
    s8 unset8;
    Held10n18 held10n18;
    owner = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
    if (owner == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1003);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    own_club = *(s32 *)(owner + 57);
    if (own_club != 0) {
        own_nation = *(s32 *)(own_club + 83);
        if (own_nation != 0) {
            goto L7_l;
        }
    }
    value_14 = *(s32 *)(owner + 36);
    if (value_14 != 0) {
        own_nation = *(s32 *)(value_14 + 83);
        goto L8_l;
    }
    own_nation = *(s32 *)(owner + 26);
L7_l:;
    ;
L8_l:;
    ;
    if (own_nation == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1021);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    value_17 = *(s32 *)(self + 494);
    if (value_17 != 0) {
        free_memory(value_17);
        *(s32 *)(self + 494) = 0;
    }
    *(s32 *)(self + 498) = 0;
    *(s32 *)(self + 502) = 0;
    *(s32 *)(self + 676) = 0;
    value_13 = 0;
    for (i_2 = 0; i_2 < *(s32 *)person_count; i_2 = i_2 + 1, value_13 = value_13 + 110) {
        person = value_13 + *(s32 *)g_00ae23bc;
        person_club = club_of(person);
        if (own_club == 0 || person_club != own_club) {
            wanted = 0;
            if (*(s8 *)(self + 10) != 3) {
                if (*(s32 *)(person + 97) != 0) {
                    if (get_reputation_seen_by(person, owner, 0) < 4000 && ((T *)scout_manager)->has_interest_in(person, own_club, 0) == 0) {
                        if (person_club != 0) {
                            value_15 = *(s32 *)(person_club + 83);
                            if (value_15 != 0) {
                                goto L33_l;
                            }
                        }
                        value_16 = *(s32 *)(person + 36);
                        if (value_16 != 0 && *(s8 *)(person + 40) != 11) {
                            value_15 = *(s32 *)(value_16 + 83);
                        } else {
                            value_15 = *(s32 *)(person + 26);
                        }
                        if (value_15 == 0) {
                            goto L51_l;
                        }
                    L33_l:;
                        ;
                        if (*(s8 *)(value_15 + 118) == *(s8 *)(own_nation + 118)) {
                            ((T *)*(s32 *)contract_manager_2)->find_contract(person);
                            has_contract_status_flags = fn_00544520(person, 0);
                            if (has_contract_status_flags == 0 && has_contract_status_flags_database(person, has_contract_status_flags) == 0) {
                                if (((T *)competition_manager)->fn_0076d9b0(person, owner) == 0) {
                                    goto L40_l;
                                }
                            }
                        } else {
                            goto L51_l;
                        }
                    }
                } else {
                    goto L51_l;
                }
            } else if (*(s32 *)(person + 105) == 0) {
                goto L51_l;
            }
            wanted = 1;
        L40_l:;
            ;
            if (((T *)self)->is_in_results(person) == 0 && wanted != 0) {
                fill_person_record(person, (u32)(u8 *)&held10n18);
                ((T *)(u32)((u8 *)&held10n18 + 24))->copy_date((u32)game_date);
                if (*(s32 *)(person + 105) != 0) {
                    reputation_seen_by = get_reputation_seen_by(person, owner, 1);
                } else {
                    reputation_seen_by = 0;
                }
                staff_note = ((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, person);
                if (staff_note != 0) {
                    value_8 = *(u8 *)(staff_note + 275);
                } else {
                    value_8 = 255;
                }
                value_12 = *(s32 *)(self + 498);
                if (*(s32 *)(self + 502) == value_12) {
                    value_11 = value_12 + 250;
                    *(s32 *)(self + 498) = value_11;
                    value_10 = fn_00945667(*(s32 *)(self + 494), value_11 * 45);
                    *(s32 *)(self + 494) = value_10;
                    if (value_10 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1136);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                }
                value_9 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                *(s32 *)value_9 = *(s32 *)&held10n18;
                *(s32 *)(value_9 + 4) = *(s32 *)((u8 *)&held10n18 + 4);
                *(s32 *)(value_9 + 8) = *(s32 *)((u8 *)&held10n18 + 8);
                *(s32 *)(value_9 + 12) = *(s32 *)((u8 *)&held10n18 + 12);
                ((T *)(value_9 + 16))->copy_date((u32)((u8 *)&held10n18 + 16));
                ((T *)(value_9 + 24))->copy_date((u32)((u8 *)&held10n18 + 24));
                *(s8 *)(value_9 + 32) = 0;
                *(s32 *)(value_9 + 33) = reputation_seen_by;
                *(s32 *)(value_9 + 37) = 0;
                *(s8 *)(value_9 + 41) = 0;
                *(s8 *)(value_9 + 42) = 0;
                *(s8 *)(value_9 + 43) = unset8;
                *(s8 *)(value_9 + 44) = value_8;
                *(s32 *)(self + 502) += 1;
            }
        L51_l:;
            ;
        }
    }
    fn_00945333(*(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)compare_entry_ids);
    search_session = ((T *)scout_manager)->get_search_session(owner);
    for (i = 0; i < 10; i++) {
        if ((s8)i == -1) {
            value_4 = *(s8 *)search_session;
        } else {
            value_4 = i;
        }
        value_3 = value_4 * 688;
        value_7 = *(s8 *)(value_3 + search_session + 11);
        value_2 = value_3 + search_session + 1;
        if (value_7 != 2 && value_7 != 3) {
            value_5 = 0;
            for (j = 0; j < *(s32 *)(value_2 + 502); j = j + 1, value_5 = value_5 + 45) {
                value_6 = club_of(*(s32 *)g_00ae23bc + *(s32 *)(value_5 + *(s32 *)(value_2 + 494) + 12) * 110);
                if (own_club == 0 || value_6 != own_club) {
                    ((T *)self)->insert_or_update_result(value_5 + *(s32 *)(value_2 + 494));
                }
            }
        }
    }
    value = *(s32 *)(self + 502);
    if (value != 0) {
        fn_00945333(*(s32 *)(self + 494), value, 45, (u32)compare_entry_ids);
    }
    result = 1;
    return result;
    return result;
}
