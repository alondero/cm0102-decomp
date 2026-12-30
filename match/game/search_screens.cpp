// search_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008084c0 exact
s32 SearchScreens::raise_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->staff_required_matches;
        if (staff_count < this->field_7d) {
            this->staff_required_matches = staff_count + 1;
            return 1;
        }
    } else {
        s8 count = this->player_required_matches;
        if (count < this->field_63) {
            this->player_required_matches = count + 1;
            return 1;
        }
    }
    return 0;
}

// fn_00808500 exact
s32 SearchScreens::lower_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->staff_required_matches;
        if (staff_count > 1) {
            this->staff_required_matches = staff_count - 1;
            return 1;
        }
    } else {
        s8 count = this->player_required_matches;
        if (count > 1) {
            this->player_required_matches = count - 1;
            return 1;
        }
    }
    return 0;
}

// fn_00808540 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_008041c0 { u8 body[0x3638]; fn_008041c0(u32); };

void open_search_screen(u32 slot)
{
    char *esi;
    u32 iv = screens.open_page((u32)draw_search_screen, (char *)(u32)click_search_screen, 1u, (char *)0u, (char *)(u32)close_search_screen);
    if (iv == 0u) {
        return;
    }
    esi = (char *)new fn_008041c0(slot);
    ((ScoutManager *)*(u32 *)&scout_manager)->set_search_session(esi, 0);
    screens.set_page_value(0, (s32)esi, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 0, 0);
    screens.set_page_value(4, 0, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, (s32)1, 0);
    screens.set_page_value(8, (s32)0xffffffffu, 0);
    screens.set_page_value(9, (s32)0xffffffffu, 0);
    screens.set_page_value(0xa, (s32)0xffffffffu, 0);
    screens.set_page_value(0xb, 0, 0);
}

// fn_00808690 plays
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
namespace here {
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s8 fn_00543280(s32, s32, s32);
    void fn_00543b10(s32, s32, s32, s32);
    s8 fn_00543f30(s32, s32);
    s16 fn_005e4800(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    s8 fn_00617780(s32);
    s32 fn_0066a0c0(s32);
    void fn_007e4ca0(s32, s32, s32);
    void fn_007fc150(s32, s32, s32);
    void fn_008189f0();
    void fn_00819990();
    s32 fn_00838d10(s32);
    s32 fn_00839590(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {
    s16 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    void format_reminder_reason(s32, s32, s32, s32);  // fn_00795b90
    s64 fn_0080ea90();
};
void before() {}
// number 0x00800000
inline void *operator new(unsigned int, void *place) { return place; }

void draw_search_screen()
{
    u8 whole_frame[7256];
    char text[1700];
    s32 value;
    s16 table;
    Person *person;
    Block60 *whole_frame_2;
    s16 row;
    s32 can_edit;
    s32 table_2;
    s32 cash;
    s32 wage;
    s16 reputation;
    Nation *nation;
    s32 player_search_options_2;
    s32 arguments;
    s32 staff_note;
    Person *manager;
    s32 value_2;
    s32 value_3;
    s16 current_page_2;
    PlayedMatch *match_entry;
    Date *date;
    PlayerSearch2 *player_search2;
    s8 form_count;
    s32 search_results_2;
    s32 value_4;
    s8 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    s32 search_columns_2;
    s8 search_columns_3;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s8 result;
    StaffContracts *contract;
    Club *club;
    Nation *national_job_nation;
    char *result_2;
    s8 national_job;
    Nation *nation_2;
    s16 result_3;
    Competition *competition;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club *club_7;
    s32 value_16;
    s8 search_kind;
    SearchScreens2 *value_17;
    s16 black_colour_2;
    s16 value_18;
    Club *international_duty_team;
    s8 player_status;
    s8 person_squad_type;
    s8 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s16 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    LinkedList *whole_frame_3;
    PlayerSearchOptions *player_search_options_3;
    PlayerSearchOptions *player_search_options_4;
    s32 value_29;
    s16 table_3;
    s8 search_columns_4;
    s32 value_30;
    s8 value_31;
    s32 search_columns_5;
    s8 column;
    s32 value_32;
    s8 value_33;
    s32 value_34;
    s32 player_search_options_5;
    s32 value_35;
    s8 value_36;
    s32 whole_frame_4;
    s16 table_4;
    s32 value_37;
    s8 value_38;
    s32 value_39;
    PlayerSearchOptions *player_search_options_6;
    s16 table_5;
    s16 table_6;
    s16 table_7;
    s32 value_40;
    s8 value_41;
    s32 column_2;
    s8 value_42;
    s32 value_43;
    s32 value_44;
    s8 value_45;
    s8 value_46;
    s8 value_47;
    s32 value_48;
    s32 player_search_options_7;
    s8 value_49;
    s32 value_50;
    s32 value_51;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    s32 value_55;
    s32 player_search_options_8;
    s32 value_56;
    s32 value_57;
    s8 value_58;
    s16 table_8;
    s32 value_59;
    s8 value_60;
    s16 table_9;
    s32 value_61;
    s32 value_62;
    s8 value_63;
    s32 bottom;
    s16 whole_frame_5;
    s16 whole_frame_6;
    s32 whole_frame_7;
    s32 value_64;
    s32 value_65;
    s8 value_66;
    s32 right;
    s32 value_67;
    s32 value_68;
    s32 right_2;
    s32 value_69;
    s32 right_3;
    Person *person_2;
    s32 value_70;
    s32 whole_frame_8;
    s32 value_71;
    s32 right_4;
    s32 value_72;
    s32 right_5;
    s32 value_73;
    s8 value_74;
    s32 whole_frame_9;
    s32 whole_frame_10;
    s32 right_6;
    s32 value_75;
    s32 result_4;
    s32 right_7;
    s32 whole_frame_11;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s8 value_79;
    s32 page_count;
    s16 whole_frame_12;
    PlayerSearchOptions *player_search_options_9;
    PlayerSearchOptions *player_search_options_10;
    s32 font_height;
    s16 whole_frame_13;
    s32 value_80;
    s32 value_81;
    s8 value_82;
    s16 area;
    SearchEng *session;
    s32 table_10;
    s16 area_2;
    s8 value_83;
    s32 value_84;
    s16 area_3;
    s16 value_85;
    s32 result_5;
    s16 value_86;
    s32 param_c;
    s32 search_filter_file;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s8 value_90;
    s8 value_91;
    s32 value_92;
    s16 result_6;
    Person *person_3;
    Person *person_4;
    Person *person_5;
    s8 value_93;
    s8 value_94;
    s32 value_95;
    s8 value_96;
    s8 value_97;
    s32 value_98;
    s16 result_7;
    s8 *sorted_position_list;
    s16 area_4;
    s32 value_99;
    s16 result_8;
    Nation *nation_3;
    s8 *pointer;
    s32 national_job_nation_2;
    Club *club_8;
    Person *item;
    s32 value_100;
    s32 value_101;
    s32 value_102;
    s32 result_9;
    s8 value_103;
    s8 value_104;
    s32 value_105;
    s8 value_106;
    s8 value_107;
    s32 text_colour;
    s32 whole_frame_14;
    s64 transfer_funds;
    Finance3 *club_finances;
    Club *club_9;
    s32 value_108;
    s32 *flags_pointer;
    s32 value_109;
    s64 value_110;
    s32 value_111;
    s64 value_112;
    s64 value_113;
    Nation *nation_4;
    s32 team;
    s32 flags;
    ((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->construct_search_filters();
    {
        List list;
        {
            Money money(0);
            {
                fn_004568f0_005a53c0 values[25];
                {
                    Text text_2(0);
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[152] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 3) = 20;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 4) = 20;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 5) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 6) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 7) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[88] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 7) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 8) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 9) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 10) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 11) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[136] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 7) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 8) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 9) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 10) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 11) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[120] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 3) = 8;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 6) = 6;
                    current_page_2 = current_page;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 7) = 10;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 8) = 12;
                    value_3 = current_page_2 * 3;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 9) = 6;
                    value_2 = value_3 * 256;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 11) = 0;
                    manager = (Person *)*(s32 *)((u32)page_managers + value_2);
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 12) = 10;
                    *(s8 *)&whole_frame[62] = 3;
                    *(s8 *)(&whole_frame[62] + 1) = 1;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[104] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 3) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 4) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 5) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 6) = 12;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 7) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[168] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 7) = 30;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 12) = 10;
                    *(s8 *)*(u8 (*)[7])(s32)&whole_frame[68] = 2;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 1) = 2;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 2) = 10;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 3) = 0;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 4) = 6;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 5) = 0;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 6) = 16;
                    if (manager == 0) {
                        REPORT_ERROR(search_screens_source, 400);
                        return;
                    }
                    session = (SearchEng *)screens.get_page_value(0);
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) = (s32)session;
                    *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56] = screens.get_page_value(1);
                    *(s32 *)&whole_frame[52] = screens.get_page_value(2);
                    can_edit = screens.get_page_value(5);
                    flags_pointer = (s32 *)(session->current_search * 688 + (s32)session + 660);
                    player_search_options = (PlayerSearchOptions *)flags_pointer;
                    flags = *flags_pointer;
                    if ((flags & 0x2000) != 0 && *(s32 *)(session->current_search * 688 + (s32)session + 401) < 0) {
                        *flags_pointer = flags - 0x2000;
                        player_search_options->option_flags = player_search_options->option_flags | 1;
                        flags_pointer = (s32 *)player_search_options;
                    }
                    if (*(s16 *)*(u8 (*)[6])(s32)&whole_frame[56] == 0 && *(s16 *)&whole_frame[52] == 0) {
                        team = (s32)manager->club;
                        if (team == 0) {
                            team = (s32)manager->national_job_nation;
                            if (team == 0) {
                                nation_4 = manager->nation;
                                if (nation_4 != 0) {
                                    get_club_colours(get_national_team(nation_4), 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
                                    goto go_on;
                                }
                                *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56] = here::fn_00839590(1);
                                *(s32 *)&whole_frame[52] = here::fn_00839590(0);
                                goto go_on;
                            }
                        }
                        get_club_colours((Club *)team, 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
                    go_on:;
                        screens.set_page_value(1, (u16)*(s32 *)*(u8 (*)[6])(s32)&whole_frame[56], 0);
                        screens.set_page_value(2, (u16)*(s32 *)&whole_frame[52], 0);
                        flags_pointer = (s32 *)player_search_options;
                    }
                    memcpy((s32 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400), (s32 *)(session->current_search * 688 + (s32)session + 507), 153);
                    value_110 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    value_112 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    value_113 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    attribute_manager = manager;
                    value_108 = flags_pointer[1];
                    value_111 = value_108 & 1;
                    if (value_111 != 0 && (value_113 & 0x80000000000000i64) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_best_value);
                    } else if ((value_108 & 0x800000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_count);
                    } else if ((value_108 & 0x1000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_rating);
                    } else if ((value_108 & 0x2000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_rating_setup);
                    } else if ((value_108 & 0x4000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_rating_2);
                    } else if ((value_108 & 0x8000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_score);
                    } else if ((value_108 & 0x10000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_date);
                    } else {
                        if (value_111 != 0 && (value_112 & 0x100000000000000i64) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_first_score);
                        } else {
                            if (value_111 != 0 && (value_110 & 0x200000000000000i64) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_second_score);
                            } else if ((value_108 & 0x80000) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_rating);
                            } else if ((s8)(value_108 & 2) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_second_score_setup);
                            } else if ((s8)(value_108 & 4) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_person_name);
                            } else if ((s8)(value_108 & 8) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)here::fn_00819990);
                            } else if ((s8)(value_108 & 16) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_employer_name);
                            } else if ((s8)(value_108 & 32) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_division);
                            } else if ((s8)(value_108 & 64) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_position);
                            } else if ((s8)(value_108 & 128) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_nation_order);
                            } else if ((value_108 & 256) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_value_setup);
                            } else if ((value_108 & 512) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_adjusted_reputation);
                            } else if ((value_108 & 1024) != 0) {
                                search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_role_score);
                            } else {
                                value_109 = value_108 & 2048;
                                if (value_109 != 0 && *(s8 *)(session->current_search * 688 + (s32)session + 11) == 3) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_staff_attribute);
                                } else if (value_109 != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_attribute);
                                } else if ((value_108 & 0x1000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_nationality);
                                } else if ((value_108 & 0x2000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_age);
                                } else if ((value_108 & 0x4000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_caps);
                                } else if ((value_108 & 0x8000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_international_goals);
                                } else if ((value_108 & 0x10000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_player_score);
                                } else if ((value_108 & 0x20000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_amount);
                                } else if ((value_108 & 0x40000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_injury);
                                } else if ((value_108 & 0x100000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_field);
                                } else if ((value_108 & 0x200000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_date);
                                } else if ((value_108 & 0x20000000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)here::fn_008189f0);
                                } else if ((value_108 & 0x400000) != 0) {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_status_setup);
                                } else {
                                    search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], 0);
                                }
                            }
                        }
                    }
                    show_random_background();
                    if (can_edit != 0) {
                        screens.draw_button(0, 0, 799, 599, 1, 0, 12, 1, light_grey_colour, 0, 1, 0);
                    }
                    format_text(text_buffer, g_00a5a604);
                    screens.draw_title_bar(*(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56], text_buffer);
                    club_9 = manager->club;
                    if (club_9 != 0) {
                        club_finances = (Finance3 *)finance_manager->get_club_finances(club_9);
                        if (club_finances != 0) {
                            transfer_funds = club_finances->get_transfer_funds(0, 0, 0, 1, 0);
                            if (transfer_funds > 0) {
                                *(s32 *)&money = (s32)transfer_funds;
                            } else {
                                *(s32 *)&money = 0;
                            }
                            format_money_amount((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, ((Cash *)&money)->get_converted_amount(5), 5);
                            format_text(text_buffer, g_00a7e82c, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            text_colour = *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56];
                            whole_frame_14 = *(s32 *)&whole_frame[52];
                            screens.draw_button(-get_text_width(1, text_buffer) + 775, 15, 785, 35, 48, whole_frame_14, 12, 1, text_colour, text_buffer, 2, 0);
                        }
                    }
                    draw_menubar(4, 0);
                    value_104 = 0;
                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                    do {
                        value_105 = value_104 * 212;
                        here::fn_007fc150(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8), (u32)((u8 *)&values + 4) + value_105, 200);
                        if (value_104 == -1) {
                            value_107 = session->current_search;
                        } else {
                            value_107 = value_104;
                        }
                        if (*(s8 *)(value_107 * 688 + (s32)session + 11) == 4) {
                            if (value_104 == -1) {
                                value_106 = session->current_search;
                            } else {
                                value_106 = value_104;
                            }
                            if (((PlayerSearch *)(value_106 * 688 + (s32)session + 1))->get_scout() == 0) {
                                *(s16 *)((u32)((u8 *)&values + 2) + value_105) = grey_colour;
                            }
                        }
                        value_103 = value_104 + 1;
                        *(s32 *)((u32)((u8 *)&values + 204) + value_105) = 3;
                        *(s32 *)((u32)((u8 *)&values + 208) + value_105) = value_104;
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_103;
                        value_104 = value_103;
                    } while (value_103 < 10);
                    *(s32 *)&whole_frame[12] = 80;
                    *(s32 *)&whole_frame[40] = 545;
                    here::fn_005ed780((u32)&values, value_103, session->current_search, (u32)&whole_frame[12], (u32)&whole_frame[40], 1);
                    result_9 = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)&whole_frame[12], 485, *(s32 *)&whole_frame[12] + 20, 3, 0, 1, 0, 1, 0, -1);
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = result_9;
                    format_text(text_buffer, g_00a7e824);
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(result_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                    value_85 = result_5;
                    value_86 = result_5;
                    area_3 = result_5;
                    value_101 = session->current_search;
                    value_102 = value_101 * 8;
                    *(s32 *)&whole_frame[48] = result_5;
                    value_100 = value_102 * 96 + (s32)session - value_101 * 80;
                    if (*(s8 *)(value_100 + 11) == 4) {
                        area_3 = value_86;
                        if (((PlayerSearch *)(value_100 + 1))->get_scout() != 0) {
                            if (((PlayerSearch *)(session->current_search * 688 + (s32)session + 1))->get_assignment((u32)&whole_frame[64], (u32)&whole_frame[192], (u32)&whole_frame[76], (u32)&whole_frame[184], (u32)&whole_frame[216], (u32)&whole_frame[212]) == 0) {
                                format_text(text_buffer, assign_scout_label);
                                area_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result_5));
                                ((ScoutManager *)*(s32 *)&scout_manager)->filter_live_competitions((LinkedList *)&list);
                                if (*(s16 *)&list != 0) {
                                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                    if (((LinkedList *)&list)->get_current_item() != 0) {
                                        do {
                                            item = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                                            if ((s32)item > -1) {
                                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, competitions[(s32)item].short_name, 0, 6, (s32)item, area_4);
                                            }
                                        } while (((LinkedList *)&list)->get_current_item() != 0);
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                }
                                format_text(text_buffer, club_label);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, area_4);
                                format_text(text_buffer, g_00a701e0);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 34, 0, area_4);
                                format_text(text_buffer, g_00a7e814);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, area_4);
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                pointer = (s8 *)here::fn_0066a0c0(0);
                                format_text(text_buffer, nation_label);
                                result_8 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 35;
                                do {
                                    nation_3 = nation_season_table[*pointer].nation;
                                    if (nation_3 == 0 || nation_3->league_standard <= 8 && nation_3->league_selected == 0) {
                                        club_8 = manager->club;
                                        if (club_8 == 0 || nation_3 != club_8->nation) {
                                            national_job_nation_2 = (s32)manager->national_job_nation;
                                            if (national_job_nation_2 == 0 || (s32)nation_3 != *(s32 *)(national_job_nation_2 + 83)) {
                                                goto go_on_2;
                                            }
                                        }
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation_3->short_name, 0, 4, nation_3->id, result_8);
                                go_on_2:;
                                    pointer = pointer + 1;
                                    value_99 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) -= 1;
                                } while (value_99 != 0);
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                format_text(text_buffer, region_label);
                                result_7 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                                sorted_position_list = (s8 *)get_sorted_position_list(-1);
                                value_98 = 14;
                                do {
                                    get_region_name(*sorted_position_list, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, -1);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 5, *sorted_position_list, result_7);
                                    sorted_position_list = sorted_position_list + 1;
                                    value_98 = value_98 - 1;
                                } while (value_98 != 0);
                                area_3 = *(s32 *)&whole_frame[48];
                            } else {
                                format_text(text_buffer, recall_scout_title);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 7, 0, result_5);
                                area_3 = value_85;
                            }
                        }
                    }
                    value_97 = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (value_97 != 2 && value_97 != 3) {
                        format_text(text_buffer, load_label);
                    } else {
                        format_text(text_buffer, g_00a7e7e4);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 8, 0, area_3);
                    value_96 = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (value_96 != 2 && value_96 != 3) {
                        format_text(text_buffer, save_label);
                    } else {
                        format_text(text_buffer, g_00a7e7cc);
                    }
                    value_95 = session->current_search * 688 + (s32)session;
                    if (*(s32 *)(value_95 + 677) == 0 && *(s32 *)(value_95 + 685) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    value_94 = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (value_94 != 2 && value_94 != 3) {
                        format_text(text_buffer, save_as_label);
                    } else {
                        format_text(text_buffer, g_00a7e7b0);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, area_3);
                    if (here::fn_00838d10(0) > 1) {
                        value_93 = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                        if (value_93 != 2 && value_93 != 3) {
                            format_text(text_buffer, g_00a7e7a4);
                        } else {
                            format_text(text_buffer, g_00a7e790);
                        }
                        result_6 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 16;
                        do {
                            person_5 = persons;
                            person_4 = &person_5[person_count - *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1];
                            person_3 = person_4;
                            if (person_4->classification == 1 && person_3 != manager) {
                                format_person_name(person_3, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                if (*human_managers->get_manager_text_buffer(person_3) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 11, (s32)person_3, result_6);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 0, 0, result_6);
                                }
                            }
                            value_92 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) - 1;
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) += 1;
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = value_92;
                        } while (value_92 != 0);
                    }
                    value_91 = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (value_91 != 2 && value_91 != 3) {
                        format_text(text_buffer, delete_button_text);
                    } else {
                        format_text(text_buffer, g_00a7e780);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 0, area_3);
                    if (*(s8 *)(session->current_search * 688 + (s32)session + 314) != 0) {
                        format_text(text_buffer, g_00a7e778);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, 0, area_3);
                    } else if (*human_managers->get_manager_text_buffer(0) != 0) {
                        format_text(text_buffer, g_00a7e770);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, 0, area_3);
                    }
                    format_text(text_buffer, reset_button_text);
                    if (session->field_1ae1[session->current_search] != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    format_text(text_buffer, g_00a7e730, empty_text);
                    value_89 = session->current_search * 688;
                    value_88 = value_89 + (s32)session;
                    value_90 = *(s8 *)(value_89 + (s32)session + 11);
                    if (value_90 != 2 && value_90 != 3 && *(s32 *)*(u8 (*)[24])(s32)&whole_frame[16] != 0 && (*(s32 *)(value_88 + 401) < 0 || ((PlayerSearch *)(value_88 + 1))->get_scout() == 0)) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = -1;
                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                    do {
                        value_87 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                        human_managers->get_recent_file(value_87, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 0, 0, 2);
                        if (*(s8 *)(u8 (*)[260])(s32)&whole_frame[808] != 0) {
                            *(s8 *)&whole_frame[48] = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                            search_filter_file = read_search_filter_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], (u32)*(u8 (*)[364])(s32)&whole_frame[1580], *(s32 *)&whole_frame[48]);
                            human_managers->get_recent_file(value_87, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 1, 0, 2);
                            if (*(s16 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) == -1) {
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
                            }
                            param_c = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                            print_to_text(text_buffer, numbered_list_format, param_c + 1, (u32)*(u8 (*)[260])(s32)&whole_frame[808]);
                            if (search_filter_file != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, param_c, area_3);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                            }
                        }
                        value_83 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                        value_84 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 1;
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_83;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = value_84;
                    } while (value_83 < 4);
                    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
                        format_text(text_buffer, view_label_2);
                        table_10 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                        area_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                        format_text(text_buffer, g_00a7e71c);
                        if (((Bits0_1 *)player_search_options)->field != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        }
                        if (*(s8 *)(session->current_search * 688 + (s32)session + 11) != 3) {
                            format_text(text_buffer, g_00a7e710);
                            if ((s8)(*(s8 *)player_search_options & 64) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
                            }
                            format_text(text_buffer, g_00a7e708);
                            if ((s8)(*(s8 *)player_search_options & 2) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                            }
                            format_text(text_buffer, g_00a7e6f8);
                            if ((s8)(*(s8 *)player_search_options & 4) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
                            }
                        }
                        format_text(text_buffer, g_00a7e6e8);
                        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
                        }
                        if (*(s32 *)(session->current_search * 688 + (s32)session + 401) > -1) {
                            format_text(text_buffer, g_00a7e6d8);
                            if ((player_search_options->option_flags & 0x2000) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
                            }
                        }
                        format_text(text_buffer, g_00a7e6c8);
                        if ((s8)(*(s8 *)player_search_options & 16) != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
                        }
                        if (*(s8 *)(session->current_search * 688 + (s32)session + 11) != 3) {
                            format_text(text_buffer, g_00a7e6c0);
                            if ((s8)(*(s8 *)player_search_options & 32) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
                            }
                        }
                        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
                            format_text(text_buffer, attributes_label_2);
                            area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                            if (*(s8 *)(session->current_search * 688 + (s32)session + 11) == 3) {
                                format_text(text_buffer, g_00a7e6b0);
                                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                }
                            } else {
                                format_text(text_buffer, g_00a7e6a4);
                                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                }
                                format_text(text_buffer, g_00a7e698);
                                if ((player_search_options->option_flags & 256) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                                }
                                format_text(text_buffer, g_00a7e688);
                                if ((player_search_options->option_flags & 512) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                                }
                                format_text(text_buffer, g_00a7e67c);
                                if ((player_search_options->option_flags & 1024) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                                }
                                format_text(text_buffer, g_00a7e670);
                                if ((player_search_options->option_flags & 2048) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                                }
                            }
                            format_text(text_buffer, g_00a7e664);
                            if ((player_search_options->option_flags & 0x1000) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
                            }
                        }
                    } else {
                        format_text(text_buffer, view_label_2);
                        ((SearchEditSession *)&screens)->add_label(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                    }
                    table_2 = ((T *)page_displays[current_page].display)->draw_text(530, *(s32 *)&whole_frame[12], 780, *(s32 *)&whole_frame[12] + 20, 2, 0, 1, 0, 1, 0, -1);
                    format_text(text_buffer, g_00a7e65c);
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 19, 0);
                    format_text(text_buffer, delete_button_text);
                    value_78 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                    value_81 = *(s8 *)value_78 * 688;
                    value_80 = value_81 + value_78;
                    value_82 = *(s8 *)(value_81 + value_78 + 11);
                    if (value_82 != 2 && value_82 != 3 && *(s32 *)*(u8 (*)[24])(s32)&whole_frame[16] != 0 && *(s32 *)(value_80 + 401) < 0) {
                        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, can_edit != 0 ? 112 : 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 22, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                    }
                    *(s32 *)&whole_frame[12] += 25;
                    whole_frame_13 = *(s16 *)*(s32 *)&whole_frame[8];
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 0;
                    if (whole_frame_13 != 0) {
                        font_height = get_font_height(2);
                        whole_frame_12 = *(s16 *)*(s32 *)&whole_frame[8];
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = (*(s32 *)&whole_frame[40] - *(s32 *)&whole_frame[12] - 121) / font_height;
                        page_count = (whole_frame_12 % ((u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1) != 0) + whole_frame_12 / ((u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1);
                        screens.set_page_value(7, (s16)page_count, 0);
                        player_search_options_10 = player_search_options;
                        if (player_search_options_10->current_page > (s16)page_count) {
                            player_search_options_10->current_page = page_count;
                        }
                        player_search_options_9 = player_search_options;
                        if ((s16)page_count > 1) {
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = add_page_buttons(780, *(s32 *)&whole_frame[12], player_search_options_9->current_page, page_count, 23, 24, 25, 26);
                        }
                    }
                    value_68 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                    value_77 = value_78 + *(s8 *)value_78 * 688;
                    value_79 = *(s8 *)(value_77 + 11);
                    if (value_79 == 1) {
                        format_text(text_buffer, g_00a7e638);
                        right_3 = value_68 - 5;
                        if (value_68 == 0) {
                            right_3 = 780;
                        }
                        screens.draw_label(110, *(s32 *)&whole_frame[12], right_3, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                    } else if (value_79 == 2) {
                        if (manager->national_job_nation != 0) {
                            format_text(text_buffer, g_00a7e60c);
                        } else {
                            if (current_language == 0) {
                                strcpy(text_buffer, g_00a7e5ec);
                            } else {
                                format_text(text_buffer, g_00a7e5a0);
                            }
                        }
                        value_69 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                        if (value_69 != 0) {
                            right_2 = value_69 - 5;
                        } else {
                            right_2 = 780;
                        }
                        screens.draw_label(110, *(s32 *)&whole_frame[12], right_2, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                    } else {
                        if (value_79 == 3) {
                            format_text(text_buffer, g_00a7e574);
                            right = value_68 - 5;
                            if (value_68 == 0) {
                            } else {
                                goto go_on_5;
                            }
                        } else if (value_79 == 4) {
                            person_2 = ((PlayerSearch *)(value_77 + 1))->get_scout();
                            if (person_2 != 0) {
                                if (((PlayerSearch *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 1))->get_assignment((u32)&whole_frame[64], (u32)&whole_frame[192], (u32)&whole_frame[76], (u32)&whole_frame[184], (u32)&whole_frame[216], (u32)&whole_frame[212]) != 0) {
                                    if (*(s32 *)&whole_frame[64] > -1) {
                                        {
                                            Text text_3(0);
                                            whole_frame_11 = *(s32 *)&whole_frame[64];
                                            value_76 = (s32)clubs + whole_frame_11;
                                            *(s32 *)&whole_frame[48] = 0;
                                            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], (char *)(value_76 + whole_frame_11 * 580 + 56));
                                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                            format_text(text_buffer, g_00a7e540, clubs[*(s32 *)&whole_frame[64]].short_name_gender, clubs[*(s32 *)&whole_frame[64]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                            ((CompText *)&text_3)->set_text(text_buffer);
                                            ((CompText *)&text_3)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 2007, (s32)person_2);
                                            ((CompText *)&text_3)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 2005, (s32)&clubs[*(s32 *)&whole_frame[64]]);
                                            value_75 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                            if (value_75 != 0) {
                                                right_7 = value_75 - 5;
                                            } else {
                                                value_75 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                                right_7 = 780;
                                            }
                                            result_4 = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)&whole_frame[12], right_7, *(s32 *)&whole_frame[12] + 20, 1, 0, 1, 0, 2, 0, -1);
                                            right_6 = value_75 - 5;
                                            if (value_75 == 0) {
                                                right_6 = 780;
                                            }
                                            ((T *)&text_3)->draw_wrapped_text(result_4, 110, right_6, (u32)&whole_frame[48], 1, pale_cyan_colour, 3, 0);
                                        }
                                        goto go_on_6;
                                    }
                                    whole_frame_10 = *(s32 *)&whole_frame[192];
                                    if (whole_frame_10 > -1) {
                                        strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], nations[whole_frame_10].short_name);
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        format_text(text_buffer, g_00a7e508, nations[*(s32 *)&whole_frame[192]].short_name_gender, nations[*(s32 *)&whole_frame[192]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                    } else {
                                        whole_frame_9 = *(s32 *)&whole_frame[76];
                                        if ((s8)whole_frame_9 > -1) {
                                            get_region_name(whole_frame_9, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 200, -1);
                                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                            value_74 = here::fn_00617780(*(s32 *)&whole_frame[76]);
                                            format_text(text_buffer, g_00a7e4d0, here::fn_00617780(*(s32 *)&whole_frame[76]), value_74, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                            value_73 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                            right_5 = value_73 - 5;
                                            if (value_73 == 0) {
                                                right_5 = 780;
                                            }
                                            screens.draw_button(110, *(s32 *)&whole_frame[12], right_5, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2007, (s32)person_2);
                                            goto go_on_6;
                                        }
                                        if (*(s32 *)&whole_frame[216] != 0) {
                                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                            format_text(text_buffer, g_00a7e49c, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            value_72 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                            right_4 = value_72 - 5;
                                            if (value_72 == 0) {
                                                goto go_on_3;
                                            }
                                            goto go_on_4;
                                        }
                                        if (*(s32 *)&whole_frame[212] != 0) {
                                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                            format_text(text_buffer, g_00a7e460, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            goto otherwise;
                                        }
                                        whole_frame_8 = *(s32 *)&whole_frame[184];
                                        if (whole_frame_8 > -1) {
                                            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], competitions[whole_frame_8].short_name);
                                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                            format_text(text_buffer, g_00a7e424, competitions[*(s32 *)&whole_frame[184]].short_name_gender, competitions[*(s32 *)&whole_frame[184]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                        } else {
                                            goto go_on_6;
                                        }
                                    }
                                    value_70 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                    if (value_70 != 0) {
                                        right_4 = value_70 - 5;
                                        goto go_on_4;
                                    }
                                } else {
                                    format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                    format_text(text_buffer, g_00a7e3fc, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                    goto otherwise;
                                }
                            go_on_3:;
                                right_4 = 780;
                            go_on_4:;
                                screens.draw_button(110, *(s32 *)&whole_frame[12], right_4, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2007, (s32)person_2);
                                goto go_on_6;
                            otherwise:;
                                value_71 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                right_4 = value_71 - 5;
                                if (value_71 == 0) {
                                    goto go_on_3;
                                }
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00a7e3e8);
                            value_67 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                            right = value_67 - 5;
                            if (value_67 != 0) {
                                goto go_on_5;
                            }
                        } else {
                            goto go_on_6;
                        }
                        right = 780;
                    go_on_5:;
                        screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                    }
                go_on_6:;
                    value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                    *(s32 *)&whole_frame[12] += 25;
                    value_66 = value_17->search_kind;
                    value_65 = value_66 * 688;
                    value_64 = value_65 + (s32)value_17;
                    if (*(s32 *)(value_65 + (s32)value_17 + 685) == 0) {
                        here::fn_007fc150(value_66, value_64 + 12, 100);
                    }
                    fn_009466d0(text_buffer, (char *)&value_17[(s8)value_17->search_kind * 688 + 12], 2000);
                    whole_frame_7 = *(s32 *)&whole_frame[12];
                    g_00de2733 = 0;
                    screens.draw_label(110, whole_frame_7, 780, whole_frame_7 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 0);
                    if (value_17[(s8)value_17->search_kind * 688 + 314].search_kind != 0) {
                        format_text(text_buffer, g_00a7e3dc);
                        screens.draw_label(110, *(s32 *)&whole_frame[12], 210, *(s32 *)&whole_frame[12] + 20, 1, 0, 13, 1, yellow_colour, text_buffer, 0);
                    }
                    *(s32 *)&whole_frame[12] += 40;
                    if ((s8)value_17[(s8)value_17->search_kind * 688 + 11].search_kind == 3) {
                        whole_frame_6 = *(s16 *)*(s32 *)&whole_frame[8];
                        if (search_results_2 > whole_frame_6) {
                            if (whole_frame_6 == 0) {
                                format_text(text_buffer, g_00a7e3b0, search_results_2);
                            } else {
                                if (whole_frame_6 > 1) {
                                    format_text(text_buffer, g_00a7e374, whole_frame_6, search_results_2 - whole_frame_6);
                                } else {
                                    format_text(text_buffer, g_00a7e348, search_results_2 - 1);
                                }
                            }
                        } else if (whole_frame_6 == 0) {
                            format_text(text_buffer, g_00a7e338);
                        } else {
                            if (whole_frame_6 > 1) {
                                format_text(text_buffer, g_00a7e31c, whole_frame_6);
                            } else {
                                format_text(text_buffer, g_00a7e30c);
                            }
                        }
                    } else {
                        whole_frame_5 = *(s16 *)*(s32 *)&whole_frame[8];
                        if (search_results_2 > whole_frame_5) {
                            if (whole_frame_5 == 0) {
                                format_text(text_buffer, g_00a7e2dc, search_results_2);
                            } else {
                                if (whole_frame_5 > 1) {
                                    format_text(text_buffer, g_00a7e2a0, whole_frame_5, search_results_2 - whole_frame_5);
                                } else {
                                    format_text(text_buffer, g_00a7e274, search_results_2 - 1);
                                }
                            }
                        } else if (whole_frame_5 == 0) {
                            format_text(text_buffer, g_00a7e260);
                        } else {
                            if (whole_frame_5 > 1) {
                                format_text(text_buffer, g_00a7e244, whole_frame_5);
                            } else {
                                format_text(text_buffer, g_00a7e234);
                            }
                        }
                    }
                    screens.draw_label(110, *(s32 *)&whole_frame[40] - 35, 780, *(s32 *)&whole_frame[40], 2, 0, 12, 3, pale_cyan_colour, text_buffer, 0);
                    bottom = *(s32 *)&whole_frame[40] -= 40;
                    ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)&whole_frame[12], 780, bottom, 1, 0, 1, 0, 2, 0, -1);
                    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
                        whole_frame_4 = *(s32 *)&whole_frame[12];
                        value_27 = (u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                        *(s32 *)&whole_frame[48] = *(s32 *)&whole_frame[40] - whole_frame_4 - 16;
                        value_29 = (s32)((double)*(s32 *)&whole_frame[48] / (double)value_27 + 0.5);
                        player_search_options_6 = player_search_options;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = value_29;
                        value_39 = player_search_options_6->option_flags;
                        if ((s8)(value_39 & 1) != 0) {
                            table_9 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[152], 1, 0, 1, 0, -1);
                            value_62 = (s8)value_17->search_kind * 688;
                            value_61 = value_62 + (s32)value_17;
                            value_63 = value_17[value_62 + 11].search_kind;
                            if (value_63 != 1 && value_63 != 2) {
                                if (value_63 == 4) {
                                    if (*(s32 *)(value_61 + 401) > -1) {
                                        format_text(text_buffer, g_00a7e20c, empty_text);
                                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    } else {
                                        format_text(text_buffer, rec_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                    }
                                }
                            } else if (manager->national_job_nation != 0) {
                                format_text(text_buffer, sqd_column_heading);
                                ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                            }
                            format_text(text_buffer, info_label);
                            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                            format_text(text_buffer, indented_name_label);
                            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                            if ((s8)value_17[(s8)value_17->search_kind * 688 + 11].search_kind == 3) {
                                format_text(text_buffer, g_00a7e1f4);
                                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 16);
                            } else {
                                format_text(text_buffer, club_column_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
                            }
                            format_text(text_buffer, g_00a7e1e8);
                            ((SearchEditSession *)&screens)->add_button(table_9, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 32);
                            if ((s8)value_17[(s8)value_17->search_kind * 688 + 11].search_kind == 3) {
                                format_text(text_buffer, g_00a7e1e0);
                                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 128);
                                format_text(text_buffer, reputation_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                            } else {
                                format_text(text_buffer, position_column_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 64);
                                format_text(text_buffer, value_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                            }
                            table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[152], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        } else if ((s8)(value_39 & 64) != 0) {
                            table_8 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[104], 1, 0, 1, 0, -1);
                            value_59 = (s32)&value_17[(s8)value_17->search_kind * 688];
                            value_60 = *(s8 *)(value_59 + 11);
                            if (value_60 != 1 && value_60 != 2) {
                                if (value_60 == 4) {
                                    if (*(s32 *)(value_59 + 401) > -1) {
                                        format_text(text_buffer, mat_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    } else {
                                        format_text(text_buffer, rec_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                    }
                                }
                            } else if (manager->national_job_nation != 0) {
                                format_text(text_buffer, sqd_column_heading);
                                ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                            }
                            format_text(text_buffer, info_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                            format_text(text_buffer, indented_name_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                            format_text(text_buffer, club_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
                            format_text(text_buffer, basic_wage_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x100000);
                            format_text(text_buffer, contract_expiry_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x200000);
                            format_text(text_buffer, releases_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x400000);
                            format_text(text_buffer, value_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                            table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[104], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        } else {
                            if ((s8)(value_39 & 6) == 0) {
                                if ((s8)(value_39 & 8) != 0) {
                                    table_7 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[136], 1, 0, 1, 0, -1);
                                    value_57 = (s8)value_17->search_kind * 688;
                                    value_56 = value_57 + (s32)value_17;
                                    value_58 = value_17[value_57 + 11].search_kind;
                                    if (value_58 != 1 && value_58 != 2) {
                                        if (value_58 == 4) {
                                            if (*(s32 *)(value_56 + 401) > -1) {
                                                format_text(text_buffer, mat_column_heading);
                                                ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                            } else {
                                                format_text(text_buffer, rec_column_heading);
                                                ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                            }
                                        }
                                    } else if (manager->national_job_nation != 0) {
                                        format_text(text_buffer, sqd_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                                    }
                                    format_text(text_buffer, info_label);
                                    ((SearchEditSession *)&screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                    format_text(text_buffer, indented_name_label);
                                    ((SearchEditSession *)&screens)->add_button(table_7, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                    if ((s8)value_17[(s8)value_17->search_kind * 688 + 11].search_kind == 3) {
                                        player_search_options_8 = player_search_options->option_flags;
                                        if ((s8)(player_search_options_8 & 128) != 0) {
                                            search_results_2 = (u32)g_00a7dfc0;
                                        }
                                        value_55 = player_search_options_8 & 0x1000;
                                        if (value_55 != 0) {
                                            search_results_2 = (u32)search_results;
                                        }
                                        if (value_55 != 0) {
                                            value_52 = 1;
                                            *(s32 *)search_results = -1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 1;
                                            g_00a7dfd0 = -1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                            g_00a7dfd4 = -1;
                                            do {
                                                if (((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->get_attribute_minimum(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 1) > 1) {
                                                    value_54 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                                                    if (value_54 < 9) {
                                                        value_53 = value_54 + 1;
                                                        *(s8 *)((u32)search_results + value_54) = value_52;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_53;
                                                    }
                                                }
                                                value_52 = value_52 + 1;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = value_52;
                                            } while (value_52 <= 12);
                                        }
                                        here::fn_00945333(search_results_2, 9, 1, (u32)compare_staff_attribute_names);
                                        value_49 = *(s8 *)search_results_2;
                                        value_41 = 0;
                                        value_41 = 0;
                                        if (value_49 != -1) {
                                            value_50 = 0;
                                            value_51 = search_results_2;
                                            do {
                                                here::fn_00543b10(value_49, (u32)text_buffer, 2000, 1);
                                                ((SearchEditSession *)&screens)->add_button(table_7, value_50 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 21, *(s8 *)value_51);
                                                value_41 = value_41 + 1;
                                                value_50 = value_41;
                                                value_51 = search_results_2 + value_50;
                                                value_49 = *(s8 *)(search_results_2 + value_50);
                                            } while (value_49 != -1);
                                        } else {
                                            goto go_on_7;
                                        }
                                    } else {
                                        player_search_options_7 = player_search_options->option_flags;
                                        if ((s8)(player_search_options_7 & 128) != 0) {
                                            search_results_2 = (u32)g_00a7df84;
                                        }
                                        if ((player_search_options_7 & 256) != 0) {
                                            search_results_2 = (u32)g_00a7dfb4;
                                        }
                                        if ((player_search_options_7 & 512) != 0) {
                                            search_results_2 = (u32)g_00a7df90;
                                        }
                                        if ((player_search_options_7 & 1024) != 0) {
                                            search_results_2 = (u32)g_00a7df9c;
                                        }
                                        if ((player_search_options_7 & 2048) != 0) {
                                            search_results_2 = (u32)g_00a7dfa8;
                                        }
                                        value_48 = player_search_options_7 & 0x1000;
                                        if (value_48 != 0) {
                                            search_results_2 = (u32)search_results;
                                        }
                                        if (value_48 != 0) {
                                            value_45 = 1;
                                            *(s32 *)search_results = -1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 1;
                                            g_00a7dfd0 = -1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                            g_00a7dfd4 = -1;
                                            do {
                                                if (((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->get_attribute_minimum(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 0) > 1) {
                                                    value_47 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                                                    if (value_47 < 9) {
                                                        value_46 = value_47 + 1;
                                                        *(s8 *)((u32)search_results + value_47) = value_45;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_46;
                                                    }
                                                }
                                                value_45 = value_45 + 1;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = value_45;
                                            } while (value_45 <= 31);
                                        }
                                        here::fn_00945333(search_results_2, 9, 1, (u32)compare_attribute_names);
                                        value_42 = *(s8 *)search_results_2;
                                        value_41 = 0;
                                        value_41 = 0;
                                        if (value_42 != -1) {
                                            value_43 = 0;
                                            value_44 = search_results_2;
                                            do {
                                                here::fn_005428a0(value_42, (u32)text_buffer, 2000, 1);
                                                ((SearchEditSession *)&screens)->add_button(table_7, value_43 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 21, *(s8 *)value_44);
                                                value_41 = value_41 + 1;
                                                value_43 = value_41;
                                                value_42 = *(s8 *)(search_results_2 + value_43);
                                                value_44 = search_results_2 + value_43;
                                            } while (value_42 != -1);
                                        } else {
                                            goto go_on_7;
                                        }
                                    }
                                    if (value_41 >= 9) {
                                        goto loop_done;
                                    }
                                go_on_7:;
                                    column_2 = value_41 + 3;
                                    value_40 = -value_41 + 9;
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(table_7, column_2, 0, 48, grey_colour, 12, 1, light_grey_colour, dash_text);
                                        column_2 = column_2 + 1;
                                        value_40 = value_40 - 1;
                                    } while (value_40 != 0);
                                loop_done:;
                                    if (*(s8 *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 11) == 3) {
                                        format_text(text_buffer, reputation_label);
                                        ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                                    } else {
                                        format_text(text_buffer, value_label);
                                        ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                    }
                                    table_2 = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[136], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                    value_29 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20);
                                } else {
                                    if ((value_39 & 0x2000) != 0) {
                                        table_6 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[168], 1, 0, 1, 0, -1);
                                        format_text(text_buffer, mat_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                        format_text(text_buffer, info_label);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                        format_text(text_buffer, indented_name_label);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                        format_text(text_buffer, goals_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000000);
                                        format_text(text_buffer, assists_label);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000000);
                                        format_text(text_buffer, goals_conceded_label, empty_text);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000000);
                                        format_text(text_buffer, average_rating_label);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000000);
                                        format_text(text_buffer, g_00a7e1c4);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 7, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x10000000);
                                        format_text(text_buffer, value_label);
                                        ((SearchEditSession *)&screens)->add_button(table_6, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                        table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[168], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                        goto go_on_8;
                                    }
                                    if ((s8)(value_39 & 16) != 0) {
                                        table_5 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[68], 1, 0, 1, 0, -1);
                                        format_text(text_buffer, g_00a7e1bc);
                                        ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                        format_text(text_buffer, indented_name_label);
                                        ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                        format_text(text_buffer, g_00a7e1b4);
                                        ((SearchEditSession *)&screens)->add_button(table_5, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                                        format_text(text_buffer, g_00a7e1ac);
                                        ((SearchEditSession *)&screens)->add_button(table_5, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                                        table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[68], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                        goto go_on_8;
                                    }
                                    if ((s8)(value_39 & 32) != 0) {
                                        table_4 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[120], 1, 0, 1, 0, -1);
                                        value_37 = (s32)&value_17[(s8)value_17->search_kind * 688];
                                        value_38 = *(s8 *)(value_37 + 11);
                                        if (value_38 != 1 && value_38 != 2) {
                                            if (value_38 == 4) {
                                                if (*(s32 *)(value_37 + 401) > -1) {
                                                    format_text(text_buffer, mat_column_heading);
                                                    ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                                } else {
                                                    format_text(text_buffer, rec_column_heading);
                                                    ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                                }
                                            }
                                        } else if (manager->national_job_nation != 0) {
                                            format_text(text_buffer, sqd_column_heading);
                                            ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                                        }
                                        format_text(text_buffer, info_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                        format_text(text_buffer, indented_name_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                        format_text(text_buffer, nation_column_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000);
                                        format_text(text_buffer, age_label_2);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000);
                                        format_text(text_buffer, caps_column_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000);
                                        format_text(text_buffer, g_00a7e184, empty_text);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000);
                                        format_text(text_buffer, form_label_2);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x10000);
                                        format_text(text_buffer, morale_label_2);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000);
                                        format_text(text_buffer, condition_label_2);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x40000);
                                        if ((s8)value_17[(s8)value_17->search_kind * 688 + 11].search_kind == 3) {
                                            format_text(text_buffer, reputation_label);
                                            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                                        } else {
                                            format_text(text_buffer, value_label);
                                            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                        }
                                        table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[120], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                        goto go_on_8;
                                    }
                                    goto go_on_9;
                                }
                            } else {
                                table_3 = ((T *)page_displays[current_page].display)->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[88], 1, 0, 1, 0, -1);
                                value_35 = (s32)&value_17[(s8)value_17->search_kind * 688];
                                value_36 = *(s8 *)(value_35 + 11);
                                if (value_36 != 1 && value_36 != 2) {
                                    if (value_36 == 4) {
                                        if (*(s32 *)(value_35 + 401) > -1) {
                                            format_text(text_buffer, mat_column_heading);
                                            ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                        } else {
                                            format_text(text_buffer, rec_column_heading);
                                            ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                        }
                                    }
                                } else if (manager->national_job_nation != 0) {
                                    format_text(text_buffer, sqd_column_heading);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                                }
                                format_text(text_buffer, info_label);
                                ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                format_text(text_buffer, indented_name_label);
                                ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                player_search_options_5 = (s32)player_search_options;
                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                if ((s8)(*(s8 *)player_search_options_5 & 2) != 0) {
                                    column = *(s8 *)search_column_ids;
                                    if (column != -1) {
                                        value_34 = (u32)search_column_ids;
                                        value_32 = 0;
                                        do {
                                            ((PlayerStats *)player_stats)->get_stat_column_name(column, text_buffer, 2000);
                                            ((SearchEditSession *)&screens)->add_button(table_3, value_32 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 20, *(s8 *)value_34);
                                            value_33 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                            value_32 = value_33;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_33;
                                            column = *(s8 *)((u32)search_column_ids + value_32);
                                            value_34 = (u32)search_column_ids + value_32;
                                        } while (column != -1);
                                    }
                                } else {
                                    search_columns_4 = *(s8 *)search_columns;
                                    if (search_columns_4 != -1) {
                                        search_columns_5 = (u32)search_columns;
                                        value_30 = 0;
                                        do {
                                            ((PlayerStats *)player_stats)->get_stat_column_name(search_columns_4, text_buffer, 2000);
                                            ((SearchEditSession *)&screens)->add_button(table_3, value_30 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 20, *(s8 *)search_columns_5);
                                            value_31 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                            value_30 = value_31;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_31;
                                            search_columns_4 = *(s8 *)((u32)search_columns + value_30);
                                            search_columns_5 = (u32)search_columns + value_30;
                                        } while (search_columns_4 != -1);
                                    }
                                }
                                if (*(s8 *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 11) == 3) {
                                    format_text(text_buffer, reputation_label);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                                } else {
                                    format_text(text_buffer, value_label);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                }
                                table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[88], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                            }
                            value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                        }
                    go_on_8:;
                    go_on_9:;
                        row = ((T *)page_displays[current_page].display)->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 1, 0, (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        player_search_options_4 = player_search_options;
                        value_28 = 0;
                        *(s32 *)whole_frame = 0;
                        if (player_search_options_4->field_a == 0) {
                            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 2);
                        } else {
                            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 6);
                        }
                        *(s32 *)&whole_frame[48] = (s32)((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
                        if (*(s32 *)&whole_frame[48] != 0) {
                            value_26 = value_27 - 1;
                            do {
                                whole_frame_2 = (Block60 *)*(s32 *)&whole_frame[48];
                                player_search_options_3 = player_search_options;
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                                whole_frame_3 = (LinkedList *)*(s32 *)&whole_frame[8];
                                if (player_search_options_3->field_a == 0) {
                                    whole_frame_3->next_item();
                                } else {
                                    whole_frame_3->previous_item();
                                }
                                value_24 = player_search_options->current_page;
                                value_25 = value_28 / value_26 + 1;
                                value_28 = value_28 + 1;
                                value = value_28;
                                if (value_25 == value_24) {
                                    person = &persons[whole_frame_2->field_c];
                                    value_22 = (s8)value_17->search_kind * 688;
                                    value_21 = value_22 + (s32)value_17;
                                    value_23 = value_17[value_22 + 11].search_kind;
                                    if (value_23 != 1 && value_23 != 2) {
                                        if (value_23 == 4) {
                                            if (*(s32 *)(value_21 + 401) > -1) {
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = (s32)((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
                                                if (*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) != 0) {
                                                    print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 417));
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2023, (s32)person);
                                                    goto go_on_10;
                                                }
                                            } else {
                                                if ((*(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400) & 0x100000000000000i64) != 0) {
                                                    value_19 = whole_frame_2->field_29;
                                                } else if ((((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->fn_0080ea90() & 0x200000000000000i64) != 0) {
                                                    value_19 = whole_frame_2->field_2a;
                                                } else {
                                                    value_19 = whole_frame_2->field_29;
                                                    value_20 = whole_frame_2->field_2a;
                                                    if (value_19 <= value_20) {
                                                        value_19 = value_20;
                                                    }
                                                }
                                                if (value_19 == 5) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, yellow_colour, g_00a7e17c);
                                                    goto go_on_11;
                                                }
                                                if (value_19 == 4) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e174);
                                                    goto go_on_11;
                                                }
                                                if (value_19 == 3) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e170);
                                                    goto go_on_11;
                                                }
                                                if (value_19 == 2) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e16c);
                                                    goto go_on_11;
                                                }
                                                if (value_19 == 1) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, asterisk_text);
                                                    goto go_on_11;
                                                }
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, 0);
                                            goto go_on_11;
                                        }
                                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                        goto go_on_11;
                                    }
                                    if (manager->national_job_nation != 0 && person->national_job_nation != 0) {
                                        person_squad_type = competition_manager->get_person_squad_type(person);
                                        if (person_squad_type == 0) {
                                            format_text(text_buffer, g_00a7e144, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                            goto go_on_11;
                                        }
                                        if (person_squad_type == 1) {
                                            format_text(text_buffer, g_00a7e11c, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2006, (s32)person->national_job_nation);
                                        } else if (*(s8 *)(((Nation *)*(s32 *)person->national_job_nation->code)->id + (s32)competition_manager->nation_squad_flags) != 0) {
                                            format_text(text_buffer, g_00a7e0ec, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                        } else {
                                            format_text(text_buffer, g_00a7e0bc, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                        }
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                    }
                                go_on_10:;
                                go_on_11:;
                                    player_status = get_player_status(person, 0, 0);
                                    if (player_status == 1) {
                                        format_text(text_buffer, work_permit_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 2) {
                                        format_text(text_buffer, cup_tied_tag, empty_text);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 3) {
                                        format_text(text_buffer, ineligible_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 4) {
                                        international_duty_team = competition_manager->get_international_duty_team(person, &game_date, (Club *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 0, 0);
                                        if (international_duty_team != 0) {
                                            ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table_2);
                                        } else {
                                            ((ClubScreens *)&screens)->draw_page_text_box(1, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table_2);
                                        }
                                    } else if (player_status == 5) {
                                        format_text(text_buffer, suspended_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)person, table_2);
                                    } else if (player_status == 6) {
                                        format_text(text_buffer, injured_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                                    } else if (player_status == 7) {
                                        format_text(text_buffer, foreign_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 8) {
                                        format_text(text_buffer, injured_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                                    } else if (player_status == 9) {
                                        format_text(text_buffer, foreign_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 10) {
                                        format_text(text_buffer, yellow_card_tag);
                                        black_colour_2 = black_colour;
                                        value_18 = here::fn_005e4800(-76, -76, 0, 0);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, here::fn_005e4800(-76, -76, 0, 0), value_18, 12, 1, black_colour_2, text_buffer, 0, 2009, (s32)person, table_2);
                                    } else {
                                        if (player_status == 24) {
                                            format_text(text_buffer, transfer_agreed_tag);
                                        } else if (player_status == 11) {
                                            format_text(text_buffer, bid_tag);
                                        } else if (player_status == 12) {
                                            format_text(text_buffer, wanted_tag);
                                        } else {
                                            if (player_status == 23) {
                                                format_text(text_buffer, g_00a7e08c, empty_text);
                                            } else if (player_status == 13) {
                                                format_text(text_buffer, transfer_requested_tag);
                                            } else {
                                                if (player_status == 14) {
                                                    format_text(text_buffer, transfer_listed_tag, empty_text);
                                                } else if (player_status == 15) {
                                                    format_text(text_buffer, loan_tag);
                                                } else {
                                                    if (player_status == 16) {
                                                        format_text(text_buffer, contract_tag);
                                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)person, table_2);
                                                        goto go_on_12;
                                                    }
                                                    if (player_status == 17) {
                                                        format_text(text_buffer, retiring_tag);
                                                    } else if (player_status == 18) {
                                                        format_text(text_buffer, bosman_tag);
                                                    } else if (player_status == 19) {
                                                        format_text(text_buffer, unhappy_tag);
                                                    } else if (player_status == 20) {
                                                        format_text(text_buffer, future_transfer_tag);
                                                    } else {
                                                        goto go_on_12;
                                                    }
                                                }
                                            }
                                        }
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    }
                                go_on_12:;
                                    search_kind = value_17->get_search_kind(-1);
                                    club = person->club;
                                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = (s32)club;
                                    if (search_kind == 3) {
                                        if (club == 0) {
                                            national_job_nation = person->national_job_nation;
                                            if (national_job_nation != 0 && person->national_job != 11) {
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = (s32)national_job_nation;
                                                club = (Club *)national_job_nation;
                                            }
                                        }
                                    } else if (club_of(person) != 0) {
                                        club_7 = club_of(person);
                                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = (s32)get_linked_club(club_7, 0, 1);
                                        goto go_on_13;
                                    }
                                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                                go_on_13:;
                                    format_person_name(person, text_buffer, 2000, 3);
                                    value_16 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                                    if (((SearchScreens2 *)value_16)->get_search_kind(-1) != 1 && ((SearchEditSession *)value_16)->is_person_in_session(person) != 0) {
                                        ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person);
                                        player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                    } else {
                                        club_6 = manager->club;
                                        if (club_6 != 0) {
                                            if (person->club != club_6) {
                                                club_5 = club_of(person);
                                                if (club_5 != manager->club) {
                                                    goto go_on_14;
                                                }
                                            }
                                            player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                            if (player_search2 != 0 && person->club->id == ((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_club(-1)) {
                                                goto go_on_15;
                                            }
                                            ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, grey_colour, text_buffer, 2007, (s32)person);
                                            goto go_on_16;
                                        }
                                    go_on_14:;
                                        player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                    go_on_15:;
                                        if (contract_manager_2->find_contract(person) != 0 && person->club != 0) {
                                            club_4 = club_of(person);
                                            club_3 = person->club;
                                            if (club_3 != club_4 && (s32)club_3 != *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20)) {
                                                ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, cyan_colour, text_buffer, 2007, (s32)person);
                                                goto go_on_16;
                                            }
                                        }
                                        ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                                    }
                                go_on_16:;
                                    player_search_options_2 = player_search_options->option_flags;
                                    if ((s8)(player_search_options_2 & 1) != 0) {
                                        if (club != 0) {
                                            print_to_text(text_buffer, text_format, (s32)club->short_name);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
                                            competition = club->division;
                                            if (competition != 0) {
                                                club_2 = manager->club;
                                                if (club_2 != 0 && competition->nation == club_2->nation) {
                                                    print_to_text(text_buffer, text_format, competition->short_name);
                                                    if (*(s32 *)((s32)competition_objects + competition->id * 4) != 0) {
                                                        result_3 = ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2000, (s32)competition);
                                                    } else {
                                                        result_3 = ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                                    }
                                                    if (result_3 != -1) {
                                                        goto go_on_18;
                                                    }
                                                }
                                            }
                                            nation_2 = club->nation;
                                            if (nation_2 != 0) {
                                                goto go_on_17;
                                            }
                                        } else {
                                            if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                                format_text(text_buffer, g_00a7e078);
                                            } else {
                                                format_text(text_buffer, g_00a7e06c);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                                        }
                                        nation_2 = person->nation;
                                        if (nation_2 == 0) {
                                            goto go_on_18;
                                        }
                                    go_on_17:;
                                        print_to_text(text_buffer, text_format, nation_2->short_name);
                                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_2));
                                    go_on_18:;
                                        if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                            if (person->club != 0) {
                                                result_2 = format_job_title(person->club_job, 1, 1, 0);
                                            } else {
                                                if (person->national_job_nation != 0) {
                                                    national_job = person->national_job;
                                                    if (national_job != 11) {
                                                        result_2 = format_job_title(national_job, 1, 1, 0);
                                                        goto go_on_19;
                                                    }
                                                }
                                                result_2 = format_job_title(0, 1, 1, 0);
                                            }
                                        go_on_19:;
                                            print_to_text(text_buffer, text_format, result_2);
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                        } else {
                                            format_player_position(person->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                        }
                                    } else {
                                        if ((s8)(player_search_options_2 & 64) != 0) {
                                            if (club != 0) {
                                                print_to_text(text_buffer, text_format, (s32)club->short_name);
                                                ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
                                            } else {
                                                format_text(text_buffer, g_00a7e06c);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                                            }
                                            contract = contract_manager_2->find_contract(person);
                                            if (contract != 0) {
                                                contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 2);
                                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[252]) > 8) {
                                                    contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 1);
                                                }
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            } else {
                                                print_to_text(text_buffer, indented_dash_text);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                            if (contract != 0) {
                                                contract->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            } else {
                                                print_to_text(text_buffer, indented_dash_text);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                            if (contract != 0) {
                                                result = contract->format_release_clauses((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 2000);
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                if (result == 2) {
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, red_colour, text_buffer, 2010, (s32)person);
                                                } else {
                                                    if (result == 1) {
                                                        ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer, 2010, (s32)person);
                                                        goto go_on_20;
                                                    }
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                                }
                                            } else {
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, indented_dash_text);
                                            }
                                        } else {
                                            if ((s8)(player_search_options_2 & 2) != 0) {
                                                value_15 = *(s8 *)search_column_ids;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (value_15 != -1) {
                                                    value_12 = 0;
                                                    value_14 = (u32)search_column_ids;
                                                    do {
                                                        player_stats->format_player_stat(person->player, 6, *(s8 *)value_14, text_buffer, 2000, 1, 0, 1);
                                                        if (*(s8 *)value_14 == 17) {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_12 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_12 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        }
                                                        value_13 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        value_12 = value_13;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_13;
                                                        value_14 = (u32)search_column_ids + value_12;
                                                    } while (*(s8 *)((u32)search_column_ids + value_12) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 4) != 0) {
                                                search_columns_3 = *(s8 *)search_columns;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (search_columns_3 != -1) {
                                                    value_10 = 0;
                                                    search_columns_2 = (u32)search_columns;
                                                    do {
                                                        player_stats->format_player_stat(person->player, 6, *(s8 *)search_columns_2, text_buffer, 2000, 1, 0, 1);
                                                        if (*(s8 *)search_columns_2 == 17) {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_10 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_10 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        }
                                                        value_11 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        value_10 = value_11;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_11;
                                                        search_columns_2 = (u32)search_columns + value_10;
                                                    } while (*(s8 *)((u32)search_columns + value_10) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 8) != 0) {
                                                if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                                    value_9 = 0;
                                                    value_7 = *(s8 *)search_results_2;
                                                    if (value_7 != -1) {
                                                        value_8 = 0;
                                                        do {
                                                            print_to_text(text_buffer, number_format, here::fn_00543f30((s32)person, value_7));
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_8 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                            value_9 = value_9 + 1;
                                                            value_8 = value_9;
                                                            value_7 = *(s8 *)(value_8 + search_results_2);
                                                        } while (value_7 != -1);
                                                    }
                                                    goto go_on_20;
                                                }
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (*(s8 *)search_results_2 != -1) {
                                                    value_4 = 0;
                                                    value_6 = search_results_2;
                                                    do {
                                                        if (here::fn_00543280((s32)manager, (s32)person, *(s8 *)value_6) != 0) {
                                                            print_to_text(text_buffer, number_format, here::fn_005431e0((s32)person, *(s8 *)value_6));
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_4 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, value_4 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, dash_text);
                                                        }
                                                        value_5 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        value_4 = value_5;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_5;
                                                        value_6 = value_4 + search_results_2;
                                                    } while (*(s8 *)(value_4 + search_results_2) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((player_search_options_2 & 0x2000) != 0) {
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_player_search());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_2());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, decimal_format, player_search2->get_average_rating());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    form_count = player_search2->form_count;
                                                    if (form_count > 0) {
                                                        match_entry = player_search2->get_match_entry((s8)(form_count - 1));
                                                        if (match_entry != 0) {
                                                            here::fn_007e4ca0(match_entry->field_e, (u32)*(u8 (*)[200])(s32)&whole_frame[252], 200);
                                                            Date &o_frame_a0 = *(new (text) Date(match_entry->match_day, match_entry->match_year));
                                                            date = (Date *)(u32)&o_frame_a0;
                                                            date->format_short_numeric_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 200, 255);
                                                            ((T *)(u8 *)&o_frame_a0)->do_nothing();
                                                            format_text(text_buffer, g_00a7e028, 100, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[452], clubs[abs((s32)match_entry->opponent_club_id)].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                            ((CompText *)&text_2)->set_text(text_buffer);
                                                            ((CompText *)&text_2)->add_replacement(clubs[abs((s32)match_entry->opponent_club_id)].short_name, 2005, (s32)&clubs[abs((s32)match_entry->opponent_club_id)]);
                                                            if ((s32)match_entry->opponent_club_id > -1) {
                                                                ((T *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, yellow_colour, 2, 0);
                                                            } else {
                                                                ((T *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, grey_colour, 2, 0);
                                                            }
                                                            goto go_on_20;
                                                        }
                                                        print_to_text(text_buffer, dash_text);
                                                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                                        goto go_on_20;
                                                    }
                                                }
                                                print_to_text(text_buffer, dash_text);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 16) != 0) {
                                                staff_note = staff_note_manager->find_staff_note(manager, person);
                                                if (staff_note != 0) {
                                                    ((T *)staff_note_manager)->format_reminder_reason((u32)text_buffer, 1000, *(s8 *)(staff_note + 275), 1);
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                if (staff_note != 0) {
                                                    arguments = staff_note + 4;
                                                    if (staff_note != -4 && *(s8 *)arguments != 0) {
                                                        print_to_text(text_buffer, string_format, arguments);
                                                        ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                        goto skip;
                                                    }
                                                }
                                                print_to_text(text_buffer, dash_text);
                                                ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 32) != 0) {
                                                nation = person->nation;
                                                if (nation != 0) {
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, person->nation->code, 2005, (s32)get_national_team(nation));
                                                }
                                                print_to_text(text_buffer, number_format, *(s8 *)&person->year_of_birth);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                print_to_text(text_buffer, number_format, (u8)person->international_caps);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                print_to_text(text_buffer, number_format, (u8)person->international_goals);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                ((PlayerStats *)player_stats)->format_recent_ratings(person->player, text_buffer, 2000);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 1, yellow_colour, text_buffer);
                                                ((T *)contract_manager_2)->fn_004cc2e0((s32)person, (u32)*(u8 (*)[200])(s32)&whole_frame[252], 200);
                                                print_to_text(text_buffer, string_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                if (injury_manager->get_injury_state(person) == 2) {
                                                    format_text(text_buffer, injured_tag);
                                                } else {
                                                    print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)person, 1));
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)whole_frame, 1, 0, 12, 2, orange_colour, text_buffer);
                                            }
                                        }
                                    skip:;
                                    }
                                go_on_20:;
                                    if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                        reputation = *(s16 *)(*(s32 *)&whole_frame[48] + 33);
                                        if (reputation >= 0x251c) {
                                            format_text(text_buffer, g_00a150b4, empty_text);
                                        } else if (reputation >= 0x1f40) {
                                            format_text(text_buffer, g_00a15088, empty_text);
                                        } else if (reputation >= 0x1770) {
                                            format_text(text_buffer, g_00a15060, empty_text);
                                        } else if (reputation >= 3750) {
                                            format_text(text_buffer, g_00a7e004, empty_text);
                                        } else if (*(s8 *)&person->year_of_birth < 35) {
                                            format_text(text_buffer, g_00a7dfd8, empty_text);
                                        } else if (reputation >= 500) {
                                            format_text(text_buffer, g_00a14fe4, empty_text);
                                        } else {
                                            format_text(text_buffer, g_00a14fb8, empty_text);
                                        }
                                    } else {
                                        if (*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) != 0) {
                                            wage = person->value;
                                            if (wage != 0) {
                                                Money o_frame_9c;
                                                cash = (s32)((ClubRecords *)&o_frame_9c)->set_amount(wage);
                                                ((Cash *)cash)->format_amount(text_buffer, 2000, 5);
                                                ((T *)&o_frame_9c)->do_nothing();
                                                goto go_on_21;
                                            }
                                        }
                                        format_text(text_buffer, free_label);
                                    }
                                go_on_21:;
                                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                                    if (can_edit != 0) {
                                        ((SearchEditSession *)&screens)->add_button(row, 0, *(s32 *)whole_frame, 1, 0, 12, 1, light_grey_colour, 0, 27, (s32)person);
                                    }
                                    value_28 = value;
                                    value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                                    *(s32 *)whole_frame += 1;
                                }
                                *(s32 *)&whole_frame[48] = (s32)((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
                            } while (*(s32 *)&whole_frame[48] != 0);
                        }
                    }
                    table = ((T *)&screens)->draw_page_text(100, 555, 790, 590, 2, (u32)&whole_frame[62], 1, 0, 1, 0, -1);
                    format_text(text_buffer, cancel_label);
                    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    format_text(text_buffer, ok_label);
                    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            }
            ((T *)&money)->do_nothing();
        }
    }
    ((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->do_nothing();
}

// fn_0080ea90 exact
struct T {
    __int64 fn_0080ea90();
};

__int64 T::fn_0080ea90()
{
    return *(__int64 *)this;
}

// fn_0080eaa0 exact
u8 SearchScreens2::get_search_kind(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xff) {
        chosen = self->search_kind;
    }
    u32 index = (u32)(s32)(s8)chosen;
    u32 product = index * 21;
    u8 search_kind_2 = self[index * 688 + 11].search_kind;
    return search_kind_2;
}

// fn_0080ead0 exact
u32 SearchScreens2::get_search_club(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xffu) {
        chosen = self->search_kind;
    }
    u32 index = (u32)(s32)(s8)chosen;
    return *(u32 *)&self[index * 688 + 401];
}

// fn_0080eb00 plays alone
#include "game.h"
#pragma pack(1)
struct T {
    void fn_00813140();
};
// number 0x00800000

s32 click_search_screen(s32 widget)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        s32 region;
        char text_c[12];
        s32 value;
        u8 unused_2[4];
        char out[200];
        char out_2[200];
        u8 unused_3[8];
        s32 value_2;
        s32 value_3;
        u8 unused_4[4];
        char arguments[260];
        char out_3[200];
        char arguments_2[200];
        char filter[107];
        char text[201];
        char text_2[56];
        char out_4[200];
        char path[260];
    } frame;
    s32 result;
    s16 param_b;
    s16 param_a;
    char *owner;
    char *prompt;
    char *staff_owner;
    char *staff_prompt;
    char *quick_owner;
    char *quick_prompt;
    char *empty_text_2;
    char *manager_folder;
    char *result_2;
    char *manager_folder_2;
    char *result_3;
    char *manager_folder_3;
    char *result_4;
    char *manager_folder_4;
    char *result_5;
    char *manager_folder_5;
    char *result_6;
    char *manager_folder_6;
    char *result_7;
    char *manager_folder_7;
    char *result_8;
    char *manager_folder_8;
    char *result_9;
    char *manager_folder_9;
    char *result_10;
    char *command_argument_2;
    char *manager_folder_10;
    char *result_11;
    char *manager_folder_11;
    char *result_12;
    char *manager_folder_12;
    char *result_13;
    char *empty_text_3;
    char *manager_folder_13;
    char *result_14;
    char *manager_folder_14;
    char *result_15;
    char *manager_folder_15;
    char *result_16;
    char *manager_folder_16;
    char *result_17;
    char *manager_folder_17;
    char *result_18;
    s8 kind;
    s32 value_4;
    SearchSlot *session;
    s16 value_5;
    s32 value_6;
    s16 value_7;
    s32 value_8;
    char *result_19;
    char *result_20;
    char *result_21;
    char *result_22;
    char *result_23;
    char *result_24;
    char *failed_text;
    char *failed_title;
    char *result_25;
    char *result_26;
    char *result_27;
    char *result_28;
    char *busy_text;
    char *busy_title;
    char *locked_text;
    char *locked_title;
    char *result_29;
    char *result_30;
    char *result_31;
    char *result_32;
    char *result_33;
    char *result_34;
    char *result_35;
    char *result_36;
    char *result_37;
    char *result_38;
    char *result_39;
    char *result_40;
    char *result_41;
    char *result_42;
    char *result_43;
    char *result_44;
    char *result_45;
    char *result_46;
    char *result_47;
    char *result_48;
    char *result_49;
    char *result_50;
    char *result_51;
    char *result_52;
    char *result_53;
    char *result_54;
    char *result_55;
    char *result_56;
    char *result_57;
    char *result_58;
    char *result_59;
    char *result_60;
    char *result_61;
    char *result_62;
    char *result_63;
    char *result_64;
    char *result_65;
    char *result_66;
    char *result_67;
    char *result_68;
    char *result_69;
    char *result_70;
    char *result_71;
    char *result_72;
    char *result_73;
    char *result_74;
    char *result_75;
    char *result_76;
    char *result_77;
    char *result_78;
    char *result_79;
    char *result_80;
    char *result_81;
    char *result_82;
    char *result_83;
    char *result_84;
    char *result_85;
    char *result_86;
    char *result_87;
    char *result_88;
    char *result_89;
    char *result_90;
    char *result_91;
    char *result_92;
    char *result_93;
    char *result_94;
    char *result_95;
    char *result_96;
    char *result_97;
    char *result_98;
    char *result_99;
    char *result_100;
    char *result_101;
    char *result_102;
    char *result_103;
    char *result_104;
    char *result_105;
    char *result_106;
    char *result_107;
    char *result_108;
    char *result_109;
    char *result_110;
    char *result_111;
    char *result_112;
    char *result_113;
    char *result_114;
    char *result_115;
    char *result_116;
    char *result_117;
    char *result_118;
    char *result_119;
    char *result_120;
    char *result_121;
    char *result_122;
    char *result_123;
    char *result_124;
    char *result_125;
    char *result_126;
    char *result_127;
    char *result_128;
    char *result_129;
    char *result_130;
    char *result_131;
    char *result_132;
    char *result_133;
    char *result_134;
    char *result_135;
    char *result_136;
    char *result_137;
    char *result_138;
    char *result_139;
    char *result_140;
    char *result_141;
    char *result_142;
    char *result_143;
    char *result_144;
    char *result_145;
    char *result_146;
    char *result_147;
    char *result_148;
    char *result_149;
    char *result_150;
    char *result_151;
    char *result_152;
    s16 value_9;
    s32 value_10;
    Person *person;
    s16 value_11;
    s32 value_12;
    s16 value_13;
    s16 value_14;
    s32 value_15;
    PlayerSearchOptions *player_search_options_2;
    s16 value_16;
    s32 value_17;
    s16 value_18;
    s32 value_19;
    s16 value_20;
    s32 value_21;
    s32 value_22;
    PlayerSearchOptions *player_search_options_3;
    s16 value_23;
    s32 value_24;
    s32 can_edit;
    s16 value_25;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    PlayerSearchOptions *player_search_options_4;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    PlayerSearchOptions *player_search_options_5;
    s32 value_32;
    s16 value_33;
    s32 value_34;
    u32 value_35;
    PlayerSearchOptions *player_search_options_6;
    u32 value_36;
    s16 value_37;
    s32 value_38;
    u32 value_39;
    u32 value_40;
    s16 value_41;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s16 value_48;
    s32 value_49;
    s8 value_50;
    s16 value_51;
    s32 value_52;
    s8 value_53;
    s32 value_54;
    s16 value_55;
    s32 value_56;
    s8 value_57;
    s16 value_58;
    s32 value_59;
    s8 value_60;
    s16 value_61;
    s32 value_62;
    s8 value_63;
    s16 value_64;
    s32 value_65;
    s16 value_66;
    s32 value_67;
    s16 value_68;
    s32 value_69;
    s8 value_70;
    s8 value_71;
    s16 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s16 value_76;
    s32 value_77;
    Person *person_2;
    s8 region_gender;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    Person *scout;
    s32 value_85;
    s32 value_86;
    s8 region_gender_2;
    Person *scout_2;
    s32 value_87;
    s32 value_88;
    Person *scout_3;
    s32 value_89;
    Nation *nation;
    s16 count;
    Nation *nation_2;
    Person *person_3;
    Club *club;
    s16 i;
    Nation *fallback;
    Person *manager;
    Club *club_2;
    s32 value_90;
    s32 value_91;
    Person *scout_4;
    s32 value_92;
    Person *scout_5;
    s32 value_93;
    Person *scout_6;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s32 value_97;
    s32 value_98;
    s16 value_99;
    s32 value_100;
    s8 value_101;
    Person *person_4;
    s8 value_102;
    s32 value_103;
    Person *other_person;
    s32 answer;
    s32 command;
    s8 value_104;
    s8 value_105;
    s8 value_106;
    s32 value_107;
    char *result_153;
    char *result_154;
    char *result_155;
    char *result_156;
    char *result_157;
    char *result_158;
    char *result_159;
    char *result_160;
    char *result_161;
    char *result_162;
    char *result_163;
    char *result_164;
    char *result_165;
    char *result_166;
    char *result_167;
    char *result_168;
    char *result_169;
    char *result_170;
    char *result_171;
    char *result_172;
    char *result_173;
    char *result_174;
    char *result_175;
    char *result_176;
    char *result_177;
    char *result_178;
    char *result_179;
    char *result_180;
    char *result_181;
    char *result_182;
    char *result_183;
    char *result_184;
    char *result_185;
    char *result_186;
    char *result_187;
    char *result_188;
    char *result_189;
    char *result_190;
    char *result_191;
    char *result_192;
    char *result_193;
    char *result_194;
    char *result_195;
    char *result_196;
    char *result_197;
    char *result_198;
    char *result_199;
    char *result_200;
    s8 value_108;
    s8 value_109;
    s8 value_110;
    s32 page_value_2;
    Person *person_5;
    s8 value_111;
    s8 value_112;
    s8 value_113;
    s8 value_114;
    s32 entry;
    s8 slot;
    s32 page_number;
    *(s32 *)&frame.text_c[4] = page_managers[current_page].field_0;
    session = (SearchSlot *)screens.get_page_value(0);
    param_a = screens.get_page_value(1);
    param_b = screens.get_page_value(2);
    person_5 = (Person *)screens.get_page_value(3);
    can_edit = screens.get_page_value(5);
    other_person = (Person *)screens.get_page_value(6);
    page_number = screens.get_page_value(7);
    slot = session->current_slot_index;
    *(s32 *)&frame.text_c[8] = page_number;
    player_search_options = (PlayerSearchOptions *)((s32)&session[slot] + 660);
    if (is_resuming_page != 0 || (s16)widget != -1) {
        fn_009466d0(frame.arguments_2, (char *)((s32)&session[session->current_slot_index] + 12), 200);
        frame.arguments_2[199] = 0;
    }
    if (is_resuming_page != 0) {
        command = pending_command;
        if (command == 25) {
            command = 0;
            pending_command = 0;
            if (command_argument == 2) {
                frame.page_value = screens.get_page_value(8);
                ((SearchEditSession *)session)->set_search_values(frame.page_value, -1, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (command == 64) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                fallback = (Nation *)(*(s32 *)&nations + ENGLAND * 290);
                ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
                ((PlayerSearch *)&session[session->current_slot_index].player_search)->set_report_club(-2);
                manager = (Person *)*(s32 *)&frame.text_c[4];
                club_2 = manager->club;
                if (club_2 != 0) {
                    nation = club_2->nation;
                    command_argument = 0;
                    open_friendly_picker(4, nation->continent, nation, 0);
                    return -4;
                }
                nation = manager->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    command_argument = 0;
                    open_friendly_picker(4, nation->continent, nation, 0);
                    return -4;
                }
                i = 0;
                while (i < 35) {
                    entry = (s32)nation_season_table[i].nation;
                    if (entry != 0 && *(s8 *)(entry + 284) != 0) {
                        command_argument = 0;
                        nation = nation_season_table[i].nation;
                        open_friendly_picker(4, nation->continent, nation, 0);
                        return -4;
                    }
                    i++;
                }
                command_argument = 0;
                nation = fallback;
                open_friendly_picker(4, nation->continent, nation, 0);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 63) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 1, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 26) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s8 *)&frame.region = screens.get_page_value(9);
                ((SearchEditSession *)session)->set_search_values(-1, frame.region, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 69) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 0, 1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 27) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s32 *)frame.text_c = screens.get_page_value(10);
                ((SearchEditSession *)session)->set_search_values(-1, -1, *(s32 *)frame.text_c, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 28) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->reset_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 29) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                value_114 = session[session->current_slot_index].field_b;
                if (value_114 == 1) {
                    manager_folder_17 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                    result_18 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_short_list_title), result_18, 0, manager_folder_17, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (value_114 == 2) {
                    manager_folder_16 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                    result_17 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_quick_search_title), result_17, 0, manager_folder_16, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (value_114 == 3) {
                    manager_folder_15 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                    result_16 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_staff_search_title), result_16, 0, manager_folder_15, search_file_extension, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                manager_folder_14 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                result_15 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_scout_search_title), result_15, 0, manager_folder_14, search_file_extension, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 30) {
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        value_113 = session[session->current_slot_index].field_b;
                        if (value_113 == 1) {
                            result_199 = format_text(text_buffer, g_00a7fbf8, frame.arguments, frame.text);
                            result_200 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_short_list_title), result_200, result_199, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_113 == 2) {
                            result_197 = format_text(text_buffer, g_00a7fba4, frame.arguments, frame.text);
                            result_198 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_quick_search_title), result_198, result_197, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_113 == 3) {
                            result_195 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                            result_196 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_staff_search_title), result_196, result_195, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        result_193 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                        result_194 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_scout_search_title), result_194, result_193, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (((SearchEng *)session)->load_search_file((char *)answer) == 0) {
                    strcpy(frame.arguments, (char *)answer);
                    value_112 = session[session->current_slot_index].field_b;
                    if (value_112 == 1) {
                        result_191 = format_text(text_buffer, g_00a7fae8, frame.arguments);
                        result_192 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_short_list_title), result_192, result_191, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_112 == 2) {
                        result_189 = format_text(text_buffer, g_00a7fab4, frame.arguments);
                        result_190 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_quick_search_title), result_190, result_189, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_112 == 3) {
                        result_187 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                        result_188 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_staff_search_title), result_188, result_187, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    result_185 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                    result_186 = format_text(frame.out_2, unable_to_load_title);
                    open_message_box(format_text(frame.out, load_scout_search_title), result_186, result_185, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
            }
        }
        if (command == 31) {
            pending_command = 0;
            page_value_2 = screens.get_page_value(11);
            screens.set_page_value(11, 0, 0);
            answer = command_argument;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        value_111 = session[session->current_slot_index].field_b;
                        if (value_111 == 1) {
                            result_183 = format_text(text_buffer, g_00a7f9d8, frame.arguments, frame.text);
                            result_184 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_short_list_title), result_184, result_183, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_111 == 2) {
                            result_181 = format_text(text_buffer, g_00a7f954, frame.arguments, frame.text);
                            result_182 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_quick_search_title), result_182, result_181, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_111 == 3) {
                            result_179 = format_text(text_buffer, g_00a7f8cc, frame.arguments, frame.text);
                            result_180 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_staff_search_title), result_180, result_179, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        result_177 = format_text(text_buffer, g_00a7f844, frame.arguments, frame.text);
                        result_178 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_scout_search_title), result_178, result_177, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (page_value_2 != 0) {
                    if (session[session->current_slot_index].field_13a != 0) {
                        ((SearchEditSession *)session)->clear_search_flag();
                    } else {
                        ((SearchEditSession *)session)->clear_search_person();
                    }
                }
                if (((SearchEng *)session)->save_search_file((char *)answer, person_5) == 0) {
                    if (page_value_2 != 0) {
                        if (session[session->current_slot_index].field_13a != 0) {
                            ((SearchEditSession *)session)->clear_search_flag();
                        } else {
                            ((SearchEditSession *)session)->clear_search_person();
                        }
                    }
                    strcpy(frame.arguments, (char *)answer);
                    value_110 = session[session->current_slot_index].field_b;
                    if (value_110 == 1) {
                        result_175 = format_text(text_buffer, g_00a7f7fc, frame.arguments);
                        result_176 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_short_list_title), result_176, result_175, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_110 == 2) {
                        result_173 = format_text(text_buffer, g_00a7f7c8, frame.arguments);
                        result_174 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_quick_search_title), result_174, result_173, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_110 == 3) {
                        result_171 = format_text(text_buffer, g_00a7f794, frame.arguments);
                        result_172 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_staff_search_title), result_172, result_171, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    result_169 = format_text(text_buffer, g_00a7f760, frame.arguments);
                    result_170 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_scout_search_title), result_170, result_169, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                answer = 0;
                command_argument = 0;
            }
            command = pending_command;
        }
        if (command == 32) {
            command_argument_2 = 0;
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        value_109 = session[session->current_slot_index].field_b;
                        if (value_109 == 1) {
                            result_167 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            result_168 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_short_list_title), result_168, result_167, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_109 == 2) {
                            result_165 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            result_166 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_quick_search_title), result_166, result_165, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (value_109 == 3) {
                            result_163 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            result_164 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_staff_search_title), result_164, result_163, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        result_161 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                        result_162 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_scout_search_title), result_162, result_161, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (fn_0094643a((char *)answer) != 0) {
                    strcpy(frame.arguments, (char *)answer);
                    value_108 = session[session->current_slot_index].field_b;
                    if (value_108 == 1) {
                        result_159 = format_text(text_buffer, g_00a7f68c, frame.arguments);
                        result_160 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_short_list_title), result_160, result_159, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_108 == 2) {
                        result_157 = format_text(text_buffer, g_00a7f654, frame.arguments);
                        result_158 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_quick_search_title), result_158, result_157, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (value_108 == 3) {
                        result_155 = format_text(text_buffer, g_00a7f61c, frame.arguments);
                        result_156 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_staff_search_title), result_156, result_155, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    result_153 = format_text(text_buffer, g_00a7f5e4, frame.arguments);
                    result_154 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, delete_scout_search_title), result_154, result_153, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
            } else {
                goto go_on;
            }
        }
        command_argument_2 = 0;
    go_on:;
        if (command == 33) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                value_107 = (s32)&session[session->current_slot_index];
                value_106 = *(s8 *)(value_107 + 11);
                if (value_106 == 1) {
                    empty_text_3 = frame.arguments_2;
                    if (*(s32 *)(value_107 + 685) == (s32)command_argument_2) {
                        empty_text_3 = empty_text;
                    }
                    manager_folder_13 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(command_argument_2, 2);
                    result_14 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_short_list_title), result_14, 1, manager_folder_13, search_file_extension, empty_text_3, (char *)(u32)check_search_filter_file, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (value_106 == 2) {
                    manager_folder_12 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(command_argument_2, 2);
                    result_13 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_quick_search_title), result_13, 1, manager_folder_12, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (value_106 == 3) {
                    manager_folder_11 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(command_argument_2, 2);
                    result_12 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_staff_search_title), result_12, 1, manager_folder_11, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_2, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                manager_folder_10 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(command_argument_2, 2);
                result_11 = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_scout_search_title), result_11, 1, manager_folder_10, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_3, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                return -4;
            }
            screens.set_page_value(11, (s32)command_argument_2, (s32)command_argument_2);
            command = pending_command;
            answer = 0;
            command_argument = 0;
        }
        if (command == 34) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEditSession *)session)->revert_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 35) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->set_search_entry(1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 36) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                ((HumanManager *)(T *)*(s32 *)&human_managers)->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, answer);
                read_search_filter_file(frame.path, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, frame.path);
                        value_105 = session[session->current_slot_index].field_b;
                        if (value_105 != 1) {
                            if (value_105 != 2) {
                                if (value_105 == 3) {
                                    result_151 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                                    result_152 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), result_152, result_151, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_149 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                                result_150 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), result_150, result_149, 0, param_a, param_b, 0);
                                return -4;
                            }
                            goto otherwise_6;
                        }
                        goto otherwise_5;
                    }
                }
                if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                    strcpy(frame.arguments, frame.path);
                    value_104 = session[session->current_slot_index].field_b;
                    if (value_104 == 1) {
                        goto otherwise_2;
                    }
                    if (value_104 != 2) {
                        if (value_104 == 3) {
                            result_145 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                            result_146 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_staff_search_title), result_146, result_145, 0, param_a, param_b, 0);
                            return -4;
                        }
                        result_143 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                        result_144 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_scout_search_title), result_144, result_143, 0, param_a, param_b, 0);
                        return -4;
                    }
                    goto otherwise_7;
                }
                command = pending_command;
            }
            answer = 0;
            command_argument_2 = 0;
            command_argument = 0;
        }
        if (command == 37) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                if ((s32)session != (s32)command_argument_2) {
                    ((T *)session)->fn_00813140();
                    delete_object((s32)session);
                }
                ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(command_argument_2, command_argument_2);
                return -9;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 38) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->remove_searched_person(other_person);
            }
            command_argument = (s32)command_argument_2;
        }
        goto otherwise_3;
        delete_object(answer);
        command_argument = 0;
        return -4;
    }
    goto otherwise_3;
otherwise_2:;
    result_147 = format_text(text_buffer, g_00a7fae8, frame.arguments);
    result_148 = format_text(frame.out_2, unable_to_load_title);
    open_message_box(format_text(frame.out, load_short_list_title), result_148, result_147, 0, param_a, param_b, 0);
    return -4;
otherwise_3:;
    if (can_edit != 0) {
        value_103 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_103 == 27) {
            screens.set_page_value(5, 0, 0);
            person_4 = (Person *)row_second((u32)&screens, (s16)widget);
            screens.set_page_value(6, (s32)person_4, 0);
            if (((PlayerSearch *)&session[session->current_slot_index].player_search)->is_in_results(person_4) == 0) {
                format_person_name(person_4, frame.out_3, 200, 1);
                value_102 = session[session->current_slot_index].field_b;
                if (value_102 == 1) {
                    result_141 = format_text(text_buffer, g_00a7f5ac, frame.out_3);
                    result_142 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), result_142, result_141, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_102 == 2) {
                    result_139 = format_text(text_buffer, g_00a7f574, frame.out_3);
                    result_140 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), result_140, result_139, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_102 == 3) {
                    result_137 = format_text(text_buffer, g_00a7f53c, frame.out_3);
                    result_138 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), result_138, result_137, 0, param_a, param_b, 0);
                    return -4;
                }
                result_135 = format_text(text_buffer, g_00a7f504, frame.out_3);
                result_136 = format_text(frame.out_2, unable_to_delete_title);
                open_message_box(format_text(frame.out, player_search_title), result_136, result_135, 0, param_a, param_b, 0);
                return -4;
            }
            format_person_name(person_4, frame.out_3, 200, 1);
            value_101 = session[session->current_slot_index].field_b;
            if (value_101 == 1) {
                result_133 = format_text(text_buffer, g_00a7f4d8, frame.out_3);
                result_134 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), result_134, result_133, 1, param_a, param_b, 38);
                return -4;
            }
            if (value_101 == 2) {
                result_131 = format_text(text_buffer, g_00a7f4a8, frame.out_3);
                result_132 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), result_132, result_131, 1, param_a, param_b, 38);
                return -4;
            }
            if (value_101 == 3) {
                result_129 = format_text(text_buffer, g_00a7f478, frame.out_3);
                result_130 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), result_130, result_129, 1, param_a, param_b, 38);
                return -4;
            }
            result_127 = format_text(text_buffer, g_00a7f448, frame.out_3);
            result_128 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, player_search_title), result_128, result_127, 1, param_a, param_b, 38);
            return -4;
        }
        if ((s16)widget != -1) {
            screens.set_page_value(5, 0, 0);
            return -11;
        }
    } else if ((s16)widget != -1) {
        value_100 = *(s32 *)(page_displays[current_page].display + (s16)widget * 396 + 0xba966);
        goto go_on_2;
    }
    value_100 = 0;
go_on_2:;
    value_99 = value_100;
    if ((s16)value_100 == 0) {
        value_99 = fallback_widget_id;
    }
    if (value_99 == 33) {
        open_staff_note_page((Person *)row_second((u32)&screens, (s16)widget));
        return -4;
    }
    value_98 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_98 == 2) {
        open_club_screen((Club *)*(s32 *)(*(s32 *)&frame.text_c[4] + 57), 0, 0, 1, 0);
        return -4;
    }
    value_97 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_97 == 3) {
        value_96 = row_second((u32)&screens, (s16)widget);
        if ((s8)value_96 != session->current_slot_index) {
            ((SearchEditSession *)session)->select_search(row_second((u32)&screens, (s16)widget));
            return -11;
        }
    }
    value_95 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_95 == 4) {
        value_94 = row_second((u32)&screens, (s16)widget);
        frame.page_value = value_94;
        scout_6 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        screens.set_page_value(8, frame.page_value, 0);
        strcpy(frame.out_4, (char *)(*(s32 *)&nations + frame.page_value * 290 + 4));
        format_person_name(scout_6, frame.out_3, 200, 1);
        value_83 = frame.page_value;
        value_84 = value_83 * 9;
        if (session[session->current_slot_index].field_2a5 == 0) {
            result_125 = format_text(text_buffer, g_00a7f3e4, *(s8 *)(*(s32 *)&nations + value_84 * 32 + value_83 * 2 + 55), *(s8 *)(*(s32 *)&nations + value_84 * 32 + value_83 * 2 + 55), frame.arguments_2, frame.out_3, frame.out_4);
            result_126 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_126, result_125, 1, param_a, param_b, 25);
            return -4;
        }
        result_123 = format_text(text_buffer, g_00a7f3b0, *(s8 *)(*(s32 *)&nations + value_84 * 32 + value_83 * 2 + 55), *(s8 *)(*(s32 *)&nations + value_84 * 32 + value_83 * 2 + 55), frame.out_3, frame.out_4);
        result_124 = format_text(frame.out_2, please_confirm_title);
        open_message_box(format_text(frame.out, assign_scout_label), result_124, result_123, 1, param_a, param_b, 25);
        return -4;
    }
    value_93 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_93 == 31) {
        scout_5 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        format_person_name(scout_5, frame.out_3, 200, 1);
        if (session[session->current_slot_index].field_2a5 == 0) {
            result_119 = format_text(text_buffer, g_00a7f348, frame.arguments_2, frame.out_3);
            result_120 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_120, result_119, 1, param_a, param_b, 63);
            return -4;
        }
        result_121 = format_text(text_buffer, g_00a7f314, frame.out_3);
        result_122 = format_text(frame.out_2, please_confirm_title);
        open_message_box(format_text(frame.out, assign_scout_label), result_122, result_121, 1, param_a, param_b, 63);
        return -4;
    }
    value_92 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_92 == 32) {
        nation_2 = (Nation *)(*(s32 *)&nations + ENGLAND * 290);
        scout_4 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        value_91 = (s32)&session[session->current_slot_index];
        if (*(s32 *)(value_91 + 677) == 0) {
            format_person_name(scout_4, frame.out_3, 200, 1);
            result_117 = format_text(text_buffer, g_00a7f2b4, frame.arguments_2, frame.out_3);
            result_118 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_118, result_117, 1, param_a, param_b, 64);
            return -4;
        }
        ((PlayerSearch *)(value_91 + 1))->set_report_club(-2);
        person_3 = (Person *)*(s32 *)&frame.text_c[4];
        club = person_3->club;
        if (club != 0) {
            nation = club->nation;
        } else {
            nation = person_3->nation;
            if (nation == 0 || nation->league_selected == 0) {
                count = 0;
                while (count < 35) {
                    value_90 = (s32)nation_season_table[count].nation;
                    if (value_90 != 0 && *(s8 *)(value_90 + 284) != 0) {
                        nation = nation_season_table[count].nation;
                        open_friendly_picker(4, nation->continent, nation, 0);
                        return -4;
                    }
                    count++;
                }
                nation = nation_2;
            }
        }
    } else {
        value_89 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_89 == 34) {
            scout_3 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            format_person_name(scout_3, frame.out_3, 200, 1);
            if (session[session->current_slot_index].field_2a5 == 0) {
                result_113 = format_text(text_buffer, g_00a7f238, frame.arguments_2, frame.out_3);
                result_114 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), result_114, result_113, 1, param_a, param_b, 69);
                return -4;
            }
            result_115 = format_text(text_buffer, g_00a7f208, frame.out_3);
            result_116 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_116, result_115, 1, param_a, param_b, 69);
            return -4;
        }
        value_88 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_88 == 5) {
            value_87 = row_second((u32)&screens, (s16)widget);
            *(s8 *)&frame.region = value_87;
            scout_2 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            screens.set_page_value(9, *(s8 *)&frame.region, 0);
            get_region_name(frame.region, frame.out_4, 200, -1);
            region_gender_2 = get_region_gender(frame.region);
            format_person_name(scout_2, frame.out_3, 200, 1);
            if (session[session->current_slot_index].field_2a5 == 0) {
                result_111 = format_text(text_buffer, g_00a7f1a4, region_gender_2, region_gender_2, frame.arguments_2, frame.out_3, frame.out_4);
                result_112 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), result_112, result_111, 1, param_a, param_b, 26);
                return -4;
            }
            result_109 = format_text(text_buffer, g_00a7f170, region_gender_2, region_gender_2, frame.out_3, frame.out_4);
            result_110 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_110, result_109, 1, param_a, param_b, 26);
            return -4;
        }
        value_86 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_86 == 6) {
            value_85 = row_second((u32)&screens, (s16)widget);
            *(s32 *)frame.text_c = value_85;
            scout = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            screens.set_page_value(10, *(s32 *)frame.text_c, 0);
            strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
            format_person_name(scout, frame.out_3, 200, 1);
            value_81 = *(s32 *)frame.text_c;
            value_82 = value_81 * 27;
            if (session[session->current_slot_index].field_2a5 == 0) {
                result_107 = format_text(text_buffer, g_00a7f104, *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), frame.arguments_2, frame.out_3, frame.out_4);
                result_108 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), result_108, result_107, 1, param_a, param_b, 27);
                return -4;
            }
            result_105 = format_text(text_buffer, g_00a7f0cc, *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), frame.out_3, frame.out_4);
            result_106 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), result_106, result_105, 1, param_a, param_b, 27);
            return -4;
        }
        value_80 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_80 == 7) {
            if (((PlayerSearch *)&session[session->current_slot_index].player_search)->get_assignment((u32)&frame.value, (u32)&frame.page_value, (u32)&frame.region, (u32)frame.text_c, (u32)&frame.value_3, (u32)&frame.value_2) != 0) {
                person_2 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
                value_79 = frame.value;
                if (value_79 > -1) {
                    strcpy(frame.out_4, clubs[value_79].short_name);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_103 = format_text(text_buffer, g_00a7f098, clubs[frame.value].short_name_gender, clubs[frame.value].short_name_gender, frame.out_3, frame.out_4);
                    result_104 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), result_104, result_103, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.value_3 != 0) {
                    strcpy(frame.out_4, (char *)(*(s32 *)&nations + frame.page_value * 290 + 4));
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_101 = format_text(text_buffer, g_00a7f060, frame.out_3);
                    result_102 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), result_102, result_101, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.value_2 != 0) {
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_99 = format_text(text_buffer, g_00a7f020, frame.out_3);
                    result_100 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), result_100, result_99, 1, param_a, param_b, 28);
                    return -4;
                }
                value_78 = frame.page_value;
                if (value_78 > -1) {
                    strcpy(frame.out_4, (char *)(*(s32 *)&nations + value_78 * 290 + 4));
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_97 = format_text(text_buffer, g_00a7efec, *(s8 *)(*(s32 *)&nations + frame.page_value * 290 + 55), *(s8 *)(*(s32 *)&nations + frame.page_value * 290 + 55), frame.out_3, frame.out_4);
                    result_98 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), result_98, result_97, 1, param_a, param_b, 28);
                    return -4;
                }
                if (*(s8 *)&frame.region > -1) {
                    get_region_name(frame.region, frame.out_4, 200, -1);
                    region_gender = get_region_gender(frame.region);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_95 = format_text(text_buffer, g_00a7efb8, region_gender, region_gender, frame.out_3, frame.out_4);
                    result_96 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), result_96, result_95, 1, param_a, param_b, 28);
                    return -4;
                }
                strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
                format_person_name(person_2, frame.out_3, 200, 1);
                result_93 = format_text(text_buffer, g_00a7ef80, competitions[*(s32 *)frame.text_c].name_gender, competitions[*(s32 *)frame.text_c].name_gender, frame.out_3, frame.out_4);
                result_94 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, recall_scout_title), result_94, result_93, 1, param_a, param_b, 28);
                return -4;
            }
        }
        value_77 = row_first((u32)&screens, (s16)widget);
        value_76 = value_77;
        if ((s16)value_77 == 0) {
            value_76 = fallback_widget_id;
        }
        if (value_76 == 8) {
            value_75 = (s32)&session[session->current_slot_index];
            value_74 = value_75 + 11;
            if (*(s32 *)(value_75 + 677) == 0) {
                if (*(s8 *)value_74 == 1) {
                    result_91 = format_text(text_buffer, g_00a7ef34, frame.arguments_2);
                    result_92 = format_text(frame.out_2, short_list_unsaved_text);
                    open_message_box(format_text(frame.out, load_short_list_title), result_92, result_91, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)value_74 == 2) {
                    result_89 = format_text(text_buffer, g_00a7eecc, frame.arguments_2);
                    result_90 = format_text(frame.out_2, quick_search_unsaved_text);
                    open_message_box(format_text(frame.out, load_quick_search_title), result_90, result_89, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)value_74 == 3) {
                    result_87 = format_text(text_buffer, g_00a7ee64, frame.arguments_2);
                    result_88 = format_text(frame.out_2, staff_search_unsaved_text);
                    open_message_box(format_text(frame.out, load_staff_search_title), result_88, result_87, 1, param_a, param_b, 29);
                    return -4;
                }
                result_85 = format_text(text_buffer, g_00a7e8b8, frame.arguments_2);
                result_86 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, load_scout_search_title), result_86, result_85, 1, param_a, param_b, 29);
                return -4;
            }
            if (*(s8 *)value_74 == 1) {
                manager_folder_9 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                result_10 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_short_list_title), result_10, 0, manager_folder_9, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)value_74 == 2) {
                manager_folder_8 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                result_9 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_quick_search_title), result_9, 0, manager_folder_8, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)value_74 == 3) {
                manager_folder_7 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                result_8 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_staff_search_title), result_8, 0, manager_folder_7, search_file_extension, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            manager_folder_6 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
            result_7 = format_text(frame.out_2, select_file_title);
            open_file_dialog(format_text(frame.out, load_scout_search_title), result_7, 0, manager_folder_6, search_file_extension, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 30, 0, 0, 0, 0);
            return -4;
        }
        value_73 = row_first((u32)&screens, (s16)widget);
        value_72 = value_73;
        if ((s16)value_73 == 0) {
            value_72 = fallback_widget_id;
        }
        if (value_72 == 9) {
            fn_00945b13(frame.path, empty_text, ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2), frame.arguments_2, search_file_extension);
            read_search_filter_file(frame.path, (u32)frame.filter, 4);
            if (frame.text_2[0] != 0) {
                if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                    strcpy(frame.arguments, frame.path);
                    value_71 = session[session->current_slot_index].field_b;
                    if (value_71 == 1) {
                        result_83 = format_text(text_buffer, g_00a7f9d8, frame.arguments, frame.text);
                        result_84 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_short_list_title), result_84, result_83, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (value_71 == 2) {
                        result_81 = format_text(text_buffer, g_00a7f954, frame.arguments, frame.text);
                        result_82 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_quick_search_title), result_82, result_81, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (value_71 == 3) {
                        result_77 = format_text(text_buffer, g_00a7f8cc, frame.arguments, frame.text);
                        result_78 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_staff_search_title), result_78, result_77, 0, param_a, param_b, 0);
                        return -4;
                    }
                    result_79 = format_text(text_buffer, g_00a7f844, frame.arguments, frame.text);
                    result_80 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_scout_search_title), result_80, result_79, 0, param_a, param_b, 0);
                    return -4;
                }
            }
            if (((SearchEng *)session)->save_search_file(frame.path, 0) == 0) {
                strcpy(frame.arguments, frame.path);
                value_70 = session[session->current_slot_index].field_b;
                if (value_70 == 1) {
                    result_75 = format_text(text_buffer, g_00a7f7fc, frame.arguments);
                    result_76 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_short_list_title), result_76, result_75, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_70 == 2) {
                    result_73 = format_text(text_buffer, g_00a7f7c8, frame.arguments);
                    result_74 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_quick_search_title), result_74, result_73, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_70 == 3) {
                    result_71 = format_text(text_buffer, g_00a7f794, frame.arguments);
                    result_72 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_staff_search_title), result_72, result_71, 0, param_a, param_b, 0);
                    return -4;
                }
                result_69 = format_text(text_buffer, g_00a7f760, frame.arguments);
                result_70 = format_text(frame.out_2, unable_to_save_title);
                open_message_box(format_text(frame.out, save_scout_search_title), result_70, result_69, 0, param_a, param_b, 0);
                return -4;
            }
        } else {
            value_69 = row_first((u32)&screens, (s16)widget);
            value_68 = value_69;
            if ((s16)value_69 == 0) {
                value_68 = fallback_widget_id;
            }
            if (value_68 != 10) {
                value_67 = row_first((u32)&screens, (s16)widget);
                value_66 = value_67;
                if ((s16)value_67 == 0) {
                    value_66 = fallback_widget_id;
                }
                if (value_66 != 11) {
                    value_65 = row_first((u32)&screens, (s16)widget);
                    value_64 = value_65;
                    if ((s16)value_65 == 0) {
                        value_64 = fallback_widget_id;
                    }
                    if (value_64 == 12) {
                        value_63 = session[session->current_slot_index].field_b;
                        if (value_63 == 1) {
                            manager_folder_5 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                            result_6 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_short_list_title), result_6, 2, manager_folder_5, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (value_63 == 2) {
                            manager_folder_4 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                            result_5 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_quick_search_title), result_5, 2, manager_folder_4, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (value_63 == 3) {
                            manager_folder_3 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                            result_4 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_staff_search_title), result_4, 2, manager_folder_3, search_file_extension, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        manager_folder_2 = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                        result_3 = format_text(frame.out_2, select_file_title);
                        open_file_dialog(format_text(frame.out, delete_scout_search_title), result_3, 2, manager_folder_2, search_file_extension, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 32, 0, 0, 0, 0);
                        return -4;
                    }
                    value_62 = row_first((u32)&screens, (s16)widget);
                    value_61 = value_62;
                    if ((s16)value_62 == 0) {
                        value_61 = fallback_widget_id;
                    }
                    if (value_61 == 13) {
                        screens.set_page_value(11, 1, 0);
                        value_60 = session[session->current_slot_index].field_b;
                        if (value_60 == 1) {
                            result_67 = format_text(text_buffer, g_00a7edf4);
                            result_68 = format_text(frame.out_2, short_list_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7ede0), result_68, result_67, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_60 == 2) {
                            result_65 = format_text(text_buffer, g_00a7ed84);
                            result_66 = format_text(frame.out_2, quick_search_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7ed70), result_66, result_65, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_60 == 3) {
                            result_63 = format_text(text_buffer, g_00a7ed14);
                            result_64 = format_text(frame.out_2, staff_search_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7ed00), result_64, result_63, 1, param_a, param_b, 33);
                            return -4;
                        }
                        result_61 = format_text(text_buffer, g_00a7eca4);
                        result_62 = format_text(frame.out_2, scout_search_unsaved_title);
                        open_message_box(format_text(frame.out, g_00a7ec90), result_62, result_61, 1, param_a, param_b, 33);
                        return -4;
                    }
                    value_59 = row_first((u32)&screens, (s16)widget);
                    value_58 = value_59;
                    if ((s16)value_59 == 0) {
                        value_58 = fallback_widget_id;
                    }
                    if (value_58 == 14) {
                        screens.set_page_value(11, 1, 0);
                        value_57 = session[session->current_slot_index].field_b;
                        if (value_57 == 1) {
                            result_59 = format_text(text_buffer, g_00a7ec3c);
                            result_60 = format_text(frame.out_2, short_list_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7ec2c), result_60, result_59, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_57 == 2) {
                            result_57 = format_text(text_buffer, g_00a7ebd4);
                            result_58 = format_text(frame.out_2, quick_search_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7ebc0), result_58, result_57, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_57 == 3) {
                            result_55 = format_text(text_buffer, g_00a7eb68);
                            result_56 = format_text(frame.out_2, staff_search_unsaved_text);
                            open_message_box(format_text(frame.out, g_00a7eb54), result_56, result_55, 1, param_a, param_b, 33);
                            return -4;
                        }
                        result_53 = format_text(text_buffer, g_00a7eafc);
                        result_54 = format_text(frame.out_2, scout_search_unsaved_title);
                        open_message_box(format_text(frame.out, g_00a7eae8), result_54, result_53, 1, param_a, param_b, 33);
                        return -4;
                    }
                    value_56 = row_first((u32)&screens, (s16)widget);
                    value_55 = value_56;
                    if ((s16)value_56 == 0) {
                        value_55 = fallback_widget_id;
                    }
                    if (value_55 == 15) {
                        value_54 = session->current_slot_index;
                        if (*(s32 *)((s32)session + value_54 * 4 + 0x1ae1) != 0) {
                            value_53 = session[value_54].field_b;
                            if (value_53 == 1) {
                                result_51 = format_text(text_buffer, g_00a7eaa8);
                                result_52 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, short_list_title), result_52, result_51, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (value_53 == 2) {
                                result_49 = format_text(text_buffer, g_00a7ea58);
                                result_50 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, g_00a7e960), result_50, result_49, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (value_53 == 3) {
                                result_47 = format_text(text_buffer, g_00a7ea18);
                                result_48 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, staff_search_title), result_48, result_47, 1, param_a, param_b, 34);
                                return -4;
                            }
                            result_45 = format_text(text_buffer, g_00a7e9d8);
                            result_46 = format_text(frame.out_2, changes_made_title);
                            open_message_box(format_text(frame.out, g_00a7e9c8), result_46, result_45, 1, param_a, param_b, 34);
                            return -4;
                        }
                        ((SearchEditSession *)session)->revert_current_search();
                        return -11;
                    }
                    value_52 = row_first((u32)&screens, (s16)widget);
                    value_51 = value_52;
                    if ((s16)value_52 == 0) {
                        value_51 = fallback_widget_id;
                    }
                    if (value_51 == 16) {
                        value_50 = session[session->current_slot_index].field_b;
                        if (value_50 == 1) {
                            result_43 = format_text(text_buffer, g_00a7e99c);
                            result_44 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, short_list_title), result_44, result_43, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (value_50 == 2) {
                            result_41 = format_text(text_buffer, g_00a7e970);
                            result_42 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, g_00a7e960), result_42, result_41, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (value_50 == 3) {
                            result_39 = format_text(text_buffer, g_00a7e934);
                            result_40 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, staff_search_title), result_40, result_39, 1, param_a, param_b, 35);
                            return -4;
                        }
                        result_37 = format_text(text_buffer, g_00a7e908);
                        result_38 = format_text(frame.out_2, please_confirm_title);
                        open_message_box(format_text(frame.out, g_00a7e9c8), result_38, result_37, 1, param_a, param_b, 35);
                        return -4;
                    }
                    value_49 = row_first((u32)&screens, (s16)widget);
                    value_48 = value_49;
                    if ((s16)value_49 == 0) {
                        value_48 = fallback_widget_id;
                    }
                    if (value_48 == 17) {
                        value_47 = row_second((u32)&screens, (s16)widget);
                        screens.set_page_value(4, value_47, 0);
                        value_46 = (s32)&session[session->current_slot_index];
                        if (*(s32 *)(value_46 + 677) == 0) {
                            value_45 = *(s8 *)(value_46 + 11);
                            if (value_45 == 1) {
                                result_35 = format_text(text_buffer, g_00a7ef34, frame.arguments_2);
                                result_36 = format_text(frame.out_2, short_list_unsaved_text);
                                open_message_box(format_text(frame.out, load_short_list_title), result_36, result_35, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (value_45 == 2) {
                                result_33 = format_text(text_buffer, g_00a7eecc, frame.arguments_2);
                                result_34 = format_text(frame.out_2, quick_search_unsaved_text);
                                open_message_box(format_text(frame.out, load_quick_search_title), result_34, result_33, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (value_45 == 3) {
                                result_31 = format_text(text_buffer, g_00a7ee64, frame.arguments_2);
                                result_32 = format_text(frame.out_2, staff_search_unsaved_text);
                                open_message_box(format_text(frame.out, load_staff_search_title), result_32, result_31, 1, param_a, param_b, 36);
                                return -4;
                            }
                            result_29 = format_text(text_buffer, g_00a7e8b8, frame.arguments_2);
                            result_30 = format_text(frame.out_2, scout_search_unsaved_title);
                            open_message_box(format_text(frame.out, load_scout_search_title), result_30, result_29, 1, param_a, param_b, 36);
                            return -4;
                        }
                        ((HumanManager *)(T *)*(s32 *)&human_managers)->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, 2);
                        read_search_filter_file(frame.path, (u32)frame.filter, 4);
                        if (frame.text_2[0] != 0) {
                            if (strcmp(((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_text_buffer(0), frame.text_2) != 0) {
                                strcpy(frame.arguments, frame.path);
                                value_44 = session[session->current_slot_index].field_b;
                                if (value_44 == 1) {
                                    goto otherwise_5;
                                }
                                if (value_44 == 2) {
                                    goto otherwise_6;
                                }
                                if (value_44 == 3) {
                                    result_27 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                                    result_28 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), result_28, result_27, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_25 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                                result_26 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), result_26, result_25, 0, param_a, param_b, 0);
                                return -4;
                            }
                        }
                        if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                            strcpy(frame.arguments, frame.path);
                            value_43 = session[session->current_slot_index].field_b;
                            if (value_43 != 1) {
                                if (value_43 == 2) {
                                    goto otherwise_7;
                                }
                                if (value_43 == 3) {
                                    result_23 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                                    result_24 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), result_24, result_23, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_21 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                                result_22 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), result_22, result_21, 0, param_a, param_b, 0);
                                return -4;
                            }
                            goto otherwise_2;
                        }
                        return -11;
                    }
                    value_42 = row_first((u32)&screens, (s16)widget);
                    value_41 = value_42;
                    if ((s16)value_42 == 0) {
                        value_41 = fallback_widget_id;
                    }
                    if (value_41 == 18) {
                        value_39 = row_second((u32)&screens, (s16)widget);
                        if (value_39 <= 128) {
                            if (value_39 != 128) {
                                value_40 = value_39 - 1;
                                switch ((s32)value_40) {
                                case 0:
                                case 1:
                                case 3:
                                case 7:
                                case 15:
                                case 31:
                                case 63:
                                    break;
                                default:
                                    return -11;
                                }
                            } else {
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | value_39;
                                return -11;
                            }
                        } else {
                            if (value_39 <= 2048) {
                                if (value_39 != 2048 && value_39 != 256 && value_39 != 512 && value_39 != 1024) {
                                    return -11;
                                }
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | value_39;
                                return -11;
                            }
                            if (value_39 != 0x1000) {
                                if (value_39 != 0x2000) {
                                    return -11;
                                }
                            } else {
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | value_39;
                                return -11;
                            }
                        }
                        player_search_options->option_flags = player_search_options->option_flags & 0xffffdf80u;
                        player_search_options->option_flags = player_search_options->option_flags | value_39;
                        return -11;
                        player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                        player_search_options->option_flags = player_search_options->option_flags | value_39;
                        return -11;
                    }
                    value_38 = row_first((u32)&screens, (s16)widget);
                    value_37 = value_38;
                    if ((s16)value_38 == 0) {
                        value_37 = fallback_widget_id;
                    }
                    if (value_37 == 30) {
                        value_35 = row_second((u32)&screens, (s16)widget);
                        if (value_35 <= 0x8000) {
                            if (value_35 != 0x8000) {
                                if (value_35 <= 256) {
                                    if (value_35 != 256) {
                                        value_36 = value_35 - 1;
                                        switch ((s32)value_36) {
                                        case 0:
                                        case 1:
                                        case 3:
                                        case 7:
                                        case 15:
                                        case 31:
                                        case 63:
                                        case 127:
                                            break;
                                        default:
                                            return -11;
                                        }
                                    }
                                } else if (value_35 <= 0x1000) {
                                    if (value_35 != 0x1000 && value_35 != 512 && value_35 != 1024 && value_35 != 2048) {
                                        return -11;
                                    }
                                } else if (value_35 != 0x2000 && value_35 != 0x4000) {
                                    return -11;
                                }
                            }
                        } else if (value_35 <= 0x800000) {
                            if (value_35 != 0x800000) {
                                if (value_35 <= 0x80000) {
                                    if (value_35 != 0x80000 && value_35 != 0x10000 && value_35 != 0x20000 && value_35 != 0x40000) {
                                        return -11;
                                    }
                                } else if (value_35 != 0x100000 && value_35 != 0x200000 && value_35 != 0x400000) {
                                    return -11;
                                }
                            }
                        } else if (value_35 <= 0x8000000) {
                            if (value_35 != 0x8000000 && value_35 != 0x1000000 && value_35 != 0x2000000 && value_35 != 0x4000000) {
                                return -11;
                            }
                        } else if (value_35 != 0x10000000 && value_35 != 0x20000000) {
                            return -11;
                        }
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_6 = player_search_options;
                        if ((player_search_options_6->field_4 & value_35) != 0 && player_search_options_6->field_a == 0) {
                            player_search_options_6->field_a = 1;
                        } else {
                            player_search_options_6->field_a = 0;
                        }
                        player_search_options->field_4 = player_search_options->field_4 & 0xc0000000u;
                        player_search_options->field_4 = player_search_options->field_4 | value_35;
                        return -11;
                    }
                    value_34 = row_first((u32)&screens, (s16)widget);
                    value_33 = value_34;
                    if ((s16)value_34 == 0) {
                        value_33 = fallback_widget_id;
                    }
                    if (value_33 == 20) {
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_5 = player_search_options;
                        if ((player_search_options_5->field_4 & 1024) != 0) {
                            value_32 = row_second((u32)&screens, (s16)widget);
                            if ((s8)value_32 == player_search_options_5->sort_role && player_search_options_5->field_a == 0) {
                                player_search_options_5->field_a = 1;
                                goto go_on_3;
                            }
                        }
                        player_search_options_5->field_a = 0;
                    go_on_3:;
                        player_search_options->field_4 = player_search_options->field_4 & 0xe0000000u;
                        player_search_options->field_4 = player_search_options->field_4 | 1024;
                        player_search_options->sort_role = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    value_31 = row_first((u32)&screens, (s16)widget);
                    value_30 = value_31;
                    if ((s16)value_31 == 0) {
                        value_30 = fallback_widget_id;
                    }
                    if (value_30 == 21) {
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_4 = player_search_options;
                        if ((player_search_options_4->field_4 & 2048) != 0) {
                            value_29 = row_second((u32)&screens, (s16)widget);
                            if ((s8)value_29 == player_search_options_4->sort_attribute && player_search_options_4->field_a == 0) {
                                player_search_options_4->field_a = 1;
                                goto go_on_4;
                            }
                        }
                        player_search_options_4->field_a = 0;
                    go_on_4:;
                        player_search_options->field_4 = player_search_options->field_4 & 0xe0000000u;
                        player_search_options->field_4 = player_search_options->field_4 | 2048;
                        player_search_options->sort_attribute = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    value_28 = row_first((u32)&screens, (s16)widget);
                    value_27 = value_28;
                    if ((s16)value_28 == 0) {
                        value_27 = fallback_widget_id;
                    }
                    if (value_27 == 19) {
                        open_filter_screen((char *)session);
                        return -4;
                    }
                    value_26 = row_first((u32)&screens, (s16)widget);
                    value_25 = value_26;
                    if ((s16)value_26 == 0) {
                        value_25 = fallback_widget_id;
                    }
                    if (value_25 == 22) {
                        screens.set_page_value(5, can_edit == 0, 0);
                        return -11;
                    }
                    value_24 = row_first((u32)&screens, (s16)widget);
                    value_23 = value_24;
                    if ((s16)value_24 == 0) {
                        value_23 = fallback_widget_id;
                    }
                    if (value_23 == 23) {
                        value_22 = player_search_options->current_page - 10;
                    } else {
                        value_21 = row_first((u32)&screens, (s16)widget);
                        value_20 = value_21;
                        if ((s16)value_21 == 0) {
                            value_20 = fallback_widget_id;
                        }
                        if (value_20 == 24) {
                            value_22 = player_search_options->current_page - 1;
                        } else {
                            value_19 = row_first((u32)&screens, (s16)widget);
                            value_18 = value_19;
                            if ((s16)value_19 == 0) {
                                value_18 = fallback_widget_id;
                            }
                            if (value_18 == 25) {
                                value_15 = player_search_options->current_page + 1;
                            } else {
                                value_17 = row_first((u32)&screens, (s16)widget);
                                value_16 = value_17;
                                if ((s16)value_17 == 0) {
                                    value_16 = fallback_widget_id;
                                }
                                if (value_16 == 26) {
                                    value_15 = player_search_options->current_page + 10;
                                } else {
                                    value_12 = row_first((u32)&screens, (s16)widget);
                                    value_11 = value_12;
                                    if ((s16)value_12 == 0) {
                                        value_11 = fallback_widget_id;
                                    }
                                    if (value_11 == 27) {
                                        person = (Person *)row_second((u32)&screens, (s16)widget);
                                        open_person_screen(person, 1, 1, 0, 0);
                                        return -4;
                                    }
                                    value_10 = row_first((u32)&screens, (s16)widget);
                                    value_9 = value_10;
                                    if ((s16)value_10 == 0) {
                                        value_9 = fallback_widget_id;
                                    }
                                    if (value_9 == 28) {
                                        if (*(s32 *)((s32)session + 0x1b09) != 0) {
                                            result_19 = format_text(text_buffer, g_00a7e874);
                                            result_20 = format_text(frame.out_2, changes_made_title);
                                            open_message_box(format_text(frame.out, player_search_title), result_20, result_19, 1, param_a, param_b, 37);
                                            return -4;
                                        }
                                        if (session != 0) {
                                            ((T *)session)->fn_00813140();
                                            delete_object((s32)session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    value_8 = row_first((u32)&screens, (s16)widget);
                                    value_7 = value_8;
                                    if ((s16)value_8 == 0) {
                                        value_7 = fallback_widget_id;
                                    }
                                    if (value_7 == 29) {
                                        ((SearchEditSession *)session)->store_search_session();
                                        if (session != 0) {
                                            ((T *)session)->fn_00813140();
                                            delete_object((s32)session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    result = run_menubar_action(widget);
                                    if (result == 0) {
                                        return follow_screen_link(widget);
                                    }
                                    return result;
                                }
                            }
                            value_13 = value_15;
                            player_search_options_2 = player_search_options;
                            value_14 = *(s16 *)&frame.text_c[8];
                            if (value_15 >= value_14) {
                                value_13 = value_14;
                            }
                            player_search_options_2->current_page = value_13;
                            return -11;
                        }
                    }
                    player_search_options_3 = player_search_options;
                    if (value_22 <= 1) {
                        value_22 = 1;
                    }
                    player_search_options_3->current_page = value_22;
                    return -11;
                }
            }
            value_6 = row_first((u32)&screens, (s16)widget);
            value_5 = value_6;
            if ((s16)value_6 == 0) {
                value_5 = fallback_widget_id;
            }
            if (value_5 == 11) {
                screens.set_page_value(3, row_second((u32)&screens, (s16)widget), 0);
            } else {
                screens.set_page_value(3, 0, 0);
            }
            value_4 = (s32)&session[session->current_slot_index];
            kind = *(s8 *)(value_4 + 11);
            if (kind == 1) {
                empty_text_2 = frame.arguments_2;
                if (*(s32 *)(value_4 + 685) == 0) {
                    empty_text_2 = empty_text;
                }
                manager_folder = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                result_2 = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_short_list_title), result_2, 1, manager_folder, search_file_extension, empty_text_2, (char *)(u32)check_search_filter_file, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 2) {
                quick_owner = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                quick_prompt = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_quick_search_title), quick_prompt, 1, quick_owner, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 3) {
                staff_owner = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
                staff_prompt = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_staff_search_title), staff_prompt, 1, staff_owner, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_2, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            owner = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder(0, 2);
            prompt = format_text(frame.out_2, enter_file_name_prompt);
            open_file_dialog(format_text(frame.out, save_scout_search_title), prompt, 1, owner, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_3, param_a, param_b, 31, 0, 0, 0, 0);
            return -4;
        }
        return -11;
    }
    open_friendly_picker(4, nation->continent, nation, 0);
    return -4;
otherwise_5:;
    locked_text = format_text(text_buffer, g_00a7fbf8, frame.arguments, frame.text);
    locked_title = format_text(frame.out_2, unable_to_load_title);
    open_message_box(format_text(frame.out, load_short_list_title), locked_title, locked_text, 0, param_a, param_b, 0);
    return -4;
otherwise_6:;
    busy_text = format_text(text_buffer, g_00a7fba4, frame.arguments, frame.text);
    busy_title = format_text(frame.out_2, unable_to_load_title);
    open_message_box(format_text(frame.out, load_quick_search_title), busy_title, busy_text, 0, param_a, param_b, 0);
    return -4;
otherwise_7:;
    failed_text = format_text(text_buffer, g_00a7fab4, frame.arguments);
    failed_title = format_text(frame.out_2, unable_to_load_title);
    open_message_box(format_text(frame.out, load_quick_search_title), failed_title, failed_text, 0, param_a, param_b, 0);
    return -4;
}

// fn_00813140 exact
struct fn_007ae4f0 { u8 body[0x2b0]; ~fn_007ae4f0(); };
#pragma pack(push, 1)
struct fn_008042c0 { u8 first; fn_007ae4f0 items[10]; u8 rest[0x2c]; ~fn_008042c0() {} };
struct fn_00813140 { fn_008042c0 m_0; fn_008042c0 m_1b0d; u8 gap[4]; List m_361e; ~fn_00813140(); };
#pragma pack(pop)

fn_00813140::~fn_00813140()
{
}

// fn_008131c0 exact
struct T {
    void fn_00813140();
};

void close_search_screen()
{
    SearchEditSession *session;
    session = (SearchEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->store_search_session();
        ((T *)session)->fn_00813140();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
    }
}

// fn_00813210 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 search_screens_source[];  // g_00a7e840
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Part { void fn_00806450(); };
struct Entry { u8 body[0x99]; Entry() { ((Part *)this)->fn_00806450(); } };
void draw_filter_screen();  // fn_008133a0
void click_filter_screen();  // fn_00818100
struct T {
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

void fn_00813210(s32 a1)
{
    u8 frame[4];
    s8 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)search_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x100c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)screens)->open_page((u32)draw_filter_screen, (u32)click_filter_screen, 1, 0, 0) != 0) {
        v2 = (u32)new Entry;
        memcpy((s32 *)v2, (s32 *)(*(s8 *)a1 * 688 + a1 + 507), 153);
        v1 = *(s8 *)(*(s8 *)a1 * 688 + a1 + 676);
        ((T *)(u32)screens)->set_page_value(0, a1, 0);
        ((T *)(u32)screens)->set_page_value(1, v2, 0);
        ((T *)(u32)screens)->set_page_value(2, v1, 0);
    }
}

// fn_008133a0 plays
struct T {
    void set_from_preset(s32);  // fn_0043f620
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_attribute_minimum(s32, s32);  // fn_00808190
};
#pragma pack(1)
namespace here {
    s32 fn_0053cee0(s32);
    void fn_005428a0(s32, s32, s32, s32);
    void fn_00543b10(s32, s32, s32, s32);
    s8 fn_0081b0e0(s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}
// number 0x00800000

void draw_filter_screen()
{
    struct Frame {
        u8 unused[6];
        char row_data[18];
        u8 unused_2[4];
        u8 row_data_2[7];
        u8 unused_3[1];
        u8 row_data_3[7];
        u8 unused_4[1];
        u8 row_data_4[7];
        u8 unused_5[1];
        u8 row_data_5[7];
        u8 unused_6[1];
        u8 row_data_6[7];
        u8 unused_7[1];
        char row_data_7[9];
        u8 unused_8[3];
        char row_data_8[9];
        u8 unused_9[7];
        s32 value;
        s32 value_2;
        s32 value_3;
        s32 value_4;
        char text[100];
        char arguments[200];
        char arguments_2[200];
        char out[200];
        u8 unused_10[512];
        char out_2[200];
        u8 unused_11[12];
    } frame;
    s32 row;
    s32 row_2;
    s32 row_3;
    s32 table;
    s32 row_4;
    s32 table_2;
    s32 row_5;
    s32 table_3;
    s8 second_icon;
    SearchFilters *filters;
    s8 first_icon;
    Person *manager;
    s8 reserve_icon;
    s8 param_c;
    s8 param_c_2;
    s8 param_c_3;
    SearchSlot *session;
    s8 param_c_4;
    s8 param_c_5;
    s8 param_c_6;
    s8 param_c_7;
    s8 param_c_8;
    s8 param_c_9;
    s8 param_c_10;
    s8 param_c_11;
    s8 param_c_12;
    s8 param_c_13;
    s8 param_c_14;
    s8 param_c_15;
    s8 param_c_16;
    s8 param_c_17;
    s8 param_c_18;
    s8 param_c_19;
    s8 param_c_20;
    s8 param_c_21;
    s8 param_c_22;
    s8 param_c_23;
    s8 param_c_24;
    s8 param_c_25;
    s8 param_c_26;
    s8 param_c_27;
    s8 i;
    s16 result;
    s32 table_4;
    s8 param_c_28;
    s8 param_c_29;
    s8 param_c_30;
    s16 area;
    s32 table_5;
    s8 param_c_31;
    s8 param_c_32;
    s32 left;
    s16 result_2;
    s8 *sorted_position_list;
    s32 table_6;
    s16 area_2;
    s32 left_2;
    Nation *nation;
    s8 *result_3;
    s64 filter_flags;
    s64 value_6;
    s8 param_c_33;
    s8 param_c_34;
    char *code;
    Nation *nation_2;
    s32 national_team;
    Club *club;
    s32 table_7;
    s8 param_c_35;
    char *third_language_name;
    s8 third_language;
    char *second_language_name;
    s8 second_language;
    char *first_language_name;
    s8 value_7;
    s8 param_c_36;
    s8 param_c_37;
    s8 param_c_38;
    s8 param_c_39;
    s8 param_c_40;
    s8 param_c_41;
    s8 param_c_42;
    s8 param_c_43;
    s8 param_c_44;
    s8 param_c_45;
    s8 param_c_46;
    s32 table_8;
    s64 value_8;
    s32 left_3;
    s16 result_4;
    s8 *sorted_position_list_2;
    s16 area_3;
    s32 left_4;
    Nation *nation_3;
    s8 *result_5;
    s32 value_9;
    s8 param_c_47;
    Club *club_2;
    s8 param_c_48;
    s64 value_10;
    s64 value_11;
    s64 value_12;
    s64 value_13;
    s64 value_14;
    s64 value_15;
    s8 param_c_49;
    s8 param_c_50;
    s32 table_9;
    s8 param_c_51;
    s8 param_c_52;
    s32 left_5;
    s32 column;
    s32 table_10;
    s8 attribute;
    s8 *count;
    s8 count_2;
    s8 *count_3;
    s32 left_6;
    s32 column_2;
    s32 table_11;
    s8 attribute_2;
    s8 *count_4;
    s8 count_5;
    s8 *count_6;
    s8 tab;
    s8 rows;
    s32 bottom;
    s32 bottom_2;
    s32 height;
    s32 top;
    s32 top_2;
    s8 slot_index;
    s16 result_6;
    s8 value_17;
    s16 result_7;
    s32 result_8;
    s16 table_12;
    s16 shade;
    s8 flags;
    flags = g_00dd6cc4;
    if ((s8)(flags & 1) == 0) {
        g_00dd6cc4 = flags | 1;
        filter_button_colour = make_pixel_colour(0, -64, 0, 0);
    }
    frame.row_data[0] = 3;
    frame.row_data[1] = 1;
    *(s8 *)frame.row_data_2 = 2;
    *(s8 *)&frame.row_data_2[1] = 1;
    *(s8 *)&frame.row_data_2[2] = 1;
    *(s8 *)&frame.row_data_2[3] = 1;
    *(s8 *)&frame.row_data_2[4] = 1;
    *(s8 *)&frame.row_data_2[5] = 1;
    *(s8 *)&frame.row_data_2[6] = 1;
    *(s8 *)frame.row_data_3 = 8;
    *(s8 *)&frame.row_data_3[1] = 4;
    *(s8 *)&frame.row_data_3[2] = 4;
    *(s8 *)&frame.row_data_3[3] = 4;
    *(s8 *)&frame.row_data_3[4] = 7;
    *(s8 *)&frame.row_data_3[5] = 1;
    *(s8 *)&frame.row_data_3[6] = 4;
    *(s8 *)frame.row_data_4 = 8;
    *(s8 *)&frame.row_data_4[1] = 4;
    *(s8 *)&frame.row_data_4[2] = 4;
    *(s8 *)&frame.row_data_4[3] = 4;
    *(s8 *)&frame.row_data_4[4] = 4;
    *(s8 *)&frame.row_data_4[5] = 7;
    *(s8 *)&frame.row_data_4[6] = 1;
    *(s8 *)frame.row_data_6 = 8;
    *(s8 *)&frame.row_data_6[1] = 4;
    *(s8 *)&frame.row_data_6[2] = 4;
    *(s8 *)&frame.row_data_6[3] = 7;
    *(s8 *)&frame.row_data_6[4] = 1;
    *(s8 *)&frame.row_data_6[5] = 4;
    *(s8 *)&frame.row_data_6[6] = 4;
    frame.row_data_7[0] = 6;
    frame.row_data_7[1] = 1;
    frame.row_data_7[2] = 1;
    frame.row_data_7[3] = 1;
    frame.row_data_7[4] = 1;
    frame.row_data_7[5] = 6;
    frame.row_data_7[6] = 1;
    frame.row_data_7[7] = 1;
    frame.row_data_7[8] = 1;
    frame.row_data_8[0] = 6;
    frame.row_data_8[1] = 1;
    frame.row_data_8[2] = 1;
    frame.row_data_8[3] = 1;
    frame.row_data_8[4] = 1;
    frame.row_data_8[5] = 5;
    frame.row_data_8[6] = 1;
    frame.row_data_8[7] = 2;
    frame.row_data_8[8] = 1;
    *(s8 *)frame.row_data_5 = 8;
    *(s8 *)&frame.row_data_5[1] = 4;
    *(s8 *)&frame.row_data_5[2] = 4;
    *(s8 *)&frame.row_data_5[3] = 1;
    *(s8 *)&frame.row_data_5[4] = 15;
    *(s8 *)&frame.row_data_5[5] = 0;
    *(s8 *)&frame.row_data_5[6] = 0;
    Money money(0);
    manager = (Person *)page_managers[current_page].field_0;
    if (manager == 0) {
        REPORT_ERROR(search_screens_source, 0x104e);
        return;
    }
    club = manager->club;
    if (club != 0) {
        nation_2 = club->nation;
        if (nation_2 != 0) {
            goto go_on;
        }
    }
    national_team = (s32)manager->national_job_nation;
    if (national_team != 0) {
        nation_2 = (Nation *)*(s32 *)(national_team + 83);
    } else {
        nation_2 = manager->nation;
    }
go_on:;
    if (nation_2 == 0) {
        REPORT_ERROR(search_screens_source, 0x105d);
        return;
    }
    session = (SearchSlot *)screens.get_page_value(0);
    filters = (SearchFilters *)screens.get_page_value(1);
    tab = screens.get_page_value(2);
    set_background(0);
    ((T *)page_displays[current_page].display)->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    if (session[session->current_slot_index].field_b == 3) {
        height = 350;
        rows = 7;
    } else {
        height = 500;
        rows = 14;
    }
    top = (-height + 600) / 2;
    bottom_2 = top + height - 1;
    shade = make_pixel_colour(0, 56, 0, 0);
    ((T *)page_displays[current_page].display)->draw_text(107, top, 781, bottom_2, 1, 0, 1, 0, 48, shade, -1);
    top += 10;
    bottom_2 -= 10;
    format_text(text_buffer, g_00a8019c, (s32)&session[session->current_slot_index] + 12);
    screens.draw_label(117, top, 771, top + 45, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 0);
    top += 55;
    table_12 = ((T *)page_displays[current_page].display)->draw_text(117, top, 367, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00a8016c, empty_text);
    if (tab == 1) {
        ((SearchEditSession *)&screens)->add_label(table_12, 0, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 1);
    }
    format_text(text_buffer, g_00a80138, empty_text);
    if (tab == 2) {
        ((SearchEditSession *)&screens)->add_label(table_12, 1, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 2);
    }
    format_text(text_buffer, g_00a80110, empty_text);
    if (*(s32 *)filters == 0x14140081 && *(s32 *)((s32)filters + 4) == 0x44aaa884) {
        screens.draw_label(646, top, 771, top + 20, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 0);
    } else {
        screens.draw_button(646, top, 771, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2, 0);
    }
    result_8 = ((T *)page_displays[current_page].display)->draw_text(117, bottom_2 - 30, 771, bottom_2, 2, (u32)frame.row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(result_8, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(result_8, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
    bottom_2 -= 50;
    top += 35;
    draw_pitch(127, top, 761, bottom_2, (u32)&frame.value_2, (u32)&frame.value, (u32)&frame.value_3, (u32)&frame.value_4, 1, result_8, 0x40800000);
    top_2 = top + 5;
    bottom = bottom_2 - 5;
    *(s16 *)&frame.row_data[2] = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_2, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[4] = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_3, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[6] = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_4, rows, 0, 1, 0, -1);
    result_7 = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_6, rows, 0, 1, 0, -1);
    value_17 = session->current_slot_index;
    *(s16 *)&frame.row_data[8] = result_7;
    result_6 = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 9, (u32)frame.row_data_7, (s8)(session[value_17].field_b == 3 ? 7 : 16), 0, 1, 0, -1);
    slot_index = session->current_slot_index;
    *(s16 *)&frame.row_data[10] = result_6;
    *(s16 *)&frame.row_data[12] = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 9, (u32)frame.row_data_8, (s8)(session[slot_index].field_b == 3 ? 7 : 16), 0, 1, 0, -1);
    *(s16 *)&frame.row_data[14] = ((T *)page_displays[current_page].display)->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_5, rows, 0, 1, 0, -1);
    if (tab == 2) {
        column = 0;
        column_2 = 0;
        row_4 = 0;
        row_5 = 0;
        count_2 = 1;
        count_5 = 1;
        count_3 = (s8 *)frame.text;
        count_6 = (s8 *)frame.text;
        if (session[session->current_slot_index].field_b == 3) {
            do {
                *count_6 = count_5;
                count_5++;
                count_6++;
            } while (count_5 <= 12);
            here::fn_00945333((u32)frame.text, 12, 1, (u32)compare_staff_attribute_names_2);
            table_11 = *(s32 *)&frame.row_data[10];
            count_4 = (s8 *)frame.text;
            for (left_6 = 12; left_6 != 0; left_6--) {
                attribute_2 = *count_4;
                here::fn_00543b10(attribute_2, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, leading_space_format, frame.arguments_2);
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute_2);
                }
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 4, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                print_to_text(text_buffer, number_format, ((T *)filters)->get_attribute_minimum(attribute_2, 1));
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute_2);
                }
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 5, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
                }
                if (column_2 == 0) {
                    column_2 = 5;
                } else {
                    column_2 = 0;
                    row_5++;
                }
                count_4++;
            }
            if (filters->field_7d > 1) {
                format_text(text_buffer, g_00a800ec, empty_text);
                table_3 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_3, 5, row_5, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->field_7e > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                format_text(text_buffer, g_00a800cc, filters->field_7e, filters->field_7d);
                ((SearchEditSession *)&screens)->add_label(table_3, 7, row_5, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->field_7e < filters->field_7d) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
            } else {
                return;
            }
        } else {
            do {
                *count_3 = count_2;
                count_2++;
                count_3++;
            } while (count_2 <= 31);
            here::fn_00945333((u32)frame.text, 31, 1, (u32)compare_staff_attribute_names_setup);
            table_10 = *(s32 *)&frame.row_data[10];
            count = (s8 *)frame.text;
            for (left_5 = 31; left_5 != 0; left_5--) {
                attribute = *count;
                here::fn_005428a0(attribute, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, leading_space_format, frame.arguments_2);
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute);
                }
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 4, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                print_to_text(text_buffer, number_format, ((T *)filters)->get_attribute_minimum(attribute, 0));
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute);
                }
                if (((T *)filters)->get_attribute_minimum(attribute, 0) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 5, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
                }
                if (column == 0) {
                    column = 5;
                } else {
                    column = 0;
                    row_4++;
                }
                count++;
            }
            if (filters->field_63 > 1) {
                format_text(text_buffer, g_00a800ec, empty_text);
                table_2 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_2, 5, row_4, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->field_64 > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                format_text(text_buffer, g_00a800cc, filters->field_64, filters->field_63);
                ((SearchEditSession *)&screens)->add_label(table_2, 7, row_4, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->field_64 < filters->field_63) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
            } else {
                return;
            }
        }
        return;
    }
    row_3 = 0;
    if (session[session->current_slot_index].field_b != 4) {
        format_text(text_buffer, g_00a800c4);
        table_9 = *(s32 *)&frame.row_data[14];
        ((SearchEditSession *)&screens)->add_label(table_9, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8009c, empty_text);
        if ((filters->active_filter_flags & 0x20000000000000i64) != 0) {
            param_c_52 = here::fn_0081b0e0(0, 0x200000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_52, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x200000));
        }
        format_text(text_buffer, g_00a80090);
        if ((filters->active_filter_flags & 0x40000000000000i64) != 0) {
            param_c_51 = here::fn_0081b0e0(0, 0x400000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_51, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x400000));
        }
        if ((filters->active_filter_flags & 0x40000000000000i64) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 4, 0, 1, 0, 0, 1, 2, filter_button_colour, (char *)&filters->field_7f, 25, 0, 0, table_9);
        }
        row_3 = 1;
    }
    format_text(text_buffer, nationality_label);
    table_8 = *(s32 *)&frame.row_data[4];
    ((SearchEditSession *)&screens)->add_label(table_8, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a80070, empty_text);
    if ((filters->active_filter_flags & 1) != 0) {
        param_c_50 = here::fn_0081b0e0(1, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_50, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(1, 0));
    }
    code = nation_2->code;
    strcpy(text_buffer, code);
    if ((filters->active_filter_flags & 2) != 0) {
        param_c_49 = here::fn_0081b0e0(2, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_49, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(2, 0));
    }
    format_text(text_buffer, g_00a80068);
    value_13 = filters->active_filter_flags;
    value_14 = filters->active_filter_flags;
    value_15 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 4) == 0 && (value_15 & 8) == 0 && (value_14 & 16) == 0 && (value_13 & 32) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_8, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(64, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_8, 3, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    value_10 = filters->active_filter_flags;
    value_11 = filters->active_filter_flags;
    value_12 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 4) != 0 || (value_12 & 8) != 0 || (value_11 & 16) != 0 || (value_10 & 32) != 0) {
        area_3 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_8, 5, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        value_9 = 0;
        if (nation_2->group_membership == 2) {
            format_text(text_buffer, g_00a8005c);
            param_c_48 = here::fn_0081b0e0(4, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_48, area_3);
            value_9 = 1;
        }
        club_2 = manager->club;
        if (club_2 != 0 && is_special_english_club(club_2) != 0) {
            format_text(text_buffer, g_00a80054);
            param_c_47 = here::fn_0081b0e0(8, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_47, area_3);
        } else if (value_9 == 0) {
            goto go_on_2;
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    go_on_2:;
        result_5 = (s8 *)sort_fame_categories_key_nation(0);
        for (left_4 = 35; left_4 != 0; left_4--) {
            nation_3 = nation_season_table[*result_5].nation;
            if (nation_3 != 0 && nation_3->league_standard > 8) {
                if ((filters->active_filter_flags & 16) != 0 && (s32)filters->nation_id == nation_3->id) {
                    print_to_text(text_buffer, dashed_separator_line);
                    get_nation_adjective(nation_3, long_text_buffer, 2000, 12);
                    ((SearchEditSession *)&screens)->add_button(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_3));
                }
                get_nation_adjective(nation_3, frame.out_2, 200, 12);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out_2, 0, 11, nation_3->id, area_3);
            }
            result_5++;
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
        format_text(text_buffer, region_label);
        result_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        sorted_position_list_2 = (s8 *)get_sorted_position_list(12);
        for (left_3 = 14; left_3 != 0; left_3--) {
            get_region_name(*sorted_position_list_2, frame.arguments_2, 200, 12);
            if ((filters->active_filter_flags & 32) != 0 && filters->region_id == *sorted_position_list_2) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 12, *sorted_position_list_2, result_4);
            sorted_position_list_2++;
        }
        value_8 = filters->active_filter_flags;
        if ((filters->active_filter_flags & 4) != 0) {
            format_text(text_buffer, g_00a80044);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        } else if ((value_8 & 8) != 0) {
            format_text(text_buffer, g_00a80038);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    }
    row_3++;
    format_text(text_buffer, age_label);
    table = *(s32 *)&frame.row_data[2];
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a80020, empty_text);
    if ((filters->active_filter_flags & 128) != 0) {
        param_c_46 = here::fn_0081b0e0(128, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_46, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(128, 0));
    }
    if (session[session->current_slot_index].field_b == 3) {
        format_text(text_buffer, g_00a80018);
        if ((filters->active_filter_flags & 0x2000) != 0) {
            param_c_45 = here::fn_0081b0e0(0x2000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_45, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x2000, 0));
        }
        format_text(text_buffer, g_00a80010);
        if ((filters->active_filter_flags & 0x4000) != 0) {
            param_c_44 = here::fn_0081b0e0(0x4000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_44, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x4000, 0));
        }
        format_text(text_buffer, g_00a80008);
        if ((filters->active_filter_flags & 0x8000) != 0) {
            param_c_43 = here::fn_0081b0e0(0x8000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_43, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x8000, 0));
        }
        format_text(text_buffer, g_00a80000);
        if ((filters->active_filter_flags & 0x10000) != 0) {
            param_c_42 = here::fn_0081b0e0(0x10000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_42, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x10000, 0));
        }
        format_text(text_buffer, g_00a7fffc);
        if ((filters->active_filter_flags & 0x20000) != 0) {
            param_c_41 = here::fn_0081b0e0(0x20000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_41, table);
            goto go_on_3;
        }
        value_7 = here::fn_0081b0e0(0x20000, 0);
    } else {
        format_text(text_buffer, g_00a7fff4);
        if ((filters->active_filter_flags & 256) != 0) {
            param_c_40 = here::fn_0081b0e0(256, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_40, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(256, 0));
        }
        format_text(text_buffer, g_00a7ffec);
        if ((filters->active_filter_flags & 512) != 0) {
            param_c_39 = here::fn_0081b0e0(512, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_39, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(512, 0));
        }
        format_text(text_buffer, g_00a7ffe4);
        if ((filters->active_filter_flags & 1024) != 0) {
            param_c_38 = here::fn_0081b0e0(1024, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_38, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(1024, 0));
        }
        format_text(text_buffer, g_00a7ffdc);
        if ((filters->active_filter_flags & 2048) != 0) {
            param_c_37 = here::fn_0081b0e0(2048, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_37, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(2048, 0));
        }
        format_text(text_buffer, g_00a7ffd8);
        if ((filters->active_filter_flags & 0x1000) != 0) {
            param_c_36 = here::fn_0081b0e0(0x1000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_36, table);
            goto go_on_3;
        }
        value_7 = here::fn_0081b0e0(0x1000, 0);
    }
    ((SearchEditSession *)&screens)->add_button(table, 6, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, value_7);
go_on_3:;
    row_3++;
    format_text(text_buffer, g_00a7ffcc);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7ffac, empty_text);
    if ((filters->active_filter_flags & 0x40000) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x40000, 0));
    }
    first_language_name = (char *)here::fn_0053cee0(nation_2->first_language);
    strcpy(text_buffer, first_language_name);
    if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 1);
    }
    second_language = nation_2->second_language;
    if (second_language >= 1 && second_language <= 64) {
        second_language_name = (char *)here::fn_0053cee0(second_language);
        strcpy(text_buffer, second_language_name);
        if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 2) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 2);
        }
    }
    third_language = nation_2->third_language;
    if (third_language >= 1 && third_language <= 64) {
        third_language_name = (char *)here::fn_0053cee0(third_language);
        strcpy(text_buffer, third_language_name);
        if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 3) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 3);
        }
    }
    row_3++;
    format_text(text_buffer, g_00a7ffa4);
    table_7 = *(s32 *)&frame.row_data[6];
    ((SearchEditSession *)&screens)->add_label(table_7, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7ff88, empty_text);
    if ((filters->active_filter_flags & 0x100000) != 0) {
        param_c_35 = here::fn_0081b0e0(0x100000, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_35, table_7);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_7, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x100000, 0));
    }
    strcpy(text_buffer, code);
    if ((filters->active_filter_flags & 0x200000) != 0) {
        param_c_34 = here::fn_0081b0e0(0x200000, 0);
        table_6 = *(s32 *)&frame.row_data[6];
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_34, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(*(s16 *)&frame.row_data[6], 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x200000, 0));
        table_6 = *(s32 *)&frame.row_data[6];
    }
    format_text(text_buffer, g_00a7ff80);
    if ((filters->active_filter_flags & 0x400000) != 0) {
        param_c_33 = here::fn_0081b0e0(0x400000, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_33, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_6, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x400000, 0));
    }
    format_text(text_buffer, g_00a80068);
    value_6 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 0x800000i64) == 0 && (value_6 & 0x1000000) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_6, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x2000000, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_6, 4, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    filter_flags = filters->active_filter_flags;
    if ((filters->active_filter_flags & 0x800000i64) != 0 || (filter_flags & 0x1000000) != 0) {
        area_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_6, 6, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        result_3 = (s8 *)sort_fame_categories_key_nation(0);
        for (left_2 = 35; left_2 != 0; left_2--) {
            nation = nation_season_table[*result_3].nation;
            if (nation != 0 && nation->league_standard > 8) {
                if ((filters->active_filter_flags & 0x800000i64) != 0 && (s32)filters->work_nation_id == nation->id) {
                    print_to_text(text_buffer, text_format, nation->short_name);
                    ((SearchEditSession *)&screens)->add_button(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation->short_name, 0, 14, nation->id, area_2);
            }
            result_3++;
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        format_text(text_buffer, region_label);
        result_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_2));
        sorted_position_list = (s8 *)get_sorted_position_list(-1);
        for (left = 14; left != 0; left--) {
            get_region_name(*sorted_position_list, frame.arguments_2, 200, -1);
            if ((filters->active_filter_flags & 0x1000000) != 0 && filters->work_region_id == *sorted_position_list) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 15, *sorted_position_list, result_2);
            sorted_position_list++;
        }
    }
    if (session[session->current_slot_index].field_b == 3) {
        row_2 = row_3 + 1;
        format_text(text_buffer, g_00a7ff78);
        table_5 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff60, empty_text);
        if ((filters->active_filter_flags & 0x80000000000i64) != 0) {
            param_c_32 = here::fn_0081b0e0(0, 2048);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_32, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 2048));
        }
        format_text(text_buffer, g_00a80090);
        if ((filters->active_filter_flags & 0x100000000000i64) != 0) {
            param_c_31 = here::fn_0081b0e0(0, 0x1000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_31, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x1000));
        }
        if ((filters->active_filter_flags & 0x100000000000i64) != 0) {
            area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_5, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            format_text(text_buffer, manager_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 3, area);
            if (filters->level_filter == 3) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_00a7ff54);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 4, area);
            if (filters->level_filter == 4) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, coach_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 5, area);
            if (filters->level_filter == 5) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b67d8);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 6, area);
            if (filters->level_filter == 6) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b6710);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 7, area);
            if (filters->level_filter == 7) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009ca078);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 8, area);
            if (filters->level_filter == 8) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, unemployed_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 9, area);
            if (filters->level_filter == 9) {
                strcpy(frame.arguments, text_buffer);
            }
            print_to_text(text_buffer, text_format, frame.arguments);
            ((SearchEditSession *)&screens)->add_label(*(s16 *)&frame.row_data[8], 3, row_2, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    } else {
        row_3++;
        format_text(text_buffer, value_column_label);
        table_4 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_4, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff10, empty_text);
        if ((filters->active_filter_flags & 0x4000000) != 0) {
            param_c_29 = here::fn_0081b0e0(0x4000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_29, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x4000000, 0));
        }
        format_text(text_buffer, g_00a7ff08);
        if ((filters->active_filter_flags & 0x8000000) != 0) {
            param_c_28 = here::fn_0081b0e0(0x8000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_28, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x8000000, 0));
        }
        if ((filters->active_filter_flags & 0x8000000) != 0) {
            result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_4, 4, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            for (i = 7; i >= -1; i--) {
                if (i == -1) {
                    format_text(frame.out, free_label);
                } else if (i < 7) {
                    ((T *)&money)->set_from_preset(i);
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, g_00a7ff00, frame.arguments);
                } else {
                    ((T *)&money)->set_from_preset((s8)(i - 1));
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, g_00a7fef8, frame.arguments);
                }
                if (i == filters->status_filter) {
                    print_to_text(text_buffer, text_format, frame.out);
                    ((SearchEditSession *)&screens)->add_label(table_4, 3, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out, 0, 17, i, result);
            }
        }
        row_3++;
        format_text(text_buffer, g_00a7fef0);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fed4, empty_text);
        if ((filters->active_filter_flags & 0x10000000) != 0) {
            param_c_27 = here::fn_0081b0e0(0x10000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_27, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x10000000, 0));
        }
        format_text(text_buffer, g_00a7fecc);
        if ((filters->active_filter_flags & 0x20000000) != 0) {
            param_c_26 = here::fn_0081b0e0(0x20000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_26, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x20000000, 0));
        }
        format_text(text_buffer, g_00a7fec0);
        if ((filters->active_filter_flags & 0x40000000) != 0) {
            param_c_25 = here::fn_0081b0e0(0x40000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_25, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x40000000, 0));
        }
        row_3++;
        format_text(text_buffer, contract_label);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fea0, empty_text);
        if ((filters->active_filter_flags & 0x380000000i64) == 0) {
            param_c_24 = here::fn_0081b0e0(0x80000000u, 3);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_24, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x80000000u, 3));
        }
        format_text(text_buffer, g_00a7fe98);
        if ((filters->active_filter_flags & 0x100000000i64) != 0) {
            param_c_23 = here::fn_0081b0e0(0, 1);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_23, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 1));
        }
        format_text(text_buffer, g_00a7fe8c);
        if ((filters->active_filter_flags & 0x200000000i64) != 0) {
            param_c_22 = here::fn_0081b0e0(0, 2);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_22, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 2));
        }
        if (fifa_transfer_rules_mode == 1) {
            format_text(text_buffer, g_00a7fe58, empty_text);
            if ((filters->active_filter_flags & 0x80000000i64) != 0) {
                param_c_21 = here::fn_0081b0e0(0x80000000u, 0);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_21, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x80000000u, 0));
            }
        }
        row_3++;
        format_text(text_buffer, g_00a7fe4c);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fe2c, empty_text);
        if ((filters->active_filter_flags & 0x400000000i64) != 0) {
            param_c_20 = here::fn_0081b0e0(0, 4);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_20, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 4));
        }
        format_text(text_buffer, g_00a7fe28);
        if ((filters->active_filter_flags & 0x800000000i64) != 0) {
            param_c_19 = here::fn_0081b0e0(0, 8);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_19, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 8));
        }
        format_text(text_buffer, g_00a7fe24);
        if ((filters->active_filter_flags & 0x1000000000i64) != 0) {
            param_c_18 = here::fn_0081b0e0(0, 16);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_18, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 16));
        }
        format_text(text_buffer, g_00a7fe20);
        if ((filters->active_filter_flags & 0x2000000000i64) != 0) {
            param_c_17 = here::fn_0081b0e0(0, 32);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_17, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 32));
        }
        format_text(text_buffer, g_00a7fe1c);
        if ((filters->active_filter_flags & 0x4000000000i64) != 0) {
            param_c_16 = here::fn_0081b0e0(0, 64);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_16, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 64));
        }
        row_2 = row_3 + 1;
        format_text(text_buffer, g_00a7fe14);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fdf8, empty_text);
        if ((filters->active_filter_flags & 0x8000000000i64) != 0) {
            param_c_15 = here::fn_0081b0e0(0, 128);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_15, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 128));
        }
        format_text(text_buffer, left_position_label);
        if ((filters->active_filter_flags & 0x10000000000i64) != 0) {
            param_c_14 = here::fn_0081b0e0(0, 256);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_14, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 256));
        }
        format_text(text_buffer, centre_position_label);
        if ((filters->active_filter_flags & 0x20000000000i64) != 0) {
            param_c_13 = here::fn_0081b0e0(0, 512);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_13, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 512));
        }
        format_text(text_buffer, right_position_label);
        if ((filters->active_filter_flags & 0x40000000000i64) != 0) {
            param_c_12 = here::fn_0081b0e0(0, 1024);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_12, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 1024));
        }
    }
    if (session[session->current_slot_index].field_b == 4) {
        row_2++;
        format_text(text_buffer, g_00a7ff48);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff2c, empty_text);
        if ((filters->active_filter_flags & 0x80000000000000i64) != 0) {
            param_c_30 = here::fn_0081b0e0(0, 0x800000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_30, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x800000));
        }
        format_text(text_buffer, g_0099ccdc);
        if ((filters->active_filter_flags & 0x100000000000000i64) != 0) {
            param_c_11 = here::fn_0081b0e0(0, 0x1000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_11, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x1000000));
        }
        format_text(text_buffer, g_00a7fdf0);
        if ((filters->active_filter_flags & 0x200000000000000i64) != 0) {
            param_c_10 = here::fn_0081b0e0(0, 0x2000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_10, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x2000000));
        }
    }
    if (session[session->current_slot_index].field_b != 3) {
        row_2++;
        format_text(text_buffer, g_00a7fde4);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fdc4, empty_text);
        if ((filters->active_filter_flags & 0x200000000000i64) != 0) {
            param_c_9 = here::fn_0081b0e0(0, 0x2000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_9, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x2000));
        }
        format_text(text_buffer, g_00a7fda4, empty_text);
        if ((filters->active_filter_flags & 0x400000000000i64) != 0) {
            param_c_8 = here::fn_0081b0e0(0, 0x4000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_8, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x4000));
        }
    }
    row_2++;
    format_text(text_buffer, g_00a7fd70, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7fd50, empty_text);
    if ((filters->active_filter_flags & 0x800000000000i64) != 0) {
        param_c_7 = here::fn_0081b0e0(0, 0x8000);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_7, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x8000));
    }
    format_text(text_buffer, yes_label);
    if ((filters->active_filter_flags & 0x1000000000000i64) != 0) {
        param_c_6 = here::fn_0081b0e0(0, 0x10000);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_6, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000));
    }
    if (session[session->current_slot_index].field_b != 3) {
        row_2++;
        format_text(text_buffer, g_00a7fd40);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fd1c, empty_text);
        if ((filters->active_filter_flags & 0x4000000000000000i64) != 0) {
            param_c_5 = here::fn_0081b0e0(0, 0x40000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_5, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x40000000));
        }
        format_text(text_buffer, g_00a7fcf8, empty_text);
        if ((filters->active_filter_flags & -0x8000000000000000i64) != 0) {
            param_c_4 = here::fn_0081b0e0(0, 0x80000000u);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_4, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x80000000u));
        }
    }
    if (session[session->current_slot_index].field_b != 3 && manager->club != 0) {
        row = row_2 + 1;
        format_text(text_buffer, g_00a7fce8);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, no_label);
        if ((filters->active_filter_flags & 0x400000000000000i64) != 0) {
            param_c_3 = here::fn_0081b0e0(0, 0x4000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_3, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x4000000));
        }
        format_text(text_buffer, yes_label);
        if ((filters->active_filter_flags & 0x800000000000000i64) != 0) {
            param_c_2 = here::fn_0081b0e0(0, 0x8000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_2, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x8000000));
        }
        if (has_internal_reserves(manager->club) != 0) {
            format_text(text_buffer, g_00a7fce0);
            if ((filters->active_filter_flags & 0x1000000000000000i64) != 0) {
                param_c = here::fn_0081b0e0(0, 0x10000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000000));
            }
            format_text(text_buffer, reserve_competition_name);
            if ((filters->active_filter_flags & 0x2000000000000000i64) != 0) {
                reserve_icon = here::fn_0081b0e0(0, 0x20000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, reserve_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x20000000));
            return;
        }
        if (get_linked_club(manager->club, 0, 1) != 0) {
            format_text(text_buffer, g_00a7fcbc, empty_text);
            if ((filters->active_filter_flags & 0x1000000000000000i64) != 0) {
                first_icon = here::fn_0081b0e0(0, 0x10000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, first_icon, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000000));
            }
            format_text(text_buffer, g_00a7fc98, empty_text);
            if ((filters->active_filter_flags & 0x2000000000000000i64) != 0) {
                second_icon = here::fn_0081b0e0(0, 0x20000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, second_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x20000000));
        }
    }
}
