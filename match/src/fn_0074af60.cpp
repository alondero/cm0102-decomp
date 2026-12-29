#include "game.h"
#pragma pack(push, 1)
struct Rec { u8 pad[82]; s8 c; };
#pragma pack(pop)

char *Media::format_club_finance_news(s32 news, s32 full, CompText *comp_text)
{
    Club *club;
    Club *club_2;
    char *short_name;
    if (full != 0) {
        s32 value = ((NewsObject *)news)->get_value(0);
        s32 value_2 = ((NewsObject *)news)->get_value(1);
        ((NewsObject *)news)->get_value(2);
        club = &clubs[value];
        if (value_2 > 0x1a5e) {
            short_name = club->short_name;
            format_text(text_buffer, g_00a436fc, club->short_name_gender, club->short_name_gender, short_name);
        } else {
            s32 short_name_gender = club->short_name_gender;
            short_name = club->short_name;
            if (value_2 > 3250) {
                format_text(text_buffer, g_00a43644, short_name_gender, short_name_gender, short_name);
            } else {
                format_text(text_buffer, g_00a43594, short_name_gender, short_name_gender, short_name);
            }
        }
    } else {
        s32 value_3 = ((NewsObject *)news)->get_value(0);
        s32 value_4 = ((NewsObject *)news)->get_value(1);
        ((NewsObject *)news)->get_value(2);
        s32 value_5 = (s32)clubs + value_3;
        club_2 = (Club *)(value_3 * 580 + value_5);
        club = club_2;
        s32 short_name_gender_2 = club_2->short_name_gender;
        short_name = club->short_name;
        if (value_4 > 0x1a5e) {
            format_text(text_buffer, g_00a43560, short_name_gender_2, short_name_gender_2, short_name);
        } else {
            format_text(text_buffer, g_00a43528, short_name_gender_2, short_name_gender_2, short_name);
        }
    }
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(short_name, 2005, (s32)club);
}
