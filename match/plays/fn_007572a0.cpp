#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" u8 g_00ae23bc[];
void before() {}

void Media::format_match_incident_news(s32 news, s32 full, CompText *comp_text)
{
    u8 whole_frame[1288];
    s32 self = (s32)this;
    s32 value;
    s32 person_index;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    s32 club_index;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s8 arguments;
    s8 unused;
    Held0t1f held0t1f;
    person_index = ((NewsObject *)news)->get_value(0);
    value_5 = (Club *)((NewsObject *)news)->get_value(1);
    value_4 = (Club *)((NewsObject *)news)->get_value(2);
    value_3 = (char *)((NewsObject *)news)->get_value(3);
    club_index = ((NewsObject *)news)->get_value(4);
    value_6 = ((NewsObject *)news)->get_value(5);
    *(s8 *)&whole_frame[7] = 6;
    read_match_record(news, (u32)&whole_frame[7], (u32)&held0t1f);
    value_14 = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[7])++);
    if (full != 0) {
        format_name_by_indexes(value_5, value_4, value_3, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[476], 400, 1, person_index);
        format_name_by_indexes(value_5, value_4, value_3, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[876], 400, 5, person_index);
        arguments = *(s8 *)((u8 *)&held0t1f + 25);
        value_18 = *(s8 *)((u8 *)&held0t1f + 26);
        value_17 = arguments;
        if (arguments >= value_18) {
            value_17 = value_18;
        }
        if (arguments <= value_18) {
            arguments = value_18;
        }
        print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[52], g_0098c114, arguments, value_17);
        value_10 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_6 != 0) {
            value_15 = *(s32 *)((u8 *)&held0t1f + 21);
            value_16 = value_15 * 9;
            if (*(s8 *)((u8 *)&held0t1f + 25) == value_10) {
                value_13 = club_index * 581;
                format_text(text_buffer, g_00a55d48, *(s8 *)(value_13 + (s32)clubs + 82), *(s8 *)(value_13 + (s32)clubs + 82), competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), &clubs->short_name[value_13], (u32)*(u8 (*)[12])(s32)&whole_frame[52], competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name, value_15 * 5 + (s32)clubs + value_16 * 64 + 4, (u32)*(u8 (*)[400])(s32)&whole_frame[476], (u32)*(u8 (*)[400])(s32)&whole_frame[876]);
                if (value_14 == 1) {
                    format_text((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[76], g_00a21e0c, *(s8 *)(value_13 + (s32)clubs + 82), *(s8 *)(value_13 + (s32)clubs + 82), &clubs->short_name[value_13]);
                    goto L33_l;
                }
                if (value_14 != 2) {
                    if (value_14 != 3) {
                        goto L13_l;
                    }
                    goto L23_l;
                }
            } else {
                if (*(s8 *)((u8 *)&held0t1f + 25) > value_10) {
                    format_text(text_buffer, g_00a55be4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), clubs[club_index].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[52], competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name, value_15 * 5 + (s32)clubs + value_16 * 64 + 4, (u32)*(u8 (*)[400])(s32)&whole_frame[476], (u32)*(u8 (*)[400])(s32)&whole_frame[876]);
                    goto L40_l;
                }
                format_text(text_buffer, g_00a55a7c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name_gender, *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), *(s8 *)(value_15 * 5 + (s32)clubs + value_16 * 64 + 55), clubs[club_index].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[52], competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name, value_15 * 5 + (s32)clubs + value_16 * 64 + 4, (u32)*(u8 (*)[400])(s32)&whole_frame[476], (u32)*(u8 (*)[400])(s32)&whole_frame[876]);
                goto L40_l;
            }
        } else {
            value_8 = *(s32 *)((u8 *)&held0t1f + 8);
            value_9 = value_8 * 27;
            if (*(s8 *)((u8 *)&held0t1f + 25) == value_10) {
                value_11 = club_index * 581;
                format_text(text_buffer, g_00a55924, 100, *(s8 *)(value_11 + (s32)clubs + 82), *(s8 *)(value_11 + (s32)clubs + 82), clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), &clubs->short_name[value_11], (u32)*(u8 (*)[400])(s32)&whole_frame[476], clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[52], value_9 * 4 + (s32)competitions - value_8 + 56);
                if (value_14 == 1) {
                    format_text((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[76], g_00a21e0c, *(s8 *)(value_11 + (s32)clubs + 82), *(s8 *)(value_11 + (s32)clubs + 82), &clubs->short_name[value_11]);
                    goto L33_l;
                }
                if (value_14 != 2) {
                    if (value_14 == 3) {
                        goto L23_l;
                    }
                    goto L13_l;
                }
            } else {
                if (*(s8 *)((u8 *)&held0t1f + 25) > value_10) {
                    format_text(text_buffer, g_00a557cc, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), (u32)*(u8 (*)[400])(s32)&whole_frame[476], clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, clubs[club_index].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[52], value_9 * 4 + (s32)competitions - value_8 + 56);
                } else {
                    format_text(text_buffer, g_00a55674, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), *(s8 *)(value_9 * 4 + (s32)competitions - value_8 + 82), (u32)*(u8 (*)[400])(s32)&whole_frame[476], clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, clubs[club_index].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[52], value_9 * 4 + (s32)competitions - value_8 + 56);
                }
                goto L40_l;
            }
        }
        format_text((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[76], g_00a21684, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        goto L33_l;
    L13_l:;
        ;
        value_12 = club_index * 581;
        if (value_14 == 4) {
            format_text((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[76], g_00a21d74, *(s8 *)(value_12 + (s32)clubs + 82), *(s8 *)(value_12 + (s32)clubs + 82), &clubs->short_name[value_12]);
            goto L33_l;
        }
        goto L40_l;
    L23_l:;
        ;
        format_text((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[76], g_00a21dc0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
    L33_l:;
        ;
        strcat(text_buffer, (char *)(s8 *)(u32)*(u8 (*)[400])(s32)&whole_frame[76]);
    L40_l:;
        ;
        value_7 = club_index * 581;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->name[value_7], 2005, value_7 + (s32)clubs);
        comp_text->add_replacement(&clubs->short_name[value_7], 2005, value_7 + (s32)clubs);
        comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        comp_text->add_replacement(competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name, 2000, (s32)&competitions[*(s32 *)((u8 *)&held0t1f + 8)]);
        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[52], 2003, *(s32 *)((u8 *)&held0t1f + 27));
        }
        value_2 = person_index * 110;
        if (matches_person_identity((Person *)(value_2 + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[476], 2007, value_2 + *(s32 *)g_00ae23bc);
            comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[876], 2007, value_2 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(value_5, value_4, value_3, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[476], 400, 5, person_index);
        if ((value_6 + 1) * person_index % 7 > 3) {
            format_text(text_buffer, g_00a55640, 100, (u32)*(u8 (*)[400])(s32)&whole_frame[476]);
        } else {
            format_text(text_buffer, g_00a55608, 100, (u32)*(u8 (*)[400])(s32)&whole_frame[476]);
        }
        comp_text->set_text(text_buffer);
        value = person_index * 110;
        if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[476], 2010, value + *(s32 *)g_00ae23bc);
        }
    }
}
