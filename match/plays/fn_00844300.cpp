#include "game.h"

u32 ShortlistManager::fits_position_list(Person *person, s8 list)
{
    u8 whole_frame[512];
    s8 *player;
    Club *club;
    s8 job;
    s8 value;
    s8 value_2;
    player = (s8 *)person->player;
    if (player != 0 || list == 15) {
        switch (list) {
        case 0:
            value = player[15];
            goto L31_l;
        case 1:
            if (player[16] >= 15) {
                value = player[25];
                goto L31_l;
            }
            goto L44_l;
        case 2:
            if (player[17] >= 15) {
                value = player[24];
                goto L31_l;
            }
            goto L44_l;
        case 4:
            if (player[17] >= 15) {
                value = player[25];
                goto L31_l;
            }
            goto L44_l;
        case 3:
            value_2 = player[17];
            break;
        case 5:
            if (player[22] >= 15) {
                value = player[24];
                goto L31_l;
            }
            goto L44_l;
        case 6:
            if (player[18] >= 15) {
                value = player[25];
                goto L31_l;
            }
            goto L44_l;
        case 7:
            value_2 = player[22];
            break;
        case 8:
            if (player[19] >= 15) {
                value = player[24];
                goto L31_l;
            }
            goto L44_l;
        case 9:
            if (player[19] >= 15) {
                value = player[25];
                goto L31_l;
            }
            goto L44_l;
        case 10:
            value_2 = player[19];
            break;
        case 11:
            if (player[20] >= 15 && player[24] >= 15) {
                return 1;
            }
            goto L44_l;
        case 12:
            if (player[20] >= 15 && player[25] >= 15) {
                return 1;
            }
            goto L44_l;
        case 13:
            value_2 = player[20];
            break;
        case 14:
            if (player[21] >= 15) {
                return 1;
            }
            goto L44_l;
        case 15:
            club = person->club;
            if (club != 0) {
                job = person->club_job;
                if (job == 11 || job == 15 || job == 13) {
                    player = (s8 *)is_managed_by_human(club, 0, 1, 0, 0);
                    if (player != 0) {
                        goto L44_l;
                    }
                }
            }
            player = (s8 *)person->non_player;
            if (player != 0) {
                player = (s8 *)(person_count - 16);
                if (*(s32 *)person < (s32)player) {
                    return 1;
                }
                goto L44_l;
            }
            goto L44_l;
        default:
            {
                char file_name[256];
                char file_type[256];
                split_path(shortlist_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c3f);
                player = (s8 *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            goto L44_l;
        }
        if (value_2 >= 15) {
            value = player[23];
        } else {
            goto L44_l;
        }
    L31_l:;
        ;
        if (value >= 15) {
            return 1;
        }
    }
L44_l:;
    ;
    return 0;
}
