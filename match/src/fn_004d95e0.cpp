#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)

void ContractManager::fill_renewal_news_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char *name_id;
    Club *club_2;
    Club *club;
    s32 club_offset;
    s32 club_index = ((NewsObject *)message)->get_value(0);
    s32 person_index = ((NewsObject *)message)->get_value(2);
    club = (Club *)((NewsObject *)message)->get_value(3);
    club_2 = (Club *)((NewsObject *)message)->get_value(4);
    name_id = (char *)((NewsObject *)message)->get_value(5);
    s32 flags = ((NewsObject *)message)->get_value(6);
    s32 flag = ((NewsObject *)message)->get_value(7);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, club_2, name_id, name_text, 300, 1, person_index);
            if ((s8)(flags & 1) != 0) {
                club_offset = club_index * 581;
                format_text(text_buffer, g_009ad794, *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), name_text, (s32)&(*(R **)(s32)&clubs)[club_index] + 4, (s32)&(*(R **)(s32)&clubs)[club_index] + 4);
            } else {
                if ((s8)(flags & 20) != 0 && flag != 0) {
                    club_offset = club_index * 581;
                    format_text(text_buffer, g_009ad6b4, *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), name_text, (s32)&(*(R **)(s32)&clubs)[club_index] + 4);
                } else {
                    club_offset = club_index * 581;
                    format_text(text_buffer, g_009ad608, *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), *(s8 *)((s32)&(*(R **)(s32)&clubs)[club_index] + 55), name_text, (s32)&(*(R **)(s32)&clubs)[club_index] + 4);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement((char *)((s32)&(*(R **)(s32)&clubs)[club_index] + 4), 2005, (s32)&(*(R **)(s32)&clubs)[club_index]);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, club_2, name_id, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            char name_text_2[300];
            format_name_by_indexes(club, club_2, name_id, name_text_2, 300, 5, person_index);
            format_text(text_buffer, g_009ad5dc, name_text_2);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, club_2, name_id, 0) != 0) {
                comp_text->add_replacement(name_text_2, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
