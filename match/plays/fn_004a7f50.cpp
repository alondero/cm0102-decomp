#include "game.h"
struct T {
    void fn_0049f390();
    void fn_0049f3f0();
    void do_nothing();  // fn_005a53c0
};
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 CompStats::format_record_news(s32 news, CompText *text_out)
{
    struct Frame {
        u8 unused[7];
        s8 short_name_gender;
        u8 unused_2[4];
        s32 list_c[2];
        u8 unused_3[632];
        char out[256];
        char out_2[256];
        char text[200];
        char text_2[200];
        u8 unused_4[24];
        char out_3[1000];
        u8 unused_5[12];
    } frame;
    char text_3[1544];
    u32 o_frame_0_plain[2];
    u8 *pointer = *(u8 (*)[1536])(s32)&text_3[8] + 45;
    u8 *record = *(u8 (*)[1536])(s32)&text_3[8] + 80;
    u8 *birth_info = *(u8 (*)[1536])(s32)&text_3[8] + 296;
    u8 *birth_info_2 = *(u8 (*)[1536])(s32)&text_3[8] + 327;
    u8 *record_2 = *(u8 (*)[1536])(s32)&text_3[8] + 335;
    u8 *pointer_2 = *(u8 (*)[1536])(s32)&text_3[8] + 539;
    u8 *birth_date = *(u8 (*)[1536])(s32)&text_3[8] + 558;
    s32 result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 short_name_gender_2;
    Club *club;
    s8 value_7;
    s8 stage_title_gender;
    s32 value_8;
    s8 value_9;
    Club *club_2;
    s32 value_10;
    s8 short_name_gender_3;
    Club *club_3;
    s8 value_11;
    s8 stage_title_gender_2;
    s32 value_12;
    s8 value_13;
    Club *club_4;
    s32 value_14;
    Club *club_5;
    s32 value_15;
    Club *club_6;
    s32 value_16;
    s8 value_17;
    double number;
    Club *club_7;
    s32 value_18;
    Club *club_8;
    s32 value_19;
    s32 value_20;
    s8 short_name_gender_4;
    Club *club_9;
    s8 value_21;
    s32 value_22;
    s8 stage_title_gender_3;
    s32 value_23;
    s8 value_24;
    Club *club_10;
    Club *club_11;
    s8 short_name_gender_5;
    Club *club_12;
    s32 value_25;
    s8 short_name_gender_6;
    Club *club_13;
    s32 value_26;
    s8 short_name_gender_7;
    Club *club_14;
    s32 value_27;
    s8 short_name_gender_8;
    Club *club_15;
    s32 value_28;
    s16 second_value;
    s32 value_29;
    s8 arguments;
    Club *club_16;
    Club *clubs_2;
    s8 value_30;
    s8 value_31;
    s8 stage_title_gender_4;
    s32 value_32;
    s8 value_33;
    s8 value_34;
    Club *club_17;
    s8 arguments_2;
    s8 arguments_3;
    s32 value_35;
    s8 arguments_4;
    Club *club_18;
    Club *clubs_3;
    s8 value_36;
    s8 stage_title_gender_5;
    s32 value_37;
    s8 value_38;
    Club *club_19;
    s32 value_39;
    Club *club_20;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    Club *clubs_4;
    s8 stage_title_gender_6;
    Club *club_21;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    Club *clubs_5;
    s8 stage_title_gender_7;
    Club *club_22;
    s8 value_50;
    Club *club_23;
    s16 value_51;
    Club *club_24;
    s16 value_52;
    Club *club_25;
    s16 value_53;
    Club *club_26;
    s8 short_name_gender_9;
    Club *club_27;
    u32 value_54;
    s8 value_55;
    s16 value_56;
    s8 value_57;
    s8 unused_6;
    s16 value_58;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    s8 unused_24;
    s8 unused_25;
    s8 unused_26;
    s8 unused_27;
    s8 unused_28;
    s8 unused_29;
    s8 unused_30;
    s32 record_3;
    s8 unused_31;
    s8 unused_32;
    s8 unused_33;
    s8 unused_34;
    s8 unused_35;
    s8 unused_36;
    s8 unused_37;
    s8 unused_38;
    s8 unused_39;
    s8 unused_40;
    s8 unused_41;
    s8 unused_42;
    s8 unused_43;
    s8 unused_44;
    s8 unused_45;
    s8 unused_46;
    s8 unused_47;
    s8 unused_48;
    s8 unused_49;
    s8 unused_50;
    u32 value_59;
    s8 unused_51;
    ((Date *)pointer)->init_fixture_date();
    value = 0;
    ((Date *)record)->init_fixture_date();
    ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->init_fixture_date();
    ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->init_fixture_date();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183))->construct_empty_dated_value();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->construct_empty_dated_value();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->construct_empty_dated_value();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->construct_empty_dated_value();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280))->construct_dated_person();
    frame.list_c[0] = (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311))->construct_dated_person();
    ((Date *)record_2)->init_fixture_date();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366))->construct_dated_streak();
    ((ClubScreens *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397))->construct_dated_row();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432))->construct_dated_streak();
    ((ClubRecords *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463))->construct_dated_count();
    ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->fn_0049f390();
    ((T *)birth_date)->fn_0049f3f0();
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 0x1383);
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    text_out->set_text(empty_text);
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x138f);
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    if ((u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(comp_stats_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x1bdf);
            show_message(error_title, message_text, 0);
            value_55 = frame.short_name_gender;
            left_button_down = 0;
        }
    } else {
        frame.short_name_gender = 1;
        ((NewsObject *)news)->get_value(0);
        value_55 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
        value_59 = value_55 - 1;
        switch ((s32)value_59) {
        case 0:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 1:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 15) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 2:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 23) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 3:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 31) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 4:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 39) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 5:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            record_3 = (u32)pointer;
            break;
        case 6:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_match_record(news, (u32)&frame.short_name_gender, (u32)record);
            goto L35_l;
        case 7:
            *(s32 *)(record + 31) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s32 *)(record + 35) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)(record + 39) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 8:
            read_match_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121));
            goto L35_l;
        case 9:
            record_3 = (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152);
            break;
        case 10:
            read_spell_record((NewsObject *)news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183));
            value_5 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 11:
            read_spell_record((NewsObject *)news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207));
            value_4 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 12:
            read_spell_record((NewsObject *)news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231));
            value_3 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 13:
            read_spell_record((NewsObject *)news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255));
            value_2 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 14:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280));
            *(s32 *)(birth_info + 8) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s16 *)(birth_info + 12) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 15:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311));
            read_match_record(news, (u32)&frame.short_name_gender, (u32)record_2);
            goto L35_l;
        case 16:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367));
            value_18 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 17:
            frame.list_c[0] = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) = (double)frame.list_c[0] * 0.01;
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401));
            value_17 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            value_16 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 18:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433));
            value_15 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 19:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464) = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465));
            value_14 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            ((NewsObject *)news)->get_value(frame.short_name_gender++);
            goto L35_l;
        case 20:
            value_58 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            ((ClubRecords2 *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->copy_date((Date *)(u32)&Date(value_58, (s16)((NewsObject *)news)->get_value(frame.short_name_gender++)));
            read_person_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503));
            read_match_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527));
            value = 0;
            goto L35_l;
        case 21:
            value_56 = ((NewsObject *)news)->get_value(frame.short_name_gender++);
            value_57 = frame.short_name_gender;
            frame.short_name_gender = value_57 + 1;
            {
            Date &unused_52 = *(new (text_3) Date(((ClubRecords2 *)birth_date)->copy_date((Date *)(u32)&Date(value_56, (s16)((NewsObject *)news)->get_value(value_57)))));
            read_person_record(news, (u32)&frame.short_name_gender, (u32)(birth_date + 8));
            read_match_record(news, (u32)&frame.short_name_gender, (u32)(birth_date + 32));
            value = 0;
            goto L35_l;
            }
        default:
            REPORT_ERROR(comp_stats_source, 0x1ce2);
            goto L35_l;
        }
        read_match_record(news, (u32)&frame.short_name_gender, record_3);
    }
L35_l:;
    ;
    value_54 = value_55 - 1;
    switch ((s32)value_54) {
    case 0:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) > -1) {
            club_27 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)];
            strcpy(frame.out, club_27->short_name);
            short_name_gender_9 = club_27->short_name_gender;
            if (has_club_league_table(*(s32 *)*(s32 *)(this->comp + 4)) != 0) {
                format_text(frame.out_3, g_0099eba0, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            } else {
                format_text(frame.out_3, g_0099eb68, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)]);
        }
        break;
    case 1:
        value_53 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9);
        if (value_53 > -1) {
            club_26 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)];
            strcpy(frame.out, club_26->short_name);
            format_text(frame.out_3, g_0099eb24, club_26->short_name_gender, club_26->short_name_gender, value_53, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)]);
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 2:
        value_52 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17);
        if (value_52 > -1) {
            club_25 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)];
            strcpy(frame.out, club_25->short_name);
            format_text(frame.out_3, g_0099eae0, club_25->short_name_gender, club_25->short_name_gender, value_52, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)]);
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 3:
        value_51 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25);
        if (value_51 > -1) {
            club_24 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)];
            strcpy(frame.out, club_24->short_name);
            format_text(frame.out_3, g_0099ea9c, club_24->short_name_gender, club_24->short_name_gender, value_51, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)]);
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 4:
        value_50 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33);
        if (value_50 > -1) {
            club_23 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)];
            strcpy(frame.out, club_23->short_name);
            format_text(frame.out_3, g_0099ea38, club_23->short_name_gender, club_23->short_name_gender, frame.out, value_50, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34));
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)]);
        }
        break;
    case 5:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) > -1) {
            clubs_5 = clubs;
            club_22 = &clubs_5[*(s32 *)(pointer + 17)];
            strcpy(frame.out_2, club_22->short_name);
            value_48 = *(s32 *)(pointer + 21);
            value_49 = (s32)clubs_5 + value_48;
            value_47 = value_48 * 145;
            frame.short_name_gender = club_22->short_name_gender;
            value_46 = value_49 + value_47 * 4;
            strcpy(frame.text, (char *)(s8 *)(value_46 + 56));
            value_45 = *(s8 *)(value_46 + 82);
            format_stage_and_round(*(s16 *)(pointer + 12), *(s16 *)(pointer + 14), frame.out, 200, 0);
            stage_title_gender_7 = get_stage_title_gender(0, *(s32 *)(pointer + 12), *(s32 *)(pointer + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, g_0099e9a4, frame.short_name_gender, frame.short_name_gender, value_45, value_45, stage_title_gender_7, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, g_0099e92c, frame.short_name_gender, frame.short_name_gender, value_45, value_45, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(pointer + 17)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(pointer + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(pointer + 8)]);
            }
        }
        break;
    case 6:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) > -1) {
            clubs_4 = clubs;
            club_21 = &clubs_4[*(s32 *)(record + 17)];
            strcpy(frame.out_2, club_21->short_name);
            value_43 = *(s32 *)(record + 21);
            value_44 = (s32)clubs_4 + value_43;
            value_42 = value_43 * 145;
            frame.short_name_gender = club_21->short_name_gender;
            value_41 = value_44 + value_42 * 4;
            strcpy(frame.text, (char *)(s8 *)(value_41 + 56));
            value_40 = *(s8 *)(value_41 + 82);
            format_stage_and_round(*(s16 *)(record + 12), *(s16 *)(record + 14), frame.out, 200, 0);
            stage_title_gender_6 = get_stage_title_gender(0, *(s32 *)(record + 12), *(s32 *)(record + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, g_0099e898, frame.short_name_gender, frame.short_name_gender, value_40, value_40, stage_title_gender_6, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, g_0099e824, frame.short_name_gender, frame.short_name_gender, value_40, value_40, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(record + 17)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(record + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(record + 8)]);
            }
        }
        break;
    case 7:
        value_39 = *(s32 *)(record + 31);
        if (value_39 > -1) {
            club_20 = &clubs[*(s32 *)(record + 35)];
            strcpy(frame.out, club_20->short_name);
            format_text(frame.out_3, g_0099e7cc, club_20->short_name_gender, club_20->short_name_gender, frame.out, value_39);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)(record + 35)]);
        }
        break;
    case 8:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129) > -1) {
            print_to_text((char *)(u8 *)&o_frame_0_plain, g_0098c114, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 146), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 147));
            clubs_3 = clubs;
            club_18 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)];
            strcpy(frame.text_2, club_18->short_name);
            arguments_4 = club_18->short_name_gender;
            club_19 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)];
            strcpy(frame.text, club_19->short_name);
            frame.short_name_gender = club_19->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), frame.out_2, 200, 0);
            stage_title_gender_5 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                value_38 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (value_38 == 1) {
                    format_text(frame.out_3, g_0099e748, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    value_37 = frame.short_name_gender;
                    if (value_38 == 2) {
                        format_text(frame.out_3, g_0099e6c8, arguments_4, arguments_4, value_37, value_37, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    } else {
                        format_text(frame.out_3, g_0099e648, arguments_4, arguments_4, value_37, value_37, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    }
                }
            } else {
                value_36 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (value_36 == 1) {
                    format_text(frame.out_3, g_0099e5e8, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    value_35 = frame.short_name_gender;
                    if (value_36 == 2) {
                        format_text(frame.out_3, g_0099e58c, arguments_4, arguments_4, value_35, value_35, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    } else {
                        format_text(frame.out_3, g_0099e530, arguments_4, arguments_4, value_35, value_35, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129)]);
            }
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 123)) != 0) {
                text_out->add_replacement((char *)(u8 *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148));
            }
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76))->do_nothing();
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41))->do_nothing();
        result = 1;
        return result;
    case 9:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160) > -1) {
            arguments_3 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
            arguments_2 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
            if (arguments_3 < arguments_2) {
                print_to_text((char *)(u8 *)&o_frame_0_plain, g_0098c114, arguments_2, arguments_3);
            } else {
                print_to_text((char *)(u8 *)&o_frame_0_plain, g_0098c114, arguments_3, arguments_2);
            }
            clubs_2 = clubs;
            club_16 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)];
            strcpy(frame.text, club_16->short_name);
            arguments = club_16->short_name_gender;
            club_17 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)];
            strcpy(frame.text_2, club_17->short_name);
            frame.short_name_gender = club_17->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), frame.out_2, 200, 0);
            stage_title_gender_4 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                value_34 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                value_33 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                value_32 = frame.short_name_gender;
                if (value_34 > value_33) {
                    format_text(frame.out_3, g_0099e4a0, arguments, arguments, value_32, value_32, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                } else if (value_34 < value_33) {
                    format_text(frame.out_3, g_0099e4a0, arguments, arguments, value_32, value_32, stage_title_gender_4, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    format_text(frame.out_3, g_0099e414, arguments, arguments, value_32, value_32, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                }
            } else {
                value_31 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                value_30 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                value_29 = frame.short_name_gender;
                if (value_31 > value_30) {
                    format_text(frame.out_3, g_0099e3ac, arguments, arguments, value_29, value_29, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                } else if (value_31 < value_30) {
                    format_text(frame.out_3, g_0099e3ac, arguments, arguments, value_29, value_29, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    format_text(frame.out_3, g_0099e344, arguments, arguments, value_29, value_29, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160)]);
            }
            second_value = ((ClubRecords2 *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_second_value();
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173), ((ClubRecords2 *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_first_value(), second_value) != 0) {
                text_out->add_replacement((char *)(u8 *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179));
            }
        }
        goto L249_l;
    case 10:
        value_28 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183);
        if (value_28 > -1 && value_28 > 1) {
            club_15 = &clubs[value_5];
            strcpy(frame.out, club_15->short_name);
            short_name_gender_8 = club_15->short_name_gender;
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 187))->format_long_day_month(frame.text, 200, 255);
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 195))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, g_0099e2c4, short_name_gender_8, short_name_gender_8, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_5]);
        }
        goto L249_l;
    case 11:
        value_27 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207);
        if (value_27 > -1 && value_27 > 1) {
            club_14 = &clubs[value_4];
            strcpy(frame.out, club_14->short_name);
            short_name_gender_7 = club_14->short_name_gender;
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 211))->format_long_day_month(frame.text, 200, 255);
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 219))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, g_0099e240, short_name_gender_7, short_name_gender_7, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_4]);
        }
        goto L249_l;
    case 12:
        value_26 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231);
        if (value_26 > -1 && value_26 > 1) {
            club_13 = &clubs[value_3];
            strcpy(frame.out, club_13->short_name);
            short_name_gender_6 = club_13->short_name_gender;
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 235))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, g_0099e1d8, short_name_gender_6, short_name_gender_6, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_3]);
        }
        goto L249_l;
    case 13:
        value_25 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255);
        if (value_25 > -1 && value_25 > 1) {
            club_12 = &clubs[value_2];
            strcpy(frame.out, club_12->short_name);
            short_name_gender_5 = club_12->short_name_gender;
            ((Date *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 259))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, g_0099e168, short_name_gender_5, short_name_gender_5, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_2]);
        }
        goto L249_l;
    case 14:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292));
            club_11 = &clubs[*(s32 *)(birth_info + 8)];
            strcpy(frame.out, club_11->short_name);
            format_text(frame.out_3, g_0099e110, club_11->short_name_gender, club_11->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)(birth_info + 8)]);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), (CompStats *)birth_info) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292) * 110);
            }
        }
        goto L249_l;
    case 15:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323));
            club_9 = &clubs[*(s32 *)(record_2 + 17)];
            strcpy(frame.text, club_9->short_name);
            short_name_gender_4 = club_9->short_name_gender;
            club_10 = &clubs[*(s32 *)(record_2 + 21)];
            strcpy(frame.text_2, club_10->short_name);
            frame.short_name_gender = club_10->short_name_gender;
            format_stage_and_round(*(s16 *)(record_2 + 12), *(s16 *)(record_2 + 14), frame.out, 200, 0);
            stage_title_gender_3 = get_stage_title_gender(0, *(s32 *)(record_2 + 12), *(s32 *)(record_2 + 14), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_24 = *(s8 *)(record_2 + 16);
                if (value_24 == 1) {
                    format_text(frame.out_3, g_0099e068, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_3, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2, frame.out);
                } else {
                    value_23 = frame.short_name_gender;
                    value_22 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (value_24 == 2) {
                        format_text(frame.out_3, g_0099dfc4, 100, short_name_gender_4, short_name_gender_4, value_23, value_23, stage_title_gender_3, value_22, frame.out_2, frame.text, frame.text_2, frame.out);
                    } else {
                        format_text(frame.out_3, g_0099df20, 100, short_name_gender_4, short_name_gender_4, value_23, value_23, stage_title_gender_3, value_22, frame.out_2, frame.text, frame.text_2, frame.out);
                    }
                }
            } else {
                value_21 = *(s8 *)(record_2 + 16);
                if (value_21 == 1) {
                    format_text(frame.out_3, g_0099de9c, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2);
                } else {
                    value_20 = frame.short_name_gender;
                    value_19 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (value_21 == 2) {
                        format_text(frame.out_3, g_0099de1c, 100, short_name_gender_4, short_name_gender_4, value_20, value_20, value_19, frame.out_2, frame.text, frame.text_2);
                    } else {
                        format_text(frame.out_3, g_0099dd9c, 100, short_name_gender_4, short_name_gender_4, value_20, value_20, value_19, frame.out_2, frame.text, frame.text_2);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(record_2 + 17)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)(record_2 + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(record_2 + 8)]);
            }
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), (CompStats *)birth_info_2) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323) * 110);
            }
        }
        goto L249_l;
    case 16:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379));
            club_8 = &clubs[value_18];
            strcpy(frame.out, club_8->short_name);
            format_text(frame.out_3, g_0099dd40, club_8->short_name_gender, club_8->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_18]);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), (CompStats *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 383)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379) * 110);
            }
        }
        goto L249_l;
    case 17:
        if (*(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) > -1.0) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413));
            number = *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397);
            club_7 = &clubs[value_16];
            strcpy(frame.out, club_7->short_name);
            format_text(frame.out_3, g_0099dcb0, club_7->short_name_gender, club_7->short_name_gender, 100, number, frame.out, frame.out_2, value_17);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_16]);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), (CompStats *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 417)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413) * 110);
            }
        }
        goto L249_l;
    case 18:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445));
            club_6 = &clubs[value_15];
            strcpy(frame.out, club_6->short_name);
            format_text(frame.out_3, g_0099dc3c, club_6->short_name_gender, club_6->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_15]);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), (CompStats *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 449)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445) * 110);
            }
        }
        goto L249_l;
    case 19:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477));
            club_5 = &clubs[value_14];
            strcpy(frame.out, club_5->short_name);
            format_text(frame.out_3, g_0099dbb4, club_5->short_name_gender, club_5->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[value_14]);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), (CompStats *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 481)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477) * 110);
            }
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 20:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), frame.text_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515));
            format_age((u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527), (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495), (char *)frame.list_c, 5);
            club_3 = &clubs[*(s32 *)(pointer_2 + 5)];
            strcpy(frame.out_2, club_3->short_name);
            short_name_gender_3 = club_3->short_name_gender;
            club_4 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)];
            strcpy(frame.text, club_4->short_name);
            frame.short_name_gender = club_4->short_name_gender;
            format_stage_and_round(*(s16 *)pointer_2, *(s16 *)(pointer_2 + 2), frame.out, 200, 0);
            stage_title_gender_2 = get_stage_title_gender(0, *(s32 *)pointer_2, *(s32 *)(pointer_2 + 2), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_13 = *(s8 *)(pointer_2 + 4);
                if (value_13 == 1) {
                    format_text(frame.out_3, g_0099db08, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    value_12 = frame.short_name_gender;
                    if (value_13 == 2) {
                        format_text(frame.out_3, g_0099da60, 100, short_name_gender_3, short_name_gender_3, value_12, value_12, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, g_0099d9b8, 100, short_name_gender_3, short_name_gender_3, value_12, value_12, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                value_11 = *(s8 *)(pointer_2 + 4);
                if (value_11 == 1) {
                    format_text(frame.out_3, g_0099d930, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    value_10 = frame.short_name_gender;
                    if (value_11 == 2) {
                        format_text(frame.out_3, g_0099d8ac, 100, short_name_gender_3, short_name_gender_3, value_10, value_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, g_0099d828, 100, short_name_gender_3, short_name_gender_3, value_10, value_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(pointer_2 + 5)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535)]);
            }
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515) * 110), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), (CompStats *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 519)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515) * 110);
            }
        }
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 21:
        if (*(s32 *)(birth_date + 40) > -1) {
            format_name_by_indexes((Club *)*(s32 *)(birth_date + 8), (Club *)*(s32 *)(birth_date + 12), (char *)*(s32 *)(birth_date + 16), frame.text_2, 200, 1, *(s32 *)(birth_date + 20));
            format_age((u32)(birth_date + 32), (u32)birth_date, (char *)frame.list_c, 5);
            club = &clubs[*(s32 *)(birth_date + 49)];
            strcpy(frame.out_2, club->short_name);
            short_name_gender_2 = club->short_name_gender;
            club_2 = &clubs[*(s32 *)(birth_date + 53)];
            strcpy(frame.text, club_2->short_name);
            frame.short_name_gender = club_2->short_name_gender;
            format_stage_and_round(*(s16 *)(birth_date + 44), *(s16 *)(birth_date + 46), frame.out, 200, 0);
            stage_title_gender = get_stage_title_gender(0, *(s32 *)(birth_date + 44), *(s32 *)(birth_date + 46), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_9 = *(s8 *)(birth_date + 48);
                if (value_9 == 1) {
                    format_text(frame.out_3, g_0099db08, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    value_8 = frame.short_name_gender;
                    if (value_9 == 2) {
                        format_text(frame.out_3, g_0099da60, 100, short_name_gender_2, short_name_gender_2, value_8, value_8, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, g_0099d9b8, 100, short_name_gender_2, short_name_gender_2, value_8, value_8, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                value_7 = *(s8 *)(birth_date + 48);
                if (value_7 == 1) {
                    format_text(frame.out_3, g_0099d930, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    value_6 = frame.short_name_gender;
                    if (value_7 == 2) {
                        format_text(frame.out_3, g_0099d8ac, 100, short_name_gender_2, short_name_gender_2, value_6, value_6, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, g_0099d828, 100, short_name_gender_2, short_name_gender_2, value_6, value_6, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(birth_date + 49)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(birth_date + 53)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(birth_date + 40)]);
            }
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(birth_date + 20) * 110), (Club *)*(s32 *)(birth_date + 8), (Club *)*(s32 *)(birth_date + 12), (char *)*(s32 *)(birth_date + 16), (CompStats *)(birth_date + 24)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)(birth_date + 20) * 110);
            }
        }
        goto L249_l;
    default:
        REPORT_ERROR(comp_stats_source, 0x16fe);
        ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        goto L251_l;
    }
    ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
    ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
    ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
    result = 1;
    return result;
L249_l:;
    ;
    ((T *)(u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
    result = 1;
    return result;
L251_l:;
    ;
    result = 0;
    return result;
}
