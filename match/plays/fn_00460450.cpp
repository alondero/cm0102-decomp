#include "game.h"

u32 find_club_picture_club_screens(u32 club, u32 value)
{
    char *file;
    char *path;
    s32 value_2;
    char *club_name;
    s32 value_3;
    Club *linked_club;
    Club *club_2;
    Nation *nation;
    club_2 = (Club *)*(s32 *)&club;
    if (club_2 != 0) {
        nation = club_2->nation;
        if (nation != 0 && *(s32 *)nation == g_009cf488) {
            linked_club = get_linked_club(club_2, (Person *)&club, 1);
            if (*(s32 *)&club != 0) {
                linked_club = club_2;
            }
            club_name = get_club_name(linked_club);
            if (club_name != 0) {
                s16 count = 0;
                switch (strlen((char *)(s8 *)*(s32 *)g_0098dedc) + 1) {
                default:
                    value_2 = 0;
                    value_3 = (u32)g_0098dedc;
                    while (1) {
                        if (strcmp((char *)(s8 *)*(s32 *)value_3, club_name) == 0) {
                            path = build_file_path(pictures_folder, (char *)*(s32 *)((u32)g_0098dee0 + value_2));
                            if (path != 0) {
                                file = open_file(path, binary_read_mode);
                                if (file != 0) {
                                    strcpy((char *)(s8 *)*(s32 *)(&club + 1), path);
                                    close_file((s32)file);
                                    return 1;
                                }
                                break;
                            }
                        }
                        count++;
                        value_2 = count * 8;
                        value_3 = (u32)g_0098dedc + value_2;
                        switch (strlen((char *)(s8 *)*(s32 *)((u32)g_0098dedc + value_2)) + 1) {
                        default:
                            break;
                        case 1:
                            return 0;
                        }
                    }
                    break;
                case 1:
                    break;
                }
            }
        }
    }
    return 0;
}
