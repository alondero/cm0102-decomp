#include "game.h"
extern "C" u8 g_00ae23bc[];

void HumanManager::prune_squad_order()
{
    u8 whole_frame[512];
    s32 left;
    s32 *entry;
    s32 value;
    Person *manager;
    s8 value_2;
    s32 value_3;
    Person *player;
    s32 value_4;
    s32 national_team_database;
    s8 value_5;
    s32 national_job_nation;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (manager == 0) {
        REPORT_ERROR(human_manager_source, 2960);
        return;
    }
    value_3 = *(s32 *)this;
    value = *(s32 *)manager * 0xa6ef - person_count * 0xa6ef + 0xa6ef0;
    value_2 = *(s8 *)(value_3 + value + 0x9a69);
    if (value_2 == 1) {
        value_2 = 0;
    }
    national_job_nation = (s32)manager->national_job_nation;
    entry = (s32 *)(value_3 + value_2 * 0x1ecd + value + 0x1e05);
    if (national_job_nation != 0) {
        national_team_database = (s32)get_national_team_database((Nation *)*(s32 *)(national_job_nation + 83));
    }
    left = 50;
    while (left != 0) {
        value_4 = *entry;
        if (value_4 != -1) {
            player = (Person *)(*(s32 *)g_00ae23bc + value_4 * 110);
            value_5 = *(s8 *)(value + *(s32 *)this + 0x9a69);
            if (value_5 != 0 && value_5 != 1) {
                if (value_5 == 2) {
                    if (player->national_job_nation != manager->national_job_nation) {
                        goto L23_l;
                    }
                } else {
                    if (value_5 == 3) {
                        if (player->national_job_nation == manager->national_job_nation) {
                            if ((s8)(player->playing_squad & 8) == 0) {
                                goto L23_l;
                            }
                            goto L24_l;
                        }
                        goto L23_l;
                    }
                    if (value_5 == 4) {
                        if ((s32)player->national_job_nation != national_team_database) {
                            goto L23_l;
                        }
                    } else {
                        goto L24_l;
                    }
                }
                if ((s8)(player->playing_squad & 4) == 0) {
                } else {
                    goto L24_l;
                }
            } else if (player->club == manager->club) {
                goto L24_l;
            }
        L23_l:;
            ;
            *entry = -1;
        }
    L24_l:;
        ;
        entry++;
        left--;
    }
}
