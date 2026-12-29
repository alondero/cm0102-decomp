#include "game.h"
struct T {
    void fn_004485d0();
    void fn_00448620();
    void fn_00450ad0();
    void fn_00450b20();
    void fn_00450b70();
    void fn_00450bc0();
    void fn_00450c10();
    void fn_00450c70();
    void fn_00450cd0();
    s32 init_year_day(s32, s32);  // fn_00549ef0
    void do_nothing();  // fn_005a53c0
};
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 ClubRecords::format_record_news(s32 news, s32 value, CompText *comp_text)
{
    struct Frame {
        u8 unused[6];
        s16 value_2;
        u8 unused_2[948];
        char out[256];
        char frame__5dc_2[256];
        u8 unused_3[16];
        char out_2[200];
        char out_3[200];
        char out_4[1000];
        u8 unused_4[12];
    } frame;
    u8 msg[920];
    char out_5[24];
    char frame__5dc[8];
    s32 values[2];
    s32 result;
    s32 value_3;
    Club *club;
    s32 value_4;
    Club *clubs_2;
    s32 msg_2;
    s32 result_2;
    s32 value_5;
    s32 result_3;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s8 value_9;
    s32 result_4;
    s32 value_10;
    s32 msg_3;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s32 result_5;
    s32 value_15;
    s32 msg_4;
    s32 value_16;
    s8 stage_title_gender;
    s32 value_17;
    s32 value_18;
    s8 msg_5;
    Club *club_2;
    s8 stage_title_gender_2;
    s32 value_19;
    s32 value_20;
    s8 msg_6;
    Club *club_3;
    s8 value_21;
    double msg_7;
    s32 msg_8;
    s8 stage_title_gender_3;
    s32 value_22;
    s32 value_23;
    s8 msg_9;
    Club *club_4;
    s32 msg_10;
    s32 msg_11;
    s32 msg_12;
    s32 msg_13;
    s16 second_value;
    s8 stage_title_gender_4;
    s32 value_24;
    s32 arguments;
    s8 msg_14;
    s8 msg_15;
    Club *club_5;
    s8 msg_16;
    s8 msg_17;
    s16 second_value_2;
    s8 stage_title_gender_5;
    s32 value_25;
    s32 arguments_2;
    s8 msg_18;
    s8 msg_19;
    Club *club_6;
    s8 msg_20;
    s8 msg_21;
    s16 second_value_3;
    s8 stage_title_gender_6;
    s32 value_26;
    s32 arguments_3;
    s8 msg_22;
    Club *club_7;
    s16 second_value_4;
    s8 stage_title_gender_7;
    s32 value_27;
    s32 arguments_4;
    s8 msg_23;
    Club *club_8;
    s16 second_value_5;
    s8 stage_title_gender_8;
    s32 value_28;
    s32 arguments_5;
    s8 msg_24;
    Club *club_9;
    s32 msg_25;
    s8 stage_title_gender_9;
    s32 value_29;
    s32 msg_26;
    s32 value_30;
    s32 value_31;
    char *text;
    char *text_2;
    s32 value_32;
    char *short_name;
    char *text_3;
    s8 stage_title_gender_10;
    s32 value_33;
    s32 msg_27;
    s32 value_34;
    s32 result_6;
    s32 msg_28;
    s8 stage_title_gender_11;
    s32 value_35;
    s32 msg_29;
    s32 value_36;
    Competition *competition;
    Competition *competitions_2;
    char *result_7;
    s32 value_37;
    s32 msg_30;
    Competition *competition_2;
    Competition *competitions_3;
    char *result_8;
    s32 value_38;
    s32 msg_31;
    u32 value_39;
    char *short_name_2;
    s32 short_name_gender;
    s32 is_human_club_2;
    char *short_name_3;
    s32 record;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s16 value_40;
    s8 unused_14;
    s8 unused_15;
    s16 value_41;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    s8 value_42;
    s8 unused_24;
    s8 unused_25;
    s8 unused_26;
    s8 unused_27;
    s8 value_43;
    s8 value_44;
    s8 unused_28;
    s8 value_45;
    s8 unused_29;
    s8 value_46;
    s8 unused_30;
    s8 unused_31;
    s8 unused_32;
    s8 unused_33;
    s8 unused_34;
    s8 unused_35;
    s8 unused_36;
    s8 unused_37;
    s8 unused_38;
    s8 unused_39;
    s8 value_47;
    u32 value_48;
    s8 unused_40;
    ((Date *)&msg[18])->init_fixture_date();
    value_3 = 0;
    ((Date *)&msg[53])->init_fixture_date();
    ((Date *)&msg[88])->init_fixture_date();
    ((Date *)&msg[125])->init_fixture_date();
    ((Date *)&msg[156])->init_fixture_date();
    ((Date *)&msg[187])->init_fixture_date();
    ((Date *)&msg[218])->init_fixture_date();
    ((Date *)&msg[249])->init_fixture_date();
    ((T *)&msg[280])->fn_00450ad0();
    ((T *)&msg[300])->fn_00450b20();
    ((T *)&msg[320])->fn_00450b70();
    ((T *)&msg[340])->fn_00450bc0();
    ((ClubRecords *)&msg[360])->construct_dated_streak();
    ((ClubRecords *)&msg[387])->construct_dated_streak();
    ((T *)&msg[414])->fn_00450c10();
    ((ClubRecords *)&msg[470])->construct_dated_streak();
    ((ClubScreens *)&msg[497])->construct_dated_row();
    ((ClubRecords *)&msg[528])->construct_dated_streak();
    ((ClubRecords *)&msg[555])->construct_dated_count();
    ((ClubRecords *)&msg[583])->construct_dated_count();
    ((ClubRecords *)&msg[609])->construct_dated_count();
    ((T *)&msg[635])->fn_00450c70();
    ((T *)&msg[698])->fn_00450cd0();
    ((ClubRecords *)&msg[761])->construct_dated_count();
    ((T *)&msg[787])->fn_004485d0();
    ((T *)&msg[828])->fn_00448620();
    ((ClubRecords *)&msg[881])->construct_dated_person();
    if (comp_text == 0) {
        REPORT_ERROR(club_records_source, 3815);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    ((CompUtil *)comp_text)->clear_comp_text();
    comp_text->set_text(empty_text);
    if (news == 0) {
        REPORT_ERROR(club_records_source, 3827);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    if ((u32)msg == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(club_records_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x19a8);
            show_message(error_title, message_text, 0);
            value_4 = values[0];
            left_button_down = 0;
        }
    } else {
        *(s8 *)&frame.value_2 = 1;
        value_4 = ((NewsObject *)news)->get_value(0);
        *(s8 *)((u8 *)&frame.value_2 + 1) = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
        value_48 = *(s8 *)((u8 *)&frame.value_2 + 1) - 1;
        switch ((s32)value_48) {
        case 0:
            value_47 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_47 + 1;
            {
            *(s8 *)msg = ((NewsObject *)news)->get_value(value_47);
            *(s32 *)&msg[1] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            *(s16 *)&msg[5] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
            }
        case 1:
            *(s8 *)&msg[7] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            *(s32 *)&msg[8] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            *(s16 *)&msg[12] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 2:
            *(s32 *)&msg[14] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[18]);
            goto L42_l;
        case 3:
            *(s32 *)&msg[49] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[53]);
            goto L42_l;
        case 4:
            *(s32 *)&msg[84] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[88]);
            goto L42_l;
        case 5:
            *(s32 *)&msg[119] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            *(s16 *)&msg[123] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 6:
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[125]);
            goto L42_l;
        case 7:
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[156]);
            goto L42_l;
        case 8:
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[187]);
            goto L42_l;
        case 9:
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[218]);
            goto L42_l;
        case 10:
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[249]);
            goto L42_l;
        case 11:
            read_spell_record((NewsObject *)news, (u32)&frame.value_2, (u32)&msg[280]);
            goto L42_l;
        case 12:
            read_spell_record((NewsObject *)news, (u32)&frame.value_2, (u32)&msg[300]);
            goto L42_l;
        case 13:
            read_spell_record((NewsObject *)news, (u32)&frame.value_2, (u32)&msg[320]);
            goto L42_l;
        case 14:
            read_spell_record((NewsObject *)news, (u32)&frame.value_2, (u32)&msg[340]);
            goto L42_l;
        case 15:
            value_46 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_46 + 1;
            {
            *(s8 *)&msg[360] = ((NewsObject *)news)->get_value(value_46);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[361]);
            msg[385] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
            }
        case 16:
            value_45 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_45 + 1;
            {
            *(s8 *)&msg[387] = ((NewsObject *)news)->get_value(value_45);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[388]);
            msg[412] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
            }
        case 17:
            value_44 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_44 + 1;
            {
            *(s8 *)&msg[414] = ((NewsObject *)news)->get_value(value_44);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[415]);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[439]);
            goto L42_l;
            }
        case 18:
            value_43 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_43 + 1;
            {
            *(s8 *)&msg[470] = ((NewsObject *)news)->get_value(value_43);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[471]);
            msg[495] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
            }
        case 19:
            *(float *)&msg[497] = (double)((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++) * 0.01;
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[501]);
            value_21 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 20:
            value_42 = *(s8 *)&frame.value_2;
            *(s8 *)&frame.value_2 = value_42 + 1;
            {
            *(s8 *)&msg[528] = ((NewsObject *)news)->get_value(value_42);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[529]);
            msg[553] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
            }
        case 21:
            *(s8 *)&msg[555] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            *(s8 *)&msg[556] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[557]);
            msg[581] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 22:
            *(s16 *)&msg[583] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[585]);
            goto L42_l;
        case 23:
            *(s16 *)&msg[609] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            record = (u32)&msg[611];
            break;
        case 24:
            value_41 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            ((ClubRecords2 *)&msg[635])->copy_date((Date *)((T *)(u8 *)&out_5)->init_year_day(value_41, (s16)((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++)));
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[643]);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[667]);
            value_3 = 0;
            goto L42_l;
        case 25:
            value_40 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            ((ClubRecords2 *)&msg[698])->copy_date((Date *)(u32)&Date(value_40, (s16)((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++)));
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[706]);
            read_match_record(news, (u32)&frame.value_2, (u32)&msg[730]);
            value_3 = 0;
            goto L42_l;
        case 26:
            *(s16 *)&msg[761] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            record = (u32)&msg[763];
            break;
        case 27:
            *(s32 *)&msg[787] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[791]);
            *(s32 *)&msg[815] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            value_14 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 28:
            *(s32 *)&msg[828] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            read_person_record(news, (u32)&frame.value_2, (u32)&msg[832]);
            *(s32 *)&msg[856] = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            value_9 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 29:
            value_6 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 30:
            value_5 = ((NewsObject *)news)->get_value((*(s8 *)&frame.value_2)++);
            goto L42_l;
        case 31:
            record = (u32)&msg[881];
            break;
        default:
            REPORT_ERROR(club_records_source, 0x1b02);
            goto L42_l;
        }
        read_person_record(news, (u32)&frame.value_2, record);
    }
L42_l:;
    ;
    if (value_4 < value_3 || value_4 > club_count - 1) {
        REPORT_ERROR(club_records_source, 3838);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    clubs_2 = clubs;
    club = &clubs_2[value_4];
    if (value == 0) {
        if (*(s8 *)((u8 *)&frame.value_2 + 1) == 32) {
            format_text(frame.frame__5dc_2, g_0098de58);
            short_name_3 = club->short_name;
            format_text(text_buffer, g_0098de00, club->short_name_gender, club->short_name_gender, short_name_3, frame.frame__5dc_2);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_3, 2005, (s32)club);
            comp_text->add_replacement(frame.frame__5dc_2, 2022, (s32)club);
        } else {
            is_human_club_2 = is_human_club(club);
            short_name_2 = club->short_name;
            short_name_gender = club->short_name_gender;
            if (is_human_club_2 != 0) {
                format_text(text_buffer, g_0098dde0, short_name_gender, short_name_gender, short_name_2);
            } else {
                format_text(text_buffer, g_0098ddb8, short_name_gender, short_name_gender, short_name_2);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_2, 2005, (s32)club);
        }
    } else {
        value_39 = *(s8 *)((u8 *)&frame.value_2 + 1) - 1;
        switch ((s32)value_39) {
        case 0:
            if (*(s32 *)&msg[1] > -1) {
                msg_31 = *(s32 *)msg;
                strcpy(frame.frame__5dc_2, club->short_name);
                value_38 = (u8)msg_31 + 1;
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                result_8 = format_ordinal(value_38, -1);
                competitions_3 = competitions;
                strcpy((char *)(u8 *)&out_5, result_8);
                competition_2 = &competitions_3[*(s32 *)&msg[1]];
                strcpy(frame.out, competition_2->short_name);
                format_text(frame.out_4, g_0098dd28, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), competition_2->short_name_gender, competition_2->short_name_gender, frame.frame__5dc_2, (u8 *)&out_5, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[1]]);
            }
            ((T *)&msg[414])->do_nothing();
            goto L49_l;
        case 1:
            if (*(s32 *)&msg[8] > -1) {
                msg_30 = *(s32 *)&msg[7];
                strcpy(frame.frame__5dc_2, club->short_name);
                value_37 = (u8)msg_30 + 1;
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                result_7 = format_ordinal(value_37, -1);
                competitions_2 = competitions;
                strcpy((char *)(u8 *)&out_5, result_7);
                competition = &competitions_2[*(s32 *)&msg[8]];
                strcpy(frame.out, competition->short_name);
                format_text(frame.out_4, g_0098dc98, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), competition->short_name_gender, competition->short_name_gender, frame.frame__5dc_2, (u8 *)&out_5, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[8]]);
            }
            ((T *)&msg[860])->do_nothing();
            ((T *)&msg[832])->do_nothing();
            ((T *)&msg[787])->do_nothing();
            ((T *)&msg[761])->do_nothing();
            ((T *)&msg[698])->do_nothing();
            ((T *)&msg[635])->do_nothing();
            ((T *)&msg[609])->do_nothing();
            ((T *)&msg[583])->do_nothing();
            ((T *)&msg[555])->do_nothing();
            ((T *)&msg[528])->do_nothing();
            ((T *)&msg[497])->do_nothing();
            ((T *)&msg[470])->do_nothing();
            ((T *)&msg[414])->do_nothing();
            ((T *)&msg[387])->do_nothing();
            ((T *)&msg[360])->do_nothing();
            ((T *)&msg[340])->do_nothing();
            ((T *)&msg[320])->do_nothing();
            ((T *)&msg[300])->do_nothing();
            ((T *)&msg[280])->do_nothing();
            ((T *)&msg[249])->do_nothing();
            ((T *)&msg[218])->do_nothing();
            ((T *)&msg[187])->do_nothing();
            ((T *)&msg[156])->do_nothing();
            ((T *)&msg[125])->do_nothing();
            ((T *)&msg[84])->do_nothing();
            ((T *)&msg[49])->do_nothing();
            ((T *)&msg[14])->do_nothing();
            result = 1;
            return result;
        case 2:
            if (*(s32 *)&msg[14] > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_29 = *(s32 *)&msg[39];
                value_36 = (s32)clubs_2 + msg_29;
                *(s8 *)&frame.value_2 = club->short_name_gender;
                value_35 = value_36 + msg_29 * 580;
                strcpy(frame.out, (char *)(s8 *)(value_35 + 56));
                *(s8 *)((u8 *)&frame.value_2 + 1) = *(s8 *)(value_35 + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[26]], *(s32 *)&msg[30], *(s32 *)&msg[32], 2, frame.out_2, 200);
                stage_title_gender_11 = get_stage_title_gender(&competitions[*(s32 *)&msg[26]], *(s32 *)&msg[30], *(s32 *)&msg[32], 2);
                format_text(frame.out_4, g_0098dbf4, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_11, stage_title_gender_11, frame.frame__5dc_2, *(s32 *)&msg[14], frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[39]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[26]]);
            }
            break;
        case 3:
            msg_28 = *(s32 *)&msg[49];
            if (msg_28 > -1) {
                s32 amount_5d8;
                result_6 = (s32)((ClubRecords *)&amount_5d8)->set_amount(msg_28);
                ((Cash *)result_6)->format_amount(frame.out_3, 200, 34);
                ((T *)&amount_5d8)->do_nothing();
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_27 = *(s32 *)&msg[74];
                value_34 = msg_27 * 9;
                *(s8 *)&frame.value_2 = club->short_name_gender;
                value_33 = (s32)clubs + msg_27 * 5 + value_34 * 64;
                strcpy(frame.out, (char *)(s8 *)(value_33 + 56));
                *(s8 *)((u8 *)&frame.value_2 + 1) = *(s8 *)(value_33 + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[61]], *(s32 *)&msg[65], *(s32 *)&msg[67], 2, frame.out_2, 200);
                stage_title_gender_10 = get_stage_title_gender(&competitions[*(s32 *)&msg[61]], *(s32 *)&msg[65], *(s32 *)&msg[67], 2);
                format_text(frame.out_4, g_0098db3c, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_10, stage_title_gender_10, frame.frame__5dc_2, frame.out_3, frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[74]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[61]]);
            }
            break;
        case 4:
            if (*(s32 *)&msg[84] > -1) {
                short_name = club->short_name;
                value_32 = strlen(short_name) + 1;
                text_3 = short_name;
                *(s32 *)&frame__5dc = (u32)frame.frame__5dc_2;
                strcpy((char *)(s8 *)*(s32 *)&frame__5dc, text_3);
                msg_26 = *(s32 *)&msg[109];
                value_30 = (s32)clubs_2 + msg_26;
                *(s8 *)&frame.value_2 = club->short_name_gender;
                value_29 = value_30 + msg_26 * 580;
                text = (char *)(value_29 + 56);
                value_31 = strlen(text) + 1;
                text_2 = text;
                *(s32 *)((u8 *)&frame__5dc + 4) = (u32)frame.out;
                strcpy((char *)(s8 *)*(s32 *)((u8 *)&frame__5dc + 4), text_2);
                *(s8 *)((u8 *)&frame.value_2 + 1) = *(s8 *)(value_29 + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[96]], *(s32 *)&msg[100], *(s32 *)&msg[102], 2, frame.out_2, 200);
                stage_title_gender_9 = get_stage_title_gender(&competitions[*(s32 *)&msg[96]], *(s32 *)&msg[100], *(s32 *)&msg[102], 2);
                format_text(frame.out_4, g_0098da98, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_9, stage_title_gender_9, frame.frame__5dc_2, *(s32 *)&msg[84], frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[109]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[96]]);
            }
            break;
        case 5:
            msg_25 = *(s32 *)&msg[119];
            if (msg_25 > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098da2c, club->short_name_gender, club->short_name_gender, frame.frame__5dc_2, msg_25);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 6:
            if (*(s32 *)&msg[133] > -1) {
                strcpy(frame.out_3, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                print_to_text((char *)(u8 *)&out_5, g_0098c114, *(s8 *)&msg[150], *(s8 *)&msg[151]);
                club_9 = &clubs[*(s32 *)&msg[146]];
                strcpy(frame.out_2, club_9->short_name);
                *(s8 *)&frame.value_2 = club_9->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[133]], *(s32 *)&msg[137], *(s32 *)&msg[139], 2, frame.out, 200);
                stage_title_gender_8 = get_stage_title_gender(&competitions[*(s32 *)&msg[133]], *(s32 *)&msg[137], *(s32 *)&msg[139], 2);
                msg_24 = *(s8 *)&msg[141];
                if (msg_24 == 1) {
                    format_text(frame.out_4, g_0098d998, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                } else {
                    value_28 = *(s8 *)&frame.value_2;
                    arguments_5 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    if (msg_24 == 2) {
                        format_text(frame.out_4, g_0098d908, arguments_5, arguments_5, value_28, value_28, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                    } else {
                        format_text(frame.out_4, g_0098d878, arguments_5, arguments_5, value_28, value_28, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out_3, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[146]]);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[133]]);
                second_value_5 = ((ClubRecords2 *)&msg[125])->get_second_value();
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)&msg[152], *(s32 *)&msg[142], *(s32 *)&msg[146], ((ClubRecords2 *)&msg[125])->get_first_value(), second_value_5) != 0) {
                    comp_text->add_replacement((char *)(u8 *)&out_5, 2003, *(s32 *)&msg[152]);
                }
            }
            break;
        case 7:
            if (*(s32 *)&msg[164] > -1) {
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.value_2 = club->short_name_gender;
                print_to_text((char *)(u8 *)&out_5, g_0098c114, *(s8 *)&msg[181], *(s8 *)&msg[182]);
                club_8 = &clubs[*(s32 *)&msg[177]];
                strcpy(frame.out_2, club_8->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_8->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[164]], *(s32 *)&msg[168], *(s32 *)&msg[170], 2, frame.out_3, 200);
                stage_title_gender_7 = get_stage_title_gender(&competitions[*(s32 *)&msg[164]], *(s32 *)&msg[168], *(s32 *)&msg[170], 2);
                msg_23 = *(s8 *)&msg[172];
                if (msg_23 == 1) {
                    format_text(frame.out_4, g_0098d7dc, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    value_27 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    arguments_4 = *(s8 *)&frame.value_2;
                    if (msg_23 == 2) {
                        format_text(frame.out_4, g_0098d740, arguments_4, arguments_4, value_27, value_27, stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, g_0098d6a4, arguments_4, arguments_4, value_27, value_27, stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[177]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[164]]);
                second_value_4 = ((ClubRecords2 *)&msg[156])->get_second_value();
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)&msg[183], *(s32 *)&msg[173], *(s32 *)&msg[177], ((ClubRecords2 *)&msg[156])->get_first_value(), second_value_4) != 0) {
                    comp_text->add_replacement((char *)(u8 *)&out_5, 2003, *(s32 *)&msg[183]);
                }
            }
            break;
        case 8:
            if (*(s32 *)&msg[195] > -1) {
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.value_2 = club->short_name_gender;
                print_to_text((char *)(u8 *)&out_5, g_0098c114, *(s8 *)&msg[213], *(s8 *)&msg[212]);
                club_7 = &clubs[*(s32 *)&msg[208]];
                strcpy(frame.out_2, club_7->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_7->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[195]], *(s32 *)&msg[199], *(s32 *)&msg[201], 2, frame.out_3, 200);
                stage_title_gender_6 = get_stage_title_gender(&competitions[*(s32 *)&msg[195]], *(s32 *)&msg[199], *(s32 *)&msg[201], 2);
                msg_22 = *(s8 *)&msg[203];
                if (msg_22 == 1) {
                    format_text(frame.out_4, g_0098d608, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    value_26 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    arguments_3 = *(s8 *)&frame.value_2;
                    if (msg_22 == 2) {
                        format_text(frame.out_4, g_0098d570, arguments_3, arguments_3, value_26, value_26, stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, g_0098d4d8, arguments_3, arguments_3, value_26, value_26, stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[208]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[195]]);
                second_value_3 = ((ClubRecords2 *)&msg[187])->get_second_value();
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)&msg[214], *(s32 *)&msg[204], *(s32 *)&msg[208], ((ClubRecords2 *)&msg[187])->get_first_value(), second_value_3) != 0) {
                    comp_text->add_replacement((char *)(u8 *)&out_5, 2003, *(s32 *)&msg[214]);
                }
            }
            break;
        case 9:
            if (*(s32 *)&msg[226] > -1) {
                strcpy(frame.out, club->short_name);
                msg_21 = *(s8 *)&msg[243];
                *(s8 *)&frame.value_2 = club->short_name_gender;
                msg_20 = *(s8 *)&msg[244];
                if (msg_21 < msg_20) {
                    print_to_text((char *)(u8 *)&out_5, g_0098c114, msg_20, msg_21);
                } else {
                    print_to_text((char *)(u8 *)&out_5, g_0098c114, msg_21, msg_20);
                }
                club_6 = &clubs[*(s32 *)&msg[239]];
                strcpy(frame.out_2, club_6->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_6->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[226]], *(s32 *)&msg[230], *(s32 *)&msg[232], 2, frame.out_3, 200);
                stage_title_gender_5 = get_stage_title_gender(&competitions[*(s32 *)&msg[226]], *(s32 *)&msg[230], *(s32 *)&msg[232], 2);
                msg_19 = *(s8 *)&msg[243];
                msg_18 = *(s8 *)&msg[244];
                value_25 = *(s8 *)((u8 *)&frame.value_2 + 1);
                arguments_2 = *(s8 *)&frame.value_2;
                if (msg_19 > msg_18) {
                    format_text(frame.out_4, g_0098d438, arguments_2, arguments_2, value_25, value_25, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else if (msg_19 < msg_18) {
                    format_text(frame.out_4, g_0098d394, arguments_2, arguments_2, value_25, value_25, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    format_text(frame.out_4, g_0098d2f8, arguments_2, arguments_2, value_25, value_25, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[239]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[226]]);
                second_value_2 = ((ClubRecords2 *)&msg[218])->get_second_value();
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)&msg[245], *(s32 *)&msg[235], *(s32 *)&msg[239], ((ClubRecords2 *)&msg[218])->get_first_value(), second_value_2) != 0) {
                    comp_text->add_replacement((char *)(u8 *)&out_5, 2003, *(s32 *)&msg[245]);
                }
            }
            break;
        case 10:
            if (*(s32 *)&msg[257] > -1) {
                strcpy(frame.out, club->short_name);
                msg_17 = *(s8 *)&msg[274];
                *(s8 *)&frame.value_2 = club->short_name_gender;
                msg_16 = *(s8 *)&msg[275];
                if (msg_17 < msg_16) {
                    print_to_text((char *)(u8 *)&out_5, g_0098c114, msg_16, msg_17);
                } else {
                    print_to_text((char *)(u8 *)&out_5, g_0098c114, msg_17, msg_16);
                }
                club_5 = &clubs[*(s32 *)&msg[270]];
                strcpy(frame.out_2, club_5->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_5->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[257]], *(s32 *)&msg[261], *(s32 *)&msg[263], 2, frame.out_3, 200);
                stage_title_gender_4 = get_stage_title_gender(&competitions[*(s32 *)&msg[257]], *(s32 *)&msg[261], *(s32 *)&msg[263], 2);
                msg_15 = *(s8 *)&msg[274];
                msg_14 = *(s8 *)&msg[275];
                value_24 = *(s8 *)((u8 *)&frame.value_2 + 1);
                arguments = *(s8 *)&frame.value_2;
                if (msg_15 > msg_14) {
                    format_text(frame.out_4, g_0098d250, arguments, arguments, value_24, value_24, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else if (msg_15 < msg_14) {
                    format_text(frame.out_4, g_0098d1a4, arguments, arguments, value_24, value_24, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    format_text(frame.out_4, g_0098d0fc, arguments, arguments, value_24, value_24, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[270]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[257]]);
                second_value = ((ClubRecords2 *)&msg[249])->get_second_value();
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)&msg[276], *(s32 *)&msg[266], *(s32 *)&msg[270], ((ClubRecords2 *)&msg[249])->get_first_value(), second_value) != 0) {
                    comp_text->add_replacement((char *)(u8 *)&out_5, 2003, *(s32 *)&msg[276]);
                }
            }
            break;
        case 11:
            msg_13 = *(s32 *)&msg[280];
            if (msg_13 > -1 && msg_13 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                ((Date *)&msg[284])->format_long_day_month(frame.out_2, 200, 255);
                ((Date *)&msg[292])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, g_0098d074, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), 100, 100, frame.frame__5dc_2, *(s32 *)&msg[280], frame.out_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 12:
            msg_12 = *(s32 *)&msg[300];
            if (msg_12 > -1 && msg_12 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                ((Date *)&msg[304])->format_long_day_month(frame.out_2, 200, 255);
                ((Date *)&msg[312])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, g_0098cfec, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), 100, 100, frame.frame__5dc_2, *(s32 *)&msg[300], frame.out_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 13:
            msg_11 = *(s32 *)&msg[320];
            if (msg_11 > -1 && msg_11 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                ((Date *)&msg[324])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, g_0098cf80, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), 100, frame.frame__5dc_2, *(s32 *)&msg[320], frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 14:
            msg_10 = *(s32 *)&msg[340];
            if (msg_10 > -1 && msg_10 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                ((Date *)&msg[344])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, g_0098cf0c, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), 100, frame.frame__5dc_2, *(s32 *)&msg[340], frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 15:
            if (*(s8 *)&msg[360] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[361], (Club *)*(s32 *)&msg[365], (char *)*(s32 *)&msg[369], frame.out, 200, 1, *(s32 *)&msg[373]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098ceac, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[360], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[373] * 110), (Club *)*(s32 *)&msg[361], (Club *)*(s32 *)&msg[365], (char *)*(s32 *)&msg[369], (CompStats *)&msg[377]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[373] * 110);
                }
            }
            break;
        case 16:
            if (*(s8 *)&msg[387] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[388], (Club *)*(s32 *)&msg[392], (char *)*(s32 *)&msg[396], frame.out, 200, 1, *(s32 *)&msg[400]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098ce44, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[387], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[400] * 110), (Club *)*(s32 *)&msg[388], (Club *)*(s32 *)&msg[392], (char *)*(s32 *)&msg[396], (CompStats *)&msg[404]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[400] * 110);
                }
            }
            break;
        case 17:
            if (*(s8 *)&msg[414] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[415], (Club *)*(s32 *)&msg[419], (char *)*(s32 *)&msg[423], frame.frame__5dc_2, 200, 1, *(s32 *)&msg[427]);
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.value_2 = club->short_name_gender;
                club_4 = &clubs[*(s32 *)&msg[460]];
                strcpy(frame.out_2, club_4->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_4->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[447]], *(s32 *)&msg[451], *(s32 *)&msg[453], 2, frame.out_3, 200);
                stage_title_gender_3 = get_stage_title_gender(&competitions[*(s32 *)&msg[447]], *(s32 *)&msg[451], *(s32 *)&msg[453], 2);
                msg_9 = *(s8 *)&msg[455];
                if (msg_9 == 1) {
                    format_text(frame.out_4, g_0098cd8c, 100, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_3, stage_title_gender_3, *(s8 *)&msg[414], frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                } else {
                    value_22 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    value_23 = *(s8 *)&frame.value_2;
                    msg_8 = *(s8 *)&msg[414];
                    if (msg_9 == 2) {
                        format_text(frame.out_4, g_0098ccd8, 100, value_23, value_23, value_22, value_22, stage_title_gender_3, stage_title_gender_3, msg_8, frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, g_0098cc24, 100, value_23, value_23, value_22, value_22, stage_title_gender_3, stage_title_gender_3, msg_8, frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[460]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[447]]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[427] * 110), (Club *)*(s32 *)&msg[415], (Club *)*(s32 *)&msg[419], (char *)*(s32 *)&msg[423], (CompStats *)&msg[431]) != 0) {
                    comp_text->add_replacement(frame.frame__5dc_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[427] * 110);
                }
            }
            break;
        case 18:
            if (*(s8 *)&msg[470] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[471], (Club *)*(s32 *)&msg[475], (char *)*(s32 *)&msg[479], frame.out, 200, 1, *(s32 *)&msg[483]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098cbb4, 100, club->short_name_gender, club->short_name_gender, *(s8 *)&msg[470], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[483] * 110), (Club *)*(s32 *)&msg[471], (Club *)*(s32 *)&msg[475], (char *)*(s32 *)&msg[479], (CompStats *)&msg[487]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[483] * 110);
                }
            }
            break;
        case 19:
            if (*(float *)&msg[497] > -1.0) {
                format_name_by_indexes((Club *)*(s32 *)&msg[501], (Club *)*(s32 *)&msg[505], (char *)*(s32 *)&msg[509], frame.out, 200, 1, *(s32 *)&msg[513]);
                msg_7 = *(float *)&msg[497];
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098cb10, 100, club->short_name_gender, club->short_name_gender, msg_7, frame.out, value_21, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[513] * 110), (Club *)*(s32 *)&msg[501], (Club *)*(s32 *)&msg[505], (char *)*(s32 *)&msg[509], (CompStats *)&msg[517]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[513] * 110);
                }
            }
            break;
        case 20:
            if (*(s8 *)&msg[528] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[529], (Club *)*(s32 *)&msg[533], (char *)*(s32 *)&msg[537], frame.out, 200, 1, *(s32 *)&msg[541]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098ca88, 100, club->short_name_gender, club->short_name_gender, *(s8 *)&msg[528], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[541] * 110), (Club *)*(s32 *)&msg[529], (Club *)*(s32 *)&msg[533], (char *)*(s32 *)&msg[537], (CompStats *)&msg[545]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[541] * 110);
                }
            }
            break;
        case 21:
            if (*(s8 *)&msg[555] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[557], (Club *)*(s32 *)&msg[561], (char *)*(s32 *)&msg[565], frame.out, 200, 1, *(s32 *)&msg[569]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098c9fc, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[555], *(s8 *)&msg[556], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[569] * 110), (Club *)*(s32 *)&msg[557], (Club *)*(s32 *)&msg[561], (char *)*(s32 *)&msg[565], (CompStats *)&msg[573]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[569] * 110);
                }
            }
            break;
        case 22:
            if (*(s16 *)&msg[583] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[585], (Club *)*(s32 *)&msg[589], (char *)*(s32 *)&msg[593], frame.out, 200, 1, *(s32 *)&msg[597]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098c980, 100, club->short_name_gender, club->short_name_gender, *(s16 *)&msg[583], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[597] * 110), (Club *)*(s32 *)&msg[585], (Club *)*(s32 *)&msg[589], (char *)*(s32 *)&msg[593], (CompStats *)&msg[601]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[597] * 110);
                }
            }
            break;
        case 23:
            if (*(s16 *)&msg[609] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[611], (Club *)*(s32 *)&msg[615], (char *)*(s32 *)&msg[619], frame.out, 200, 1, *(s32 *)&msg[623]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098c90c, 100, club->short_name_gender, club->short_name_gender, *(s16 *)&msg[609], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[623] * 110), (Club *)*(s32 *)&msg[611], (Club *)*(s32 *)&msg[615], (char *)*(s32 *)&msg[619], (CompStats *)&msg[627]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[623] * 110);
                }
            }
            break;
        case 24:
            if (*(s32 *)&msg[675] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[643], (Club *)*(s32 *)&msg[647], (char *)*(s32 *)&msg[651], frame.out_3, 200, 1, *(s32 *)&msg[655]);
                format_age((u32)&msg[667], (u32)&msg[635], (char *)(u8 *)&out_5, 5);
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)&frame.value_2 = club->short_name_gender;
                club_3 = &clubs[*(s32 *)&msg[688]];
                strcpy(frame.out, club_3->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_3->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[675]], *(s32 *)&msg[679], *(s32 *)&msg[681], 2, frame.out_2, 200);
                stage_title_gender_2 = get_stage_title_gender(&competitions[*(s32 *)&msg[675]], *(s32 *)&msg[679], *(s32 *)&msg[681], 2);
                msg_6 = *(s8 *)&msg[683];
                if (msg_6 == 1) {
                    format_text(frame.out_4, g_0098c850, 100, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                } else {
                    value_19 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    value_20 = *(s8 *)&frame.value_2;
                    if (msg_6 == 2) {
                        format_text(frame.out_4, g_0098c798, 100, value_20, value_20, value_19, value_19, stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    } else {
                        format_text(frame.out_4, g_0098c6e0, 100, value_20, value_20, value_19, value_19, stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[688]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[675]]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[655] * 110), (Club *)*(s32 *)&msg[643], (Club *)*(s32 *)&msg[647], (char *)*(s32 *)&msg[651], (CompStats *)&msg[659]) != 0) {
                    comp_text->add_replacement(frame.out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[655] * 110);
                }
            }
            break;
        case 25:
            if (*(s32 *)&msg[738] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[706], (Club *)*(s32 *)&msg[710], (char *)*(s32 *)&msg[714], frame.out_3, 200, 1, *(s32 *)&msg[718]);
                format_age((u32)&msg[730], (u32)&msg[698], (char *)(u8 *)&out_5, 5);
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)&frame.value_2 = club->short_name_gender;
                club_2 = &clubs[*(s32 *)&msg[751]];
                strcpy(frame.out, club_2->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club_2->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[738]], *(s32 *)&msg[742], *(s32 *)&msg[744], 2, frame.out_2, 200);
                stage_title_gender = get_stage_title_gender(&competitions[*(s32 *)&msg[738]], *(s32 *)&msg[742], *(s32 *)&msg[744], 2);
                msg_5 = *(s8 *)&msg[746];
                if (msg_5 == 1) {
                    format_text(frame.out_4, g_0098c850, 100, *(s8 *)&frame.value_2, *(s8 *)&frame.value_2, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                } else {
                    value_17 = *(s8 *)((u8 *)&frame.value_2 + 1);
                    value_18 = *(s8 *)&frame.value_2;
                    if (msg_5 == 2) {
                        format_text(frame.out_4, g_0098c798, 100, value_18, value_18, value_17, value_17, stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    } else {
                        format_text(frame.out_4, g_0098c6e0, 100, value_18, value_18, value_17, value_17, stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[751]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[738]]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[718] * 110), (Club *)*(s32 *)&msg[706], (Club *)*(s32 *)&msg[710], (char *)*(s32 *)&msg[714], (CompStats *)&msg[722]) != 0) {
                    comp_text->add_replacement(frame.out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[718] * 110);
                }
            }
            break;
        case 26:
            if (*(s16 *)&msg[761] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[763], (Club *)*(s32 *)&msg[767], (char *)*(s32 *)&msg[771], frame.out, 200, 1, *(s32 *)&msg[775]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, g_0098c668, club->short_name_gender, club->short_name_gender, frame.out, frame.frame__5dc_2, *(s16 *)&msg[761]);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[775] * 110), (Club *)*(s32 *)&msg[763], (Club *)*(s32 *)&msg[767], (char *)*(s32 *)&msg[771], (CompStats *)&msg[779]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[775] * 110);
                }
            }
            break;
        case 27:
            if (*(s32 *)&msg[787] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[791], (Club *)*(s32 *)&msg[795], (char *)*(s32 *)&msg[799], frame.out_2, 200, 1, *(s32 *)&msg[803]);
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_4 = *(s32 *)&msg[815];
                value_16 = msg_4 * 9;
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                value_15 = (s32)clubs + msg_4 * 5 + value_16 * 64;
                strcpy(frame.out, (char *)(s8 *)(value_15 + 56));
                *(s8 *)&frame.value_2 = *(s8 *)(value_15 + 82);
                s32 amount;
                result_5 = (s32)((ClubRecords *)&amount)->set_amount(*(s32 *)&msg[787]);
                ((Cash *)result_5)->format_amount(frame.out_3, 200, 6);
                ((T *)&amount)->do_nothing();
                value_13 = *(s8 *)&frame.value_2;
                value_12 = *(s8 *)((u8 *)&frame.value_2 + 1);
                if (value_14 != 0) {
                    format_text(frame.out_4, g_0098c5d8, 100, value_13, value_13, value_12, value_12, frame.out_3, frame.out_2, frame.out, frame.frame__5dc_2);
                } else {
                    format_text(frame.out_4, g_0098c554, 100, value_13, value_13, value_12, value_12, frame.out_3, frame.out_2, frame.out, frame.frame__5dc_2);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[815]]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[803] * 110), (Club *)*(s32 *)&msg[791], (Club *)*(s32 *)&msg[795], (char *)*(s32 *)&msg[799], (CompStats *)&msg[807]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[803] * 110);
                }
            }
            break;
        case 28:
            if (*(s32 *)&msg[828] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[832], (Club *)*(s32 *)&msg[836], (char *)*(s32 *)&msg[840], frame.out_2, 200, 1, *(s32 *)&msg[844]);
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_3 = *(s32 *)&msg[856];
                value_11 = msg_3 * 9;
                *(s8 *)&frame.value_2 = club->short_name_gender;
                value_10 = (s32)clubs + msg_3 * 5 + value_11 * 64;
                strcpy(frame.out, (char *)(s8 *)(value_10 + 56));
                *(s8 *)((u8 *)&frame.value_2 + 1) = *(s8 *)(value_10 + 82);
                s32 amount_5d0;
                result_4 = (s32)((ClubRecords *)&amount_5d0)->set_amount(*(s32 *)&msg[828]);
                ((Cash *)result_4)->format_amount(frame.out_3, 200, 6);
                ((T *)&amount_5d0)->do_nothing();
                value_8 = *(s8 *)&frame.value_2;
                value_7 = *(s8 *)((u8 *)&frame.value_2 + 1);
                if (value_9 != 0) {
                    format_text(frame.out_4, g_0098c4c8, 100, value_8, value_8, value_7, value_7, frame.out_3, frame.out_2, frame.frame__5dc_2, frame.out);
                } else {
                    format_text(frame.out_4, g_0098c448, 100, value_8, value_8, value_7, value_7, frame.out_3, frame.out_2, frame.frame__5dc_2, frame.out);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[856]]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[844] * 110), (Club *)*(s32 *)&msg[832], (Club *)*(s32 *)&msg[836], (char *)*(s32 *)&msg[840], (CompStats *)&msg[848]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[844] * 110);
                }
            }
            break;
        case 29:
            if (value_6 > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                s32 amount_5c8;
                result_3 = (s32)((ClubRecords *)&amount_5c8)->set_amount(value_6);
                ((Cash *)result_3)->format_amount(frame.out, 200, 6);
                ((T *)&amount_5c8)->do_nothing();
                format_text(frame.out_4, g_0098c3f0, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 30:
            if (value_5 > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->short_name_gender;
                s32 amount_5c0;
                result_2 = (s32)((ClubRecords *)&amount_5c0)->set_amount(value_5);
                ((Cash *)result_2)->format_amount(frame.out, 200, 6);
                ((T *)&amount_5c0)->do_nothing();
                format_text(frame.out_4, g_0098c394, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 31:
            msg_2 = *(s32 *)&msg[893];
            if (msg_2 > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[881], (Club *)*(s32 *)&msg[885], (char *)*(s32 *)&msg[889], frame.out_2, 200, 1, msg_2);
                strcpy(frame.frame__5dc_2, club->name);
                *(s8 *)((u8 *)&frame.value_2 + 1) = club->name_gender;
                format_text(frame.out, g_0098c380);
                format_text(frame.out_4, g_0098c2f0, *(s8 *)((u8 *)&frame.value_2 + 1), *(s8 *)((u8 *)&frame.value_2 + 1), 100, frame.out_2, frame.frame__5dc_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2022, (s32)club);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)&msg[893] * 110), (Club *)*(s32 *)&msg[881], (Club *)*(s32 *)&msg[885], (char *)*(s32 *)&msg[889], (CompStats *)&msg[897]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)&msg[893] * 110);
                }
            }
            break;
        default:
            REPORT_ERROR(club_records_source, 0x14a7);
            ((T *)msg)->do_nothing();
            goto L287_l;
        }
        ((T *)msg)->do_nothing();
        result = 1;
        return result;
    }
L49_l:;
    ;
    ((T *)&msg[340])->do_nothing();
    ((T *)&msg[320])->do_nothing();
    ((T *)&msg[300])->do_nothing();
    ((T *)&msg[280])->do_nothing();
    result = 1;
    return result;
L287_l:;
    ;
    result = 0;
    return result;
}
