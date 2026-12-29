#include "game.h"
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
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
    s32 whole_frame_2;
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
    s32 match_entry;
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
    s32 unused;
    Club *club_5;
    s32 unused_2;
    Club *club_6;
    Club *club_7;
    s32 unused_3;
    s32 unused_4;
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
    s32 player_search_options_3;
    s32 player_search_options_4;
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
    s32 player_search_options_6;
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
    s32 player_search_options_9;
    s32 player_search_options_10;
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
    flags_pointer = (s32 *)(session->field_0 * 688 + (s32)session + 660);
    player_search_options = (s32)flags_pointer;
    flags = *flags_pointer;
    if ((flags & 0x2000) != 0 && *(s32 *)(session->field_0 * 688 + (s32)session + 401) < 0) {
        *flags_pointer = flags - 0x2000;
        *(s32 *)player_search_options = *(s32 *)player_search_options | 1;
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
                    goto L13_l;
                }
                *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56] = here::fn_00839590(1);
                *(s32 *)&whole_frame[52] = here::fn_00839590(0);
                goto L13_l;
            }
        }
        get_club_colours((Club *)team, 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
    L13_l:;
        ;
        screens.set_page_value(1, (u16)*(s32 *)*(u8 (*)[6])(s32)&whole_frame[56], 0);
        screens.set_page_value(2, (u16)*(s32 *)&whole_frame[52], 0);
        flags_pointer = (s32 *)player_search_options;
    }
    memcpy((s32 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400), (s32 *)(session->field_0 * 688 + (s32)session + 507), 153);
    value_110 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
    value_112 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
    value_113 = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
    g_00dd6ccc = manager;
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
                if (value_109 != 0 && *(s8 *)(session->field_0 * 688 + (s32)session + 11) == 3) {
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
        club_finances = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_9);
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
            value_107 = session->field_0;
        } else {
            value_107 = value_104;
        }
        if (*(s8 *)(value_107 * 688 + (s32)session + 11) == 4) {
            if (value_104 == -1) {
                value_106 = session->field_0;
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
    here::fn_005ed780((u32)&values, value_103, session->field_0, (u32)&whole_frame[12], (u32)&whole_frame[40], 1);
    result_9 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)&whole_frame[12], 485, *(s32 *)&whole_frame[12] + 20, 3, 0, 1, 0, 1, 0, -1);
    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = result_9;
    format_text(text_buffer, g_00a7e824);
    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(result_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    value_85 = result_5;
    value_86 = result_5;
    area_3 = result_5;
    value_101 = session->field_0;
    value_102 = value_101 * 8;
    *(s32 *)&whole_frame[48] = result_5;
    value_100 = value_102 * 96 + (s32)session - value_101 * 80;
    if (*(s8 *)(value_100 + 11) == 4) {
        area_3 = value_86;
        if (((PlayerSearch *)(value_100 + 1))->get_scout() != 0) {
            if (((PlayerSearch *)(session->field_0 * 688 + (s32)session + 1))->get_assignment((u32)&whole_frame[64], (u32)&whole_frame[192], (u32)&whole_frame[76], (u32)&whole_frame[184], (u32)&whole_frame[216], (u32)&whole_frame[212]) == 0) {
                format_text(text_buffer, g_009918c4);
                area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result_5));
                ((ScoutManager *)*(s32 *)&scout_manager)->filter_live_competitions((LinkedList *)&list);
                if (*(s16 *)&list != 0) {
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    if (((LinkedList *)&list)->get_current_item() != 0) {
                        do {
                            item = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                            if ((s32)item > -1) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, competitions[(s32)item].short_name, 0, 6, (s32)item, area_4);
                            }
                        } while (((LinkedList *)&list)->get_current_item() != 0);
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                }
                format_text(text_buffer, g_009ca08c);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, area_4);
                format_text(text_buffer, g_00a701e0);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 34, 0, area_4);
                format_text(text_buffer, g_00a7e814);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, area_4);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                pointer = (s8 *)here::fn_0066a0c0(0);
                format_text(text_buffer, g_009ca010);
                result_8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 35;
                do {
                    nation_3 = (Nation *)*(s32 *)((u32)nation_season_table + *pointer * 72);
                    if (nation_3 == 0 || nation_3->league_standard <= 8 && nation_3->league_selected == 0) {
                        club_8 = manager->club;
                        if (club_8 == 0 || nation_3 != club_8->nation) {
                            national_job_nation_2 = (s32)manager->national_job_nation;
                            if (national_job_nation_2 == 0 || (s32)nation_3 != *(s32 *)(national_job_nation_2 + 83)) {
                                goto L192_l;
                            }
                        }
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation_3->short_name, 0, 4, nation_3->id, result_8);
                L192_l:;
                    ;
                    pointer = pointer + 1;
                    value_99 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) -= 1;
                } while (value_99 != 0);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                format_text(text_buffer, g_00a7e80c);
                result_7 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                sorted_position_list = (s8 *)get_sorted_position_list(-1);
                value_98 = 14;
                do {
                    get_region_name(*sorted_position_list, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, -1);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 5, *sorted_position_list, result_7);
                    sorted_position_list = sorted_position_list + 1;
                    value_98 = value_98 - 1;
                } while (value_98 != 0);
                area_3 = *(s32 *)&whole_frame[48];
            } else {
                format_text(text_buffer, g_00a7e7fc);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 7, 0, result_5);
                area_3 = value_85;
            }
        }
    }
    value_97 = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
    if (value_97 != 2 && value_97 != 3) {
        format_text(text_buffer, g_00a7e7f4);
    } else {
        format_text(text_buffer, g_00a7e7e4);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 8, 0, area_3);
    value_96 = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
    if (value_96 != 2 && value_96 != 3) {
        format_text(text_buffer, g_00a7e7dc);
    } else {
        format_text(text_buffer, g_00a7e7cc);
    }
    value_95 = session->field_0 * 688 + (s32)session;
    if (*(s32 *)(value_95 + 677) == 0 && *(s32 *)(value_95 + 685) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
    }
    value_94 = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
    if (value_94 != 2 && value_94 != 3) {
        format_text(text_buffer, g_00a7e7c4);
    } else {
        format_text(text_buffer, g_00a7e7b0);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, area_3);
    if (here::fn_00838d10(0) > 1) {
        value_93 = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
        if (value_93 != 2 && value_93 != 3) {
            format_text(text_buffer, g_00a7e7a4);
        } else {
            format_text(text_buffer, g_00a7e790);
        }
        result_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 16;
        do {
            person_5 = (Person *)*(s32 *)g_00ae23bc;
            person_4 = &person_5[person_count - *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1];
            person_3 = person_4;
            if (person_4->classification == 1 && person_3 != manager) {
                format_person_name(person_3, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                if (*((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(person_3) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 11, (s32)person_3, result_6);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 0, 0, result_6);
                }
            }
            value_92 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) - 1;
            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) += 1;
            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = value_92;
        } while (value_92 != 0);
    }
    value_91 = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
    if (value_91 != 2 && value_91 != 3) {
        format_text(text_buffer, g_00a69fb4);
    } else {
        format_text(text_buffer, g_00a7e780);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 0, area_3);
    if (*(s8 *)(session->field_0 * 688 + (s32)session + 314) != 0) {
        format_text(text_buffer, g_00a7e778);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, 0, area_3);
    } else if (*((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0) != 0) {
        format_text(text_buffer, g_00a7e770);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, 0, area_3);
    }
    format_text(text_buffer, g_00a7e768);
    if (session->field_1ae1[session->field_0] != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
    }
    format_text(text_buffer, g_00a7e730, empty_text);
    value_89 = session->field_0 * 688;
    value_88 = value_89 + (s32)session;
    value_90 = *(s8 *)(value_89 + (s32)session + 11);
    if (value_90 != 2 && value_90 != 3 && *(s32 *)*(u8 (*)[24])(s32)&whole_frame[16] != 0 && (*(s32 *)(value_88 + 401) < 0 || ((PlayerSearch *)(value_88 + 1))->get_scout() == 0)) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
    }
    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = -1;
    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
    do {
        value_87 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
        ((HumanManager *)(T *)g_00b63c98)->get_recent_file(value_87, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 0, 0, 2);
        if (*(s8 *)(u8 (*)[260])(s32)&whole_frame[808] != 0) {
            *(s8 *)&whole_frame[48] = *(s8 *)(session->field_0 * 688 + (s32)session + 11);
            search_filter_file = read_search_filter_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], (u32)*(u8 (*)[364])(s32)&whole_frame[1580], *(s32 *)&whole_frame[48]);
            ((HumanManager *)(T *)g_00b63c98)->get_recent_file(value_87, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 1, 0, 2);
            if (*(s16 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) == -1) {
                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
            }
            param_c = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
            print_to_text(text_buffer, g_00a7e728, param_c + 1, (u32)*(u8 (*)[260])(s32)&whole_frame[808]);
            if (search_filter_file != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, param_c, area_3);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
            }
        }
        value_83 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
        value_84 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 1;
        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_83;
        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = value_84;
    } while (value_83 < 4);
    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
        format_text(text_buffer, g_00988004);
        table_10 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_00a7e71c);
        if (((Bits0_1 *)player_search_options)->field != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
        }
        if (*(s8 *)(session->field_0 * 688 + (s32)session + 11) != 3) {
            format_text(text_buffer, g_00a7e710);
            if ((s8)(*(s8 *)player_search_options & 64) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
            }
            format_text(text_buffer, g_00a7e708);
            if ((s8)(*(s8 *)player_search_options & 2) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
            }
            format_text(text_buffer, g_00a7e6f8);
            if ((s8)(*(s8 *)player_search_options & 4) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
            }
        }
        format_text(text_buffer, g_00a7e6e8);
        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
        }
        if (*(s32 *)(session->field_0 * 688 + (s32)session + 401) > -1) {
            format_text(text_buffer, g_00a7e6d8);
            if ((*(s32 *)player_search_options & 0x2000) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
            }
        }
        format_text(text_buffer, g_00a7e6c8);
        if ((s8)(*(s8 *)player_search_options & 16) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
        }
        if (*(s8 *)(session->field_0 * 688 + (s32)session + 11) != 3) {
            format_text(text_buffer, g_00a7e6c0);
            if ((s8)(*(s8 *)player_search_options & 32) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
            }
        }
        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
            format_text(text_buffer, g_0098ece8);
            area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            if (*(s8 *)(session->field_0 * 688 + (s32)session + 11) == 3) {
                format_text(text_buffer, g_00a7e6b0);
                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                }
            } else {
                format_text(text_buffer, g_00a7e6a4);
                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                }
                format_text(text_buffer, g_00a7e698);
                if ((*(s32 *)player_search_options & 256) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                }
                format_text(text_buffer, g_00a7e688);
                if ((*(s32 *)player_search_options & 512) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                }
                format_text(text_buffer, g_00a7e67c);
                if ((*(s32 *)player_search_options & 1024) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                }
                format_text(text_buffer, g_00a7e670);
                if ((*(s32 *)player_search_options & 2048) != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                }
            }
            format_text(text_buffer, g_00a7e664);
            if ((*(s32 *)player_search_options & 0x1000) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
            }
        }
    } else {
        format_text(text_buffer, g_00988004);
        ((SearchEditSession *)&screens)->add_label(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, *(s32 *)&whole_frame[12], 780, *(s32 *)&whole_frame[12] + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00a7e65c);
    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 19, 0);
    format_text(text_buffer, g_00a69fb4);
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
        if (*(s16 *)(player_search_options_10 + 14) > (s16)page_count) {
            *(s16 *)(player_search_options_10 + 14) = page_count;
        }
        player_search_options_9 = player_search_options;
        if ((s16)page_count > 1) {
            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = add_page_buttons(780, *(s32 *)&whole_frame[12], *(s16 *)(player_search_options_9 + 14), page_count, 23, 24, 25, 26);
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
                goto L426_l;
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
                        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)&whole_frame[12], right_7, *(s32 *)&whole_frame[12] + 20, 1, 0, 1, 0, 2, 0, -1);
                        right_6 = value_75 - 5;
                        if (value_75 == 0) {
                            right_6 = 780;
                        }
                        ((T *)&text_3)->draw_wrapped_text(result_4, 110, right_6, (u32)&whole_frame[48], 1, pale_cyan_colour, 3, 0);
                        }
                        goto L432_l;
                    }
                    whole_frame_10 = *(s32 *)&whole_frame[192];
                    if (whole_frame_10 > -1) {
                        strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], (char *)(g_00ae23a8 + whole_frame_10 * 290 + 56));
                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                        format_text(text_buffer, g_00a7e508, *(s8 *)(g_00ae23a8 + *(s32 *)&whole_frame[192] * 290 + 82), *(s8 *)(g_00ae23a8 + *(s32 *)&whole_frame[192] * 290 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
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
                            goto L432_l;
                        }
                        if (*(s32 *)&whole_frame[216] != 0) {
                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                            format_text(text_buffer, g_00a7e49c, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            value_72 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                            right_4 = value_72 - 5;
                            if (value_72 == 0) {
                                goto L409_l;
                            }
                            goto L410_l;
                        }
                        if (*(s32 *)&whole_frame[212] != 0) {
                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                            format_text(text_buffer, g_00a7e460, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            goto L415_l;
                        }
                        whole_frame_8 = *(s32 *)&whole_frame[184];
                        if (whole_frame_8 > -1) {
                            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], competitions[whole_frame_8].short_name);
                            format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                            format_text(text_buffer, g_00a7e424, competitions[*(s32 *)&whole_frame[184]].short_name_gender, competitions[*(s32 *)&whole_frame[184]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                        } else {
                            goto L432_l;
                        }
                    }
                    value_70 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                    if (value_70 != 0) {
                        right_4 = value_70 - 5;
                        goto L410_l;
                    }
                } else {
                    format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                    format_text(text_buffer, g_00a7e3fc, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                    goto L415_l;
                }
            L409_l:;
                ;
                right_4 = 780;
            L410_l:;
                ;
                screens.draw_button(110, *(s32 *)&whole_frame[12], right_4, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2007, (s32)person_2);
                goto L432_l;
            L415_l:;
                ;
                value_71 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                right_4 = value_71 - 5;
                if (value_71 == 0) {
                    goto L409_l;
                }
                goto L410_l;
            }
            format_text(text_buffer, g_00a7e3e8);
            value_67 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
            right = value_67 - 5;
            if (value_67 != 0) {
                goto L426_l;
            }
        } else {
            goto L432_l;
        }
        right = 780;
    L426_l:;
        ;
        screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
    }
L432_l:;
    ;
    value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
    *(s32 *)&whole_frame[12] += 25;
    value_66 = value_17->field_0;
    value_65 = value_66 * 688;
    value_64 = value_65 + (s32)value_17;
    if (*(s32 *)(value_65 + (s32)value_17 + 685) == 0) {
        here::fn_007fc150(value_66, value_64 + 12, 100);
    }
    fn_009466d0(text_buffer, (char *)&value_17[(s8)value_17->field_0 * 688 + 12], 2000);
    whole_frame_7 = *(s32 *)&whole_frame[12];
    g_00de2733 = 0;
    screens.draw_label(110, whole_frame_7, 780, whole_frame_7 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 0);
    if (value_17[(s8)value_17->field_0 * 688 + 314].field_0 != 0) {
        format_text(text_buffer, g_00a7e3dc);
        screens.draw_label(110, *(s32 *)&whole_frame[12], 210, *(s32 *)&whole_frame[12] + 20, 1, 0, 13, 1, yellow_colour, text_buffer, 0);
    }
    *(s32 *)&whole_frame[12] += 40;
    if ((s8)value_17[(s8)value_17->field_0 * 688 + 11].field_0 == 3) {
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
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)&whole_frame[12], 780, bottom, 1, 0, 1, 0, 2, 0, -1);
    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
        whole_frame_4 = *(s32 *)&whole_frame[12];
        value_27 = (u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
        *(s32 *)&whole_frame[48] = *(s32 *)&whole_frame[40] - whole_frame_4 - 16;
        value_29 = (s32)((double)*(s32 *)&whole_frame[48] / (double)value_27 + 0.5);
        player_search_options_6 = player_search_options;
        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = value_29;
        value_39 = *(s32 *)player_search_options_6;
        if ((s8)(value_39 & 1) != 0) {
            table_9 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[152], 1, 0, 1, 0, -1);
            value_62 = (s8)value_17->field_0 * 688;
            value_61 = value_62 + (s32)value_17;
            value_63 = value_17[value_62 + 11].field_0;
            if (value_63 != 1 && value_63 != 2) {
                if (value_63 == 4) {
                    if (*(s32 *)(value_61 + 401) > -1) {
                        format_text(text_buffer, g_00a7e20c, empty_text);
                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                    } else {
                        format_text(text_buffer, g_00a7e208);
                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                    }
                }
            } else if (manager->national_job_nation != 0) {
                format_text(text_buffer, g_00a7e204);
                ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
            if ((s8)value_17[(s8)value_17->field_0 * 688 + 11].field_0 == 3) {
                format_text(text_buffer, g_00a7e1f4);
                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 16);
            } else {
                format_text(text_buffer, g_0098ea44);
                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
            }
            format_text(text_buffer, g_00a7e1e8);
            ((SearchEditSession *)&screens)->add_button(table_9, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 32);
            if ((s8)value_17[(s8)value_17->field_0 * 688 + 11].field_0 == 3) {
                format_text(text_buffer, g_00a7e1e0);
                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 128);
                format_text(text_buffer, g_00a7e1d8);
                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
            } else {
                format_text(text_buffer, g_0098ea00);
                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 64);
                format_text(text_buffer, g_0098ea0c);
                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
            }
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[152], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
        } else if ((s8)(value_39 & 64) != 0) {
            table_8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[104], 1, 0, 1, 0, -1);
            value_59 = (s32)&value_17[(s8)value_17->field_0 * 688];
            value_60 = *(s8 *)(value_59 + 11);
            if (value_60 != 1 && value_60 != 2) {
                if (value_60 == 4) {
                    if (*(s32 *)(value_59 + 401) > -1) {
                        format_text(text_buffer, g_00a7e1d4);
                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                    } else {
                        format_text(text_buffer, g_00a7e208);
                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                    }
                }
            } else if (manager->national_job_nation != 0) {
                format_text(text_buffer, g_00a7e204);
                ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_8, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_8, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
            format_text(text_buffer, g_0098ea44);
            ((SearchEditSession *)&screens)->add_button(table_8, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
            format_text(text_buffer, g_0098ea34);
            ((SearchEditSession *)&screens)->add_button(table_8, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x100000);
            format_text(text_buffer, g_0098ea20);
            ((SearchEditSession *)&screens)->add_button(table_8, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x200000);
            format_text(text_buffer, g_0098ea14);
            ((SearchEditSession *)&screens)->add_button(table_8, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x400000);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_8, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[104], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
        } else {
            if ((s8)(value_39 & 6) == 0) {
                if ((s8)(value_39 & 8) != 0) {
                    table_7 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[136], 1, 0, 1, 0, -1);
                    value_57 = (s8)value_17->field_0 * 688;
                    value_56 = value_57 + (s32)value_17;
                    value_58 = value_17[value_57 + 11].field_0;
                    if (value_58 != 1 && value_58 != 2) {
                        if (value_58 == 4) {
                            if (*(s32 *)(value_56 + 401) > -1) {
                                format_text(text_buffer, g_00a7e1d4);
                                ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                            } else {
                                format_text(text_buffer, g_00a7e208);
                                ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                            }
                        }
                    } else if (manager->national_job_nation != 0) {
                        format_text(text_buffer, g_00a7e204);
                        ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                    }
                    format_text(text_buffer, g_0098ea64);
                    ((SearchEditSession *)&screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                    format_text(text_buffer, g_0098ea5c);
                    ((SearchEditSession *)&screens)->add_button(table_7, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                    if ((s8)value_17[(s8)value_17->field_0 * 688 + 11].field_0 == 3) {
                        player_search_options_8 = *(s32 *)player_search_options;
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
                            goto L569_l;
                        }
                    } else {
                        player_search_options_7 = *(s32 *)player_search_options;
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
                            goto L569_l;
                        }
                    }
                    if (value_41 >= 9) {
                        goto L571_l;
                    }
                L569_l:;
                    ;
                    column_2 = value_41 + 3;
                    value_40 = -value_41 + 9;
                    do {
                        ((SearchEditSession *)&screens)->add_label(table_7, column_2, 0, 48, grey_colour, 12, 1, light_grey_colour, g_0098ba0c);
                        column_2 = column_2 + 1;
                        value_40 = value_40 - 1;
                    } while (value_40 != 0);
                L571_l:;
                    ;
                    if (*(s8 *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 11) == 3) {
                        format_text(text_buffer, g_00a7e1d8);
                        ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                    } else {
                        format_text(text_buffer, g_0098ea0c);
                        ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                    }
                    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[136], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                    value_29 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20);
                } else {
                    if ((value_39 & 0x2000) != 0) {
                        table_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[168], 1, 0, 1, 0, -1);
                        format_text(text_buffer, g_00a7e1d4);
                        ((SearchEditSession *)&screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                        format_text(text_buffer, g_0098ea64);
                        ((SearchEditSession *)&screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                        format_text(text_buffer, g_0098ea5c);
                        ((SearchEditSession *)&screens)->add_button(table_6, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                        format_text(text_buffer, g_00a78490);
                        ((SearchEditSession *)&screens)->add_button(table_6, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000000);
                        format_text(text_buffer, g_00a7845c);
                        ((SearchEditSession *)&screens)->add_button(table_6, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000000);
                        format_text(text_buffer, g_00a78464, empty_text);
                        ((SearchEditSession *)&screens)->add_button(table_6, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000000);
                        format_text(text_buffer, g_00a78434);
                        ((SearchEditSession *)&screens)->add_button(table_6, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000000);
                        format_text(text_buffer, g_00a7e1c4);
                        ((SearchEditSession *)&screens)->add_button(table_6, 7, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x10000000);
                        format_text(text_buffer, g_0098ea0c);
                        ((SearchEditSession *)&screens)->add_button(table_6, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[168], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        goto L499_l;
                    }
                    if ((s8)(value_39 & 16) != 0) {
                        table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[68], 1, 0, 1, 0, -1);
                        format_text(text_buffer, g_00a7e1bc);
                        ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                        format_text(text_buffer, g_0098ea5c);
                        ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                        format_text(text_buffer, g_00a7e1b4);
                        ((SearchEditSession *)&screens)->add_button(table_5, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                        format_text(text_buffer, g_00a7e1ac);
                        ((SearchEditSession *)&screens)->add_button(table_5, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[68], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        goto L499_l;
                    }
                    if ((s8)(value_39 & 32) != 0) {
                        table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[120], 1, 0, 1, 0, -1);
                        value_37 = (s32)&value_17[(s8)value_17->field_0 * 688];
                        value_38 = *(s8 *)(value_37 + 11);
                        if (value_38 != 1 && value_38 != 2) {
                            if (value_38 == 4) {
                                if (*(s32 *)(value_37 + 401) > -1) {
                                    format_text(text_buffer, g_00a7e1d4);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                } else {
                                    format_text(text_buffer, g_00a7e208);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                }
                            }
                        } else if (manager->national_job_nation != 0) {
                            format_text(text_buffer, g_00a7e204);
                            ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                        }
                        format_text(text_buffer, g_0098ea64);
                        ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                        format_text(text_buffer, g_0098ea5c);
                        ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                        format_text(text_buffer, g_0098e9e0);
                        ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000);
                        format_text(text_buffer, g_0098e9dc);
                        ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000);
                        format_text(text_buffer, g_0098e9d4);
                        ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000);
                        format_text(text_buffer, g_00a7e184, empty_text);
                        ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000);
                        format_text(text_buffer, g_0098e9f8);
                        ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x10000);
                        format_text(text_buffer, g_0098e9f0);
                        ((SearchEditSession *)&screens)->add_button(table_4, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000);
                        format_text(text_buffer, g_0098e9e8);
                        ((SearchEditSession *)&screens)->add_button(table_4, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x40000);
                        if ((s8)value_17[(s8)value_17->field_0 * 688 + 11].field_0 == 3) {
                            format_text(text_buffer, g_00a7e1d8);
                            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                        } else {
                            format_text(text_buffer, g_0098ea0c);
                            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                        }
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[120], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        goto L499_l;
                    }
                    goto L629_l;
                }
            } else {
                table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_4 + 8, 780, value_29 + whole_frame_4 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[88], 1, 0, 1, 0, -1);
                value_35 = (s32)&value_17[(s8)value_17->field_0 * 688];
                value_36 = *(s8 *)(value_35 + 11);
                if (value_36 != 1 && value_36 != 2) {
                    if (value_36 == 4) {
                        if (*(s32 *)(value_35 + 401) > -1) {
                            format_text(text_buffer, g_00a7e1d4);
                            ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                        } else {
                            format_text(text_buffer, g_00a7e208);
                            ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                        }
                    }
                } else if (manager->national_job_nation != 0) {
                    format_text(text_buffer, g_00a7e204);
                    ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                }
                format_text(text_buffer, g_0098ea64);
                ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                format_text(text_buffer, g_0098ea5c);
                ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                player_search_options_5 = player_search_options;
                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                if ((s8)(*(s8 *)player_search_options_5 & 2) != 0) {
                    column = *(s8 *)g_00a7df6c;
                    if (column != -1) {
                        value_34 = (u32)g_00a7df6c;
                        value_32 = 0;
                        do {
                            ((PlayerStats *)player_stats)->get_stat_column_name(column, text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_button(table_3, value_32 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 20, *(s8 *)value_34);
                            value_33 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                            value_32 = value_33;
                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_33;
                            column = *(s8 *)((u32)g_00a7df6c + value_32);
                            value_34 = (u32)g_00a7df6c + value_32;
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
                    format_text(text_buffer, g_00a7e1d8);
                    ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                } else {
                    format_text(text_buffer, g_0098ea0c);
                    ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                }
                table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[88], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
            }
            value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
        }
    L499_l:;
        ;
    L629_l:;
        ;
        row = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_29 + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 1, 0, (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
        player_search_options_4 = player_search_options;
        value_28 = 0;
        *(s32 *)whole_frame = 0;
        if (*(s32 *)(player_search_options_4 + 10) == 0) {
            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 2);
        } else {
            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 6);
        }
        *(s32 *)&whole_frame[48] = ((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
        if (*(s32 *)&whole_frame[48] != 0) {
            value_26 = value_27 - 1;
            do {
                whole_frame_2 = *(s32 *)&whole_frame[48];
                player_search_options_3 = player_search_options;
                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                whole_frame_3 = (LinkedList *)*(s32 *)&whole_frame[8];
                if (*(s32 *)(player_search_options_3 + 10) == 0) {
                    whole_frame_3->next_item();
                } else {
                    whole_frame_3->previous_item();
                }
                value_24 = *(s16 *)(player_search_options + 14);
                value_25 = value_28 / value_26 + 1;
                value_28 = value_28 + 1;
                value = value_28;
                if (value_25 == value_24) {
                    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(whole_frame_2 + 12) * 110);
                    value_22 = (s8)value_17->field_0 * 688;
                    value_21 = value_22 + (s32)value_17;
                    value_23 = value_17[value_22 + 11].field_0;
                    if (value_23 != 1 && value_23 != 2) {
                        if (value_23 == 4) {
                            if (*(s32 *)(value_21 + 401) > -1) {
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = (s32)((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
                                if (*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) != 0) {
                                    print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 417));
                                    ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2023, (s32)person);
                                    goto L684_l;
                                }
                            } else {
                                if ((*(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400) & 0x100000000000000i64) != 0) {
                                    value_19 = *(s8 *)(whole_frame_2 + 41);
                                } else if ((((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->fn_0080ea90() & 0x200000000000000i64) != 0) {
                                    value_19 = *(s8 *)(whole_frame_2 + 42);
                                } else {
                                    value_19 = *(s8 *)(whole_frame_2 + 41);
                                    value_20 = *(s8 *)(whole_frame_2 + 42);
                                    if (value_19 <= value_20) {
                                        value_19 = value_20;
                                    }
                                }
                                if (value_19 == 5) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, yellow_colour, g_00a7e17c);
                                    goto L699_l;
                                }
                                if (value_19 == 4) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e174);
                                    goto L699_l;
                                }
                                if (value_19 == 3) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e170);
                                    goto L699_l;
                                }
                                if (value_19 == 2) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00a7e16c);
                                    goto L699_l;
                                }
                                if (value_19 == 1) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, g_00989ad8);
                                    goto L699_l;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, 0);
                            goto L699_l;
                        }
                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                        goto L699_l;
                    }
                    if (manager->national_job_nation != 0 && person->national_job_nation != 0) {
                        person_squad_type = competition_manager->get_person_squad_type(person);
                        if (person_squad_type == 0) {
                            format_text(text_buffer, g_00a7e144, empty_text);
                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                            goto L699_l;
                        }
                        if (person_squad_type == 1) {
                            format_text(text_buffer, g_00a7e11c, empty_text);
                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2006, (s32)person->national_job_nation);
                        } else if (*(s8 *)(((Nation *)*(s32 *)person->national_job_nation->code)->id + (s32)competition_manager->field_36) != 0) {
                            format_text(text_buffer, g_00a7e0ec, empty_text);
                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                        } else {
                            format_text(text_buffer, g_00a7e0bc, empty_text);
                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    }
                L684_l:;
                    ;
                L699_l:;
                    ;
                    player_status = get_player_status(person, 0, 0);
                    if (player_status == 1) {
                        format_text(text_buffer, g_0098e9c8);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    } else if (player_status == 2) {
                        format_text(text_buffer, g_0098e998, empty_text);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    } else if (player_status == 3) {
                        format_text(text_buffer, g_0098e994);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    } else if (player_status == 4) {
                        international_duty_team = competition_manager->get_international_duty_team(person, &game_date, (Club *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 0, 0);
                        if (international_duty_team != 0) {
                            ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table_2);
                        } else {
                            ((ClubScreens *)&screens)->draw_page_text_box(1, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table_2);
                        }
                    } else if (player_status == 5) {
                        format_text(text_buffer, g_0098e990);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)person, table_2);
                    } else if (player_status == 6) {
                        format_text(text_buffer, g_0098e98c);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                    } else if (player_status == 7) {
                        format_text(text_buffer, g_0098e984);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    } else if (player_status == 8) {
                        format_text(text_buffer, g_0098e98c);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                    } else if (player_status == 9) {
                        format_text(text_buffer, g_0098e984);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    } else if (player_status == 10) {
                        format_text(text_buffer, g_0098e978);
                        black_colour_2 = black_colour;
                        value_18 = here::fn_005e4800(-76, -76, 0, 0);
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, here::fn_005e4800(-76, -76, 0, 0), value_18, 12, 1, black_colour_2, text_buffer, 0, 2009, (s32)person, table_2);
                    } else {
                        if (player_status == 24) {
                            format_text(text_buffer, g_0098e970);
                        } else if (player_status == 11) {
                            format_text(text_buffer, g_0098e974);
                        } else if (player_status == 12) {
                            format_text(text_buffer, g_0098e96c);
                        } else {
                            if (player_status == 23) {
                                format_text(text_buffer, g_00a7e08c, empty_text);
                            } else if (player_status == 13) {
                                format_text(text_buffer, g_0098e934);
                            } else {
                                if (player_status == 14) {
                                    format_text(text_buffer, g_0098e908, empty_text);
                                } else if (player_status == 15) {
                                    format_text(text_buffer, g_0098e904);
                                } else {
                                    if (player_status == 16) {
                                        format_text(text_buffer, g_0098e900);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)person, table_2);
                                        goto L798_l;
                                    }
                                    if (player_status == 17) {
                                        format_text(text_buffer, g_0098e8f8);
                                    } else if (player_status == 18) {
                                        format_text(text_buffer, g_0098e8f0);
                                    } else if (player_status == 19) {
                                        format_text(text_buffer, g_0098e8e8);
                                    } else if (player_status == 20) {
                                        format_text(text_buffer, g_0098e8e0);
                                    } else {
                                        goto L798_l;
                                    }
                                }
                            }
                        }
                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)person, table_2);
                    }
                L798_l:;
                    ;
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
                        goto L804_l;
                    }
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                L804_l:;
                    ;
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
                                    goto L822_l;
                                }
                            }
                            player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                            if (player_search2 != 0 && person->club->id == ((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_club(-1)) {
                                goto L823_l;
                            }
                            ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, grey_colour, text_buffer, 2007, (s32)person);
                            goto L835_l;
                        }
                    L822_l:;
                        ;
                        player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                    L823_l:;
                        ;
                        if (contract_manager_2->find_contract(person) != 0 && person->club != 0) {
                            club_4 = club_of(person);
                            club_3 = person->club;
                            if (club_3 != club_4 && (s32)club_3 != *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20)) {
                                ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, cyan_colour, text_buffer, 2007, (s32)person);
                                goto L835_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                    }
                L835_l:;
                    ;
                    player_search_options_2 = *(s32 *)player_search_options;
                    if ((s8)(player_search_options_2 & 1) != 0) {
                        if (club != 0) {
                            print_to_text(text_buffer, text_format, (s32)club->short_name);
                            ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
                            competition = club->division;
                            if (competition != 0) {
                                club_2 = manager->club;
                                if (club_2 != 0 && competition->nation == club_2->nation) {
                                    print_to_text(text_buffer, text_format, competition->short_name);
                                    if (*(s32 *)(g_00adadfc + competition->id * 4) != 0) {
                                        result_3 = ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2000, (s32)competition);
                                    } else {
                                        result_3 = ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                    }
                                    if (result_3 != -1) {
                                        goto L846_l;
                                    }
                                }
                            }
                            nation_2 = club->nation;
                            if (nation_2 != 0) {
                                goto L845_l;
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
                            goto L846_l;
                        }
                    L845_l:;
                        ;
                        print_to_text(text_buffer, text_format, nation_2->short_name);
                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_2));
                    L846_l:;
                        ;
                        if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                            if (person->club != 0) {
                                result_2 = format_job_title(person->club_job, 1, 1, 0);
                            } else {
                                if (person->national_job_nation != 0) {
                                    national_job = person->national_job;
                                    if (national_job != 11) {
                                        result_2 = format_job_title(national_job, 1, 1, 0);
                                        goto L863_l;
                                    }
                                }
                                result_2 = format_job_title(0, 1, 1, 0);
                            }
                        L863_l:;
                            ;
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
                            contract = (StaffContracts *)contract_manager_2->find_contract(person);
                            if (contract != 0) {
                                contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 2);
                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[252]) > 8) {
                                    contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 1);
                                }
                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            } else {
                                print_to_text(text_buffer, g_0098e8c8);
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                            if (contract != 0) {
                                contract->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            } else {
                                print_to_text(text_buffer, g_0098e8c8);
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
                                        goto L969_l;
                                    }
                                    ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                }
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, g_0098e8c8);
                            }
                        } else {
                            if ((s8)(player_search_options_2 & 2) != 0) {
                                value_15 = *(s8 *)g_00a7df6c;
                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                if (value_15 != -1) {
                                    value_12 = 0;
                                    value_14 = (u32)g_00a7df6c;
                                    do {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(person->player, 6, *(s8 *)value_14, text_buffer, 2000, 1, 0, 1);
                                        if (*(s8 *)value_14 == 17) {
                                            ((SearchEditSession *)&screens)->add_label(table_2, value_12 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                        } else {
                                            ((SearchEditSession *)&screens)->add_label(table_2, value_12 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                        }
                                        value_13 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                        value_12 = value_13;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_13;
                                        value_14 = (u32)g_00a7df6c + value_12;
                                    } while (*(s8 *)((u32)g_00a7df6c + value_12) != -1);
                                }
                                goto L969_l;
                            }
                            if ((s8)(player_search_options_2 & 4) != 0) {
                                search_columns_3 = *(s8 *)search_columns;
                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                if (search_columns_3 != -1) {
                                    value_10 = 0;
                                    search_columns_2 = (u32)search_columns;
                                    do {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(person->player, 6, *(s8 *)search_columns_2, text_buffer, 2000, 1, 0, 1);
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
                                goto L969_l;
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
                                    goto L969_l;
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
                                            ((SearchEditSession *)&screens)->add_label(table_2, value_4 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, g_0098ba0c);
                                        }
                                        value_5 = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                        value_4 = value_5;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = value_5;
                                        value_6 = value_4 + search_results_2;
                                    } while (*(s8 *)(value_4 + search_results_2) != -1);
                                }
                                goto L969_l;
                            }
                            if ((player_search_options_2 & 0x2000) != 0) {
                                if (player_search2 != 0) {
                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals());
                                } else {
                                    print_to_text(text_buffer, g_0098ba0c);
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                if (player_search2 != 0) {
                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_player_search());
                                } else {
                                    print_to_text(text_buffer, g_0098ba0c);
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                if (player_search2 != 0) {
                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_2());
                                } else {
                                    print_to_text(text_buffer, g_0098ba0c);
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                if (player_search2 != 0) {
                                    print_to_text(text_buffer, decimal_format, player_search2->get_average_rating());
                                } else {
                                    print_to_text(text_buffer, g_0098ba0c);
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                if (player_search2 != 0) {
                                    form_count = player_search2->form_count;
                                    if (form_count > 0) {
                                        match_entry = player_search2->get_match_entry((s8)(form_count - 1));
                                        if (match_entry != 0) {
                                            here::fn_007e4ca0(*(s8 *)(match_entry + 14), (u32)*(u8 (*)[200])(s32)&whole_frame[252], 200);
                                            Date &o_frame_a0 = *(new (text) Date(*(s16 *)match_entry, *(s16 *)(match_entry + 2)));
                                            date = (Date *)(u32)&o_frame_a0;
                                            date->format_short_numeric_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 200, 255);
                                            ((T *)(u8 *)&o_frame_a0)->do_nothing();
                                            format_text(text_buffer, g_00a7e028, 100, clubs[abs(*(s32 *)(match_entry + 4))].short_name_gender, clubs[abs(*(s32 *)(match_entry + 4))].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[452], clubs[abs(*(s32 *)(match_entry + 4))].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            ((CompText *)&text_2)->set_text(text_buffer);
                                            ((CompText *)&text_2)->add_replacement(clubs[abs(*(s32 *)(match_entry + 4))].short_name, 2005, (s32)&clubs[abs(*(s32 *)(match_entry + 4))]);
                                            if (*(s32 *)(match_entry + 4) > -1) {
                                                ((T *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, yellow_colour, 2, 0);
                                            } else {
                                                ((T *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, grey_colour, 2, 0);
                                            }
                                            goto L969_l;
                                        }
                                        print_to_text(text_buffer, g_0098ba0c);
                                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                        goto L969_l;
                                    }
                                }
                                print_to_text(text_buffer, g_0098ba0c);
                                ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                goto L969_l;
                            }
                            if ((s8)(player_search_options_2 & 16) != 0) {
                                staff_note = g_00b7433c->find_staff_note(manager, person);
                                if (staff_note != 0) {
                                    ((T *)g_00b7433c)->format_reminder_reason((u32)text_buffer, 1000, *(s8 *)(staff_note + 275), 1);
                                } else {
                                    print_to_text(text_buffer, g_0098ba0c);
                                }
                                ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                if (staff_note != 0) {
                                    arguments = staff_note + 4;
                                    if (staff_note != -4 && *(s8 *)arguments != 0) {
                                        print_to_text(text_buffer, string_format, arguments);
                                        ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                        goto L953_l;
                                    }
                                }
                                print_to_text(text_buffer, g_0098ba0c);
                                ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                goto L969_l;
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
                                if (((Injury *)(T *)g_00b63d28)->get_injury_state(person) == 2) {
                                    format_text(text_buffer, g_0098e98c);
                                } else {
                                    print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)person, 1));
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)whole_frame, 1, 0, 12, 2, orange_colour, text_buffer);
                            }
                        }
                    L953_l:;
                        ;
                    }
                L969_l:;
                    ;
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
                                goto L989_l;
                            }
                        }
                        format_text(text_buffer, g_0098e614);
                    }
                L989_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                    if (can_edit != 0) {
                        ((SearchEditSession *)&screens)->add_button(row, 0, *(s32 *)whole_frame, 1, 0, 12, 1, light_grey_colour, 0, 27, (s32)person);
                    }
                    value_28 = value;
                    value_17 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                    *(s32 *)whole_frame += 1;
                }
                *(s32 *)&whole_frame[48] = ((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
            } while (*(s32 *)&whole_frame[48] != 0);
        }
    }
    table = ((T *)&screens)->draw_page_text(100, 555, 790, 590, 2, (u32)&whole_frame[62], 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
    format_text(text_buffer, g_00990f7c);
    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
    }
    }
    ((T *)&money)->do_nothing();
    }
    }
    ((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->do_nothing();
}
