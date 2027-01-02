// scout_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007f65d0 exact
s8 BrazilRules::is_loan_recall_blocked(Person *person, MatchFixture *preferences_2)
{
    Club *club;
    Player *player;
    Competition *division = preferences_2->competition;
    if (division != 0) {
        s32 division_id = division->id;
        if (division_id == SCOTTISH_CUP || division_id == SCOTTISH_LEAGUE_CUP) {
            player = person->player;
            if (player != 0) {
                PlayerCompetitionTally *stats = ((CompStats *)*(s32 *)(((s32 *)competition_objects)[division_id] + 8))->find_player_record(player);
                if (stats != 0) {
                    club = person->club;
                    if (club != 0 && stats->club_id != club->id && preferences_2->round_number < stats->field_1c + 2) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, preferences_2);
}

// fn_007f6650 exact
s32 ScoutManager::check_scottish_loan(Club *club, s32 person, char *out, s32 out_reason)
{
    if (club_of((Person *)person) != 0) {
        Block102 *other_club = (Block102 *)(s32)club_of((Person *)person);
        Competition *division = club->division;
        if (division == other_club->field_57 && division != 0) {
            s32 division_id = SCOTTISH_PREMIER_DIVISION;
            if (division->id == division_id) {
                if (out != 0) {
                    format_text(out, italy_rules_can_loan_player_text_1, competitions[division_id].name_gender, competitions[division_id].name_gender, competitions[division_id].name);
                }
                if (out_reason != 0) {
                    *(s16 *)out_reason = 29;
                }
                return 0;
            }
        }
    }
    return 1;
}

// fn_007f6730 exact
void init_scout_list()
{
    report_list.init_list();
    at_exit((u32)clear_scout_list);
}

// fn_007f6750 exact
void clear_scout_list()
{
    ((CompScreens *)&report_list)->delete_all_items();
}

// fn_007f6760 plays alone
#include "match.h"
#include "classes.h"
void before() {}
struct ScoutSearchEntryObject { u8 body[0x2b0]; ScoutSearchEntryObject(); ~ScoutSearchEntryObject(); };  // fn_007ae390_007ae4f0

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 insert_cd_message[];
extern "C" u8 insert_cd_title[];
extern "C" u8 cd_executable_path_format[];
extern "C" u8 scout_manager_source[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s32 save_version;
extern "C" s32 abs(s32);
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
void format_search_name(s32, s32, s32);  // fn_007fc150
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void set_owner(s32);  // fn_007ae570
    void set_priority(s32);  // fn_007ae640
    void set_search_type(u8);  // fn_007ae6e0
    s32 construct_scout_manager(s32);  // fn_007f6760
    s32 load_scout_manager(s32);  // fn_007f7bb0
};
#pragma pack(1)

s32 T::construct_scout_manager(s32 file)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[200];
        char text_cc[200];
        char text_194[200];
        u8 unused_25c[256];
        char text_35c[260];
        u8 unused_460[256];
        char text_560[276];
        u8 unused_674[12];
    } locals;
    s32 self = (s32)this;





    u8 frame[4];
    s32 left;
    s32 flag;
    s8 k;
    s32 search;
    s32 zero;
    s32 person;
    s32 j;
    s32 searches;
    s32 drive_offset;
    s8 offset;
    s32 drive;
    s32 i;
    s32 slot;
    slot = self + 168;
    for (i = 16; i != 0; i--) {
        *(s32 *)(slot - 64) = 0;
        *(s32 *)slot = 0;
        slot += 4;
    }
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)locals.text_4) != 0) {
            offset = 0;
            if (*(s8 *)&locals.text_4 != 0) {
                drive = (u32)locals.text_4;
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((u32)locals.text_35c, (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        zero = 0;
                        if (find_first_matching_file((u32)locals.text_35c, (u32)locals.text_560, 0) != 0) {
                            close_file_search((u32)locals.text_560);
                        } else {
                            memset((s32 *)(self + 12), 0, 64);
                            if (file == 0 || abs(save_version) < 0x3e025 || ((T *)self)->load_scout_manager(file) == 0) {
                                *(s32 *)(self + 8) = 160;
                                *(s32 *)(self + 100) = 0;
                                *(s32 *)(self + 96) = 0;
                                *(s32 *)(self + 92) = 0;
                                searches = (u32)new ScoutSearchEntryObject[160];
                                zero = 0;
                                *(s32 *)self = searches;
                                if (searches == zero) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)scout_manager_source, zero, zero, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 101);
                                        show_message((u32)error_title, (u32)message_text, zero);
                                        *(s32 *)left_button_down = zero;
                                    }
                                    shut_down_game();
                                    do_nothing_at_all();
                                    exit_program(-1);
                                }
                                flag = self + 76;
                                j = zero;
                                for (left = 16; left != 0; left--) {
                                    person = *(s32 *)persons + j * 110 + *(s32 *)person_count * 110 - 1760;
                                    for (k = 0; k < 10; k++) {
                                        search = k * 688 + zero * 688 + *(s32 *)self;
                                        ((T *)search)->set_owner(person);
                                        ((T *)search)->set_priority(k);
                                        if (k == 0) {
                                            ((T *)search)->set_search_type(1);
                                        } else if (k == 1) {
                                            ((T *)search)->set_search_type(2);
                                        } else if (k == 2) {
                                            ((T *)search)->set_search_type(3);
                                        } else {
                                            ((T *)search)->set_search_type(4);
                                        }
                                        format_search_name(k, search + 11, 100);
                                    }
                                    j++;
                                    *(s8 *)flag = 1;
                                    zero += 10;
                                    flag++;
                                }
                            }
                            return self;
                        }
                    }
                    offset += 4;
                    drive_offset = offset;
                    drive = (u32)locals.text_4 + drive_offset;
                } while (*(s8 *)((u32)locals.text_4 + drive_offset) != 0);
            }
        }
        format_text((u32)locals.text_194, (u32)insert_cd_title);
        format_text((u32)locals.text_cc, (u32)insert_cd_message);
        show_message((u32)locals.text_194, (u32)locals.text_cc, 1);
    }
}

// fn_007f6aa0 exact
extern "C" void __stdcall destroy_object_array(u32, u32, u32, u32);  // fn_009462bb
void destroy_scout_search_entry();  // fn_007ae4f0
namespace here {
    u32 delete_object(u32) throw();  // fn_00944c94
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 ScoutManager::free_scout_manager()
{
    u32 *self = (u32 *)this;
    u32 block_to_free = *self;
    if (block_to_free) {
        u32 count = *(u32 *)(block_to_free - 4u);
        destroy_object_array(block_to_free, 0x2b0u, count, (u32)destroy_scout_search_entry);
        here::delete_object(block_to_free - 4u);
        *self = 0;
    }
    block_to_free = self[23];
    if (block_to_free) {
        block_to_free = here::free_memory(block_to_free);
        self[23] = 0;
    }
    return block_to_free;
}

// fn_007f6af0 exact
s32 ScoutManager::set_search_session(char *session, char *manager)
{
    if (manager == 0) {
        manager = (char *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(scout_manager_source, manager, manager, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 184);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s8 index = *manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        this->search_sessions[index] = (s32)session;
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 194);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f6be0 exact
s32 ScoutManager::get_search_session(Person *manager)
{
    if (manager == 0) {
        manager = (Person *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 222);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        return this->search_sessions[index];
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 232);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f6cd0 exact
PlayerSearch *ScoutManager::get_scout_search(s8 slot, Person *manager)
{
    if (slot >= 0 && slot <= 9) {
        if (manager == 0) {
            manager = (Person *)page_managers[current_page].manager;
            if (manager == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 265);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        s32 index = slot + manager->id * 10 - person_count * 10 + 160;
        if (index >= 0 && index <= this->field_8 - 1) {
            return (PlayerSearch *)&this->field_0[index];
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 275);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(scout_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 255);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f6e30 exact
u8 ScoutManager::get_manager_flag(u32 *index_pointer)
{
    u8 *self = (u8 *)this;
    char scratch[512];
    u32 *selected;
    selected = index_pointer;
    if (selected == 0) {
        s32 table_index = current_page;
        u32 fallback_value = page_managers[(u32)table_index].manager;
        if (fallback_value == 0u) {
            split_path(scout_manager_source, (char *)0u, (char *)0u, &scratch[256], scratch);
            print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x12cu);
            show_message(error_title, message_text, 0);
            left_button_down = 0u;
            return 0xffu;
        }
        selected = (u32 *)fallback_value;
    }
    u32 selected_value = *selected;
    u32 difference = selected_value - (u32)person_count + 0x10u;
    s32 signed_difference = (s32)difference;
    if (signed_difference >= 0 && signed_difference <= 0x0f) {
        return self[0x4cu + difference];
    }
    split_path(scout_manager_source, (char *)0u, (char *)0u, scratch, &scratch[256]);
    print_to_text(message_text, error_format, version_text(), scratch, &scratch[256], 0x136u);
    show_message(error_title, message_text, 0);
    left_button_down = 0u;
    return 0xffu;
}

// fn_007f6f20 exact
s32 ScoutManager::set_manager_flag(s8 flag, ManagerPerson *manager)
{
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 336);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 index = manager->person_id - person_count + 16;
    if (index >= 0 && index <= 15) {
        *(s8 *)(index + (s32)this + 76) = flag;
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 346);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f7010 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 ScoutManager::filter_live_competitions(LinkedList *list)
{
    struct Frame {
        s32 match_date_count;
        char text[8];
        u8 unused[596];
    } frame;
    char date_pair[16];
    s32 result;
    s32 item;
    s8 keep;
    s32 before_2;
    s32 end_part;
    s32 *end_date;
    ScheduledDate *dates;
    Comp *competition;
    s32 competition_id;
    Date &date = *(new (date_pair) Date);
    Date date_2;
    result = 1;
    if (list == 0) {
        REPORT_ERROR(scout_manager_source, 374);
        result = 0;
    } else {
        list->clear_list();
        competition_manager->add_listed_nations(list);
        list->current_node = list->head_node;
        item = list->next_item();
        if (item != 0) {
            do {
                keep = 0;
                competition_id = *(s32 *)item;
                if (competition_id > -1) {
                    competition = (Comp *)*(s32 *)((s32)competition_objects + competition_id * 4);
                    if (competition != 0) {
                        dates = competition->collect_match_dates((u32)&frame.match_date_count);
                        ((ClubRecords2 *)(u8 *)&date)->copy_date((Date *)(u32)&Date(dates->day_of_year, dates->year));
                        ((ClubRecords2 *)&date_2)->copy_date((Date *)(u32)&Date(dates[frame.match_date_count - 1].day_of_year, dates[frame.match_date_count - 1].year));
                        free_memory((s32)dates);
                        *(Words2 *)(s32)frame.text = *(Words2 *)&((T *)(u8 *)&date)->subtract_days_from_date(7);
                        if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                            Date date_3 = ((T *)&date_2)->subtract_days_from_date(7);
                            end_date = (s32 *)&date_3;
                            end_part = end_date[1];
                            *(s32 *)(u8 (*)[8])(s32)&date_pair[8] = *end_date;
                            *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_pair[8] + 4) = end_part;
                            before_2 = date_earlier((u32)(u8 *)(u8 (*)[8])(s32)&date_pair[8], (u32)&game_date);
                            if (before_2 == 0) {
                                keep = 1;
                            }
                        }
                    }
                }
                if (keep == 0) {
                    list->remove_matching_item((char *)item);
                }
                item = list->next_item();
            } while (item != 0);
        }
    }
    return result;
}

// fn_007f7270 exact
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
        manager = (Person *)page_managers[current_page].manager;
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

// fn_007f7490 exact
u32 ScoutManager::is_person_searched(Person *person, Person *manager)
{
    char unused[256];
    char unused_2[256];
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 561);
        return 0;
    }
    if (manager == 0) {
        manager = (Person *)page_managers[current_page].manager;
        if (manager == 0) {
            REPORT_ERROR(scout_manager_source, 571);
            return 0;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        session = (SearchEditSession *)this->search_sessions[index];
        if (session != 0) {
            return session->is_person_in_session(person);
        }
        s8 i = 0;
        while (i < 10) {
            search = get_scout_search(i, manager);
            if (search != 0 && search->search_type == 1) {
                return search->is_in_results(person);
            }
            i++;
        }
        return 0;
    }
    return 0;
}

// fn_007f75f0 exact
u32 ScoutManager::add_to_search(Person *person, Person *manager)
{
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(scout_manager_source, 627);
                return 0;
            }
        }
    } else {
        if (manager == 0) {
            manager = (Person *)page_managers[current_page].manager;
            if (manager == 0) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(scout_manager_source, 637);
                        return 0;
                    }
                }
            }
        }
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index >= 0 && index <= 15) {
            session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                return session->add_person_to_session(person);
            }
            s8 i = 0;
            while (i < 10) {
                search = get_scout_search(i, manager);
                if (search != 0 && search->search_type == 1) {
                    search->add_person_result(person);
                    return 1;
                }
                i++;
            }
            return 0;
        }
        {
            char unused_5[256];
            {
                char unused_6[256];
                REPORT_ERROR(scout_manager_source, 647);
                return 0;
            }
        }
    }
}

// fn_007f7780 exact
u32 ScoutManager::set_compared_person(s32 person, s32 manager, s8 side)
{
    s32 index;
    s8 slot;
    s32 previous;
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 695);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (manager == 0) {
        manager = page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 705);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    slot = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (slot >= 0 && slot <= 15) {
        index = slot;
        previous = ((s32 *)this)[index + 26];
        if ((person != previous || side != 2) && !(person == ((s32 *)this)[index + 42] && side == 1)) {
            if (side == 1) {
                ((s32 *)this)[index + 26] = person;
                return 1;
            }
            ((s32 *)this)[index + 42] = person;
            return 1;
        }
        ((s32 *)this)[index + 26] = ((s32 *)this)[index + 42];
        ((s32 *)this)[index + 42] = previous;
        return 1;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(scout_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 715);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f7920 exact
Person *ScoutManager::get_compared_person(s8 side)
{
    s32 manager = page_managers[current_page].manager;
    if (manager == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 762);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        if (side == 1) {
            return (Person *)((s32 *)this)[index + 26];
        }
        return (Person *)((s32 *)this)[index + 42];
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 772);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007f7a20 exact
u32 ScoutManager::remove_from_search(Person *person, Person *manager)
{
    char unused[256];
    char unused_2[256];
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 798);
        return 0;
    }
    if (manager == 0) {
        manager = (Person *)page_managers[current_page].manager;
        if (manager == 0) {
            REPORT_ERROR(scout_manager_source, 808);
            return 0;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index < 0 || index > 15) {
        REPORT_ERROR(scout_manager_source, 818);
        return 0;
    }
    session = (SearchEditSession *)this->search_sessions[index];
    if (session != 0) {
        return session->remove_person_from_session(person);
    }
    s8 i = 0;
    while (i < 10) {
        search = get_scout_search(i, manager);
        if (search != 0 && search->search_type == 1) {
            search->remove_result(person);
            return 1;
        }
        i++;
    }
    return 0;
}

// fn_007f7bb0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scout_manager_source[];  // g_00a7b094
extern "C" u8 load_scout_manager_text_1[];  // g_00a7b0c4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void close_buffered_file(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct ScoutSearchEntryObject {  // fn_007ae390_007ae4f0
    u8 b[688];
    ScoutSearchEntryObject();
    ~ScoutSearchEntryObject();
    s32 load_search(s32);  // fn_007b17e0
};
#pragma pack(1)
struct T {
    ScoutSearchEntryObject *items;
    s32 x4;
    s32 count;
    u8 x12[64];
    u8 name[16];
    u8 *rest;
    s32 rests, read;
    s32 load_scout_manager(s32);  // fn_007f7bb0
};

s32 T::load_scout_manager(s32 path)
{
    if (path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 865);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 f = open_zip_entry(path, (u32)load_scout_manager_text_1, 0, 22, 4);
    if (f == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 873);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (read_buffered((s32)&count, 4, 1, f) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 880);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        close_buffered_file((u32)&f);
        return 0;
    }
    if (count > 0) {
        items = new ScoutSearchEntryObject[count];
        if (items == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 891);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game(); do_nothing_at_all(); exit_program(-1);
        }
        for (s32 i = 0; i < count; i++) {
            if (items[i].load_search(f) == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 899);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_buffered_file((u32)&f);
                return 0;
            }
        }
    } else
    items = 0;
    if (read_buffered((s32)&read, 4, 1, f) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 911);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    rests = read;
    if (rests != 0) {
        rest = (u8 *)allocate(rests * 17);
        if (rest == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 927);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        if (read_buffered((s32)rest, 17, read, f) != read) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 935);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
    } else
    rest = 0;
    if (read_buffered((s32)name, 1, 16, f) != 16) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 947);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        close_buffered_file((u32)&f);
        return 0;
    }
    close_buffered_file((u32)&f);
    return 1;
}

// fn_007f8020 plays alone
#include "game.h"
#pragma pack(1)

u32 ScoutManager::save_scout_manager(char *path)
{
    struct Frame {
        u8 unused[4];
        s32 result;
        u8 unused_2[512];
    } frame;
    s32 value;
    s32 interest_count;
    s32 search_count;
    s32 i;
    value = 0;
    i = 0;
    if (path == 0) {
        REPORT_ERROR(scout_manager_source, 974);
        return 0;
    }
    frame.result = (s32)open_zip_entry(path, load_scout_manager_text_1, 1, 22, 4);
    if (frame.result == 0) {
        REPORT_ERROR(scout_manager_source, 982);
        return 0;
    }
    search_count = (s32)&this->field_8;
    if (write_buffered((char *)search_count, 4, 1, (BufferedFile *)(char *)frame.result) != 1) {
        REPORT_ERROR(scout_manager_source, 989);
    } else {
        if (*(s32 *)search_count > 0) {
            do {
                if (((PlayerSearch *)&this->field_0[i])->save_search((char *)frame.result) == 0) {
                    REPORT_ERROR(scout_manager_source, 1003);
                    close_buffered_file((u32)&frame.result);
                    return 0;
                }
                i++;
            } while (i < *(s32 *)search_count);
            value = 0;
        }
        interest_count = (s32)&this->interest_count;
        write_buffered((char *)interest_count, 4, 1, (BufferedFile *)(char *)frame.result);
        write_buffered(this->interests, 17, *(s32 *)interest_count, (BufferedFile *)(char *)frame.result);
        if (write_buffered((char *)&this->search_sessions[16], 1, 16, (BufferedFile *)(char *)frame.result) != 16) {
            REPORT_ERROR(scout_manager_source, 1017);
            close_buffered_file((u32)&frame.result);
            return 0;
        }
        close_buffered_file((u32)&frame.result);
        return 1;
    }
    close_buffered_file((u32)&frame.result);
    return 0;
}

// fn_007f82f0 exact
void ScoutManager::set_search_person(Person *person)
{
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1045);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (page_managers[current_page].manager != 0) {
            if ((s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16) >= 0 && (s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16) <= 15) {
                if (this->search_sessions[(s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16)] != 0 && *(s32 *)(((SearchEditSession *)this->search_sessions[(s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16)])->current_search * 688 + this->search_sessions[(s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16)] + 401) == -2) {
                    ((PlayerSearch *)(((SearchEditSession *)this->search_sessions[(s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16)])->current_search * 688 + this->search_sessions[(s8)(*(s8 *)page_managers[current_page].manager - *(s8 *)&person_count + 16)] + 1))->set_report_club(person->id);
                    return;
                }
            } else {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1063);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
}

// fn_007f8420 exact
u32 ScoutManager::is_search_session_open()
{
    char file_type[256];
    char file_name[256];
    s32 manager = page_managers[current_page].manager;
    if (manager != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index >= 0 && index <= 15) {
            SearchEditSession *session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                return *(s32 *)(session->current_search * 688 + (s32)session + 401) == -2;
            }
        } else {
            split_path(scout_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1108);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_007f8500 exact
u32 ScoutManager::is_club_searched(Club *club)
{
    char unused[256];
    char unused_2[256];
    s8 slot;
    s32 manager = page_managers[current_page].manager;
    if (manager != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index < 0 || index > 15) {
            REPORT_ERROR(scout_manager_source, 1152);
        } else {
            SearchEditSession *session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                s32 club_id = club->id;
                for (s8 i = 0; i < 10; i++) {
                    if (i == -1) {
                        slot = session->current_search;
                    } else {
                        slot = i;
                    }
                    if (*(s32 *)(slot * 688 + (s32)session + 401) == club_id) {
                        return 1;
                    }
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_007f8610 exact
PlayerSearch2 *ScoutManager::find_search_report(Person *person)
{
    char unused[256];
    char unused_2[256];
    Person *manager;
    manager = (Person *)page_managers[current_page].manager;
    if (manager != 0 && person->club != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index < 0 || index > 15) {
            REPORT_ERROR(scout_manager_source, 1205);
        } else {
            s8 i = 0;
            while (i < 10) {
                s32 club_id = get_scout_search(i, manager)->club_index;
                if (club_id == person->club->id && get_scout_search(i, manager)->club_report != 0) {
                    PlayerSearch *report = (PlayerSearch *)get_scout_search(i, manager)->club_report;
                    return report->get_player_form(person, 0);
                }
                i++;
            }
            return 0;
        }
    }
    return 0;
}

// fn_007f8750 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
};
#pragma pack(push, 1)
struct Offer {
    Date date;
    u8 gap_8[0x27];
    Date date_2f;
    u8 gap_37[0x10];
    Date date_47;
    u8 gap_4f[0x18];
};
#pragma pack(pop)
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 ScoutManager::update_player_interest()
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        u8 unused_2[140];
    } frame;
    s32 m;
    s32 n;
    Person *person;
    Person *member;
    Person *people;
    s32 i;
    s32 last;
    char *list;
    s32 current;
    s32 offset;
    s32 k;
    PlayerSearch *other_search;
    Person *person_2;
    s32 *entry;
    Nation *nation;
    Club *current_club;
    Person *manager;
    Club *club;
    s8 matched;
    Club *club_2;
    s32 j;
    PlayerSearch *search;
    s8 found;
    s8 status;
    Club *contract;
    Date *date_2;
    s32 interest_entry;
    char *interests;
    Date *date_3;
    Club *owner;
    Date result = ((T *)&game_date)->add_days_to_date(14);
    offset = 0;
    Offer offer;
    List scout_list;
    if (time_of_day != 2) {
        return 0;
    }
    for (i = 0; i < this->interest_count; i = i + 1, offset = offset + 17) {
        entry = (s32 *)((s32)this->interests + offset);
        person_2 = &persons[entry[1]];
        club = &clubs[*entry];
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            manager = club->manager;
            if (person_2->club != club) {
                owner = club_of(person_2);
                if (owner != club) {
                    date_3 = (Date *)((s32)this->interests + offset + 8);
                    *(Words2 *)(s32)frame.text = *(Words2 *)&game_date;
                    if (date_later((u32)frame.text, (u32)&((T *)date_3)->add_days_to_date(365)) == 0) {
                        interests = this->interests;
                        interest_entry = (s32)interests + offset;
                        if (*(s8 *)((s32)interests + offset + 16) < 3) {
                            date_2 = (Date *)(interest_entry + 8);
                            *(Words2 *)(s32)frame.text_c = *(Words2 *)&game_date;
                            if (date_later((u32)frame.text_c, (u32)&((T *)date_2)->add_days_to_date(30)) != 0) {
                                if (injury_manager->get_injury_state(person_2) != 2) {
                                    current_club = person_2->club;
                                    if (current_club == 0 || (nation = current_club->nation) == 0) {
                                        nation = person_2->nation;
                                        if (nation == 0) {
                                            continue;
                                        }
                                    }
                                    if (current_club != 0 && (contract = (Club *)contract_manager_2->find_contract_with_club(person_2, current_club)) != 0 && ((status = contract->short_name[23] & 240) == 96 || status == 112 || status == 0)) {
                                        found = 0;
                                        j = 0;
                                        while (j < 10) {
                                            if (found >= 3) {
                                                break;
                                            }
                                            search = get_scout_search(j, manager);
                                            if (search->covers_nation(nation) != 0) {
                                                search->report_on_player(person_2, (MatchRecordSummary *)&offer, -1000, 1, 0, 0, 1);
                                                found++;
                                                if (*(s8 *)((u8 *)&offer + 102) > -1) {
                                                    ((LinkedList *)&scout_list)->append_item((u32)&offer, 103);
                                                }
                                            }
                                            j++;
                                        }
                                    } else {
                                        club_2 = person_2->club;
                                        if (club_2 != 0 && ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s32 *)&result, *(s32 *)&result.year, club_2->id, 0, -1, -2, 1) != 0) {
                                            continue;
                                        }
                                        matched = 0;
                                        k = 0;
                                        while (k < 10) {
                                            if (matched >= 3) {
                                                break;
                                            }
                                            other_search = get_scout_search(k, manager);
                                            if (other_search->covers_nation(nation) != 0) {
                                                other_search->report_on_player(person_2, (MatchRecordSummary *)&offer, -1000, 1, 0, 0, 1);
                                                matched++;
                                                if (*(s8 *)((u8 *)&offer + 102) > -1) {
                                                    ((LinkedList *)&scout_list)->append_item((u32)&offer, 103);
                                                }
                                            }
                                            k++;
                                        }
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                }
            }
        }
        list = this->interests;
        current = (s32)list + offset;
        last = this->interest_count * 17 + (s32)list - 17;
        *(s32 *)current = *(s32 *)last;
        *(s32 *)(current + 4) = *(s32 *)(last + 4);
        *(s32 *)(current + 8) = *(s32 *)(last + 8);
        *(s32 *)(current + 12) = *(s32 *)(last + 12);
        *(s8 *)(current + 16) = *(s8 *)(last + 16);
        i--;
        this->interest_count--;
        offset -= 17;
    }
    send_scout_reports((LinkedList *)&scout_list);
    here::sort_array((s32)this->interests, this->interest_count, 17, (u32)compare_interests);
    for (m = 0; m < 16; m++) {
        people = persons;
        member = &people[person_count - m - 1];
        person = member;
        if (member->classification == 1) {
            for (n = 0; n < 10; n++) {
                get_scout_search(n, person)->update_scouting();
            }
        }
    }
    return 1;
}

// fn_007f8c00 exact
u32 ScoutManager::report_fixture_to_scouts(MatchFixture *fixture, char *text)
{
    char *used;
    PlayerSearch *search;
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    List list;
    s32 i = 0;
    for (s32 left = 16; left != 0; left--) {
        person_3 = persons;
        person_2 = &person_3[person_count - i - 1];
        person = person_2;
        if (person_2->classification == 1) {
            used = (char *)allocate_zeroed(10, 4);
            s8 tried = 0;
            while (1) {
                s8 slot = random_below(10);
                if (((s32 *)used)[slot] == 0) {
                    ((s32 *)used)[slot] = 1;
                    search = get_scout_search(slot, person);
                    if (search->opposition_club != 0 && fixture->home_is_first_team != 0 && fixture->away_is_first_team != 0) {
                        club = person->club;
                        if (fixture->home_club == club || fixture->away_club == club) {
                            search->start_scouting(-1, -1, -1, 0, 1);
                        }
                    }
                    search->watch_match_players(fixture, text, (LinkedList *)&list);
                    tried++;
                    if (tried >= 10) {
                        break;
                    }
                }
            }
            free_memory((s32)used);
        }
        i++;
    }
    send_scout_reports((LinkedList *)&list);
    return 1;
}

// fn_007f8d70 exact
struct Held8t14 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x4];
    Held8t14() {}
    ~Held8t14() {}
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

u32 ScoutManager::has_interest_in(Person *person, Club *club, s32 check_date)
{
    char text[8];
    char *interests;
    Held8t14 interest_key;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1498);
    } else {
        if (club == 0) {
            ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
            if (manager == 0) {
                return 0;
            }
            club = manager->club;
            if (club == 0) {
                return 0;
            }
        }
        interests = this->interests;
        if (interests != 0) {
            *(s32 *)((u8 *)&interest_key + 4) = person->id;
            *(s32 *)&interest_key = club->id;
            s32 found = here::search_sorted_array((u32)&interest_key, (s32)interests, this->interest_count, 17, (u32)compare_interests);
            if (found != 0 && *(s8 *)(found + 16) < 3) {
                if (check_date != 0) {
                    *(Words2 *)text = *(Words2 *)(found + 8);
                    if (date_earlier((u32)text, (u32)&game_date) == 0) {
                        return 0;
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

// fn_007f8ee0 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void ScoutManager::remove_interest(Person *person, Club *club)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        s32 list_c[2];
        char text_2[12];
    } frame;
    char *interests;
    ClubRecords2 *club_records2;
    Date *date;
    ((Date *)frame.text_2)->init_default_date_2();
    if (club == 0) {
        ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager != 0) {
            club = manager->club;
            if (club == 0) {
                return;
            }
        } else {
            return;
        }
    }
    if (person != 0) {
        frame.list_c[1] = person->id;
        if (club != 0) {
            frame.list_c[0] = club->id;
        } else {
            frame.list_c[0] = -1;
        }
        s32 found = here::search_sorted_array((u32)frame.list_c, (s32)this->interests, this->interest_count, 17, (u32)compare_interests);
        if (found != 0) {
            s32 index = (u32)(found - (s32)this->interests) / 17;
            if (index < this->interest_count - 1) {
                s32 offset = index * 17;
                do {
                    interests = this->interests;
                    date = (Date *)(offset + (s32)interests + 25);
                    *(s32 *)(offset + (s32)interests) = *(s32 *)(offset + (s32)interests + 17);
                    club_records2 = (ClubRecords2 *)(offset + (s32)interests + 8);
                    *(s32 *)(offset + (s32)interests + 4) = *(s32 *)(offset + (s32)interests + 21);
                    ((T *)club_records2)->copy_date((u32)frame.text, (s32)date);
                    index++;
                    *(s8 *)(offset + (s32)interests + 16) = *(s8 *)(offset + (s32)interests + 33);
                    offset += 17;
                } while (index < this->interest_count - 1);
            }
            s32 count = this->interest_count -= 1;
            if (count != 0) {
                here::sort_array((s32)this->interests, count, 17, (u32)compare_interests);
            }
        }
    }
}

// fn_007f8ff0 exact
u8 ScoutManager::get_scouting_status(Person *person, Club *club)
{
    char unused[256];
    char unused_2[256];
    Person *manager;
    Nation *nation;
    Club *current_club;
    s32 assigned;
    s8 i;
    PlayerSearch *search;
    assigned = 0;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1629);
        return 2;
    }
    if (club == 0) {
        manager = (Person *)page_managers[current_page].manager;
        club = manager->club;
        if (club == 0) {
            REPORT_ERROR(scout_manager_source, 1643);
            return 2;
        }
    }
    if (has_interest_in(person, club, 0) != 0) {
        return 3;
    }
    current_club = person->club;
    if (current_club == 0 || (nation = current_club->nation) == 0) {
        nation = person->nation;
        if (nation == 0) {
            return 2;
        }
    }
    i = 0;
    while (i < 10) {
        search = get_scout_search(i, manager);
        if (search->get_scout() != 0 && search->search_type == 4) {
            assigned++;
        }
        if (search->covers_nation(nation) != 0) {
            return 0;
        }
        i++;
    }
    if (assigned != 0) {
        if (can_club_afford_scouting(nation, club) != 0) {
            return 1;
        }
        return 4;
    }
    return 2;
}

// fn_007f9190 exact
u32 ScoutManager::can_club_afford_scouting(Nation *nation, Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        if (club == 0) {
            split_path(scout_manager_source, (char *)club, (char *)club, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1723);
            show_message(error_title, message_text, (s32)club);
            left_button_down = (s32)club;
            return 0;
        }
    }
    Row80 *balance = finance_manager->get_club_finances(club);
    if (balance != 0) {
        s32 high_part = balance->field_4;
        if (high_part <= 0 && (high_part < 0 || (u32)balance->field_0 < 0xf4240) && club->reputation < 0x1388 && club->nation->actual_region != nation->actual_region) {
            return 0;
        }
    }
    return 1;
}

// fn_007f9290 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void add_interest(s32, s32);  // fn_007f9290
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void T::add_interest(s32 person, s32 club)
{
    s32 *self = (s32 *)this;
    char text[8];
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1754);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (club == 0) {
        club = *(s32 *)(page_managers[current_page].manager + 57);
        if (club == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1768);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    if (self[23] == 0) {
        s32 memory = allocate(170);
        self[23] = memory;
        if (memory == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(scout_manager_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1778);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[24] = 10;
    }
    s32 capacity = self[24];
    if (capacity == self[25]) {
        s32 grown = resize_memory_block(self[23], capacity * 17 + 170);
        self[23] = grown;
        if (grown == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(scout_manager_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1790);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[24] += 10;
    }
    *(s32 *)(self[25] * 17 + self[23] + 4) = ((Person *)person)->id;
    *(s32 *)(self[25] * 17 + self[23]) = ((Club *)club)->id;
    ((T *)(self[25] * 17 + self[23] + 8))->copy_date((u32)text, (u32)&game_date);
    *(s8 *)(self[25] * 17 + self[23] + 16) = 0;
    s32 count = self[25] += 1;
    here::sort_array(self[23], count, 17, (u32)compare_interests);
}

// fn_007f9520 plays
struct Held8t14 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x4];
    Held8t14() {}
    ~Held8t14() {}
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

void ScoutManager::mark_interest_dismissed(Person *person, Club *club)
{
    char *interests;
    Held8t14 interest_key;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1818);
        return;
    }
    if (club == 0) {
        club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        if (club == 0) {
            REPORT_ERROR(scout_manager_source, 1832);
            return;
        }
    }
    s32 count = this->interest_count;
    *(s32 *)((u8 *)&interest_key + 4) = person->id;
    interests = this->interests;
    *(s32 *)&interest_key = club->id;
    s32 found = here::search_sorted_array((u32)&interest_key, (s32)interests, count, 17, (u32)compare_interests);
    if (found != 0) {
        ((ClubRecords2 *)(found + 8))->copy_date((Date *)(u32)&Date(27, 4, 1969, -1));
        *(s8 *)(found + 16) += 1;
    }
}

// fn_007f9690 exact
#pragma pack(push, 1)
struct R { s32 id; s32 k; u8 pad[9]; };
#pragma pack(pop)

u32 ScoutManager::find_interested_clubs(Club *club, LinkedList *list)
{
    s32 found = 0;
    if (list != 0) {
        list->clear_list();
    }
    if (club == 0) {
        return 0;
    }
    for (s32 i = 0; i < this->interest_count; i++) {
        R *r = (R *)this->interests + i;
        if (r->id == club->id) {
            if (list != 0) {
                list->append_item((s32)&persons[r->k], 110);
            }
            found = 1;
        }
    }
    return found;
}

// fn_007f9720 plays alone
#include "game.h"
struct T {

};

u32 ScoutManager::has_wanted_interest(Preferences *preferences_2)
{
    s32 i;
    Person *person;
    Person *person_2;
    s32 person_id;
    Person *person_3;
    char *refused;
    Club *target;
    Club *second_staff;
    s32 first_staff;
    s32 national_team;
    Nation *nation_job;
    Club *current_club;
    s32 item;
    Club *club;
    second_staff = (Club *)preferences_2->favourite_staff[1];
    first_staff = (s32)preferences_2->favourite_staff[0];
    if (preferences_2->id >= 0) {
        scout_report_list_cursor = scout_report_list_head;
        item = report_list.next_item();
        if (item != 0) {
            do {
                club = (Club *)*(s32 *)item;
                if (preferences_2->favourite_clubs[2] == club || preferences_2->disliked_clubs[0] == club) {
                    return 1;
                }
                item = report_list.next_item();
            } while (item != 0);
        }
        if (this->interests != 0) {
            for (i = 0; i < this->interest_count; i++) {
                person_id = *(s32 *)((s32)this->interests + i * 17 + 4);
                if (person_id > -1) {
                    person_3 = persons;
                    person_2 = &person_3[person_id];
                    person = person_2;
                    current_club = person_2->club;
                    target = (Club *)first_staff;
                    if (first_staff != (s32)current_club) {
                        nation_job = person->national_job_nation;
                        target = (Club *)first_staff;
                        if (first_staff != (s32)nation_job) {
                            if (second_staff != current_club && (s32)second_staff != (s32)nation_job) {
                                continue;
                            }
                            target = second_staff;
                        }
                    }
                    national_team = is_national_team(target);
                    if ((national_team != 0 || all_transfers->is_work_permit_needed(person, target, national_team) == 0) && injury_manager->get_injury_state(person) != 2) {
                        refused = (char *)discipline_manager->check_player_suspended(person, (Competition *)preferences_2->disliked_clubs[1], 1, 0);
                        if (refused == 0 && competition_manager->get_international_duty_team(person, &game_date, target, refused, refused) == 0 && all_transfers->check_signing_rules(person, (MatchFixture *)preferences_2) == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_007f9890 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ScoutManager::send_scout_reports(LinkedList *list)
{
    char unused[512];
    Person *person;
    Club *club;
    s16 count = list->item_count;
    if (count != 0) {
        s32 reports = allocate(count * 103);
        if (reports == 0 && count != 0) {
            REPORT_ERROR(scout_manager_source, 2013);
            return;
        }
        list->current_node = list->head_node;
        s32 item = list->next_item();
        if (item != 0) {
            s32 out = reports;
            while (1) {
                s32 out_next = out + 103;
                memcpy((s32 *)out, (s32 *)item, 103);
                item = list->next_item();
                if (item == 0) {
                    break;
                }
                out = out_next;
            }
        }
        here::sort_array(reports, count, 103, (u32)compare_scout_reports);
        s32 i = 0;
        if (count > 0) {
            do {
                s32 first = i + reports;
                s8 group_count = 1;
                s32 report_offset = i * 102 + first;
                club = &clubs[*(s32 *)(report_offset + 80)];
                person = &persons[*(s32 *)(report_offset + 43)];
                s32 next = i + 1;
                group_count = 1;
                s32 last = i;
                if (next < count) {
                    s32 club_id = club->id;
                    s32 entry = next * 103 + reports + 43;
                    last = i;
                    do {
                        if (*(s32 *)(entry + 37) != club_id || *(s32 *)entry != person->id) {
                            break;
                        }
                        entry += 103;
                        group_count++;
                        next++;
                        last++;
                    } while (next < count);
                }
                this->send_scout_report_news((ScoutReport *)(i * 103 + reports), group_count);
                i = last + 1;
            } while (i < count);
        }
        free_memory(reports);
    }
}

// fn_007f9a60 exact

Club *ScoutManager::send_scout_report_news(ScoutReport *report, s8 group_count)
{
    Club *club;
    Message news(0x138e, 0);
    if (group_count > 3) {
        group_count = 3;
    }
    s32 remaining = group_count;
    s8 news_slot = 1;
    ((NewsObject *)&news)->set_value(0, remaining);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_66);
    write_person_record((Person *)((s32)report + 31), (NewsObject *)&news, (u32)&news_slot);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_59);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_5a);
    ((NewsObject *)&news)->set_value(news_slot++, report->club_id);
    write_match_record(report, (NewsObject *)&news, (u32)&news_slot);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_5e);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_62);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_58);
    ((NewsObject *)&news)->set_value(news_slot++, report->field_54);
    if (group_count > 0) {
        s32 entry = (s32)report + 55;
        do {
            ((NewsObject *)&news)->set_value(news_slot++, *(s32 *)(entry + 12));
            ((NewsObject *)&news)->set_value(news_slot++, *(s32 *)entry);
            ((NewsObject *)&news)->set_value(news_slot++, *(s32 *)(entry + 4));
            ((NewsObject *)&news)->set_value(news_slot++, *(s32 *)(entry + 8));
            ((NewsObject *)&news)->set_value(news_slot++, *(s8 *)(entry + 38) + *(s8 *)(entry + 37) * 8);
            entry += 103;
            remaining--;
        } while (remaining != 0);
    }
    ((NewsObject *)&news)->set_value(news_slot++, 0x420e9);
    s32 club_id = report->club_id;
    if (club_id > -1) {
        club = &clubs[club_id];
    } else {
        club = 0;
    }
    ((NewsObject *)&news)->set_value(news_slot++, get_player_strength_flags(&persons[report->field_2b], club));
    return news_manager->send_to_club((char *)&news, &clubs[report->club_id]);
}

// fn_007f9d10 plays
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t24 {
    u8 gap[0x10];
    Date date;
    u8 rest[0xc];
    Held10t24() {}
    ~Held10t24() {}
};
struct DatedPersonObject { u8 body[0x18]; DatedPersonObject(); ~DatedPersonObject() {} };  // fn_00450d40_005a53c0
#pragma pack(1)
void before() {}

void ScoutManager::write_scout_report_text(NewsObject *news, s32 wants_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[4];
        char text_2[12];
        u8 unused_3[40];
        char text_3[12];
        u8 unused_4[24];
        char text_4[12];
        u8 unused_5[12];
        char out_text[52];
        char text_5[12];
        u8 unused_6[244];
        char arguments[200];
        char text_6[200];
        char out[200];
        char out_2[200];
        char out_text_2[200];
        char arguments_2[200];
        char arguments_3[200];
        char arguments_4[1000];
        char arguments_5[200];
        char text_bdc[200];
        char text_7[200];
        char text_8[200];
        char text_9[200];
        char text_efc[200];
        char text_10[200];
        char out_3[200];
        u8 unused_7[12];
    } frame;
    char frame__1f[13];
    s32 count;
    s32 j;
    s8 i;
    s32 person_field;
    s32 row;
    s32 ground_field;
    s32 away_field;
    s32 home_field;
    s32 person_id;
    s32 has_match;
    s32 named_person_index;
    s32 third_value;
    Nation *nation;
    s32 nation_id;
    s32 frame__1f_2;
    s8 count_2;
    s32 match_value;
    u32 repeated_note_index;
    u32 note_phrase_case;
    s32 count_8;
    s8 count_3;
    s8 count_4;
    s8 note_strength;
    u32 single_note_index;
    s8 count_5;
    s32 count_9;
    s8 count_6;
    s32 count_10;
    s8 count_7;
    s8 text_11;
    s8 text_12;
    s8 text_13;
    s8 text_14;
    s8 text_15;
    s8 text_16;
    s8 text_17;
    s8 text_18;
    s8 text_19;
    s8 text_20;
    s8 text_21;
    s8 text_22;
    s8 text_23;
    s8 text_24;
    s8 home_flag;
    s8 stage_title_gender;
    s32 report_kind;
    s32 club_index;
    s32 club_index_scaled;
    s32 club_index_2;
    s32 club_index_scaled_2;
    s8 late_second_goals_compared;
    s8 late_first_goals_compared;
    s32 club_index_3;
    s32 club_index_scaled_3;
    s32 second_value;
    s8 late_lower_goals;
    s8 arguments_6;
    s8 late_first_goals;
    s8 arguments_7;
    s32 club_index_4;
    s32 club_index_scaled_4;
    s32 club_index_5;
    s32 club_index_scaled_5;
    s8 second_goals_compared;
    s8 first_goals_compared;
    s32 club_index_6;
    s32 club_index_scaled_6;
    s8 lower_goals;
    s8 arguments_8;
    s8 first_goals;
    s32 trailer;
    s32 club_id;
    s8 text_25;
    s8 text_26;
    s32 comment_code;
    s32 scorer;
    s32 index;
    s8 loaded;
    s8 text_27;
    s32 index_2;
    s32 name_value;
    s32 offset;
    s8 text_28;
    s8 text_29;
    s8 next_argument_index;
    frame.text[0] = 0;
    Held10t24 o_frame_2c;
    DatedPersonObject o_frame_a0[10];
    Held0t1f held0t1f;
    count = news->get_value(frame.text[0]++);
    report_kind = news->get_value(frame.text[0]++);
    read_person_record(news, (u32)frame.text, (s32 *)&o_frame_2c);
    home_flag = news->get_value(frame.text[0]++);
    club_id = news->get_value(frame.text[0]++);
    text_29 = frame.text[0];
    next_argument_index = text_29 + 1;
    *(s32 *)&frame.text[4] = club_id;
    frame.text[0] = next_argument_index;
    match_value = news->get_value(text_29);
    read_match_record(news, (u32)frame.text, (MatchRecordNews *)&held0t1f);
    has_match = news->get_value(frame.text[0]++);
    second_value = news->get_value(frame.text[0]++);
    *(s8 *)&frame__1f = news->get_value(frame.text[0]++);
    third_value = news->get_value(frame.text[0]++);
    loaded = 0;
    if (count > 0) {
        index = 0;
        do {
            text_28 = frame.text[0];
            frame.text[0] = text_28 + 1;
            offset = index * 24;
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + offset) = news->get_value(text_28);
            *(s32 *)((u32)&o_frame_a0 + offset) = news->get_value(frame.text[0]++);
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + offset) = news->get_value(frame.text[0]++);
            name_value = news->get_value(frame.text[0]++);
            index_2 = *(s32 *)frame.text;
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + offset) = name_value;
            *(s8 *)((u32)frame.text_5 + index) = news->get_value(index_2) / 8;
            text_27 = frame.text[0];
            frame.text[0] = text_27 + 1;
            loaded++;
            *(s8 *)((u32)frame.text_4 + index) = news->get_value(text_27) % 8;
            index = loaded;
        } while (index < count);
        club_id = *(s32 *)&frame.text[4];
    }
    comment_code = news->get_value(frame.text[0]++);
    trailer = news->get_value(frame.text[0]++);
    format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), frame.text_6, 200, 1, *(s32 *)((u8 *)&o_frame_2c + 12));
    format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), frame.arguments_2, 200, 5, *(s32 *)((u8 *)&o_frame_2c + 12));
    if (wants_body == 0) {
        if (count == 1) {
            if (report_kind == 2) {
                format_text(text_buffer, scout_report_text_text_1, frame.arguments_2);
            } else {
                format_text(text_buffer, player_report_news_text_86, frame.arguments_2);
            }
        } else if (report_kind == 2) {
            format_text(text_buffer, scout_report_text_text_2, frame.arguments_2);
        } else {
            format_text(text_buffer, scout_report_text_text_3, frame.arguments_2);
        }
        comp_text->set_text(text_buffer);
        scorer = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (scorer > -1 && matches_person_identity(&persons[scorer], (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(frame.arguments_2, 2007, (s32)&persons[*(s32 *)((u8 *)&o_frame_2c + 12)]);
        }
    } else {
        frame.text[4] = format_position_noun(club_id, frame.out_text_2, 200, 1);
        if (comment_code != 0x420e9) {
            arguments_7 = frame.text[4];
        } else {
            text_26 = frame.text_5[0];
            if (text_26 != 5 && text_26 != 4 && text_26 != 3) {
                text_25 = frame.text_4[0];
                if (text_25 != 5 && text_25 != 4 && text_25 != 3) {
                    arguments_7 = frame.text[4];
                } else {
                    frame.text[4] = format_player_description(*(s32 *)((u8 *)&o_frame_2c + 12), club_id, trailer, frame.out_text_2, 200, *(s32 *)&frame.text[4], 1);
                    arguments_7 = frame.text[4];
                }
            } else {
                frame.text[4] = format_player_description(*(s32 *)((u8 *)&o_frame_2c + 12), club_id, trailer, frame.out_text_2, 200, *(s32 *)&frame.text[4], 1);
                arguments_7 = frame.text[4];
            }
        }
        if (has_match == 0) {
            if (count == 1) {
                format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                format_text(text_buffer, scout_report_text_text_4, arguments_7, arguments_7, frame.arguments, home_flag, frame.out_text_2, frame.text_6);
            } else {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, scout_report_text_text_5, arguments_7, arguments_7, frame.out_text, home_flag, frame.out_text_2, frame.text_6);
            }
        } else if (*(s16 *)((u8 *)&held0t1f + 12) == 0 && *(s16 *)((u8 *)&held0t1f + 14) == 0 && second_value == 0) {
            first_goals = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_8 = *(s8 *)((u8 *)&held0t1f + 26);
            lower_goals = first_goals;
            if (first_goals >= arguments_8) {
                lower_goals = arguments_8;
            }
            if (first_goals > arguments_8) {
                arguments_8 = first_goals;
            }
            print_to_text(frame.out, hyphenated_numbers_format, arguments_8, lower_goals);
            first_goals_compared = *(s8 *)((u8 *)&held0t1f + 25);
            second_goals_compared = *(s8 *)((u8 *)&held0t1f + 26);
            if (first_goals_compared > second_goals_compared) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    club_index_6 = *(s32 *)((u8 *)&held0t1f + 21);
                    club_index_scaled_6 = club_index_6 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, scout_report_text_text_6, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 4);
                    } else {
                        format_text(text_buffer, scout_report_text_text_7, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_8, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_9, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (first_goals_compared == second_goals_compared) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    club_index_5 = *(s32 *)((u8 *)&held0t1f + 21);
                    club_index_scaled_5 = club_index_5 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, scout_report_text_text_10, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 4);
                    } else {
                        format_text(text_buffer, scout_report_text_text_11, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_12, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_13, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (count == 1) {
                format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                club_index_4 = *(s32 *)((u8 *)&held0t1f + 21);
                club_index_scaled_4 = club_index_4 * 9;
                if (report_kind == 2) {
                    format_text(text_buffer, scout_report_text_text_14, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 4);
                } else {
                    format_text(text_buffer, scout_report_text_text_15, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 4);
                }
            } else if (report_kind == 2) {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, scout_report_text_text_16, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
            } else {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, scout_report_text_text_17, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
            }
        } else {
            late_first_goals = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_6 = *(s8 *)((u8 *)&held0t1f + 26);
            late_lower_goals = late_first_goals;
            if (late_first_goals >= arguments_6) {
                late_lower_goals = arguments_6;
            }
            if (late_first_goals > arguments_6) {
                arguments_6 = late_first_goals;
            }
            print_to_text(frame.out, hyphenated_numbers_format, arguments_6, late_lower_goals);
            if (second_value != 0) {
                format_text(frame.out_2, reserve_squad_word);
                stage_title_gender = 100;
            } else {
                format_competition_stage_title(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1, frame.out_2, 200);
                if (strcmp(frame.out_2, friendly_competition_name) == 0) {
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 102;
                }
                stage_title_gender = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
            }
            late_first_goals_compared = *(s8 *)((u8 *)&held0t1f + 25);
            late_second_goals_compared = *(s8 *)((u8 *)&held0t1f + 26);
            if (late_first_goals_compared > late_second_goals_compared) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    club_index_3 = *(s32 *)((u8 *)&held0t1f + 21);
                    club_index_scaled_3 = club_index_3 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, scout_report_text_text_18, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 4);
                    } else {
                        format_text(text_buffer, scout_report_text_text_19, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_20, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_21, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (late_first_goals_compared == late_second_goals_compared) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, 1, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    club_index_2 = *(s32 *)((u8 *)&held0t1f + 21);
                    club_index_scaled_2 = club_index_2 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, scout_report_text_text_22, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 4);
                    } else {
                        format_text(text_buffer, scout_report_text_text_23, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_24, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, scout_report_text_text_25, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (count == 1) {
                format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                club_index = *(s32 *)((u8 *)&held0t1f + 21);
                club_index_scaled = club_index * 9;
                if (report_kind == 2) {
                    format_text(text_buffer, scout_report_text_text_26, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 55), *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index * 5 + (s32)clubs + club_index_scaled * 64 + 4);
                } else {
                    format_text(text_buffer, scout_report_text_text_27, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 55), *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, club_index * 5 + (s32)clubs + club_index_scaled * 64 + 4);
                }
            } else if (report_kind == 2) {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, scout_report_text_text_28, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
            } else {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, scout_report_text_text_29, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)&held0t1f + 8)]);
            goto go_on_3;
        }
        comp_text->set_text(text_buffer);
        go_on_3:;
        if (count == 1) {
            format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments_3, 200, 5, *(s32 *)((u8 *)&o_frame_a0 + 12));
            text_23 = frame.text_5[0];
            if (text_23 == 5) {
                format_text(text_buffer, scout_report_text_text_30);
                comp_text->append_text(text_buffer);
            } else {
                text_24 = frame.text_4[0];
                if (text_23 >= 3) {
                    if (text_24 == 5) {
                        format_text(text_buffer, scout_report_text_text_31);
                        comp_text->append_text(text_buffer);
                        goto go_on_5;
                    }
                } else if (text_24 == 5) {
                    format_text(text_buffer, scout_report_text_text_32);
                    comp_text->append_text(text_buffer);
                    goto go_on_5;
                }
                if (text_23 == 4) {
                    format_text(text_buffer, scout_report_text_text_33);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 4) {
                    format_text(text_buffer, scout_report_text_text_34);
                    comp_text->append_text(text_buffer);
                } else if (text_23 == 3) {
                    format_text(text_buffer, scout_report_text_text_35);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 3) {
                    format_text(text_buffer, scout_report_text_text_36);
                    comp_text->append_text(text_buffer);
                } else if (text_23 == 2) {
                    format_text(text_buffer, scout_report_text_text_37, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 2) {
                    format_text(text_buffer, scout_report_text_text_38, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else if (text_23 == 1) {
                    format_text(text_buffer, scout_report_text_text_39, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else {
                    format_text(text_buffer, scout_report_text_text_40, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_3, clubs[match_value].short_name);
                    comp_text->append_text(text_buffer);
                }
            }
        } else {
            count_6 = 0;
            frame.text_2[10] = 0;
            *(s32 *)frame.text_2 = 0;
            *(s32 *)&frame.text_2[4] = 0;
            *(s16 *)&frame.text_2[8] = 0;
            count_7 = 0;
            if (count > 0) {
                count_10 = 0;
                do {
                    if (*(s8 *)((u32)frame.text_5 + count_10) == 5) {
                        text_22 = frame.text_2[0];
                        *(s8 *)((u32)frame.text_3 + count_10) = 0;
                        frame.text_2[0] = text_22 + 1;
                    } else {
                        text_12 = frame.text_5[0];
                        text_20 = frame.text_4[0];
                        if (text_12 >= 3) {
                            if (text_20 == 5) {
                                text_21 = frame.text_2[1];
                                *(s8 *)((u32)frame.text_3 + count_10) = 1;
                                frame.text_2[1] = text_21 + 1;
                                goto go_on_4;
                            }
                        } else if (text_20 == 5) {
                            text_19 = frame.text_2[2];
                            *(s8 *)((u32)frame.text_3 + count_10) = 2;
                            frame.text_2[2] = text_19 + 1;
                            goto go_on_4;
                        }
                        if (text_12 == 4) {
                            text_18 = frame.text_2[3];
                            *(s8 *)((u32)frame.text_3 + count_10) = 3;
                            frame.text_2[3] = text_18 + 1;
                        } else if (frame.text_4[0] == 4) {
                            text_17 = frame.text_2[4];
                            *(s8 *)((u32)frame.text_3 + count_10) = frame.text_4[0];
                            frame.text_2[4] = text_17 + 1;
                        } else if (text_12 == 3) {
                            text_16 = frame.text_2[5];
                            *(s8 *)((u32)frame.text_3 + count_10) = 5;
                            frame.text_2[5] = text_16 + 1;
                        } else if (frame.text_4[0] == 3) {
                            text_15 = frame.text_2[6];
                            *(s8 *)((u32)frame.text_3 + count_10) = 6;
                            frame.text_2[6] = text_15 + 1;
                        } else if (text_12 == 2) {
                            text_14 = frame.text_2[7];
                            *(s8 *)((u32)frame.text_3 + count_10) = 7;
                            frame.text_2[7] = text_14 + 1;
                        } else if (frame.text_4[0] == 2) {
                            text_13 = frame.text_2[8];
                            *(s8 *)((u32)frame.text_3 + count_10) = 8;
                            frame.text_2[8] = text_13 + 1;
                        } else if (text_12 == 1) {
                            text_11 = frame.text_2[9];
                            *(s8 *)((u32)frame.text_3 + count_10) = 9;
                            frame.text_2[9] = text_11 + 1;
                        } else {
                            count_6++;
                            *(s8 *)((u32)frame.text_3 + count_10) = 10;
                        }
                    }
                    go_on_4:;
                    count_7++;
                    count_10 = count_7;
                } while (count_10 < count);
                frame.text_2[10] = count_6;
            }
            count_2 = 0;
            *(s32 *)&frame.text[4] = 0;
            do {
                note_strength = *(s8 *)((u32)frame.text_2 + *(s32 *)&frame.text[4]);
                if (note_strength == 1) {
                    count_5 = 0;
                    if (count > 0) {
                        count_9 = 0;
                        do {
                            if (*(s8 *)((u32)frame.text_3 + count_9) == count_2) {
                                format_name_by_indexes((Club *)*(s32 *)((u32)&o_frame_a0 + count_5 * 24), (Club *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + count_5 * 24), (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + count_5 * 24), frame.arguments, 200, 1, *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + count_5 * 24));
                                break;
                            }
                            count_5++;
                            count_9 = count_5;
                        } while (count_9 < count);
                    }
                    single_note_index = *(u32 *)&frame.text[4];
                    switch ((s32)single_note_index) {
                    case 0:
                        format_text(text_buffer, scout_report_text_text_41, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 1:
                        format_text(text_buffer, scout_report_text_text_42, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 2:
                        format_text(text_buffer, scout_report_text_text_43, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 3:
                        format_text(text_buffer, scout_report_text_text_44, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 4:
                        format_text(text_buffer, scout_report_text_text_45, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 5:
                        format_text(text_buffer, scout_report_text_text_46, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 6:
                        format_text(text_buffer, scout_report_text_text_47, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 7:
                        format_text(text_buffer, scout_report_text_text_48, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 8:
                        format_text(text_buffer, scout_report_text_text_49, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 9:
                        format_text(text_buffer, scout_report_text_text_50, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    default:
                        format_text(text_buffer, scout_report_text_text_51, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments, clubs[match_value].short_name);
                        comp_text->append_text(text_buffer);
                        break;
                    }
                } else if (note_strength > 1) {
                    count_4 = 0;
                    count_3 = 0;
                    if (count > 0) {
                        count_8 = 0;
                        do {
                            if (*(s8 *)((u32)frame.text_3 + count_8) == count_2) {
                                format_name_by_indexes((Club *)*(s32 *)((u32)&o_frame_a0 + count_8 * 24), (Club *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + count_8 * 24), (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + count_8 * 24), (char *)((u32)frame.arguments_5 + count_4++ * 200), 200, 1, *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + count_8 * 24));
                            }
                            count_3++;
                            count_8 = count_3;
                        } while (count_8 < count);
                    }
                    note_phrase_case = *(s8 *)((u32)frame.text_2 + *(s32 *)&frame.text[4]) - 2;
                    switch ((s32)note_phrase_case) {
                    case 0:
                        format_text(frame.arguments_4, scout_report_text_text_52, frame.arguments_5, frame.text_bdc);
                        break;
                    case 1:
                        format_text(frame.arguments_4, scout_report_text_text_53, frame.arguments_5, frame.text_bdc, frame.text_7);
                        break;
                    case 2:
                        format_text(frame.arguments_4, scout_report_text_text_54, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8);
                        break;
                    case 3:
                        format_text(frame.arguments_4, scout_report_text_text_55, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9);
                        break;
                    case 4:
                        format_text(frame.arguments_4, scout_report_text_text_56, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9, frame.text_efc);
                        break;
                    default:
                        format_text(frame.arguments_4, scout_report_text_text_57, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9, frame.text_efc, frame.text_10);
                        break;
                    }
                    repeated_note_index = *(u32 *)&frame.text[4];
                    switch ((s32)repeated_note_index) {
                    case 0:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_58, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_59, frame.arguments_4);
                        }
                        break;
                    case 1:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_60, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_61, frame.arguments_4);
                        }
                        break;
                    case 2:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_62, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_63, frame.arguments_4);
                        }
                        break;
                    case 3:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_64, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_65, frame.arguments_4);
                        }
                        break;
                    case 4:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_66, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_67, frame.arguments_4);
                        }
                        break;
                    case 5:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_68, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_69, frame.arguments_4);
                        }
                        break;
                    case 6:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_70, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_71, frame.arguments_4);
                        }
                        break;
                    case 7:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_72, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_73, frame.arguments_4);
                        }
                        break;
                    case 8:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_74, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_75, frame.arguments_4);
                        }
                        break;
                    case 9:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_76, frame.arguments_4);
                        } else {
                            format_text(text_buffer, scout_report_text_text_77, frame.arguments_4);
                        }
                        break;
                    default:
                        if (*(s8 *)((u32)frame.text_2 + repeated_note_index) > 2) {
                            format_text(text_buffer, scout_report_text_text_78, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_4, frame.arguments_2, clubs[match_value].short_name);
                        } else {
                            format_text(text_buffer, scout_report_text_text_79, 100, 100, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_4, frame.arguments_2, clubs[match_value].short_name);
                        }
                        break;
                    }
                    comp_text->append_text(text_buffer);
                }
                count_2++;
                *(s32 *)&frame.text[4] += 1;
            } while (count_2 < 11);
        }
        go_on_5:;
        frame__1f_2 = *(s8 *)&frame__1f;
        switch (frame__1f_2) {
        default:
            text_buffer[0] = 0;
            goto go_on_6;
        case 2:
            nation = persons[*(s32 *)((u8 *)&o_frame_2c + 12)].second_nation;
            nation_id = nation->id;
            if (nation_id != ENGLAND && nation_id != WALES && nation_id != SCOTLAND && nation_id != NORTHERN_IRELAND) {
                get_nation_adjective(nation, frame.out_3, 200, 21);
            } else {
                format_text(frame.out_3, player_report_news_text_81, empty_text);
            }
            format_text(text_buffer, player_report_news_text_82, 100, 100, frame.arguments_2, frame.out_3);
            break;
        case 1:
            if (third_value != 0) {
                if (count == 1) {
                    format_text(text_buffer, player_report_news_text_83);
                } else {
                    format_text(text_buffer, scout_report_text_text_80, frame.arguments_2);
                    break;
                }
            } else if (count == 1) {
                format_text(text_buffer, player_report_news_text_84);
            } else {
                format_text(text_buffer, scout_report_text_text_81);
            }
            break;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
        }
        go_on_6:;
        named_person_index = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (named_person_index > -1 && matches_person_identity(&persons[named_person_index], (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(frame.text_6, 2007, (s32)&persons[*(s32 *)((u8 *)&o_frame_2c + 12)]);
            comp_text->add_replacement(frame.arguments_2, 2007, (s32)&persons[*(s32 *)((u8 *)&o_frame_2c + 12)]);
        }
        if (has_match != 0) {
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), (Club *)*(s32 *)((u8 *)&held0t1f + 17), (Club *)*(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        }
        i = 0;
        if (count > 0) {
            j = 0;
            do {
                row = j * 24;
                person_field = (u32)((u8 *)&o_frame_a0 + 12) + row;
                ground_field = (u32)((u8 *)&o_frame_a0 + 8) + row;
                away_field = (u32)((u8 *)&o_frame_a0 + 4) + row;
                home_field = (u32)&o_frame_a0 + row;
                format_name_by_indexes((Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + row), frame.arguments_3, 200, 5, *(s32 *)person_field);
                format_name_by_indexes((Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)ground_field, frame.arguments, 200, 1, *(s32 *)person_field);
                person_id = *(s32 *)person_field;
                if (person_id > -1 && matches_person_identity(&persons[person_id], (Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)ground_field, 0) != 0) {
                    comp_text->add_replacement(frame.arguments, 2007, (s32)&persons[*(s32 *)person_field]);
                    comp_text->add_replacement(frame.arguments_3, 2007, (s32)&persons[*(s32 *)person_field]);
                }
                i++;
                j = i;
            } while (j < count);
        }
    }
}

// fn_007fc150 exact
u32 format_search_name(s8 selector, char *destination, s32 size)
{
    char work[512];
    if (!(selector < 0 || selector > 9)) {
        if (!(destination == 0 || size < 50)) {
            if (selector == 0) {
                format_text(destination, short_list_title);
            } else {
                if (selector == 1) {
                    format_text(destination, player_search_title);
                } else {
                    if (selector == 2) {
                        format_text(destination, staff_search_title);
                    } else {
                        format_text(destination, search_name_text_1, (s32)selector - 2);
                    }
                }
            }
            return 1;
        }
    }
    split_path(scout_manager_source, 0, 0, &work[256], work);
    print_to_text(message_text, error_format, version_text(), &work[256], work, 0xd16);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007fc270 exact
u32 compare_interests(u32 first, u32 second)
{
    if (first == 0) {
        return 0xffffffffu;
    }
    if (second == 0) {
        return 1;
    }
    u32 left = *(u32 *)(first + 4u);
    u32 right = *(u32 *)(second + 4u);
    if (left == right) {
        left = *(u32 *)first;
        right = *(u32 *)second;
    }
    return left - right;
}

// fn_007fc2a0 exact
s32 compare_scout_reports(s32 left, s32 right)
{
    if (left == 0) {
        return -1;
    }
    if (right == 0) {
        return 1;
    }
    if (*(s8 *)(left + 102) != -1) {
        if (*(s8 *)(right + 102) == -1) {
            return 1;
        }
        s32 left_key = *(s32 *)(left + 43);
        s32 right_key = *(s32 *)(right + 43);
        if (left_key != right_key) {
            return left_key - right_key;
        }
        left_key = *(s32 *)(left + 80);
        right_key = *(s32 *)(right + 80);
        if (left_key == right_key) {
            s8 left_minor = *(s8 *)(left + 92);
            s8 right_minor = *(s8 *)(right + 92);
            if (left_minor == right_minor) {
                return *(s8 *)(left + 93) - *(s8 *)(right + 93);
            }
            right_key = right_minor;
            left_key = left_minor;
        }
        return left_key - right_key;
    }
    return -1;
}

// fn_007fc310 exact
void ScoutManager::reset_manager_searches(Person *record)
{
    ScoutManager *self = this;
    PlayerSearch *entry;
    for (s8 i = 0; i < 10; ++i) {
        entry = self->get_scout_search(i, record);
        entry->clear_results(1);
    }
    1;
}

// fn_007fc350 exact
struct T {
    void construct_screen_manager();  // fn_007fc380
};

void init_screens()
{
    ((T *)&screens)->construct_screen_manager();
    at_exit((u32)shutdown_screens);
}

// fn_007fc370 exact
struct T {
    void destroy_screen_manager();  // fn_007fc530
};

void shutdown_screens()
{
    ((T *)&screens)->destroy_screen_manager();
}

// fn_007fc380 exact
extern "C" void *memset(void *, s32, u32);
struct fn_0077b630_0077b6e0 { u8 body[0xc]; fn_0077b630_0077b6e0(s32 a); ~fn_0077b630_0077b6e0(); };
#pragma pack(push, 1)
struct DisplayObject { u8 body[0x12f661]; DisplayObject(s32 a); ~DisplayObject(); };  // fn_0055ef50_0055efe0
struct ScreenManagerObject {  // fn_007fc380
    u8 gap_0[0x37fe];
    fn_0077b630_0077b6e0 m_37fe;
    s16 m_380a[16];
    u8 gap_382a[0x1a];
    DisplayObject m_3844;
    DisplayObject m_132ea5;
    u8 gap_262506[4];
    u8 m_26250a[16][0x28];
    ScreenManagerObject();
};
#pragma pack(pop)

ScreenManagerObject::ScreenManagerObject() : m_37fe(0xc350), m_3844(0), m_132ea5(1)
{
    Block89 *self = (Block89 *)this;
    self->field_3840 = 0;
    self->field_383c = 0;
    self->field_2627a0 = 0;
    self->field_2627a4 = 0;
    self->field_3830 = 0;
    self->field_262506 = 0;
    self->field_26278a = 0;
    self->field_37fa = 0;
    self->field_262798 = 0;
    self->field_26279c = 0;
    self->field_26279e = 0;
    self->field_382a = 0;
    self->field_382c = -1;
    self->field_3834 = 0;
    self->field_262790 = 0;
    self->field_262794 = 0;
    self->field_26278e = 0;
    for (s32 i = 0; i < 16; i++) {
        m_380a[i] = 0;
        memset(m_26250a[i], 0, 0x28);
    }
    *(void * *)((s32)self + 2044) = &m_3844;
    m_380a[0] = 1;
    self->field_7d4 = 0;
    self->field_7d6 = 0;
    self->field_7da = 0;
    self->field_7de = 0;
    self->field_7e2 = 0;
    self->field_7e6 = 0;
    self->field_7e8 = 0;
    self->field_7ea = 1;
    self->field_7f6 = -1;
    self->field_7f8 = 0;
    self->field_37ee = 0;
    self->field_37f2 = 0;
    self->field_37f6 = 0;
    self->field_37d4 = 0;
    self->field_37d8 = 0;
    self->field_37dc = 0;
    self->field_37e0 = 0;
    self->field_37e4 = 0;
    self->field_37e8 = 0;
    self->field_37ec = 0;
}
