#include "game.h"
extern "C" s32 g_00ae2c74;
struct T {

};

char *ArgSecond::format_league_fate_news(s32 club_index, s32 fate, s32 value, s32 value_2, s32 stage_id, s32 round, s32 value_3, s32 leg, s32 is_past, CompText *text_out)
{
    char *is_friendly_club_valid_2;
    s32 club_offset_b;
    s32 value_4;
    Competition *comp_record;
    s32 club_offset;
    if (stage_id != 0) {
        if (is_past != 0) {
            return format_cup_result_news(club_index, stage_id, leg, fate, round, text_out);
        }
        return format_league_result_news(club_index, stage_id, (char *)fate, text_out);
    }
    if ((s8)fate == 5) {
        comp_record = this->competition;
        value_4 = club_index * 9;
        if (is_past != 0) {
            club_offset = club_index * 5 + value_4 * 64;
            format_text(text_buffer, g_0098acec, *(s8 *)(club_offset + (s32)clubs + 82), *(s8 *)(club_offset + (s32)clubs + 82), comp_record->name_gender, comp_record->name_gender, &clubs->short_name[club_offset], comp_record->name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
            is_friendly_club_valid_2 = (char *)((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)this->competition);
            if (is_friendly_club_valid_2 != 0) {
                return is_friendly_club_valid_2;
            }
        } else {
            club_offset_b = club_index * 5 + value_4 * 64;
            format_text(text_buffer, g_00989da4, *(s8 *)(club_offset_b + (s32)clubs + 82), *(s8 *)(club_offset_b + (s32)clubs + 82), comp_record->short_name_gender, comp_record->short_name_gender, &clubs->short_name[club_offset_b], comp_record->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[club_offset_b], 2005, club_offset_b + (s32)clubs);
            return text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    } else {
        if ((s8)fate == 0) {
            if (is_past != 0) {
                format_text(text_buffer, g_0099b744, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_0099b710, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L35_l;
            }
        } else if ((s8)fate == 1) {
            if (is_past != 0) {
                format_text(text_buffer, g_0099b698, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_0099b664, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L35_l;
            }
        } else if ((s8)fate == 2) {
            if (is_past != 0) {
                format_text(text_buffer, g_0099b5e8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_0099b5b0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L35_l;
            }
        } else if ((s8)fate == 3) {
            if (is_past != 0) {
                format_text(text_buffer, g_0099b540, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_0099b510, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L35_l;
            }
        } else {
            print_to_text(text_buffer, g_0099b4ec, this->competition->short_name);
            return (char *)text_out->set_text(text_buffer);
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        goto L29_l;
    L35_l:;
        ;
        text_out->set_text(text_buffer);
        return text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    }
L29_l:;
    ;
    return text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
}
