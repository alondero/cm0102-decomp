#include "game.h"
#pragma pack(1)

void ManagerManager::fix_missing_jobs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 count;
    Club *club;
    Club *name;
    s32 vacancies;
    s32 item;
    s32 club_count_2;
    club = clubs;
    club_count_2 = club_count;
    frame.out_info = 0;
    if (club_count_2 > 0) {
        name = (Club *)club->name;
        count = 0;
        do {
            if (get_acting_manager(club) == 0 && is_in_running_competition(club) != 0 && (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                vacancies = 0;
                this->vacancies->field_a = this->vacancies->field_2;
                if (*(s16 *)this->vacancies > 0) {
                    while (1) {
                        item = this->vacancies->next_item();
                        if (item == 0) {
                            REPORT_ERROR(manager_manager_source, 0x311e);
                            return;
                        }
                        if (*(s32 *)(item + 14) != *(s32 *)club) {
                            vacancies++;
                            if (vacancies >= *(s16 *)this->vacancies) {
                                break;
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                }
                print_to_text(text_buffer, g_00a05298, name);
                open_manager_vacancy(club, 0);
            }
        L11_l:;
            ;
            count++;
            club++;
            name++;
        } while (count < club_count);
    }
}
