#include "game.h"

u32 ScoutManager::refresh_job_searches(Person *manager)
{
    char out_list[28];
    SearchEditSession *session;
    Person *member;
    Person **staff;
    PlayerSearch *other;
    Club *club;
    PlayerSearch *search;
    Person *target;
    if (manager == 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 442);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    club = manager->club;
    for (s8 i = 0; i < 10; i++) {
        search = get_scout_search(i, manager);
        if (search != 0 && search->search_type == 4) {
            target = search->get_scout();
            if (club == 0 || target != 0 && (target->club != club || target->club_job != 9)) {
                search->assign_scout(0);
            }
        }
    }
    if (club != 0) {
        get_club_scouts(club, (u32)out_list);
        staff = (Person **)out_list;
        for (s32 left = 7; left != 0; left--) {
            member = *staff;
            if (member != 0) {
                s8 j = 0;
                s8 free_slot = -1;
                while (1) {
                    other = get_scout_search(j, manager);
                    if (other != 0 && other->search_type == 4) {
                        if (other->get_scout() == member) {
                            break;
                        }
                        if (other->get_scout() == 0 && free_slot == -1) {
                            free_slot = j;
                        }
                    }
                    j++;
                    if (j >= 10) {
                        if (free_slot > -1) {
                            get_scout_search(free_slot, manager)->assign_scout(member);
                            break;
                        }
                        break;
                    }
                }
            }
            staff++;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        session = (SearchEditSession *)this->search_sessions[index];
        if (session != 0) {
            session->refresh_search_people();
        }
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 530);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
