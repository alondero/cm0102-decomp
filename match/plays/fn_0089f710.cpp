#include "game.h"
extern "C" s32 g_00b63c98;
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_008a7440 { u8 body[0xc4e2]; fn_008a7440(s32, s32, s32, s32, s32, s32); };
struct fn_008a7e00 { u8 body[0xc4e2]; fn_008a7e00(s32); };
extern "C" double sqrt(double);
namespace here {
    void fn_00453c10();
    void fn_00453d60(s32, s32, s32, s32, s32);
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_0053b900(s32);
    void fn_0058f500(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
    void fn_005919b0(s32, s32, s32, s32, s32, s32, s32);
    void fn_005b8600(s32, s32, s32, s32);
    void fn_005b87e0();
    void fn_005b88a0();
    s32 fn_005e7f00(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0066f4e0(s32, s32, ...);
    void fn_006ebd60();
    s32 fn_007615d0(s32);
    s32 fn_007643d0(s32);
    void fn_00899a50(s32, s32, s32, s32, s32, s32);
    void fn_008a2db0();
    void fn_008a4830();
    void fn_008a4840();
    void fn_008a5330();
    void fn_008ad780(s32, s32, s32, s32, s32, s32, s32, s32);
    s64 fn_008ade80(s32);
}
struct T {
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void set_slot_player(s32, s32, s32);  // fn_005b2ba0
    void swap_formation_slots(s32, s32);  // fn_005b2f30
    void fn_005b3f90(s32, s32, s32);
    void get_all_places(s32, s32);  // fn_005b42a0
    s8 find_man_at_place(s32, s32, s32);  // fn_005b4410
    void assign_places_by_role(s32, s32);  // fn_005b47a0
    void fn_00899e50();
    void assign_shirt_to_position(s32, s32);  // fn_008a9120
    void swap_position_shirts(s32, s32);  // fn_008a9270
    s32 get_shirt_position(s32, s32, s32);  // fn_008aa9d0
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};
void before() {}
// unplaced: a jump into the life of an object

u32 on_tactics_click(s32 click)
{
    s32 whole_frame[446];
    char o_local_100078_8_plain[16];
    char o_local_100078_0[8];
    s32 value;
    s32 value_2;
    s32 unused;
    s32 unused_2;
    s32 value_3;
    s32 value_4;
    s32 values[1];
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 values_2[2];
    s32 value_11;
    s32 result;
    TacticsScreens *state;
    s32 value_12;
    s32 value_13;
    s32 whole_frame_2;
    s32 whole_frame_3;
    char *text;
    s32 value_14;
    s16 unused_3;
    s32 unused_4;
    s16 unused_5;
    s32 value_15;
    s32 value_16;
    s32 whole_frame_4;
    s32 whole_frame_5;
    char *text_2;
    char *text_3;
    s32 value_17;
    s32 unused_6;
    s32 value_18;
    s16 value_19;
    s32 value_20;
    s16 whole_frame_6;
    s32 value_21;
    s32 value_22;
    s32 unused_7;
    Formation *formation;
    s16 shirt;
    s16 *count;
    s32 value_23;
    s32 value_24;
    s8 value_25;
    s32 value_26;
    s32 value_27;
    s16 value_28;
    s32 value_29;
    s32 value_30;
    s32 whole_frame_7;
    s8 whole_frame_8;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 *pointer;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 club;
    s16 position;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s16 value_42;
    s32 whole_frame_9;
    s16 value_43;
    s32 value_44;
    s32 value_45;
    s32 unused_8;
    s32 whole_frame_10;
    s8 value_46;
    s8 man;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 whole_frame_11;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s16 value_54;
    s32 value_55;
    s32 o_local_100078_0_2;
    s32 value_56;
    s32 value_57;
    s32 whole_frame_12;
    s32 value_58;
    s32 value_59;
    s32 whole_frame_13;
    s32 value_60;
    s32 whole_frame_14;
    s32 whole_frame_15;
    Formation *formation_2;
    s32 player;
    s16 value_61;
    s32 value_62;
    s8 slot;
    s32 value_63;
    s32 whole_frame_16;
    s32 value_64;
    s32 value_65;
    s32 club_2;
    s16 position_2;
    s16 value_66;
    s32 *pointer_2;
    s16 value_67;
    s32 value_68;
    s32 value_69;
    s16 unused_9;
    s32 unused_10;
    Formation *formation_3;
    s64 value_70;
    s32 whole_frame_17;
    s8 whole_frame_18;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 unused_11;
    s32 result_2;
    s32 value_74;
    Formation *formation_4;
    s64 mask_low;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 unused_12;
    s32 second;
    s32 value_79;
    s32 value_80;
    s16 value_81;
    s32 value_82;
    s32 value_83;
    s16 value_84;
    s32 value_85;
    s32 value_86;
    s32 unused_13;
    s8 whole_frame_19;
    s32 value_87;
    s32 value_88;
    s16 value_89;
    s32 value_90;
    s32 value_91;
    s16 value_92;
    s32 value_93;
    s32 value_94;
    s32 unused_14;
    s8 value_95;
    s32 whole_frame_20;
    s16 value_96;
    s32 value_97;
    s32 value_98;
    s32 unused_15;
    Person *shirt_person;
    s32 whole_frame_21;
    s32 value_99;
    s16 value_100;
    s8 shirt_2;
    Person *shirt_person_2;
    s32 value_101;
    s32 value_102;
    s16 value_103;
    s32 value_104;
    s32 value_105;
    s32 unused_16;
    s32 value_106;
    s32 unused_17;
    s16 value_107;
    s16 unused_18;
    s32 value_108;
    s32 value_109;
    s32 tactics_view;
    s16 value_110;
    s32 value_111;
    s16 value_112;
    s32 value_113;
    Formation *formation_5;
    s16 value_114;
    s32 value_115;
    s16 value_116;
    s32 value_117;
    s8 tactics_view_2;
    s16 value_118;
    s32 value_119;
    s8 tactics_view_3;
    s16 value_120;
    s32 value_121;
    s16 value_122;
    s32 value_123;
    s32 whole_frame_22;
    s32 whole_frame_23;
    char *text_4;
    Club *page_value;
    s32 whole_frame_24;
    s32 whole_frame_25;
    char *text_5;
    s32 whole_frame_26;
    s32 whole_frame_27;
    char *text_6;
    char *text_7;
    s32 whole_frame_28;
    s32 whole_frame_29;
    char *text_8;
    char *text_9;
    s32 whole_frame_30;
    s32 whole_frame_31;
    char *text_10;
    char *text_11;
    s32 whole_frame_32;
    s32 whole_frame_33;
    char *text_12;
    char *text_13;
    s32 short_name_gender;
    s32 short_name_gender_2;
    s32 value_124;
    s32 page_value_2;
    s32 result_3;
    s32 value_125;
    s16 year;
    s32 unused_19;
    s16 year_2;
    s32 unused_20;
    s16 value_126;
    s32 value_127;
    s32 value_128;
    s16 value_129;
    s32 value_130;
    s32 value_131;
    s16 value_132;
    s32 value_133;
    s32 whole_frame_34;
    s32 whole_frame_35;
    char *text_14;
    char *text_15;
    char *manager_text_buffer;
    s16 value_134;
    s32 value_135;
    s16 value_136;
    s32 value_137;
    s16 value_138;
    s32 value_139;
    s32 value_140;
    s16 value_141;
    s32 value_142;
    char *result_4;
    s16 value_143;
    s32 value_144;
    s16 value_145;
    s32 value_146;
    s32 result_5;
    s16 value_147;
    s32 value_148;
    char *result_6;
    s16 value_149;
    s32 value_150;
    s16 value_151;
    s32 value_152;
    s32 value_153;
    s16 value_154;
    s32 value_155;
    s32 page_value_3;
    Club *page_value_4;
    s32 value_156;
    s32 unused_21;
    s32 value_157;
    s32 unused_22;
    s32 value_158;
    s32 unused_23;
    s32 whole_frame_36;
    s32 whole_frame_37;
    char *manager_folder;
    char *text_16;
    s32 whole_frame_38;
    s32 whole_frame_39;
    char *manager_folder_2;
    char *text_17;
    s32 whole_frame_40;
    s32 whole_frame_41;
    char *manager_folder_3;
    char *text_18;
    s32 whole_frame_42;
    s32 whole_frame_43;
    char *text_19;
    s32 whole_frame_44;
    s32 whole_frame_45;
    char *manager_folder_4;
    char *text_20;
    s32 whole_frame_46;
    s32 whole_frame_47;
    char *manager_folder_5;
    char *text_21;
    s32 whole_frame_48;
    s32 whole_frame_49;
    char *text_22;
    s32 whole_frame_50;
    s32 whole_frame_51;
    char *manager_folder_6;
    char *text_23;
    s32 whole_frame_52;
    s32 whole_frame_53;
    char *manager_folder_7;
    char *text_24;
    s32 whole_frame_54;
    s32 whole_frame_55;
    char *manager_folder_8;
    char *text_25;
    s32 answer;
    s32 message;
    s8 shirt_3;
    Person *shirt_person_3;
    s32 whole_frame_56;
    s32 whole_frame_57;
    char *text_26;
    char *text_27;
    s32 whole_frame_58;
    s32 whole_frame_59;
    char *text_28;
    char *text_29;
    s32 whole_frame_60;
    s32 whole_frame_61;
    char *text_30;
    char *text_31;
    s32 whole_frame_62;
    s32 whole_frame_63;
    char *text_32;
    char *text_33;
    s32 whole_frame_64;
    s32 whole_frame_65;
    char *text_34;
    char *text_35;
    s32 whole_frame_66;
    s32 whole_frame_67;
    char *text_36;
    char *text_37;
    s32 whole_frame_68;
    s32 whole_frame_69;
    char *text_38;
    char *text_39;
    s32 whole_frame_70;
    s32 whole_frame_71;
    char *text_40;
    char *text_41;
    s32 result_7;
    s32 whole_frame_72;
    s32 whole_frame_73;
    char *text_42;
    char *text_43;
    s32 result_8;
    s32 preset_error;
    s32 whole_frame_74;
    s32 whole_frame_75;
    char *text_44;
    char *text_45;
    s32 load_error;
    s32 whole_frame_76;
    s32 whole_frame_77;
    char *text_46;
    char *text_47;
    s32 whole_frame_78;
    s32 whole_frame_79;
    char *text_48;
    char *text_49;
    s32 whole_frame_80;
    s32 whole_frame_81;
    char *text_50;
    char *text_51;
    s32 whole_frame_82;
    s32 whole_frame_83;
    char *text_52;
    char *text_53;
    s32 whole_frame_84;
    s32 whole_frame_85;
    char *text_54;
    char *text_55;
    s32 whole_frame_86;
    s32 whole_frame_87;
    char *text_56;
    char *text_57;
    s32 whole_frame_88;
    s32 whole_frame_89;
    char *folder;
    char *text_58;
    s32 unused_24;
    s32 unused_25;
    s32 unused_26;
    s32 unused_27;
    s32 unused_28;
    s32 unused_29;
    Text text_59(0);
    state = (TacticsScreens *)((Scrman *)(u8 *)&screens)->get_page_value(0);
    if (state == 0) {
        state = (TacticsScreens *)(u32)(new fn_008a7440(((Scrman *)(u8 *)&screens)->get_page_value(1), ((Scrman *)(u8 *)&screens)->get_page_value(2), ((Scrman *)(u8 *)&screens)->get_page_value(3), ((Scrman *)(u8 *)&screens)->get_page_value(4), ((Scrman *)(u8 *)&screens)->get_page_value(7), ((Scrman *)(u8 *)&screens)->get_page_value(8)));
        ((Scrman *)(u8 *)&screens)->set_page_value(0, (s32)state, 0);
    }
    here::fn_0053b640(*(s32 *)state, state->kit_index, (u32)whole_frame, (u32)&whole_frame[1]);
    value_109 = -1;
    if (g_00b77c84 != 0) {
        message = pending_command;
        if (message == 52) {
            message = 0;
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = 0;
                state->load_default_formation(((Scrman *)(u8 *)&screens)->get_page_value(9));
                message = pending_command;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (message == 44) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                whole_frame_88 = whole_frame[1];
                whole_frame_89 = *whole_frame;
                command_argument = 0;
                folder = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                text_58 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fc84);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_58, 0, (s32)folder, (u32)(u8 *)&tactics_file_extension, 0, (u32)here::fn_005b87e0, whole_frame_89, whole_frame_88, 45, 0, 0, 0, 0);
                goto L669_l;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 45) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::fn_005b8600(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_86 = whole_frame[1];
                        whole_frame_87 = *whole_frame;
                        text_56 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c360, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_57 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fbe8);
                        here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_57, (s32)text_56, 0, whole_frame_87, whole_frame_86, 0);
                        delete_object(answer);
                        goto L30_l;
                    }
                }
                load_error = state->load_formation_file((char *)answer, 0);
                if (load_error == 0) {
                    whole_frame_76 = whole_frame[1];
                    whole_frame_77 = *whole_frame;
                    text_46 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c32c, answer);
                    text_47 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fbe8);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_47, (s32)text_46, 0, whole_frame_77, whole_frame_76, load_error);
                    delete_object(answer);
                    goto L670_l;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        goto L35_l;
    L30_l:;
        ;
        goto L31_l;
    L35_l:;
        ;
        if (message == 54) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                preset_error = state->load_formation_file((char *)answer, 1);
                if (preset_error == 0) {
                    whole_frame_75 = *whole_frame;
                    whole_frame_74 = whole_frame[1];
                    text_44 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c2f4, answer);
                    text_45 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fbe8);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c2dc), (s32)text_45, (s32)text_44, 0, whole_frame_75, whole_frame_74, preset_error);
                    delete_object(answer);
                    goto L670_l;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 46) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::fn_005b8600(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_84 = whole_frame[1];
                        whole_frame_85 = *whole_frame;
                        text_54 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c264, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_55 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_0099081c);
                        here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_55, (s32)text_54, 0, whole_frame_85, whole_frame_84, 0);
                        delete_object(answer);
                        goto L30_l;
                    }
                }
                result_8 = state->save_formation_file((char *)answer, (Person *)((Scrman *)(u8 *)&screens)->get_page_value(5));
                if (result_8 == 0) {
                    whole_frame_82 = whole_frame[1];
                    whole_frame_83 = *whole_frame;
                    text_52 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c224, answer);
                    text_53 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_0099081c);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_53, (s32)text_52, 0, whole_frame_83, whole_frame_82, result_8);
                    delete_object(answer);
                    goto L30_l;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 53) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                result_7 = ((Formation *)((s32)state + 3652))->save_formation((char *)answer, 1, 1);
                if (result_7 == 0) {
                    whole_frame_73 = *whole_frame;
                    whole_frame_72 = whole_frame[1];
                    text_42 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c1e8, answer);
                    text_43 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_0099081c);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c1cc), (s32)text_43, (s32)text_42, 0, whole_frame_73, whole_frame_72, result_7);
                    delete_object(answer);
                    goto L670_l;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 47) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::fn_005b8600(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_80 = whole_frame[1];
                        whole_frame_81 = *whole_frame;
                        text_50 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c360, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_51 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7f710);
                        here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c1b8), (s32)text_51, (s32)text_50, 0, whole_frame_81, whole_frame_80, 0);
                        delete_object(answer);
                        goto L30_l;
                    }
                }
                if (fn_0094643a((char *)answer) != 0) {
                    whole_frame_78 = whole_frame[1];
                    whole_frame_79 = *whole_frame;
                    text_48 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c184, answer);
                    text_49 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7f710);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c1b8), (s32)text_49, (s32)text_48, 0, whole_frame_79, whole_frame_78, 0);
                    delete_object(answer);
                    goto L30_l;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 48) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)((Scrman *)(u8 *)&screens)->get_page_value(6), (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 260, 0, 0, 1);
                here::fn_005b8600((u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        goto L71_l;
                    }
                }
                if (state->load_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 0) != 0) {
                    message = pending_command;
                } else {
                    goto L280_l;
                }
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 49) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                value_4 = (s32)state;
                if (state != 0) {
                    ((T *)((s32)state + 0x8682))->fn_00899e50();
                    ((T *)((s32)state + 0x4a63))->fn_00899e50();
                    ((T *)((s32)state + 3652))->fn_00899e50();
                    fn_009462bb((s32)state + 311, 1573, 2, (u32)here::fn_00453c10);
                    delete_object((s32)state);
                }
                goto L678_l;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 50) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                shirt_3 = 0;
                command_argument = 0;
                while (shirt_3 < 20) {
                    shirt_person_3 = (Person *)((T *)state)->get_shirt_person(shirt_3, 0);
                    if (shirt_person_3 != 0 && *(s32 *)shirt_person_3 == state->captain_id) {
                        goto L108_l;
                    }
                    shirt_3++;
                }
                shirt_3 = -1;
            L108_l:;
                ;
                if (((T *)state)->get_shirt_position(shirt_3, 0, 0) == 0) {
                    state->pick_match_captain();
                }
                state->commit_tactics();
                value_3 = (s32)state;
                if (state != 0) {
                    ((T *)((s32)state + 0x8682))->fn_00899e50();
                    ((T *)((s32)state + 0x4a63))->fn_00899e50();
                    ((T *)((s32)state + 3652))->fn_00899e50();
                    fn_009462bb((s32)state + 311, 1573, 2, (u32)here::fn_00453c10);
                    delete_object((s32)state);
                    goto L676_l;
                }
                goto L677_l;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 51) {
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                if (state->field_26cb != 0) {
                    whole_frame_54 = whole_frame[1];
                    whole_frame_55 = *whole_frame;
                    manager_folder_8 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                    text_25 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                    here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_25, 1, (s32)manager_folder_8, (u32)(u8 *)&tactics_file_extension, (s32)state + 3652, (u32)here::fn_005b87e0, whole_frame_55, whole_frame_54, 46, 0, 0, 0, 0);
                    goto L135_l;
                }
                whole_frame_52 = whole_frame[1];
                whole_frame_53 = *whole_frame;
                manager_folder_7 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                text_24 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_24, 1, (s32)manager_folder_7, (u32)(u8 *)&tactics_file_extension, (u32)(u8 *)&empty_text, (u32)here::fn_005b87e0, whole_frame_53, whole_frame_52, 46, 0, 0, 0, 0);
                goto L135_l;
            }
        }
    }
    goto L136_l;
L31_l:;
    ;
    goto L670_l;
L71_l:;
    ;
    whole_frame_70 = whole_frame[1];
    whole_frame_71 = *whole_frame;
    text_40 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c360, (u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
    text_41 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fbe8);
    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_41, (s32)text_40, 0, whole_frame_71, whole_frame_70, 0);
L91_l:;
    ;
    goto L670_l;
L135_l:;
    ;
    goto L670_l;
L136_l:;
    ;
    value_158 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
    if (value_158 == 1) {
        value_157 = (u32)(new fn_008a7e00((s32)state));
        if (*(s32 *)(value_157 + 3648) == 0) {
            if (((Scrman *)(u8 *)&screens)->open_page((u32)here::fn_008a2db0, (char *)(u32)here::fn_008a4840, 1, 0, 0) == 0) {
                goto L31_l;
            }
        } else {
            if (((Scrman *)(u8 *)&screens)->open_page((u32)here::fn_008a4830, (char *)(u32)here::fn_008a4840, 1, 0, 0) == 0) {
                goto L31_l;
            }
            state = 0;
        }
        ((Scrman *)(u8 *)&screens)->set_page_value(0, value_157, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(1, (s32)state, 0);
        goto L670_l;
    }
    if ((s16)click != -1) {
        value_109 = -1;
    }
    value_156 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
    if (value_156 == 34) {
        page_value_4 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(1);
        page_value_3 = ((Scrman *)(u8 *)&screens)->get_page_value(3);
        here::fn_00453d60((s32)page_value_4, page_value_3, 0, 0, 1);
        goto L670_l;
    }
    if ((s16)click != (s16)value_109) {
        value_109 = -1;
        value_155 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
    } else {
        value_155 = 0;
    }
    value_154 = value_155;
    if ((s16)value_155 == 0) {
        value_154 = g_00dd6bde;
    }
    if (value_154 == 2) {
        if ((s16)click != (s16)value_109) {
            value_153 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
        } else {
            value_153 = 0;
        }
        ((Scrman *)(u8 *)&screens)->set_page_value(9, value_153, 0);
        if (state->field_26c3 == 0) {
            whole_frame_68 = whole_frame[1];
            whole_frame_69 = *whole_frame;
            text_38 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c130, (s32)state + 3652);
            text_39 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a8c11c);
            here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8bf84), (s32)text_39, (s32)text_38, 1, whole_frame_69, whole_frame_68, 52);
            goto L91_l;
        }
        state->load_default_formation(((Scrman *)(u8 *)&screens)->get_page_value(9));
    } else {
        if ((s16)click != (s16)value_109) {
            value_109 = -1;
            value_152 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_152 = 0;
        }
        value_151 = value_152;
        if ((s16)value_152 == 0) {
            value_151 = g_00dd6bde;
        }
        if (value_151 == 3) {
            if (state->field_26c3 == 0) {
                whole_frame_66 = whole_frame[1];
                whole_frame_67 = *whole_frame;
                text_36 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c0d0, (s32)state + 3652);
                text_37 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a8c11c);
                here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_37, (s32)text_36, 1, whole_frame_67, whole_frame_66, 44);
                goto L91_l;
            }
            whole_frame_50 = whole_frame[1];
            whole_frame_51 = *whole_frame;
            manager_folder_6 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
            text_23 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fc84);
            here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_23, 0, (s32)manager_folder_6, (u32)(u8 *)&tactics_file_extension, 0, (u32)here::fn_005b87e0, whole_frame_51, whole_frame_50, 45, 0, 0, 0, 0);
            goto L135_l;
        }
        if ((s16)click != (s16)value_109) {
            value_109 = -1;
            value_150 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_150 = 0;
        }
        value_149 = value_150;
        if ((s16)value_150 == 0) {
            value_149 = g_00dd6bde;
        }
        if (value_149 == 4) {
            result_6 = build_file_path((char *)(u8 *)&tactics_folder, (char *)(u8 *)&empty_text);
            strcpy((char *)(u8 *)&g_00de1d14, result_6);
            whole_frame_48 = whole_frame[1];
            whole_frame_49 = *whole_frame;
            text_22 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fc84);
            here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c2dc), (s32)text_22, 0, (u32)(u8 *)&g_00de1d14, (u32)(u8 *)&g_00a8c0c8, (u32)(u8 *)&empty_text, (u32)here::fn_005b88a0, whole_frame_49, whole_frame_48, 54, 0, 0, 0, 0);
            goto L135_l;
        }
        if ((s16)click != (s16)value_109) {
            value_109 = -1;
            value_148 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_148 = 0;
        }
        value_147 = value_148;
        if ((s16)value_148 == 0) {
            value_147 = g_00dd6bde;
        }
        if (value_147 == 5) {
            fn_00945b13((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[378], (char *)(u8 *)&empty_text, ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1), (char *)((s32)state + 3652), (char *)(u8 *)&tactics_file_extension);
            here::fn_005b8600((u32)*(u8 (*)[260])(s32)&whole_frame[378], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
            if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                    whole_frame_64 = whole_frame[1];
                    whole_frame_65 = *whole_frame;
                    text_34 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c264, (u32)*(u8 (*)[260])(s32)&whole_frame[378], (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                    text_35 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_0099081c);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_35, (s32)text_34, 0, whole_frame_65, whole_frame_64, 0);
                    goto L91_l;
                }
            }
            result_5 = state->save_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[378], (Person *)((Scrman *)(u8 *)&screens)->get_page_value(5));
            if (result_5 == 0) {
                whole_frame_62 = whole_frame[1];
                whole_frame_63 = *whole_frame;
                text_32 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c224, (u32)*(u8 (*)[260])(s32)&whole_frame[378]);
                text_33 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_0099081c);
                here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_33, (s32)text_32, result_5, whole_frame_63, whole_frame_62, result_5);
                goto L91_l;
            }
        } else {
            if ((s16)click != (s16)value_109) {
                value_109 = -1;
                value_146 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_146 = 0;
            }
            value_145 = value_146;
            if ((s16)value_146 == 0) {
                value_145 = g_00dd6bde;
            }
            if (value_145 == 6) {
                ((Scrman *)(u8 *)&screens)->set_page_value(5, 0, 0);
                if (state->field_26cb != 0) {
                    whole_frame_46 = whole_frame[1];
                    whole_frame_47 = *whole_frame;
                    manager_folder_5 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                    text_21 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                    here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_21, 1, (s32)manager_folder_5, (u32)(u8 *)&tactics_file_extension, (s32)state + 3652, (u32)here::fn_005b87e0, whole_frame_47, whole_frame_46, 46, 0, 0, 0, 0);
                    goto L135_l;
                }
                whole_frame_44 = whole_frame[1];
                whole_frame_45 = *whole_frame;
                manager_folder_4 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                text_20 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_20, 1, (s32)manager_folder_4, (u32)(u8 *)&tactics_file_extension, (u32)(u8 *)&empty_text, (u32)here::fn_005b87e0, whole_frame_45, whole_frame_44, 46, 0, 0, 0, 0);
                goto L135_l;
            }
            if ((s16)click != (s16)value_109) {
                value_109 = -1;
                value_144 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_144 = 0;
            }
            value_143 = value_144;
            if ((s16)value_144 == 0) {
                value_143 = g_00dd6bde;
            }
            if (value_143 == 7) {
                ((Scrman *)(u8 *)&screens)->set_page_value(5, 0, 0);
                result_4 = build_file_path((char *)(u8 *)&tactics_folder, (char *)(u8 *)&empty_text);
                strcpy((char *)(u8 *)&g_00de1e2c, result_4);
                whole_frame_42 = whole_frame[1];
                whole_frame_43 = *whole_frame;
                text_19 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c1cc), (s32)text_19, 1, (u32)(u8 *)&g_00de1e2c, (u32)(u8 *)&g_00a8c0c8, (u32)(u8 *)&empty_text, (u32)here::fn_005b88a0, whole_frame_43, whole_frame_42, 53, 0, 0, 0, 0);
                goto L135_l;
            }
            if ((s16)click != (s16)value_109) {
                value_109 = -1;
                value_142 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_142 = 0;
            }
            value_141 = value_142;
            if ((s16)value_142 == 0) {
                value_141 = g_00dd6bde;
            }
            if (value_141 == 8) {
                if ((s16)click != (s16)value_109) {
                    value_140 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
                } else {
                    value_140 = 0;
                }
                ((Scrman *)(u8 *)&screens)->set_page_value(5, value_140, 0);
                if (state->field_26cb != 0) {
                    whole_frame_40 = whole_frame[1];
                    whole_frame_41 = *whole_frame;
                    manager_folder_3 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                    text_18 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                    here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_18, 1, (s32)manager_folder_3, (u32)(u8 *)&tactics_file_extension, (s32)state + 3652, (u32)here::fn_005b87e0, whole_frame_41, whole_frame_40, 46, 0, 0, 0, 0);
                    goto L135_l;
                }
                whole_frame_38 = whole_frame[1];
                whole_frame_39 = *whole_frame;
                manager_folder_2 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                text_17 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907f4);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c254), (s32)text_17, 1, (s32)manager_folder_2, (u32)(u8 *)&tactics_file_extension, (u32)(u8 *)&empty_text, (u32)here::fn_005b87e0, whole_frame_39, whole_frame_38, 46, 0, 0, 0, 0);
                goto L135_l;
            }
            if ((s16)click != (s16)value_109) {
                value_109 = -1;
                value_139 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_139 = 0;
            }
            value_138 = value_139;
            if ((s16)value_139 == 0) {
                value_138 = g_00dd6bde;
            }
            if (value_138 == 9) {
                whole_frame_36 = whole_frame[1];
                whole_frame_37 = *whole_frame;
                manager_folder = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 1);
                text_16 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fc84);
                here::fn_0058f500(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c1b8), (s32)text_16, 2, (s32)manager_folder, (u32)(u8 *)&tactics_file_extension, 0, (u32)here::fn_005b87e0, whole_frame_37, whole_frame_36, 47, 0, 0, 0, 0);
                goto L135_l;
            }
            if ((s16)click != (s16)value_109) {
                value_109 = -1;
                value_137 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_137 = 0;
            }
            value_136 = value_137;
            if ((s16)value_137 == 0) {
                value_136 = g_00dd6bde;
            }
            if (value_136 == 10) {
                if (state->field_e40 == 0 && state->author_name != 0) {
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                    state->is_changed = 1;
                    state->author_name = 0;
                    state->field_4a5f = 1;
                }
                if (state->field_26c7 != 0) {
                    whole_frame_60 = whole_frame[1];
                    whole_frame_61 = *whole_frame;
                    text_30 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c074);
                    text_31 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a8c11c);
                    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c060), (s32)text_31, (s32)text_30, 1, whole_frame_61, whole_frame_60, 51);
                    goto L91_l;
                }
            } else {
                if ((s16)click != (s16)value_109) {
                    value_109 = -1;
                    value_135 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                } else {
                    value_135 = 0;
                }
                value_134 = value_135;
                if ((s16)value_135 == 0) {
                    value_134 = g_00dd6bde;
                }
                if (value_134 == 11) {
                    if (state->field_e40 == 0 && state->author_name == 0 && *((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0) != 0) {
                        memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                        state->is_changed = 1;
                        manager_text_buffer = ((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0);
                        strcpy((char *)&state->author_name, manager_text_buffer);
                        state->field_4a5f = 1;
                    }
                    if (state->field_26c7 == 0) {
                        whole_frame_34 = whole_frame[1];
                        whole_frame_35 = *whole_frame;
                        text_14 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c00c);
                        text_15 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a8c11c);
                        here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8bffc), (s32)text_15, (s32)text_14, 1, whole_frame_35, whole_frame_34, 51);
                        goto L668_l;
                    }
                } else {
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_133 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_133 = 0;
                    }
                    value_132 = value_133;
                    if ((s16)value_133 == 0) {
                        value_132 = g_00dd6bde;
                    }
                    if (value_132 == 12) {
                        if ((s16)click != (s16)value_109) {
                            value_131 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
                        } else {
                            value_131 = 0;
                        }
                        ((Scrman *)(u8 *)&screens)->set_page_value(6, value_131, 0);
                        if (state->field_26c3 == 0) {
                            whole_frame_58 = whole_frame[1];
                            whole_frame_59 = *whole_frame;
                            text_28 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c0d0, (s32)state + 3652);
                            text_29 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a8c11c);
                            here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_29, (s32)text_28, 1, whole_frame_59, whole_frame_58, 48);
                            goto L91_l;
                        }
                        ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)((Scrman *)(u8 *)&screens)->get_page_value(6), (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 260, 0, 0, 1);
                        here::fn_005b8600((u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                        if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                            if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                                goto L71_l;
                            }
                        }
                        if (state->load_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 0) == 0) {
                            goto L280_l;
                        }
                        goto L172_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_130 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_130 = 0;
                    }
                    value_129 = value_130;
                    if ((s16)value_130 == 0) {
                        value_129 = g_00dd6bde;
                    }
                    if (value_129 == 13) {
                        if ((s16)click != (s16)value_109) {
                            value_128 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
                        } else {
                            value_128 = 0;
                        }
                        ((Scrman *)(u8 *)&screens)->set_page_value(10, value_128, 0);
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_127 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_127 = 0;
                    }
                    value_126 = value_127;
                    if ((s16)value_127 == 0) {
                        value_126 = g_00dd6bde;
                    }
                    if (value_126 == 14) {
                        {
                        List o_local_100078_8;
                        page_value = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(1);
                        page_value_2 = ((Scrman *)(u8 *)&screens)->get_page_value(3);
                        if (here::fn_0053b900((s32)page_value) != 0) {
                            *(s16 *)&whole_frame[4] = game_year;
                            year_2 = (&((T *)(u8 *)&game_date)->fn_0054cab0(24))->year;
                            ;
                            ((T *)*(s32 *)&fixture_manager)->collect_club_fixtures(((T *)(u8 *)&game_date)->fn_0054cab0(24).day, year_2, *(s16 *)(u8 *)&game_date, whole_frame[4], *(s32 *)page_value, (u32)&o_local_100078_8, -1, -2, (s8)(page_value_2 == 0));
                        } else {
                            *(s16 *)&whole_frame[4] = game_year;
                            year = (&((T *)(u8 *)&game_date)->fn_0054cab0(8))->year;
                            ;
                            ((T *)*(s32 *)&fixture_manager)->collect_club_fixtures(((T *)(u8 *)&game_date)->fn_0054cab0(8).day, year, *(s16 *)(u8 *)&game_date, whole_frame[4], *(s32 *)page_value, (u32)&o_local_100078_8, -1, -2, (s8)(page_value_2 == 0));
                        }
                        if (*(s16 *)&o_local_100078_8 != 0) {
                            *(s32 *)((u8 *)&o_local_100078_8 + 10) = *(s32 *)((u8 *)&o_local_100078_8 + 6);
                            result_3 = (s32)((LinkedList *)&o_local_100078_8)->previous_item();
                            if (result_3 != 0) {
                                do {
                                    if (*(s8 *)(result_3 + 67) > -1) {
                                        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(result_3 + 8), *(s32 *)(result_3 + 12), *(s32 *)(result_3 + 16), *(s16 *)(result_3 + 42), *(s16 *)(result_3 + 40)) != 0) {
                                            here::fn_00899a50((s32)page_value, page_value_2, 0, 0, *(s32 *)(result_3 + 8), 0);
                                            goto L670_l;
                                        }
                                        if (page_value_2 != 0) {
                                            value_124 = here::fn_0053b900((s32)page_value);
                                            short_name_gender = page_value->short_name_gender;
                                            if (value_124 != 0) {
                                                whole_frame_28 = whole_frame[1];
                                                whole_frame_29 = *whole_frame;
                                                text_8 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_009907b8);
                                                text_9 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907a0);
                                                here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00990780, short_name_gender, short_name_gender, (s32)page_value->short_name), (s32)text_9, (s32)text_8, 0, whole_frame_29, whole_frame_28, 0);
                                                goto L324_l;
                                            }
                                            whole_frame_26 = whole_frame[1];
                                            whole_frame_27 = *whole_frame;
                                            text_6 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00990748);
                                            text_7 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907a0);
                                            here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00990728, short_name_gender, short_name_gender, (s32)page_value->short_name), (s32)text_7, (s32)text_6, 0, whole_frame_27, whole_frame_26, 0);
                                            goto L324_l;
                                        }
                                        whole_frame_24 = whole_frame[1];
                                        whole_frame_25 = *whole_frame;
                                        text_5 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_009906f8);
                                        here::fn_00591840((s32)page_value->name, here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009907a0), (s32)text_5, 0, whole_frame_25, whole_frame_24, 0);
                                        goto L324_l;
                                    }
                                    result_3 = (s32)((LinkedList *)&o_local_100078_8)->previous_item();
                                } while (result_3 != 0);
                            }
                        }
                        if (page_value_2 != 0) {
                            value_125 = here::fn_0053b900((s32)page_value);
                            short_name_gender_2 = page_value->short_name_gender;
                            if (value_125 != 0) {
                                whole_frame_32 = whole_frame[1];
                                whole_frame_33 = *whole_frame;
                                text_12 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_009906c0);
                                text_13 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009906ac);
                                here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00990780, short_name_gender_2, short_name_gender_2, (s32)page_value->short_name), (s32)text_13, (s32)text_12, 0, whole_frame_33, whole_frame_32, 0);
                            } else {
                                whole_frame_30 = whole_frame[1];
                                whole_frame_31 = *whole_frame;
                                text_10 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00990680);
                                text_11 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009906ac);
                                here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00990728, short_name_gender_2, short_name_gender_2, (s32)page_value->short_name), (s32)text_11, (s32)text_10, 0, whole_frame_31, whole_frame_30, 0);
                            }
                        } else {
                            whole_frame_22 = whole_frame[1];
                            whole_frame_23 = *whole_frame;
                            text_4 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_009905a8);
                            here::fn_00591840((s32)page_value->name, here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009906ac), (s32)text_4, 0, whole_frame_23, whole_frame_22, 0);
                        }
                    L324_l:;
                        ;
                        }
                        goto L670_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_123 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_123 = 0;
                    }
                    value_122 = value_123;
                    if ((s16)value_123 == 0) {
                        value_122 = g_00dd6bde;
                    }
                    if (value_122 == 15) {
                        if (state->is_changed != 0) {
                            memcpy((s32 *)((s32)state + 3652), (s32 *)((s32)state + 0x4a63), 0x3c1f);
                            state->is_changed = 0;
                        }
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_121 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_121 = 0;
                    }
                    value_120 = value_121;
                    if ((s16)value_121 == 0) {
                        value_120 = g_00dd6bde;
                    }
                    if (value_120 == 16) {
                        tactics_view_3 = state->tactics_view;
                        if (tactics_view_3 != 1) {
                            ((T *)((s32)state + 3652))->fn_005b3f90((s8)(tactics_view_3 == 2), state->field_2729, (s32)state + 0xc2a1);
                            state->field_c4dd = 1;
                        }
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_119 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_119 = 0;
                    }
                    value_118 = value_119;
                    if ((s16)value_119 == 0) {
                        value_118 = g_00dd6bde;
                    }
                    if (value_118 == 17) {
                        tactics_view_2 = state->tactics_view;
                        if (tactics_view_2 != 1) {
                            ((T *)((s32)state + 3652))->get_all_places((s8)(tactics_view_2 == 2), (s32)state + 0xc2cd);
                            state->field_c4dd = 2;
                        }
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_117 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_117 = 0;
                    }
                    value_116 = value_117;
                    if ((s16)value_117 == 0) {
                        value_116 = g_00dd6bde;
                    }
                    if (value_116 == 18) {
                        state->revert_position_layout();
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_115 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_115 = 0;
                    }
                    value_114 = value_115;
                    if ((s16)value_115 == 0) {
                        value_114 = g_00dd6bde;
                    }
                    if (value_114 == 19) {
                        if (state->field_e40 == 0 && state->tactics_view != 1) {
                            formation_5 = (Formation *)((s32)state + 3652);
                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_5, 0x3c1f);
                            state->is_changed = 1;
                            ((T *)formation_5)->assign_places_by_role((s8)(state->tactics_view == 2), state->field_2729);
                            state->field_4a5f = 1;
                            *(s16 *)&state->field_2729 = 2 - *(s16 *)&state->field_2729;
                        }
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_113 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_113 = 0;
                    }
                    value_112 = value_113;
                    if ((s16)value_113 == 0) {
                        value_112 = g_00dd6bde;
                    }
                    if (value_112 == 20) {
                        state->field_2731 = state->field_2731 == 0;
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_109 = -1;
                        value_111 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_111 = 0;
                    }
                    value_110 = value_111;
                    if ((s16)value_111 == 0) {
                        value_110 = g_00dd6bde;
                    }
                    if (value_110 == 21) {
                        if ((s16)click != (s16)value_109) {
                            tactics_view = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
                            if ((s8)tactics_view == 1 || (s8)tactics_view == 2 || (s8)tactics_view == 3) {
                                state->field_2728 = state->tactics_view;
                                state->tactics_view = tactics_view;
                                state->field_272d = state->field_2729;
                                goto L649_l;
                            }
                        }
                        REPORT_ERROR(tactics_screens_source, 0x147a);
                        goto L649_l;
                    }
                    if ((s16)click != (s16)value_109) {
                        value_108 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
                    } else {
                        value_108 = 0;
                    }
                    value_107 = value_108;
                    if ((s16)value_108 == 0) {
                        value_107 = g_00dd6bde;
                    }
                    if (value_107 == 22) {
                        value_30 = row_second((u32)(u8 *)&screens, (s16)click);
                        shirt = (u8)value_30;
                        if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                            value_106 = (u32)(new fn_008a7e00((s32)state));
                            if (((Scrman *)(u8 *)&screens)->open_page((u32)here::fn_008a5330, (char *)(u32)on_player_instructions_click, 1, 0, 0) != 0) {
                                ((Scrman *)(u8 *)&screens)->set_page_value(0, (s32)state, 0);
                                ((Scrman *)(u8 *)&screens)->set_page_value(1, (s8)value_30, 0);
                                ((Scrman *)(u8 *)&screens)->set_page_value(2, value_106, 0);
                            }
                            goto L669_l;
                        }
                    }
                    value_105 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_105 == 23) {
                        if ((s16)click != -1) {
                            value_100 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_100 = -1;
                        }
                        if (value_100 != -1) {
                            value_99 = value_100 * 396;
                            value_102 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_101 = value_102 + value_99;
                            value_104 = *(s32 *)(value_102 + value_99 + 0xba966);
                            value_103 = value_104;
                            if ((s16)value_104 == 0) {
                                value_103 = g_00dd6bde;
                            }
                            if (value_103 == 22) {
                                shirt_2 = 0;
                                whole_frame[4] = *(s32 *)(value_101 + 0xba9a6);
                                while (shirt_2 < 20) {
                                    shirt_person_2 = (Person *)((T *)state)->get_shirt_person(shirt_2, 0);
                                    if (shirt_person_2 != 0 && *(s32 *)shirt_person_2 == state->captain_id) {
                                        goto L424_l;
                                    }
                                    shirt_2++;
                                }
                                shirt_2 = -1;
                            L424_l:;
                                ;
                                if (*(s8 *)&whole_frame[4] != shirt_2) {
                                    *(s8 *)&whole_frame[4] = *(s8 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_99 + 0xba9a6);
                                    whole_frame_21 = whole_frame[4];
                                    if (((T *)state)->get_shirt_person(whole_frame_21, 0) != 0) {
                                        shirt_person = (Person *)((T *)state)->get_shirt_person(whole_frame_21, 0);
                                        if (shirt_person == 0) {
                                            REPORT_ERROR(tactics_screens_source, 0x14b5);
                                            result = -11;
                                            return result;
                                        }
                                        if (state->field_e40 == 0 && *(s32 *)shirt_person != state->captain_id) {
                                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                                            state->is_changed = 1;
                                            state->captain_id = *(s32 *)shirt_person;
                                            state->field_4a5f = 1;
                                        }
                                        goto L648_l;
                                    }
                                    goto L683_l;
                                }
                            }
                        }
                    }
                    value_98 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_98 == 24) {
                        if ((s16)click != -1) {
                            value_28 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_28 = -1;
                        }
                        if (value_28 != -1) {
                            value_29 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_27 = value_28 * 396 + value_29;
                            value_97 = *(s32 *)(value_27 + 0xba966);
                            value_96 = value_97;
                            value_26 = value_27;
                            if ((s16)value_97 == 0) {
                                value_96 = g_00dd6bde;
                            }
                            if (value_96 == 22) {
                                whole_frame_20 = row_second((u32)(u8 *)&screens, (s16)click);
                                value_25 = *(s8 *)(value_26 + 0xba9a6);
                                *(s8 *)&whole_frame[4] = whole_frame_20;
                                shirt = (u8)value_25;
                                if ((s8)whole_frame_20 < 0 || (s8)whole_frame_20 > 10) {
                                    REPORT_ERROR(tactics_screens_source, 0x16b9);
                                    value_95 = -1;
                                } else {
                                    value_95 = *(s8 *)((s8)whole_frame_20 + (s32)state + 0x4a54);
                                }
                                if (value_25 != value_95) {
                                    if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                                        ((T *)state)->assign_shirt_to_position(whole_frame[4], shirt);
                                        goto L648_l;
                                    }
                                }
                            }
                        }
                    }
                    value_94 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_94 == 24) {
                        if ((s16)click != -1) {
                            value_89 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_89 = -1;
                        }
                        if (value_89 != -1) {
                            value_90 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_88 = value_89 * 396 + value_90;
                            value_93 = *(s32 *)(value_88 + 0xba966);
                            value_92 = value_93;
                            value_87 = value_88;
                            if ((s16)value_93 == 0) {
                                value_92 = g_00dd6bde;
                            }
                            if (value_92 == 24) {
                                value_91 = row_second((u32)(u8 *)&screens, (s16)click);
                                whole_frame_19 = *(s8 *)(value_87 + 0xba9a6);
                                *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = value_91;
                                *(s8 *)&whole_frame[4] = whole_frame_19;
                                if ((s8)value_91 != whole_frame_19) {
                                    ((T *)state)->swap_position_shirts(*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), whole_frame[4]);
                                    goto L648_l;
                                }
                            }
                        }
                    }
                    value_86 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_86 == 25) {
                        if ((s16)click != -1) {
                            value_81 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_81 = -1;
                        }
                        if (value_81 != -1) {
                            value_82 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_80 = value_81 * 396 + value_82;
                            value_85 = *(s32 *)(value_80 + 0xba966);
                            value_84 = value_85;
                            value_79 = value_80;
                            if ((s16)value_85 == 0) {
                                value_84 = g_00dd6bde;
                            }
                            if (value_84 == 25) {
                                value_83 = row_second((u32)(u8 *)&screens, (s16)click);
                                second = *(s32 *)(value_79 + 0xba9a6);
                                if ((s8)value_83 != (s8)second) {
                                    state->swap_shirts(row_second((u32)(u8 *)&screens, (s16)click), second, 0);
                                    goto L648_l;
                                }
                            }
                        }
                    }
                    value_78 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_78 == 26) {
                        value_77 = row_second((u32)(u8 *)&screens, (s16)click);
                        *(s8 *)&whole_frame[4] = value_77 >> 6 & 31;
                        value_76 = row_second((u32)(u8 *)&screens, (s16)click);
                        mask_low = here::fn_008ade80((s8)(value_76 & 63));
                        value_75 = state->field_e40;
                        *(s32 *)((u8 *)&o_local_100078_0 + 4) = (s32)(mask_low >> 32);
                        if (value_75 == 0) {
                            formation_4 = (Formation *)((s32)state + 3652);
                            value_74 = (s32)state + 0x4a63;
                            memcpy((s32 *)value_74, (s32 *)formation_4, 0x3c1f);
                            state->is_changed = 1;
                            result_2 = formation_4->set_slot_flags(whole_frame[4], (s32)mask_low, *(s32 *)((u8 *)&o_local_100078_0 + 4));
                            if (result_2 == 0) {
                                memcpy((s32 *)formation_4, (s32 *)value_74, 0x3c1f);
                                state->is_changed = result_2;
                            } else {
                                state->field_4a5f = 1;
                            }
                        }
                        goto L648_l;
                    }
                    value_73 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_73 == 27) {
                        value_71 = row_second((u32)(u8 *)&screens, (s16)click);
                        whole_frame_18 = value_71 >> 6 & 31;
                        *(s8 *)&whole_frame[4] = whole_frame_18;
                        value_72 = row_second((u32)(u8 *)&screens, (s16)click);
                        value_70 = here::fn_008ade80((s8)(value_72 & 63));
                        *(s32 *)((u8 *)&o_local_100078_0 + 4) = (s32)(value_70 >> 32);
                        if (whole_frame_18 < 0 || whole_frame_18 > 10) {
                            REPORT_ERROR(tactics_screens_source, 0x1a25);
                            result = -11;
                            return result;
                        }
                        if (state->field_e40 == 0) {
                            formation_3 = (Formation *)((s32)state + 3652);
                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_3, 0x3c1f);
                            whole_frame_17 = whole_frame[4];
                            state->is_changed = 1;
                            formation_3->set_man_status(whole_frame_17, (s32)value_70);
                            state->field_4a5f = 1;
                        }
                        goto L648_l;
                    }
                    value_69 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_69 == 29) {
                        if ((s16)click != -1) {
                            value_54 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_54 = -1;
                        }
                        if (value_54 != -1) {
                            value_24 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_53 = value_54 * 396 + value_24;
                            value_68 = *(s32 *)(value_53 + 0xba966);
                            value_67 = value_68;
                            value_52 = value_53;
                            if ((s16)value_68 == 0) {
                                value_67 = g_00dd6bde;
                            }
                            if (value_67 == 28) {
                                value_23 = row_second((u32)(u8 *)&screens, (s16)click);
                                shirt = (u8)value_23;
                                if ((s16)click != -1) {
                                    pointer_2 = (s32 *)(value_24 + (s16)click * 396 + 0xba9be);
                                    *(s32 *)&o_local_100078_8_plain = *pointer_2;
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 4) = pointer_2[1];
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 8) = pointer_2[2];
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 12) = pointer_2[3];
                                }
                                whole_frame_14 = *(s32 *)(value_52 + 0xba96e);
                                value_60 = *(s32 *)(value_52 + 0xba972);
                                whole_frame_15 = *(s32 *)(value_52 + 0xba976);
                                value_51 = *(s32 *)(value_52 + 0xba97a);
                                whole_frame[21] = whole_frame_14;
                                *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = value_60;
                                whole_frame[4] = whole_frame_15;
                                if (state->tactics_view == 1) {
                                    value_66 = *(s16 *)g_009cc368;
                                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = 800;
                                    if (value_66 != -1) {
                                        value_64 = *(s32 *)((u8 *)&o_local_100078_8_plain + 12) - *(s32 *)((u8 *)&o_local_100078_8_plain + 4);
                                        value_63 = (u32)g_009cc368;
                                        value_65 = *(s32 *)((u8 *)&o_local_100078_8_plain + 8) - *(s32 *)&o_local_100078_8_plain;
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = (u32)g_009cc368;
                                        do {
                                            position_2 = *(s16 *)value_63;
                                            if (state->match_engine != 0) {
                                                club_2 = (s32)state + 0x2735;
                                            } else {
                                                club_2 = 0;
                                            }
                                            here::fn_008ad780(*(s16 *)value_63, whole_frame[21], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), whole_frame[4], value_51, (u32)values_2, (u32)&whole_frame[18], ((Formation *)((s32)state + 3652))->has_player_in_formation(position_2, club_2));
                                            *(s32 *)&o_local_100078_0 = (*(s32 *)&o_local_100078_8_plain + value_65 / 2 - values_2[0]) * (*(s32 *)&o_local_100078_8_plain + value_65 / 2 - values_2[0]) + (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + value_64 / 2 - whole_frame[18]) * (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + value_64 / 2 - whole_frame[18]);
                                            whole_frame_16 = (s32)sqrt((double)*(s32 *)&o_local_100078_0);
                                            value_62 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4);
                                            if (whole_frame_16 < *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]) {
                                                value_61 = *(s16 *)value_62;
                                                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = whole_frame_16;
                                                player = (u16)value_61;
                                            }
                                            value_63 = value_62 + 2;
                                            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = value_63;
                                        } while (*(s16 *)value_63 != -1);
                                        if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] < 800) {
                                            formation_2 = (Formation *)((s32)state + 3652);
                                            slot = formation_2->find_slot_of_player(player);
                                            if (slot > -1 && slot != (s8)value_23) {
                                                if ((s8)value_23 < 0 || (s8)value_23 > 10 || slot < 0 || slot > 10) {
                                                    REPORT_ERROR(tactics_screens_source, 0x1977);
                                                    result = -11;
                                                    return result;
                                                }
                                                if (state->field_e40 == 0) {
                                                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_2, 0x3c1f);
                                                    state->is_changed = 1;
                                                    ((T *)formation_2)->swap_formation_slots(shirt, slot);
                                                    state->field_4a5f = 1;
                                                }
                                                goto L648_l;
                                            }
                                            if (slot == -1) {
                                                if ((s8)value_23 < 0 || (s8)value_23 > 10) {
                                                    REPORT_ERROR(tactics_screens_source, 0x199c);
                                                    result = -11;
                                                    return result;
                                                }
                                                if (state->field_e40 == 0) {
                                                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_2, 0x3c1f);
                                                    state->is_changed = 1;
                                                    ((T *)formation_2)->set_slot_player(shirt, player, 0);
                                                    state->field_4a5f = 1;
                                                }
                                                goto L648_l;
                                            }
                                        }
                                    }
                                } else {
                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = whole_frame_15 - whole_frame_14;
                                    whole_frame_13 = value_51 - value_60;
                                    value_47 = 0;
                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = 0;
                                    whole_frame[18] = whole_frame_13;
                                    value_57 = 0;
                                    do {
                                        value_56 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) + value_57;
                                        whole_frame_12 = whole_frame[21];
                                        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = 0;
                                        o_local_100078_0_2 = value_56 / 27;
                                        *(s32 *)&o_local_100078_0 = o_local_100078_0_2;
                                        value_55 = whole_frame_12 + o_local_100078_0_2;
                                        value_59 = value_57 / 27 + whole_frame_12;
                                        value_50 = 0;
                                        do {
                                            value_58 = (whole_frame[18] + value_50) / 36;
                                            value_48 = here::fn_005e7f00(*(s32 *)&o_local_100078_8_plain, *(s32 *)((u8 *)&o_local_100078_8_plain + 4), *(s32 *)((u8 *)&o_local_100078_8_plain + 8), *(s32 *)((u8 *)&o_local_100078_8_plain + 12), value_59, value_51 - value_58, value_55, value_51 - value_50 / 36);
                                            if (value_48 > value_47) {
                                                *(s16 *)&whole_frame[4] = *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4);
                                                *(s16 *)((u8 *)&whole_frame[4] + 2) = *(s16 *)*(u8 (*)[12])(s32)&whole_frame[9];
                                                value_47 = value_48;
                                            }
                                            whole_frame_11 = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] + 1;
                                            value_50 += whole_frame[18];
                                            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = whole_frame_11;
                                        } while (whole_frame_11 < 36);
                                        value_49 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) + 1;
                                        value_57 += *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8);
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = value_49;
                                    } while (value_49 < 27);
                                    if (value_47 != 0) {
                                        whole_frame_10 = whole_frame[4];
                                        man = ((T *)((s32)state + 3652))->find_man_at_place((s8)(state->tactics_view == 2), state->field_2729, whole_frame_10);
                                        value_46 = -1;
                                        if (man > -1) {
                                            if (man != (s8)value_23) {
                                                state->swap_positions(shirt, man);
                                                goto L648_l;
                                            }
                                            value_46 = -1;
                                        }
                                        if (man == value_46) {
                                            state->move_position(shirt, whole_frame_10);
                                            goto L648_l;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    value_45 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_45 == 30) {
                        if ((s16)click != -1) {
                            value_42 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9dc);
                        } else {
                            value_42 = -1;
                        }
                        if (value_42 != -1) {
                            value_35 = *(s32 *)((u32)page_displays + current_page * 768);
                            value_41 = value_42 * 396 + value_35;
                            value_44 = *(s32 *)(value_41 + 0xba966);
                            value_43 = value_44;
                            value_40 = value_41;
                            if ((s16)value_44 == 0) {
                                value_43 = g_00dd6bde;
                            }
                            if (value_43 == 28) {
                                whole_frame_9 = row_second((u32)(u8 *)&screens, (s16)click);
                                *(s8 *)&whole_frame[4] = whole_frame_9;
                                if ((s16)click != -1) {
                                    pointer = (s32 *)(value_35 + (s16)click * 396 + 0xba9be);
                                    *(s32 *)&o_local_100078_8_plain = *pointer;
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 4) = pointer[1];
                                    value_34 = pointer[2];
                                    value_37 = pointer[3];
                                } else {
                                    value_34 = *(s32 *)((u8 *)&o_local_100078_8_plain + 8);
                                    value_37 = *(s32 *)((u8 *)&o_local_100078_8_plain + 12);
                                }
                                value_38 = *(s16 *)g_009cc368;
                                whole_frame[18] = *(s32 *)(value_40 + 0xba96e);
                                *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = *(s32 *)(value_40 + 0xba972);
                                value_39 = *(s32 *)(value_40 + 0xba97a);
                                value_11 = *(s32 *)(value_40 + 0xba976);
                                values[0] = value_39;
                                value_31 = 800;
                                if (value_38 != -1) {
                                    value_36 = value_37 - *(s32 *)((u8 *)&o_local_100078_8_plain + 4);
                                    count = (s16 *)g_009cc368;
                                    value_33 = value_34 - *(s32 *)&o_local_100078_8_plain;
                                    do {
                                        position = *count;
                                        if (state->match_engine != 0) {
                                            club = (s32)state + 0x2735;
                                        } else {
                                            club = 0;
                                        }
                                        here::fn_008ad780(*count, whole_frame[18], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), value_11, values[0], (u32)*(u8 (*)[12])(s32)&whole_frame[9], (u32)&whole_frame[21], ((Formation *)((s32)state + 3652))->has_player_in_formation(position, club));
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + value_36 / 2 - whole_frame[21]) * (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + value_36 / 2 - whole_frame[21]) + (value_33 / 2 + *(s32 *)&o_local_100078_8_plain - *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]) * (value_33 / 2 + *(s32 *)&o_local_100078_8_plain - *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]);
                                        value_32 = (s32)sqrt((double)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4));
                                        if (value_32 < value_31) {
                                            shirt = *count;
                                            value_31 = value_32;
                                        }
                                        count++;
                                    } while (*count != -1);
                                    if (value_31 < 800) {
                                        whole_frame_8 = *(s8 *)&whole_frame[4];
                                        if (whole_frame_8 < 0 || whole_frame_8 > 10) {
                                            REPORT_ERROR(tactics_screens_source, 0x199c);
                                            result = -11;
                                            return result;
                                        }
                                        if (state->field_e40 == 0) {
                                            whole_frame_7 = whole_frame[4];
                                            formation = (Formation *)((s32)state + 3652);
                                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                                            state->is_changed = 1;
                                            ((T *)formation)->set_slot_player(whole_frame_7, shirt, 1);
                                            state->field_4a5f = 1;
                                        }
                                        goto L648_l;
                                    }
                                }
                            }
                        }
                    }
                    value_22 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_22 == 31) {
                        value_21 = row_second((u32)(u8 *)&screens, (s16)click);
                        whole_frame_6 = value_21 / 100;
                        *(s16 *)&whole_frame[4] = whole_frame_6;
                        value_20 = row_second((u32)(u8 *)&screens, (s16)click);
                        value_19 = value_20 % 100;
                        *(s16 *)((u8 *)&whole_frame[4] + 2) = value_19;
                        if (whole_frame_6 < 0 || whole_frame_6 > 2 || value_19 < 0 || value_19 > 3) {
                            REPORT_ERROR(tactics_screens_source, 0x15fa);
                            result = -11;
                            return result;
                        }
                        value_18 = state->field_2729;
                        state->field_2729 = whole_frame[4];
                        state->field_272d = value_18;
                        state->field_2728 = state->tactics_view;
                        goto L648_l;
                    }
                    value_17 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                    if (value_17 == 32) {
                        if (state->field_4a5f != 0) {
                            whole_frame_4 = whole_frame[1];
                            whole_frame_5 = *whole_frame;
                            text_2 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8bfb8);
                            text_3 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7ea98);
                            here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_0098e840), (s32)text_3, (s32)text_2, 1, whole_frame_5, whole_frame_4, 49);
                            goto L668_l;
                        }
                        value_2 = (s32)state;
                        if (state != 0) {
                            value_16 = (s32)state + 0x8682;
                            value_10 = value_16;
                            fn_009462bb(value_16 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                            value_15 = (s32)state + 0x4a63;
                            value_9 = value_15;
                            fn_009462bb(value_15 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                            value_8 = (s32)state + 3652;
                        } else {
                            goto L677_l;
                        }
                    } else {
                        value_14 = row_first_or_usual((u32)(u8 *)&screens, (s16)click);
                        if (value_14 == 33) {
                            if (state->build_tactics_warnings((u32)&text_59) != 0) {
                                whole_frame_2 = whole_frame[1];
                                whole_frame_3 = *whole_frame;
                                text = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_009909b8);
                                here::fn_005919b0(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_0098e840), (s32)text, (u32)&text_59, 1, whole_frame_3, whole_frame_2, 50);
                                goto L668_l;
                            }
                            state->commit_tactics();
                            value = (s32)state;
                            if (state != 0) {
                                value_13 = (s32)state + 0x8682;
                                value_7 = value_13;
                                fn_009462bb(value_13 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                                value_12 = (s32)state + 0x4a63;
                                value_6 = value_12;
                                fn_009462bb(value_12 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                                value_5 = (s32)state + 3652;
                            } else {
                                goto L677_l;
                            }
                        } else {
                            result = here::fn_007615d0(click);
                            if (result != 0) {
                                return result;
                            }
                            result = here::fn_007643d0(click);
                            if (result != 0) {
                                return result;
                            }
                            goto L683_l;
                        }
                    }
                    fn_009462bb((s32)state + 0x2735, 446, 20, (u32)here::fn_006ebd60);
                    fn_009462bb((s32)state + 311, 1573, 2, (u32)here::fn_00453c10);
                    delete_object((s32)state);
                    goto L676_l;
                L683_l:;
                    ;
                    result = 0;
                    return result;
                }
            L648_l:;
                ;
                goto L649_l;
            L668_l:;
                ;
                goto L669_l;
            }
        }
    }
L172_l:;
    ;
L649_l:;
    ;
    result = -11;
    return result;
L280_l:;
    ;
    whole_frame_56 = whole_frame[1];
    whole_frame_57 = *whole_frame;
    text_26 = (char *)here::fn_0066f4e0((u32)(u8 *)&text_buffer, (u32)(u8 *)&g_00a8c32c, (u32)*(u8 (*)[260])(s32)&whole_frame[313]);
    text_27 = (char *)here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)(u8 *)&g_00a7fbe8);
    here::fn_00591840(here::fn_0066f4e0((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)(u8 *)&g_00a8c3a0), (s32)text_27, (s32)text_26, 0, whole_frame_57, whole_frame_56, 0);
    goto L91_l;
L669_l:;
    ;
L670_l:;
    ;
    result = -4;
    return result;
L676_l:;
    ;
L677_l:;
    ;
L678_l:;
    ;
    result = -9;
    return result;
}
