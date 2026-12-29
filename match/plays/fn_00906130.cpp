#include "game.h"

void UefaSeeding::compose_europe_qualifiers_news(s32 news, u32 full_text, CompText *comp_text)
{
    s32 local_c[3];
    s8 *slot;
    CompText *body;
    Club *club;
    s32 *competition_id;
    if (*(s32 *)&full_text == 0) {
        u16 year = ((NewsObject *)news)->get_value(30);
        format_text(text_buffer, g_00aa1b50, year, (year + 1) % 100);
        ((CompText *)*(s32 *)(&full_text + 1))->set_text(text_buffer);
        return;
    }
    s32 local_c_2 = UEFA_CUP;
    s32 local_c_3 = INTER_TOTO_CUP;
    local_c[0] = EUROPEAN_CHAMPIONS_CUP;
    local_c[1] = local_c_2;
    local_c[2] = local_c_3;
    *(s8 *)&full_text = 0;
    *(s8 *)((u8 *)&full_text + 1) = 10;
    *(s8 *)((u8 *)&full_text + 2) = 20;
    format_text(text_buffer, g_00aa1b04);
    body = (CompText *)*(s32 *)(&full_text + 1);
    body->set_text(text_buffer);
    slot = (s8 *)&full_text;
    competition_id = local_c;
    for (s32 i = 3; i != 0; i--) {
        s8 index = *slot;
        if (((NewsObject *)news)->get_value(index) != -1) {
            s32 offset = *competition_id * 107;
            format_text(text_buffer, g_00aa1ae4, *(s8 *)(offset + (s32)competitions + 82), *(s8 *)(offset + (s32)competitions + 82), &competitions->short_name[offset]);
            body->append_text(text_buffer);
            body->add_replacement(&competitions->short_name[offset], 2000, offset + (s32)competitions);
            s32 end_index = index + 10;
            if (index < end_index) {
                *(s8 *)(&full_text + 1) = index + 1;
                do {
                    if (((NewsObject *)news)->get_value(index) == -1) {
                        break;
                    }
                    if (((NewsObject *)news)->get_value(*(s32 *)(&full_text + 1)) == -1) {
                        s32 value = ((NewsObject *)news)->get_value(index);
                        s32 short_name = (s32)clubs[value].short_name;
                        s32 value_2 = ((NewsObject *)news)->get_value(index);
                        s8 short_name_gender = clubs[value_2].short_name_gender;
                        s32 value_3 = ((NewsObject *)news)->get_value(index);
                        format_text(text_buffer, g_00aa1acc, clubs[value_3].short_name_gender, short_name_gender, short_name);
                    } else {
                        s32 value_4 = ((NewsObject *)news)->get_value(index);
                        s32 short_name_2 = (s32)clubs[value_4].short_name;
                        s32 value_5 = ((NewsObject *)news)->get_value(index);
                        s8 short_name_gender_2 = clubs[value_5].short_name_gender;
                        s32 value_6 = ((NewsObject *)news)->get_value(index);
                        format_text(text_buffer, g_00aa1ab4, clubs[value_6].short_name_gender, short_name_gender_2, short_name_2);
                    }
                    body->append_text(text_buffer);
                    s32 value_7 = ((NewsObject *)news)->get_value(index);
                    club = &clubs[value_7];
                    s32 value_8 = ((NewsObject *)news)->get_value(index);
                    body->add_replacement(clubs[value_8].short_name, 2005, (s32)club);
                    index++;
                    *(s8 *)(&full_text + 1) += 1;
                } while (index < end_index);
            }
        }
        competition_id++;
        slot++;
    }
}
