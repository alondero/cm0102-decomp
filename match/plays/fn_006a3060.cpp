#include "game.h"
struct T {
    void get_text_value(s32, s32, s32);  // fn_00785a20
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

char *ManagerManager::describe_manager_appointment(NewsObject2 *news, s32 want_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[7];
        u8 out_flag[5];
        u8 unused_2[20];
        char output[52];
        char output_2[52];
        char out_name[400];
    } frame;
    char *result;
    char *extra_text;
    Club *club_b;
    Club *club_a;
    char *result_2;
    Club *club;
    Club *clubs_2;
    Club *club_2;
    Club *clubs_3;
    Club *club_3;
    char *result_3;
    Club *value;
    Club *value_2;
    if (want_body == 0) {
        s32 manager_index = ((NewsObject *)news)->get_value(0);
        value_2 = (Club *)((NewsObject *)news)->get_value(1);
        value = (Club *)((NewsObject *)news)->get_value(2);
        *(s32 *)&frame.out_flag[1] = ((NewsObject *)news)->get_value(3);
        s32 appoint_club = ((NewsObject *)news)->get_value(5);
        *(s8 *)frame.out_flag = ((NewsObject *)news)->get_value(6);
        if (manager_index >= person_count - 16) {
            {
                ((T *)news)->get_text_value(8, (u32)frame.output_2, 51);
                {
                    ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(7), (u32)frame.output, 51);
                    compose_person_name((u32)frame.output_2, (u32)frame.output, 0, frame.out_name, 400, 1, -1);
                }
            }
        } else {
            format_name_by_indexes(value_2, value, (char *)*(s32 *)&frame.out_flag[1], frame.out_name, 400, 5, manager_index);
        }
        s32 club_offset = appoint_club * 581;
        format_text(text_buffer, g_00a0a3a8, *(s8 *)((s32)clubs + club_offset + 82), *(s8 *)((s32)clubs + club_offset + 82), &clubs->short_name[club_offset], frame.out_name);
        comp_text->set_text(text_buffer);
        s32 person_offset = manager_index * 110;
        if (matches_person_identity((Person *)(person_offset + *(s32 *)g_00ae23bc), value_2, value, (char *)*(s32 *)&frame.out_flag[1], 0) != 0) {
            comp_text->add_replacement(frame.out_name, 2010, person_offset + *(s32 *)g_00ae23bc);
        }
        return comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    s32 club_index = ((NewsObject *)news)->get_value(0);
    club_a = (Club *)((NewsObject *)news)->get_value(1);
    club_b = (Club *)((NewsObject *)news)->get_value(2);
    extra_text = (char *)((NewsObject *)news)->get_value(3);
    s32 old_club_index = ((NewsObject *)news)->get_value(4);
    s32 new_club_index = ((NewsObject *)news)->get_value(5);
    *(s8 *)frame.out_flag = ((NewsObject *)news)->get_value(6);
    s8 reason = ((NewsObject *)news)->get_value(7);
    s32 people = person_count;
    *(s8 *)&frame.out_flag[1] = reason;
    if (club_index >= people - 16) {
        {
            char output_3[52];
            ((T *)news)->get_text_value(8, (u32)output_3, 51);
            {
                char output_4[52];
                ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(7), (u32)output_4, 51);
                compose_person_name((u32)output_3, (u32)output_4, 0, frame.out_name, 400, 1, -1);
            }
        }
    } else {
        format_name_by_indexes(club_a, club_b, extra_text, frame.out_name, 400, 1, club_index);
    }
    if (old_club_index != -1) {
        s32 value_3 = *(s8 *)frame.out_flag;
        switch (value_3) {
        case 3:
            format_text(text_buffer, g_00a0a2f8, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[old_club_index].name_gender, clubs[old_club_index].name_gender, clubs[new_club_index].name, frame.out_name, clubs[old_club_index].name);
            break;
        case 2:
            if (*(s8 *)(*(s32 *)g_00ae23bc + club_index * 110 + 61) != 0) {
                if (new_club_index == old_club_index) {
                    s8 value_4 = *(s8 *)&frame.out_flag[1];
                    if (value_4 != 0) {
                        if (value_4 != 11) {
                            result_3 = format_job_title(*(s32 *)&frame.out_flag[1], 0, 0, (u32)frame.out_flag);
                            format_text(text_buffer, g_00a0a274, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, clubs[new_club_index].name, result_3, frame.out_name);
                            break;
                        }
                        format_text(text_buffer, g_00a0a1f4, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
                    } else {
                        format_text(text_buffer, g_00a0a184, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
                    }
                } else {
                    result_2 = format_job_title(*(s32 *)&frame.out_flag[1], 0, 0, (u32)frame.out_flag);
                    if (*(s8 *)&frame.out_flag[1] == 11) {
                        clubs_3 = clubs;
                        s32 name = (s32)clubs_3[old_club_index].name;
                        club_3 = &clubs_3[new_club_index];
                        s8 value_5 = *(s8 *)(name + 51);
                        *(s32 *)&frame.out_flag[1] = club_3->name_gender;
                        format_text(text_buffer, g_00a0a0e4, *(s32 *)&frame.out_flag[1], *(s32 *)&frame.out_flag[1], value_5, value_5, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, club_3->name, name, result_2, frame.out_name);
                        break;
                    }
                    clubs_2 = clubs;
                    club = &clubs_2[old_club_index];
                    s32 name_2 = (s32)club->name;
                    s8 name_gender = club->name_gender;
                    club_2 = &clubs_2[new_club_index];
                    *(s32 *)&frame.out_flag[1] = club_2->name_gender;
                    format_text(text_buffer, g_00a09fe4, *(s32 *)&frame.out_flag[1], *(s32 *)&frame.out_flag[1], name_gender, name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, name_gender, name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, club_2->name, name_2, result_2, frame.out_name, name_2, result_2);
                    break;
                }
            } else {
                format_text(text_buffer, g_00a09f8c, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
            }
            break;
        case 1:
            if (new_club_index == old_club_index) {
                format_text(text_buffer, g_00a09f14, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
            } else {
                format_text(text_buffer, g_00a09e78, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[old_club_index].name_gender, clubs[old_club_index].name_gender, clubs[new_club_index].name, clubs[old_club_index].name, frame.out_name);
                break;
            }
            break;
        default:
            ;
        }
    } else {
        format_text(text_buffer, g_00a09e18, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
    }
    comp_text->set_text(text_buffer);
    s32 person_offset_body = club_index * 110;
    if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_offset_body), club_a, club_b, extra_text, 0) != 0) {
        if (new_club_index > -1 && new_club_index < club_count && is_human_club(&clubs[new_club_index]) != 0) {
            comp_text->add_replacement(frame.out_name, 2012, person_offset_body + *(s32 *)g_00ae23bc);
        } else {
            comp_text->add_replacement(frame.out_name, 2007, person_offset_body + *(s32 *)g_00ae23bc);
        }
    }
    result = comp_text->add_replacement(clubs[new_club_index].name, 2005, (s32)&clubs[new_club_index]);
    if (old_club_index != -1) {
        return comp_text->add_replacement(clubs[old_club_index].name, 2005, (s32)&clubs[old_club_index]);
    }
    return result;
}
