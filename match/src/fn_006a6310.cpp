#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" u8 g_00ae23bc[];

u32 ManagerManager::describe_match_reaction(s32 news, s32 want_body, CompText *comp_text)
{
    s32 self = (s32)this;
    char out[200];
    ManagerManager *manager_manager_2;
    char text[12];
    char out_2[100];
    s32 result;
    manager_manager_2 = (ManagerManager *)self;
    s8 value_index = 0;
    Held0t1f held0t1f;
    if (want_body != 0) {
        s32 value = ((T *)news)->get_value(value_index++);
        s32 club_index = ((T *)news)->get_value(value_index++);
        s32 opponent_index = ((T *)news)->get_value(value_index++);
        s32 goals = ((T *)news)->get_value(value_index++);
        s32 value_2 = ((T *)news)->get_value(value_index++);
        s32 value_3 = ((T *)news)->get_value(value_index++);
        s32 value_4 = ((T *)news)->get_value(value_index++);
        ((T *)news)->get_value(value_index++);
        s32 value_5 = ((T *)news)->get_value(value_index++);
        s32 value_6 = ((T *)news)->get_value(value_index++);
        s32 value_7 = ((T *)news)->get_value(value_index++);
        s32 value_8 = ((T *)news)->get_value(value_index++);
        s32 value_9 = ((T *)news)->get_value(value_index++);
        s32 value_10 = ((T *)news)->get_value(value_index++);
        s32 value_11 = ((T *)news)->get_value(value_index++);
        s32 value_12 = ((T *)news)->get_value(value_index++);
        s32 value_13 = ((T *)news)->get_value(value_index++);
        s32 value_14 = ((T *)news)->get_value(value_index++);
        read_match_record(news, (u32)&value_index, (u32)&held0t1f);
        *(s32 *)&text = value_5;
        *(s32 *)((u8 *)&text + 4) = value_6;
        *(s32 *)((u8 *)&text + 8) = value_7;
        format_text(out_2, g_00a0bd30, goals > value_2 ? goals : value_2, goals < value_2 ? goals : value_2);
        s32 opponent_offset = opponent_index * 581;
        s32 club_offset = club_index * 581;
        manager_manager_2->write_match_reaction_text((Club *)(club_offset + (s32)clubs), (Club *)(opponent_offset + (s32)clubs), &competitions[*(s32 *)((u8 *)&held0t1f + 8)], value, out_2, value_3, value_4, (u32)(u8 *)&text, value_8, value_9, value_10, value_11, value_12, value_13, value_14);
        s32 result_2 = ((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2));
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
        comp_text->add_replacement(&clubs->name[opponent_offset], 2005, (s32)clubs + opponent_offset);
        comp_text->add_replacement(competitions[*(s32 *)((u8 *)&held0t1f + 8)].short_name, 2000, (s32)&competitions[*(s32 *)((u8 *)&held0t1f + 8)]);
        s32 value_15 = *(s32 *)&text;
        if (value_15 != -1) {
            format_person_name((Person *)(*(s32 *)g_00ae23bc + value_15 * 110), out, 200, 1);
            comp_text->add_replacement(out, 2011, *(s32 *)g_00ae23bc + *(s32 *)&text * 110);
        }
        s32 value_16 = *(s32 *)((u8 *)&text + 4);
        if (value_16 != -1) {
            format_person_name((Person *)(*(s32 *)g_00ae23bc + value_16 * 110), out, 200, 1);
            comp_text->add_replacement(out, 2011, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&text + 4) * 110);
        }
        result = *(s32 *)((u8 *)&text + 8);
        if (result != -1) {
            format_person_name((Person *)(*(s32 *)g_00ae23bc + result * 110), out, 200, 1);
            result = (s32)comp_text->add_replacement(out, 2011, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&text + 8) * 110);
        }
        if (result_2 != 0) {
            result = (s32)comp_text->add_replacement(out_2, 2003, *(s32 *)((u8 *)&held0t1f + 27));
        }
    } else {
        s32 value_17 = ((T *)news)->get_value(0);
        s32 value_18 = ((T *)news)->get_value(1);
        s32 value_19 = ((T *)news)->get_value(2);
        if ((s8)(value_17 & 64) != 0) {
            if ((s8)(value_17 & 8) != 0) {
                format_text(text_buffer, g_00a0bd0c);
            } else if ((s8)(value_17 & 32) != 0) {
                format_text(text_buffer, g_00a0bcec);
            } else if ((s8)(value_17 & 1) != 0) {
                format_text(text_buffer, g_00a0bccc);
            } else if ((s8)(value_17 & 2) != 0) {
                format_text(text_buffer, g_00a0bca8);
            } else {
                format_text(text_buffer, g_00a0bc88);
            }
        } else if ((s8)(value_17 & 8) != 0) {
            format_text(text_buffer, g_00a0bc48, clubs[value_19].short_name_gender, clubs[value_19].short_name_gender, clubs[value_19].short_name);
        } else if ((s8)(value_17 & 32) != 0) {
            format_text(text_buffer, g_00a0bc0c, clubs[value_19].short_name_gender, clubs[value_19].short_name_gender, clubs[value_19].short_name);
        } else if ((s8)(value_17 & 1) != 0) {
            format_text(text_buffer, g_00a0bbcc, clubs[value_18].short_name_gender, clubs[value_18].short_name_gender, clubs[value_18].short_name);
        } else if ((s8)(value_17 & 2) != 0 && (value_17 & 0x1000) != 0) {
            format_text(text_buffer, g_00a0bb8c, clubs[value_19].short_name_gender, clubs[value_19].short_name_gender, clubs[value_19].short_name);
        } else {
            format_text(text_buffer, g_00a0bb50, clubs[value_19].short_name_gender, clubs[value_19].short_name_gender, clubs[value_19].short_name);
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[value_18].short_name, 2005, (s32)&clubs[value_18]);
        result = (s32)comp_text->add_replacement(clubs[value_19].short_name, 2005, (s32)&clubs[value_19]);
    }
    return result;
}
