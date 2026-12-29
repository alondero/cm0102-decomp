#include "game.h"
extern "C" u8 g_00ae23bc[];

void StaffRecords::describe_club_history(Date *entry, CompText *comp_text)
{
    char arguments[200];
    Competition *competition;
    char *competition_name;
    s32 value;
    char *common_index;
    Club *club;
    Club *club_2;
    s8 kind = *(s8 *)(entry + 1);
    if (kind == -106) {
        s32 person_id = *(s32 *)((s32)entry + 9);
        common_index = (char *)*(s32 *)((s32)entry + 21);
        club_2 = (Club *)*(s32 *)((s32)entry + 13);
        club = (Club *)*(s32 *)((s32)entry + 17);
        s8 change = *(s8 *)((s32)entry + 25);
        format_name_by_indexes(club_2, club, common_index, arguments, 200, 1, person_id);
        if (change == 1) {
            format_text(text_buffer, g_00a84a34, arguments);
        } else if (change == 0) {
            format_text(text_buffer, g_00a84a04, arguments);
        } else {
            format_text(text_buffer, g_00a849d4, arguments);
        }
        comp_text->set_text(text_buffer);
        s32 value_2 = person_id * 110;
        if (matches_person_identity((Person *)(value_2 + *(s32 *)g_00ae23bc), club_2, club, common_index, 0) != 0) {
            comp_text->add_replacement(arguments, 2007, value_2 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        if (kind == 0) {
            value = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, g_00a84848, *(s8 *)(value + (s32)competitions + 55), *(s8 *)(value + (s32)competitions + 55), &competitions->name[value]);
        } else if (kind == 1) {
            value = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, g_00a84818, *(s8 *)(value + (s32)competitions + 55), *(s8 *)(value + (s32)competitions + 55), &competitions->name[value]);
        } else if (kind == 2) {
            value = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, g_00a847e8, *(s8 *)(value + (s32)competitions + 55), *(s8 *)(value + (s32)competitions + 55), &competitions->name[value]);
        } else if (kind == 5) {
            value = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, g_00a847b0, *(s8 *)(value + (s32)competitions + 55), *(s8 *)(value + (s32)competitions + 55), &competitions->name[value]);
        } else {
            if (kind == 8) {
                s32 competition_id = *(s32 *)((s32)entry + 9);
                competition = 0;
                if (competition_id != -1) {
                    competition = &competitions[competition_id];
                }
                competition_name = competition->name;
                format_text(text_buffer, g_00a843ac, competition->name_gender, competition->name_gender, competition_name);
                comp_text->set_text(text_buffer);
                if (competition != 0) {
                } else {
                    return;
                }
            } else if (kind == 9) {
                s32 competition_id_2 = *(s32 *)((s32)entry + 9);
                competition = 0;
                if (competition_id_2 != -1) {
                    competition = &competitions[competition_id_2];
                }
                competition_name = competition->name;
                format_text(text_buffer, g_00a84368, competition->name_gender, competition->name_gender, competition_name);
                comp_text->set_text(text_buffer);
                if (competition == 0) {
                    return;
                }
            } else {
                return;
            }
            comp_text->add_replacement(competition_name, 2000, (s32)competition);
            return;
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&competitions->name[value], 2000, (s32)competitions + value);
        return;
    }
}
