#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

char *ManagerManager::describe_board_confidence(s32 news, s32 want_body, CompText *comp_text)
{
    s32 person_ids[15];
    char out[152];
    char out_2[1500];
    char local_dac[3500];
    char *result;
    s32 club_offset;
    s32 *entry;
    Club *club;
    s32 remaining = 0;
    person_ids[0] = -1;
    person_ids[1] = -1;
    person_ids[2] = -1;
    person_ids[3] = -1;
    person_ids[4] = -1;
    person_ids[5] = -1;
    person_ids[6] = -1;
    person_ids[7] = -1;
    person_ids[8] = -1;
    person_ids[9] = -1;
    person_ids[10] = -1;
    person_ids[11] = -1;
    person_ids[12] = -1;
    person_ids[13] = -1;
    person_ids[14] = -1;
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 confidence_data = ((NewsObject *)news)->get_value(1);
    {
        char out_3[5000];
        if (want_body == 0) {
            if (is_human_club(&clubs[club_index]) != 0) {
                {
                    format_text(out_3, g_00a0ac00);
                }
            } else {
                {
                    format_text(out_3, g_00a0abe8);
                }
            }
        } else {
            club = &clubs[club_index];
            format_board_verdict(club, confidence_data, local_dac, 0x1388);
            s8 person_count_found = format_board_player_views(out_2, club, (u32)person_ids);
            remaining = person_count_found;
            if (person_count_found != 0) {
                {
                    print_to_text(out_3, two_string_format, local_dac, out_2);
                }
            } else {
                {
                    print_to_text(out_3, string_format, local_dac);
                }
            }
        }
        club_offset = club_index * 581;
        {
            comp_text->set_text(out_3);
            if (remaining != 0 && remaining > 0) {
                entry = person_ids;
                do {
                    s32 person_index = *entry;
                    if (person_index != -1) {
                        format_person_name((Person *)(*(s32 *)g_00ae23bc + person_index * 110), out, 150, 1);
                        if (here::fn_00945a60((u32)out_3, (u32)out) != 0) {
                            comp_text->add_replacement(out, 2011, *(s32 *)g_00ae23bc + *entry * 110);
                        }
                    }
                    entry++;
                    remaining--;
                } while (remaining != 0);
            }
            result = (char *)here::fn_00945a60((u32)out_3, (s32)&clubs->name[club_offset]);
        }
    }
    if (result != 0) {
        return comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    return result;
}
