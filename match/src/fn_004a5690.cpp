#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 matches_index_entry(s32, s32, s32, u16, u16);  // fn_00729500
};
extern "C" u8 g_00ae23bc[];
void before() {}

u32 CompStats::describe_record_from_book(s32 book, s8 record_type, s32 text_out)
{
    char arguments[200];
    char out[200];
    char text[500];
    s8 short_name_gender;
    Club *club;
    Club *clubs_2;
    s8 short_name_gender_2;
    Club *club_2;
    Club *clubs_3;
    u16 year;
    u16 year_2;
    u16 year_3;
    u16 year_4;
    s8 short_name_gender_3;
    Club *club_3;
    Club *clubs_4;
    u16 year_5;
    s32 value;
    s8 short_name_gender_4;
    Club *club_4;
    Date *value_2;
    s32 club_record;
    s32 value_3;
    s8 short_name_gender_5;
    Club *club_5;
    Date *value_4;
    s32 club_record_2;
    s32 value_5;
    s8 short_name_gender_6;
    Club *club_6;
    s32 value_6;
    s8 short_name_gender_7;
    Club *club_7;
    Date *date_2;
    s8 short_name_gender_8;
    Club *club_8;
    s8 arguments_2;
    Club *club_9;
    s32 value_7;
    Date *date_3;
    s8 short_name_gender_9;
    Club *club_10;
    s8 arguments_3;
    Club *club_11;
    s32 value_8;
    s32 value_9;
    s8 short_name_gender_10;
    Club *club_12;
    s32 value_10;
    u16 year_6;
    s8 short_name_gender_11;
    Club *club_13;
    s8 short_name_gender_12;
    Club *club_14;
    s8 short_name_gender_13;
    Club *club_15;
    s8 short_name_gender_14;
    Club *club_16;
    s8 short_name_gender_15;
    Club *club_17;
    u16 year_7;
    s8 short_name_gender_16;
    Club *club_18;
    u16 year_8;
    s8 short_name_gender_17;
    Club *club_19;
    u16 year_9;
    s8 short_name_gender_18;
    Club *club_20;
    u16 year_10;
    s8 value_11;
    s32 value_12;
    char *short_name;
    u32 value_13;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3911);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(g_0098ba0c);
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 3923);
        return 0;
    }
    value_13 = record_type - 1;
    switch ((s32)value_13) {
    case 0:
        {
        char arguments_4[256];
        value_11 = *(s8 *)book;
        if (value_11 > -1) {
            short_name = clubs[*(s32 *)(book + 1)].short_name;
            value_12 = strlen(short_name);
                        strcpy(arguments_4, short_name);
            {
                format_text(text, g_0099d80c, arguments_4, value_11);
                ((CompText *)text_out)->set_text(text);
            }
            ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 1)]);
        }
        return 1;
        }
    case 1:
        {
            char out_2[20];
            {
            char out_3[256];
            if (*(s16 *)(book + 5) > -1) {
                club_20 = &clubs[*(s32 *)(book + 7)];
                strcpy(out_3, club_20->short_name);
                year_10 = *(u16 *)(book + 11);
                short_name_gender_18 = club_20->short_name_gender;
                if (year_10 > 0) {
                    format_competition_season(year_10, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d7d0, short_name_gender_18, short_name_gender_18, *(s16 *)(book + 5), out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d7b0, short_name_gender_18, short_name_gender_18, *(s16 *)(book + 5), out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 7)]);
            }
            return 1;
            }
        case 2:
            {
            char out_3[256];
            if (*(s16 *)(book + 13) > -1) {
                club_19 = &clubs[*(s32 *)(book + 15)];
                strcpy(out_3, club_19->short_name);
                year_9 = *(u16 *)(book + 19);
                short_name_gender_17 = club_19->short_name_gender;
                if (year_9 > 0) {
                    format_competition_season(year_9, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d774, short_name_gender_17, short_name_gender_17, *(s16 *)(book + 13), out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d754, short_name_gender_17, short_name_gender_17, *(s16 *)(book + 13), out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 15)]);
            }
            return 1;
            }
        case 3:
            {
            char out_3[256];
            if (*(s16 *)(book + 21) > -1) {
                club_18 = &clubs[*(s32 *)(book + 23)];
                strcpy(out_3, club_18->short_name);
                year_8 = *(u16 *)(book + 27);
                short_name_gender_16 = club_18->short_name_gender;
                if (year_8 > 0) {
                    format_competition_season(year_8, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d774, short_name_gender_16, short_name_gender_16, *(s16 *)(book + 21), out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d754, short_name_gender_16, short_name_gender_16, *(s16 *)(book + 21), out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 23)]);
            }
            return 1;
            }
        case 4:
            {
            char out_3[256];
            if (*(s8 *)(book + 29) > -1) {
                club_17 = &clubs[*(s32 *)(book + 31)];
                strcpy(out_3, club_17->short_name);
                year_7 = *(u16 *)(book + 35);
                short_name_gender_15 = club_17->short_name_gender;
                if (year_7 > 0) {
                    format_competition_season(year_7, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d6e8, short_name_gender_15, short_name_gender_15, out_3, *(s8 *)(book + 29), *(s8 *)(book + 30), out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d698, short_name_gender_15, short_name_gender_15, out_3, *(s8 *)(book + 29), *(s8 *)(book + 30));
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 31)]);
            }
            return 1;
            }
        case 5:
            {
            char out_3[256];
            if (*(s32 *)(book + 37) > -1) {
                club_16 = &clubs[*(s32 *)(book + 58)];
                strcpy(arguments, club_16->short_name);
                short_name_gender_14 = club_16->short_name_gender;
                club_15 = &clubs[*(s32 *)(book + 62)];
                strcpy(out, club_15->short_name);
                short_name_gender_13 = club_15->short_name_gender;
                format_stage_and_round(*(s16 *)(book + 53), *(s16 *)(book + 55), out_3, 200, 1);
                ((Date *)(book + 41))->format_short_numeric_date(out_2, 20, 255);
                if (out_3[0] != 0) {
                    {
                        format_text(text, g_0099d62c, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, *(s32 *)(book + 37), arguments, out, out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d5dc, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, *(s32 *)(book + 37), arguments, out, out_2);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 58)]);
                ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[*(s32 *)(book + 62)]);
                if (out_3[0] != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 49)]);
                }
            }
            return 1;
            }
        case 6:
            {
            char out_3[256];
            if (*(s32 *)(book + 72) > -1) {
                club_14 = &clubs[*(s32 *)(book + 93)];
                strcpy(arguments, club_14->short_name);
                short_name_gender_12 = club_14->short_name_gender;
                club_13 = &clubs[*(s32 *)(book + 97)];
                strcpy(out, club_13->short_name);
                short_name_gender_11 = club_13->short_name_gender;
                format_stage_and_round(*(s16 *)(book + 88), *(s16 *)(book + 90), out_3, 200, 1);
                ((Date *)(book + 76))->format_short_numeric_date(out_2, 20, 255);
                if (out_3[0] != 0) {
                    {
                        format_text(text, g_0099d62c, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, *(s32 *)(book + 72), arguments, out, out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d5dc, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, *(s32 *)(book + 72), arguments, out, out_2);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 93)]);
                ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[*(s32 *)(book + 97)]);
                if (out_3[0] != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 84)]);
                }
            }
            return 1;
            }
        case 7:
            {
            char out_3[256];
            if (*(s32 *)(book + 107) > -1) {
                club_12 = &clubs[*(s32 *)(book + 111)];
                strcpy(out_3, club_12->short_name);
                year_6 = *(u16 *)(book + 115);
                short_name_gender_10 = club_12->short_name_gender;
                if (year_6 > 0) {
                    format_competition_season(year_6, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    value_10 = *(s32 *)(book + 107);
                    if (value_10 > 0) {
                        {
                            format_text(text, g_0099d58c, short_name_gender_10, short_name_gender_10, value_10, out_3, out_2);
                        }
                        goto L58_l;
                    }
                } else {
                    value_9 = *(s32 *)(book + 107);
                    if (value_9 > 0) {
                        {
                            format_text(text, g_0099d55c, short_name_gender_10, short_name_gender_10, value_9, out_3);
                        }
                        goto L58_l;
                    }
                }
                {
                    print_to_text(text, string_format, g_0098ba0c);
                L58_l:;
                    ;
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 111)]);
            }
            return 1;
            }
        case 8:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 125) > -1) {
                {
                    print_to_text(date, g_0098c114, *(s8 *)(book + 142), *(s8 *)(book + 143));
                    club_11 = &clubs[*(s32 *)(book + 134)];
                    strcpy(out, club_11->short_name);
                    arguments_3 = club_11->short_name_gender;
                    club_10 = &clubs[*(s32 *)(book + 138)];
                    strcpy(arguments, club_10->short_name);
                    short_name_gender_9 = club_10->short_name_gender;
                    format_stage_and_round(*(s16 *)(book + 129), *(s16 *)(book + 131), out_3, 200, 1);
                    date_3 = (Date *)(book + 117);
                    date_3->format_short_numeric_date(out_2, 20, 255);
                    value_8 = book + 164;
                    if (out_3[0] != 0) {
                        if (*(s8 *)value_8 == 2) {
                            {
                                format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_3, out_2);
                            }
                        }
                    } else {
                        if (*(s8 *)value_8 == 2) {
                            {
                                format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[*(s32 *)(book + 134)]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 138)]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 125)]);
                    }
                    {
                    s16 kind = (*date_3).day;
                    s16 count = *(s16 *)(book + 119);
                    if (((T *)match_stats)->matches_index_entry(*(s32 *)(book + 144), *(s32 *)(book + 134), *(s32 *)(book + 138), kind, count) != 0) {
                        ((CompText *)text_out)->add_replacement(date, 2003, *(s32 *)(book + 144));
                    }
                    }
                }
            }
            return 1;
            }
        case 9:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 156) > -1) {
                {
                    print_to_text(date, g_0098c114, *(s8 *)(book + 173), *(s8 *)(book + 174));
                    club_9 = &clubs[*(s32 *)(book + 165)];
                    strcpy(out_3, club_9->short_name);
                    arguments_2 = club_9->short_name_gender;
                    club_8 = &clubs[*(s32 *)(book + 169)];
                    strcpy(arguments, club_8->short_name);
                    short_name_gender_8 = club_8->short_name_gender;
                    format_stage_and_round(*(s16 *)(book + 160), *(s16 *)(book + 162), out, 200, 1);
                    date_2 = (Date *)(book + 148);
                    date_2->format_short_numeric_date(out_2, 20, 255);
                    value_7 = book + 164;
                    if (out[0] != 0) {
                        if (*(s8 *)value_7 == 2) {
                            {
                                format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out, out_2);
                            }
                        }
                    } else {
                        if (*(s8 *)value_7 == 2) {
                            {
                                format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 165)]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 169)]);
                    if (out[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out, 2000, (s32)&competitions[*(s32 *)(book + 156)]);
                    }
                    {
                    s16 kind = (*date_2).day;
                    s16 count = *(s16 *)(book + 150);
                    if (((T *)match_stats)->matches_index_entry(*(s32 *)(book + 175), *(s32 *)(book + 165), *(s32 *)(book + 169), kind, count) != 0) {
                        ((CompText *)text_out)->add_replacement(date, 2003, *(s32 *)(book + 175));
                    }
                    }
                }
            }
            return 1;
            }
        case 10:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 179) > -1) {
                club_7 = &clubs[*(s32 *)(book + 199)];
                strcpy(out_3, club_7->short_name);
                value_6 = *(s32 *)(book + 179);
                short_name_gender_7 = club_7->short_name_gender;
                if (value_6 > 1) {
                    {
                        ((Date *)(book + 183))->format_short_numeric_date(date, 20, 255);
                        ((Date *)(book + 191))->format_short_numeric_date(out_2, 20, 255);
                        {
                            format_text(text, g_0099d454, short_name_gender_7, short_name_gender_7, 100, *(s32 *)(book + 179), out_3, date, out_2);
                        }
                    }
                } else {
                    {
                        format_text(text, g_0099d428, short_name_gender_7, short_name_gender_7, value_6, out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 199)]);
            }
            return 1;
            }
        case 11:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 203) > -1) {
                club_6 = &clubs[*(s32 *)(book + 223)];
                strcpy(out_3, club_6->short_name);
                value_5 = *(s32 *)(book + 203);
                short_name_gender_6 = club_6->short_name_gender;
                if (value_5 > 1) {
                    {
                        ((Date *)(book + 207))->format_short_numeric_date(date, 20, 255);
                        ((Date *)(book + 215))->format_short_numeric_date(out_2, 20, 255);
                        {
                            format_text(text, g_0099d3d4, short_name_gender_6, short_name_gender_6, 100, *(s32 *)(book + 203), out_3, date, out_2);
                        }
                    }
                } else {
                    {
                        format_text(text, g_0099d3a8, short_name_gender_6, short_name_gender_6, value_5, out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 223)]);
            }
            return 1;
            }
        case 12:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 227) > -1) {
                club_5 = &clubs[*(s32 *)(book + 247)];
                strcpy(out_3, club_5->short_name);
                value_3 = *(s32 *)(book + 227);
                short_name_gender_5 = club_5->short_name_gender;
                if (value_3 > 1) {
                    value_4 = (Date *)(book + 231);
                    {
                        value_4->format_short_numeric_date(date, 20, 255);
                        club_record_2 = (s32)find_club_record(&clubs[*(s32 *)(book + 247)]);
                        if (club_record_2 != 0 && *(s32 *)(book + 227) == *(s32 *)(club_record_2 + 65) && ((T *)value_4)->fn_004a7f20(*(s32 *)(club_record_2 + 69), *(s32 *)(club_record_2 + 73)) != 0) {
                            strcpy(out_2, g_0098c014);
                        } else {
                            ((Date *)(book + 239))->format_short_numeric_date(out_2, 20, 255);
                        }
                        {
                            format_text(text, g_0099d354, short_name_gender_5, short_name_gender_5, *(s32 *)(book + 227), out_3, date, out_2);
                        }
                    }
                } else {
                    {
                        format_text(text, g_0099d324, short_name_gender_5, short_name_gender_5, value_3, out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 247)]);
            }
            return 1;
            }
        case 13:
            {
            char date[20];
            char out_3[256];
            if (*(s32 *)(book + 251) > -1) {
                club_4 = &clubs[*(s32 *)(book + 271)];
                strcpy(out_3, club_4->short_name);
                value = *(s32 *)(book + 251);
                short_name_gender_4 = club_4->short_name_gender;
                if (value > 1) {
                    value_2 = (Date *)(book + 255);
                    {
                        value_2->format_short_numeric_date(date, 20, 255);
                        club_record = (s32)find_club_record(&clubs[*(s32 *)(book + 271)]);
                        if (club_record != 0 && *(s32 *)(book + 251) == *(s32 *)(club_record + 85) && ((T *)value_2)->fn_004a7f20(*(s32 *)(club_record + 89), *(s32 *)(club_record + 93)) != 0) {
                            strcpy(out_2, g_0098c014);
                        } else {
                            ((Date *)(book + 263))->format_short_numeric_date(out_2, 20, 255);
                        }
                        {
                            format_text(text, g_0099d2cc, short_name_gender_4, short_name_gender_4, *(s32 *)(book + 251), out_3, date, out_2);
                        }
                    }
                } else {
                    {
                        format_text(text, g_0099d29c, short_name_gender_4, short_name_gender_4, value, out_3);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 271)]);
            }
            return 1;
            }
        case 14:
            {
            char out_3[256];
            if (*(s8 *)(book + 275) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 276), (Club *)*(s32 *)(book + 280), (char *)*(s32 *)(book + 284), arguments, 200, 1, *(s32 *)(book + 288));
                strcpy(out_3, clubs[*(s32 *)(book + 300)].short_name);
                year_5 = *(u16 *)(book + 304);
                if (year_5 > 0) {
                    format_competition_season(year_5, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d250, arguments, out_3, *(s8 *)(book + 275), out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d220, arguments, out_3, *(s8 *)(book + 275));
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[*(s32 *)(book + 300)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 288) * 110), (Club *)*(s32 *)(book + 276), (Club *)*(s32 *)(book + 280), (char *)*(s32 *)(book + 284), (CompStats *)(book + 292)) != 0) {
                    ((CompText *)text_out)->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 288) * 110);
                }
            }
            return 1;
            }
        case 15:
            {
            char out_text[8];
            char out_3[256];
            char arguments_4[256];
            if (*(s8 *)(book + 306) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 307), (Club *)*(s32 *)(book + 311), (char *)*(s32 *)(book + 315), arguments_4, 200, 2, *(s32 *)(book + 319));
                clubs_4 = clubs;
                strcpy(arguments, clubs_4[*(s32 *)(book + 348)].short_name);
                club_3 = &clubs_4[*(s32 *)(book + 352)];
                strcpy(out, club_3->short_name);
                short_name_gender_3 = club_3->short_name_gender;
                format_venue_letter(*(s8 *)(book + 347), out_text, 5);
                format_stage_and_round(*(s16 *)(book + 343), *(s16 *)(book + 345), out_3, 200, 1);
                ((Date *)(book + 331))->format_short_numeric_date(out_2, 20, 255);
                if (out_3[0] != 0) {
                    {
                        format_text(text, g_0099d190, short_name_gender_3, short_name_gender_3, 100, *(s8 *)(book + 306), arguments_4, arguments, out, out_text, out_3, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d11c, short_name_gender_3, short_name_gender_3, 100, *(s8 *)(book + 306), arguments_4, arguments, out, out_text, out_2);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 348)]);
                ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[*(s32 *)(book + 352)]);
                if (out_3[0] != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 339)]);
                }
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 319) * 110), (Club *)*(s32 *)(book + 307), (Club *)*(s32 *)(book + 311), (char *)*(s32 *)(book + 315), (CompStats *)(book + 323)) != 0) {
                    ((CompText *)text_out)->add_replacement(arguments_4, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 319) * 110);
                }
            }
            return 1;
            }
        case 16:
            {
            char out_3[256];
            char arguments_4[256];
            if (*(s8 *)(book + 362) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 363), (Club *)*(s32 *)(book + 367), (char *)*(s32 *)(book + 371), out_3, 200, 1, *(s32 *)(book + 375));
                strcpy(arguments_4, clubs[*(s32 *)(book + 387)].short_name);
                year_4 = *(u16 *)(book + 391);
                if (year_4 > 0) {
                    format_competition_season(year_4, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d0cc, *(s8 *)(book + 362), out_3, arguments_4, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099d098, *(s8 *)(book + 362), out_3, arguments_4);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 387)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 375) * 110), (Club *)*(s32 *)(book + 363), (Club *)*(s32 *)(book + 367), (char *)*(s32 *)(book + 371), (CompStats *)(book + 379)) != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 375) * 110);
                }
            }
            return 1;
            }
        case 17:
            {
            char out_3[256];
            char arguments_4[256];
            if (*(float *)(book + 393) > -1.0) {
                format_name_by_indexes((Club *)*(s32 *)(book + 397), (Club *)*(s32 *)(book + 401), (char *)*(s32 *)(book + 405), out_3, 200, 1, *(s32 *)(book + 409));
                strcpy(arguments_4, clubs[*(s32 *)(book + 422)].short_name);
                year_3 = *(u16 *)(book + 426);
                if (year_3 > 0) {
                    format_competition_season(year_3, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099d024, *(float *)(book + 393), out_3, arguments_4, *(s8 *)(book + 421), out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099cfcc, *(float *)(book + 393), out_3, arguments_4, *(s8 *)(book + 421));
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 422)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 409) * 110), (Club *)*(s32 *)(book + 397), (Club *)*(s32 *)(book + 401), (char *)*(s32 *)(book + 405), (CompStats *)(book + 413)) != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 409) * 110);
                }
            }
            return 1;
            }
        case 18:
            {
            char out_3[256];
            char arguments_4[256];
            if (*(s8 *)(book + 428) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 429), (Club *)*(s32 *)(book + 433), (char *)*(s32 *)(book + 437), out_3, 200, 1, *(s32 *)(book + 441));
                strcpy(arguments_4, clubs[*(s32 *)(book + 453)].short_name);
                year_2 = *(u16 *)(book + 457);
                if (year_2 > 0) {
                    format_competition_season(year_2, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099cf78, *(s8 *)(book + 428), out_3, arguments_4, out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099cf40, *(s8 *)(book + 428), out_3, arguments_4);
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 453)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 441) * 110), (Club *)*(s32 *)(book + 429), (Club *)*(s32 *)(book + 433), (char *)*(s32 *)(book + 437), (CompStats *)(book + 445)) != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 441) * 110);
                }
            }
            return 1;
            }
        case 19:
            {
            char out_3[256];
            char arguments_4[256];
            if (*(s8 *)(book + 459) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 461), (Club *)*(s32 *)(book + 465), (char *)*(s32 *)(book + 469), out_3, 200, 1, *(s32 *)(book + 473));
                strcpy(arguments_4, clubs[*(s32 *)(book + 485)].short_name);
                year = *(u16 *)(book + 489);
                if (year > 0) {
                    format_competition_season(year, (Competition *)*(s32 *)(this->comp + 4), out_2, 20);
                    {
                        format_text(text, g_0099cec4, out_3, arguments_4, *(s8 *)(book + 459), *(s8 *)(book + 460), out_2);
                    }
                } else {
                    {
                        format_text(text, g_0099ce60, out_3, arguments_4, *(s8 *)(book + 459), *(s8 *)(book + 460));
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 485)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 473) * 110), (Club *)*(s32 *)(book + 461), (Club *)*(s32 *)(book + 465), (char *)*(s32 *)(book + 469), (CompStats *)(book + 477)) != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 473) * 110);
                }
            }
            return 1;
            }
        case 20:
            {
            char out_text[8];
            char date[20];
            char out_3[256];
            char arguments_4[256];
            if (*(s32 *)(book + 531) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 499), (Club *)*(s32 *)(book + 503), (char *)*(s32 *)(book + 507), out, 200, 2, *(s32 *)(book + 511));
                {
                    format_age(book + 523, book + 491, date, 5);
                    clubs_3 = clubs;
                    strcpy(arguments_4, clubs_3[*(s32 *)(book + 540)].short_name);
                    club_2 = &clubs_3[*(s32 *)(book + 544)];
                    strcpy(arguments, club_2->short_name);
                    short_name_gender_2 = club_2->short_name_gender;
                    format_venue_letter(*(s8 *)(book + 539), out_text, 5);
                    format_stage_and_round(*(s16 *)(book + 535), *(s16 *)(book + 537), out_3, 200, 1);
                    ((Date *)(book + 523))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, g_0099cdd4, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, g_0099cd64, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_2);
                        }
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 540)]);
                ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 544)]);
                if (out_3[0] != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 531)]);
                }
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 511) * 110), (Club *)*(s32 *)(book + 499), (Club *)*(s32 *)(book + 503), (char *)*(s32 *)(book + 507), (CompStats *)(book + 515)) != 0) {
                    ((CompText *)text_out)->add_replacement(out, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 511) * 110);
                }
            }
            return 1;
            }
        case 21:
            {
            char out_text[8];
            char date[20];
            char out_3[256];
            char arguments_4[256];
            if (*(s32 *)(book + 594) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(book + 562), (Club *)*(s32 *)(book + 566), (char *)*(s32 *)(book + 570), out, 200, 2, *(s32 *)(book + 574));
                format_age(book + 586, book + 554, out_text, 5);
                clubs_2 = clubs;
                strcpy(arguments_4, clubs_2[*(s32 *)(book + 603)].short_name);
                club = &clubs_2[*(s32 *)(book + 607)];
                strcpy(arguments, club->short_name);
                short_name_gender = club->short_name_gender;
                {
                    format_venue_letter(*(s8 *)(book + 602), date, 5);
                    format_stage_and_round(*(s16 *)(book + 598), *(s16 *)(book + 600), out_3, 200, 1);
                    ((Date *)(book + 586))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, g_0099cdd4, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, g_0099cd64, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_2);
                        }
                    }
                }
                {
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[*(s32 *)(book + 603)]);
                ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[*(s32 *)(book + 607)]);
                if (out_3[0] != 0) {
                    ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[*(s32 *)(book + 594)]);
                }
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(book + 574) * 110), (Club *)*(s32 *)(book + 562), (Club *)*(s32 *)(book + 566), (char *)*(s32 *)(book + 570), (CompStats *)(book + 578)) != 0) {
                    ((CompText *)text_out)->add_replacement(out, 2007, *(s32 *)g_00ae23bc + *(s32 *)(book + 574) * 110);
                }
            }
            return 1;
            }
        }
    default:
        REPORT_ERROR(comp_stats_source, 0x136d);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
