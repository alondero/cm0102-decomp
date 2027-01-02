// club_history.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004426e0 plays alone
#include "game.h"
#pragma optimize("p", on)

s64 get_money_rounding_step(s64 amount, s32 flags)
{
    double number;
    double result;
    double rounding_step;
    double rounding_step_2;
    double rounding_step_3;
    double rounding_step_4;
    double rounding_step_5;
    double rounding_step_6;
    double amount_value;
    double rounding_step_7;
    double rounding_step_8;
    double rounding_step_9;
    if ((s8)(flags & 4) != 0) {
        amount_value = (double)amount;
        rounding_step_9 = currency_unit_scale * 10000.0;
        if (amount_value <= rounding_step_9) {
            return (s64)(currency_unit_scale * 1000.0);
        }
        if (amount_value <= currency_unit_scale * 30000.0) {
            return (s64)(currency_unit_scale * 2000.0);
        }
        rounding_step_8 = currency_unit_scale * 100000.0;
        if (amount_value <= rounding_step_8) {
            return (s64)(currency_unit_scale * 5000.0);
        }
        rounding_step_7 = currency_unit_scale * 250000.0;
        if (amount_value <= rounding_step_7) {
            return (s64)rounding_step_9;
        }
        rounding_step_2 = currency_unit_scale * 1000000.0;
        if (amount_value <= rounding_step_2) {
            return (s64)(currency_unit_scale * 25000.0);
        }
        if (amount_value <= currency_unit_scale * 5000000.0) {
            return (s64)rounding_step_8;
        }
        if (amount_value <= currency_unit_scale * 20000000.0) {
            return (s64)rounding_step_7;
        }
        if (amount_value <= currency_unit_scale * 50000000.0) {
            return (s64)(currency_unit_scale * 500000.0);
        }
    } else if ((s8)(flags & 8) != 0) {
        number = (double)amount;
        rounding_step_6 = currency_unit_scale * 10.0;
        if (number <= rounding_step_6) {
            return (s64)currency_unit_scale;
        }
        rounding_step_5 = currency_unit_scale * 100.0;
        if (number <= rounding_step_5) {
            return (s64)(currency_unit_scale * 5.0);
        }
        rounding_step_4 = currency_unit_scale * 250.0;
        if (number <= rounding_step_4) {
            return (s64)rounding_step_6;
        }
        if (number <= currency_unit_scale * 1000.0) {
            return (s64)(currency_unit_scale * 25.0);
        }
        rounding_step_3 = currency_unit_scale * 5000.0;
        if (number <= rounding_step_3) {
            return (s64)rounding_step_5;
        }
        if (number <= currency_unit_scale * 20000.0) {
            return (s64)rounding_step_4;
        }
        if (number <= currency_unit_scale * 50000.0) {
            return (s64)(currency_unit_scale * 500.0);
        }
        rounding_step = currency_unit_scale * 100000.0;
        if (number <= rounding_step) {
            return (s64)rounding_step_3;
        }
        result = currency_unit_scale * 250000.0;
        if (number <= result) {
            return (s64)(currency_unit_scale * 10000.0);
        }
        rounding_step_2 = currency_unit_scale * 1000000.0;
        if (number <= rounding_step_2) {
            return (s64)(currency_unit_scale * 25000.0);
        }
        if (number <= currency_unit_scale * 5000000.0) {
            return (s64)rounding_step;
        }
        if (number <= currency_unit_scale * 20000000.0) {
            return (s64)result;
        }
        if (number <= currency_unit_scale * 50000000.0) {
            return (s64)(currency_unit_scale * 500000.0);
        }
    } else {
        return 1000;
    }
    return (s64)rounding_step_2;
}

// fn_00442ab0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 club_history_construct_text_2[];  // g_0098b62c
extern "C" u8 club_history_source[];  // g_0098b644
extern "C" u8 club_history_construct_text_1[];  // g_0098b674
struct R16 { s32 a, b, c, d; };
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct T {
    s32 construct(s32);  // fn_00442ab0
    s32 load(s32);  // fn_00443cd0
};

s32 T::construct(s32 path)  // fn_00442ab0
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    s32 league_file = (u32)new FileListObject(build_file_path((u32)data_folder, (u32)club_history_construct_text_1), 21);
    *(s32 *)self = league_file;
    if (league_file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_history_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 65);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 cup_file = (u32)new FileListObject(build_file_path((u32)data_folder, (u32)club_history_construct_text_2), 11);
    *(s32 *)(self + 4) = cup_file;
    if (cup_file == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)club_history_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 73);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (path == 0 || ((T *)self)->load(path) == 0) {
        s32 value = *(s32 *)club_count;
        *(s32 *)(self + 12) = value;
        s32 memory = allocate(*(s32 *)(self + 12) * 16);
        *(s32 *)(self + 8) = memory;
        if (memory == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)club_history_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 94);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        for (s32 i = 0; i < *(s32 *)(self + 12); i++) {
            R16 *r = &(*(R16 **)(self + 8))[i];
            (*(R16 **)(self + 8))[i].a = -1;
            r->b = -1; r->c = -1; r->d = -1;
        }
    }
    return self;
}

// fn_00442e20 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *ClubHistory::destroy()
{
    u32 *self = (u32 *)this;
    FileLlist *p;
    char *eax;
    p = (FileLlist *)*self;
    if (p) {
        p->destroy_file_list();
        delete_object((s32)p);
        *self = 0;
    }
    p = (FileLlist *)self[1];
    if (p) {
        p->destroy_file_list();
        delete_object((s32)p);
        self[1] = 0;
    }
    eax = (char *)self[2];
    if (eax) {
        eax = (char *)here::free_memory((u32)eax);
        self[2] = 0;
        self[3] = 0;
    }
    return eax;
}

// fn_00442e80 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
struct T {

};

u32 ClubHistory::record_season(League *competition)
{
    struct Frame {
        char record[12];
        u8 unused[12];
        char record_2[21];
        u8 unused_2[515];
    } frame;
    char *result;
    Comp *stage;
    s16 *pointer;
    FileLlist *file_llist;
    NewsObject2 *news_object2;
    char *text;
    char *table_entries_2;
    news_object2 = 0;
    if (competition == 0) {
        REPORT_ERROR(club_history_source, 171);
        return 0;
    }
    if (competition->group_index != -1) {
        REPORT_ERROR(club_history_source, 179);
        return 0;
    }
    if (friendly_manager->is_any_friendly_competition(competition->competition) != 0) {
        return 0;
    }
    if (has_club_league_table(competition->competition->id) != 0) {
        League *stage_2 = competition;
        while (1) {
            if (stage_2->round_count > 7 && competition->competition->id != POLISH_FIRST_DIVISION || competition->competition->id == POLISH_FIRST_DIVISION && stage_2->group_index == 1) {
                stage_2->sort_table(news_object2);
                s32 competition_id = competition->competition->id;
                *(s16 *)&frame.record_2[4] = competition->year;
                *(s32 *)frame.record_2 = competition_id;
                if (stage_2->team_count > (s16)(s32)news_object2) {
                    s32 row_offset = 0;
                    do {
                        text = (char *)stage_2->table_entries;
                        s32 first_offset = *(s32 *)(s32)((LeagueTableEntry4 *)(row_offset + (s32)text))->club * 16 + (s32)this->club_index_table;
                        frame.record_2[6] = ((LeagueTableEntry4 *)(row_offset + (s32)text))->table_position;
                        table_entries_2 = (char *)stage_2->table_entries;
                        s32 ratings_address = row_offset + (s32)table_entries_2 + 13;
                        *(s32 *)&frame.record_2[7] = *(s32 *)(row_offset + (s32)table_entries_2 + 13);
                        *(Words2 *)(s32)&frame.record_2[11] = *(Words2 *)(ratings_address + 4);
                        *(s16 *)&frame.record_2[19] = *(s16 *)(ratings_address + 12);
                        if (stage_2->competition->id == POLISH_FIRST_DIVISION) {
                            frame.record_2[11] += 14;
                        }
                        ((FileLlist *)this->field_0)->append_file_record(first_offset, first_offset + 4, frame.record_2);
                        row_offset += 59;
                        news_object2 = (NewsObject2 *)((s32)news_object2 + 1);
                    } while ((s32)news_object2 < stage_2->team_count);
                    news_object2 = 0;
                }
            }
            s32 stage_index = stage_2->group_index;
            if (stage_index < (s32)competition->current_stage) {
                stage_2 = (League *)((Comp *)competition)->get_stage(stage_index + 1);
                if (stage_2->stage_type != 2) {
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        if (competition->is_stage_created == 0) {
            return 0;
        }
        result = (char *)allocate_zeroed(club_count, 4);
        if (result == 0) {
            REPORT_ERROR(club_history_source, 253);
            return 0;
        }
        s32 competition_id_2 = competition->competition->id;
        *(s16 *)&frame.record[4] = competition->year;
        *(s32 *)frame.record = competition_id_2;
        s32 count = (s32)competition->current_stage;
        if (count >= -1) {
            do {
                stage = (Comp *)((Comp *)competition)->get_stage(count);
                if (stage->stage_kind == 2) {
                    for (s32 i = 0; i < stage->team_count; i++) {
                        s32 table_row = i * 59 + stage->table;
                        s32 club_id = *(s32 *)*(s32 *)table_row;
                        if (((s32 *)result)[club_id] == 0) {
                            s32 club_index_entry = club_id * 16 + (s32)this->club_index_table;
                            frame.record[6] = *(s8 *)(table_row + 55);
                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                            s32 last_offset = club_index_entry + 12;
                            file_llist = this->history_file;
                            s32 first_offset_2 = club_index_entry + 8;
                            *(s16 *)&frame.record[9] = -1;
                            file_llist->append_file_record(first_offset_2, last_offset, frame.record);
                            ((s32 *)result)[((Club *)*(s32 *)(i * 59 + stage->table))->id] = 1;
                        }
                    }
                } else {
                    s32 count_2 = stage->total_round_count - 1;
                    if (count_2 >= 0) {
                        s32 round_offset = count_2 * 104;
                        do {
                            if (*(s16 *)(round_offset + (s32)stage->rounds + 26) > 0) {
                                s32 count_3 = 0;
                                s32 round_offset_2 = round_offset;
                                s32 count_4 = count_2;
                                do {
                                    pointer = (s16 *)(((s32 *)stage->split_phase)[count_4] + count_3 * 53);
                                    s16 team_index = *pointer;
                                    if (team_index != -1) {
                                        s32 team_entry = stage->matches_per_team + team_index * 6;
                                        s32 club_id_2 = *(s32 *)*(s32 *)team_entry;
                                        if (((s32 *)result)[club_id_2] == 0) {
                                            frame.record[6] = *(s8 *)(team_entry + 5);
                                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                                            s32 club_index_entry_2 = club_id_2 * 16 + (s32)this->club_index_table;
                                            *(s16 *)&frame.record[9] = *(s16 *)(round_offset_2 + (s32)stage->rounds + 7);
                                            this->history_file->append_file_record(club_index_entry_2 + 8, club_index_entry_2 + 12, frame.record);
                                            ((s32 *)result)[club_id_2] = 1;
                                            round_offset_2 = round_offset;
                                        }
                                    }
                                    s16 team_index_2 = pointer[1];
                                    if (team_index_2 != -1) {
                                        s32 team_entry_2 = stage->matches_per_team + team_index_2 * 6;
                                        s32 club_id_3 = *(s32 *)*(s32 *)team_entry_2;
                                        if (((s32 *)result)[club_id_3] == 0) {
                                            frame.record[6] = *(s8 *)(team_entry_2 + 5);
                                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                                            s32 club_index_entry_3 = club_id_3 * 16 + (s32)this->club_index_table;
                                            *(s16 *)&frame.record[9] = *(s16 *)(round_offset_2 + (s32)stage->rounds + 7);
                                            this->history_file->append_file_record(club_index_entry_3 + 8, club_index_entry_3 + 12, frame.record);
                                            ((s32 *)result)[club_id_3] = 1;
                                            round_offset_2 = round_offset;
                                        }
                                    }
                                    count_3++;
                                    count_4 = count_2;
                                } while (count_3 < *(s16 *)(round_offset_2 + (s32)stage->rounds + 26));
                                round_offset = round_offset_2;
                            }
                            count_2--;
                            round_offset -= 104;
                        } while (count_2 >= 0);
                    }
                }
                count--;
            } while (count >= -1);
        }
        free_memory((s32)result);
    }
    return 1;
}

// fn_00443380 plays
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

LinkedList *ClubHistory::get_league_history(Club *club)
{
    char frame[21];
    s32 out_position[2];
    LinkedList *list;
    Date *result;
    if (club == 0) {
        REPORT_ERROR(club_history_source, 388);
        list = 0;
    } else {
        list = 0;
        list = 0;
        if (find_club_table_row(club, (u32)frame, (u32)out_position, 0, 0) != 0 && out_position[0] == 0) {
            list = (LinkedList *)new ListObject();
            list->append_item((u32)frame, 21);
        }
        s32 file_records = (s32)((FileLlist2 *)this->field_0)->read_file_records((Club *)*(s32 *)(club->id * 16 + (s32)this->club_index_table), (Club *)*(s32 *)(club->id * 16 + (s32)this->club_index_table + 4));
        if (file_records != 0) {
            *(s32 *)(file_records + 10) = *(s32 *)(file_records + 6);
            result = ((LinkedList *)file_records)->previous_item();
            if (result != 0) {
                do {
                    if (list == 0) {
                        list = (LinkedList *)new ListObject();
                    }
                    list->append_item((s32)result, 21);
                    result = ((LinkedList *)file_records)->previous_item();
                } while (result != 0);
            }
            ((CompScreens *)file_records)->delete_all_items();
            delete_object(file_records);
        }
    }
    return list;
}

// fn_00443520 plays
struct T {

};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
SLOT(3, Vc_0, s8, ());
void before() {}

LinkedList *ClubHistory::get_cup_history(Club *club)
{
    char unused[260];
    u8 frame[11];
    LinkedList *list;
    Date *result;
    Comp *competition;
    s32 index = 0;
    if (club == 0) {
        REPORT_ERROR(club_history_source, 464);
        list = 0;
    } else {
        if (competition_count > 0) {
            list = 0;
            do {
                competition = (Comp *)*(s32 *)((s32)competition_objects + index * 4);
                if (competition != 0 && ((Vc_0 *)competition)->call() == 0 && has_club_league_table(competition->competition->id) == 0 && friendly_manager->is_any_friendly_competition(competition->competition) == 0) {
                    *(s32 *)frame = competition->competition->id;
                    *(s16 *)&frame[4] = competition->season_year;
                    *(s8 *)&frame[6] = 0;
                    *(s16 *)&frame[7] = -1;
                    *(s16 *)&frame[9] = -1;
                    competition->find_club_exit_stage(club, (u32)&frame[7], (u32)&frame[9], (u32)&frame[6]);
                    if (*(s16 *)&frame[7] > -1) {
                        if (list == 0) {
                            list = (LinkedList *)new ListObject();
                        }
                        list->append_item((u32)frame, 11);
                    }
                }
                index++;
            } while (index < competition_count);
        } else {
            list = 0;
        }
        s32 file_records = (s32)((FileLlist2 *)this->history_file)->read_file_records((Club *)*(s32 *)(club->id * 16 + (s32)this->club_index_table + 8), (Club *)*(s32 *)(club->id * 16 + (s32)this->club_index_table + 12));
        if (file_records != 0) {
            *(s32 *)(file_records + 10) = *(s32 *)(file_records + 6);
            result = ((LinkedList *)file_records)->previous_item();
            if (result != 0) {
                do {
                    if (list == 0) {
                        list = (LinkedList *)new ListObject();
                    }
                    list->append_item((s32)result, 11);
                    result = ((LinkedList *)file_records)->previous_item();
                } while (result != 0);
            }
            ((CompScreens *)file_records)->delete_all_items();
            delete_object(file_records);
        }
    }
    return list;
}

// fn_00443770 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

LinkedList *ClubHistory::make_sorted_unique_list(LinkedList *list)
{
    u8 frame[4];
    char *ids;
    LinkedList *linked_list;
    s32 count;
    s32 index;
    char *seen;
    s32 item;
    s32 item_id;
    s32 *count_2;
    s32 i;
    if (list == 0) {
        linked_list = 0;
    } else {
        ids = allocate_object(competition_count_2 * 4);
        if (ids == 0) {
            {
                char unused_4[256];
                {
                    char unused_5[256];
                    REPORT_ERROR(club_history_source, 568);
                    linked_list = 0;
                }
            }
        } else {
            count = 0;
            seen = allocate_object(competition_count_2 * 4);
            if (seen == 0) {
                {
                    char unused_6[256];
                    {
                        char unused_7[256];
                        REPORT_ERROR(club_history_source, 579);
                        delete_object((s32)ids);
                        linked_list = 0;
                    }
                }
            } else {
                for (i = 0; i < competition_count_2; i++) {
                    ((s32 *)seen)[i] = 0;
                }
                list->current_node = list->head_node;
                item = list->next_item();
                if (item != 0) {
                    count_2 = (s32 *)ids;
                    do {
                        item_id = *(s32 *)item;
                        if (((s32 *)seen)[item_id] == 0) {
                            *count_2 = item_id;
                            count++;
                            count_2++;
                            ((s32 *)seen)[*(s32 *)item] = 1;
                        }
                        item = list->next_item();
                    } while (item != 0);
                }
                delete_object((s32)seen);
                here::sort_array((s32)ids, count, 4, (u32)compare_ints);
                linked_list = 0;
                linked_list = 0;
                for (index = 0; index < count; index++) {
                    if (linked_list == 0) {
                        linked_list = (LinkedList *)new ListObject();
                        if (linked_list == 0) {
                            REPORT_ERROR(club_history_source, 622);
                            delete_object((s32)ids);
                            linked_list = 0;
                            goto finish_l;
                        }
                    }
                    linked_list->append_item((s32)ids + index * 4, 4);
                }
                delete_object((s32)ids);
            }
        }
    }
finish_l:;
    return linked_list;
}

// fn_00443a20 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

LinkedList *ClubHistory::make_sorted_unique_list_2(LinkedList *list)
{
    u8 frame[4];
    char *ids;
    LinkedList *linked_list;
    s32 count;
    s32 index;
    char *seen;
    s32 item;
    s32 item_id;
    s32 *count_2;
    s32 i;
    if (list == 0) {
        linked_list = 0;
    } else {
        ids = allocate_object(competition_count_2 * 4);
        if (ids == 0) {
            {
                char unused_4[256];
                {
                    char unused_5[256];
                    REPORT_ERROR(club_history_source, 664);
                    linked_list = 0;
                }
            }
        } else {
            count = 0;
            seen = allocate_object(competition_count_2 * 4);
            if (seen == 0) {
                {
                    char unused_6[256];
                    {
                        char unused_7[256];
                        REPORT_ERROR(club_history_source, 675);
                        delete_object((s32)ids);
                        linked_list = 0;
                    }
                }
            } else {
                for (i = 0; i < competition_count_2; i++) {
                    ((s32 *)seen)[i] = 0;
                }
                list->current_node = list->head_node;
                item = list->next_item();
                if (item != 0) {
                    count_2 = (s32 *)ids;
                    do {
                        item_id = *(s32 *)item;
                        if (((s32 *)seen)[item_id] == 0) {
                            *count_2 = item_id;
                            count++;
                            count_2++;
                            ((s32 *)seen)[*(s32 *)item] = 1;
                        }
                        item = list->next_item();
                    } while (item != 0);
                }
                delete_object((s32)seen);
                here::sort_array((s32)ids, count, 4, (u32)compare_ints);
                linked_list = 0;
                linked_list = 0;
                for (index = 0; index < count; index++) {
                    if (linked_list == 0) {
                        linked_list = (LinkedList *)new ListObject();
                        if (linked_list == 0) {
                            REPORT_ERROR(club_history_source, 718);
                            delete_object((s32)ids);
                            linked_list = 0;
                            goto finish_l;
                        }
                    }
                    linked_list->append_item((s32)ids + index * 4, 4);
                }
                delete_object((s32)ids);
            }
        }
    }
finish_l:;
    return linked_list;
}

// fn_00443cd0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_history_source[];  // g_0098b644
extern "C" u8 club_history_load_text_1[];  // g_0098b68c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void close_buffered_file(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 load(s32);  // fn_00443cd0
};

u32 T::load(s32 path)  // fn_00443cd0
{
    s32 self = (s32)this;
    s32 value;
    if (path == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 750);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 file = open_zip_entry(path, (u32)club_history_load_text_1, 0, 22, 4);
    *&value = file;
    if (file == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 758);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 out = self + 12;
    if (read_buffered(out, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 765);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 memory = allocate(*(s32 *)out * 16);
    *(s32 *)(self + 8) = memory;
    if (memory == 0) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 774);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_buffered(memory, 16, *(s32 *)out, *&value) != *(s32 *)out) {
        {
            u8 file_name_5[256];
            {
                u8 file_type_5[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 782);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    close_buffered_file((u32)&value);
    return 1;
}

// fn_00443f50 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 club_history_source[];
extern "C" u8 club_history_load_text_1[];  // g_0098b68c
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void close_buffered_file(s32);  // fn_00932b00
s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 save(s32);  // fn_00443f50
};

u32 T::save(s32 path)  // fn_00443f50
{
    ClubHistory *self = (ClubHistory *)((s32)this);
    s32 value;
    if (path == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 809);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 file = open_zip_entry(path, (u32)club_history_load_text_1, 1, 22, 4);
    *&value = file;
    if (file == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 817);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 value_2 = (s32)self + 12;
    if (write_buffered(value_2, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 824);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_buffered((s32)self->club_index_table, 16, *(s32 *)value_2, *&value) != *(s32 *)value_2) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path((u32)club_history_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 832);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    close_buffered_file((u32)&value);
    return 1;
}

// fn_00444190 plays
SLOT(4, V10_0, s8, (s32, s32));
void before() {}

u32 find_club_table_row(Club *club, s32 out_row, s32 out_position, s32 out_table, s32 use_reserve)
{
    League *child_stage;
    League *competition;
    Competition *division;
    League *league;
    League *league_2;
    s32 row_index;
    Club *club_2;
    NewsObject2 *news_object2;
    Competition *competition_2;
    s8 is_reserve_period;
    Nation *nation;
    s32 result;
    news_object2 = 0;
    league = 0;
    if (out_table != 0) {
        *(s32 *)out_table = 0;
    }
    if (club == 0) {
        REPORT_ERROR(club_history_source, 874);
    } else {
        nation = club->nation;
        division = club->division;
        if (nation != 0 && nation->id == BRAZIL && use_reserve != 0) {
            if (*(s16 *)&game_date > *(s16 *)(u32)&Date(1, 1, 2001, -1) && *(s16 *)&game_date < *(s16 *)(u32)&Date(20, 5, 2001, -1)) {
                is_reserve_period = 1;
            } else {
                is_reserve_period = 0;
            }
            if (is_reserve_period != 0) {
                division = club->reserve_division;
            }
        }
        if (division != 0) {
            competition = (League *)*(s32 *)((s32)competition_objects + division->id * 4);
            if (competition != 0) {
                competition_2 = competition->competition;
                s8 current_stage = *(s8 *)&competition->current_stage;
                s32 round_count = 7;
                if (competition_2 != 0) {
                    if (competition_2->id == ARGENTINE_PREMIER_DIVISION) {
                        current_stage = -1;
                    }
                    round_count = 7;
                    if (competition_2 != 0) {
                        round_count = 7;
                        if (competition_2->id == POLISH_FIRST_DIVISION) {
                            round_count = 0;
                        }
                    }
                }
                if (current_stage >= -1) {
                    league_2 = 0;
                    while (1) {
                        if (current_stage == -1) {
                            child_stage = competition;
                        } else {
                            child_stage = (League *)((s32 *)competition->child_stages)[current_stage];
                        }
                        if (child_stage->stage_type == 2 && child_stage->round_count > (s8)round_count) {
                            child_stage->split_phase = news_object2;
                            child_stage->sort_table(news_object2);
                            s32 team_count = child_stage->team_count;
                            s32 count = 0;
                            if (team_count > 0) {
                                LeagueTableEntry4 *table_entries = child_stage->table_entries;
                                do {
                                    club_2 = table_entries->club;
                                    if (club_2 == club) {
                                        if (competition->competition->id != AMERICAN_MAJOR_LEAGUE && current_stage != -1 && table_entries->matches_played == 0) {
                                            if (club_2 == club) {
                                                league_2 = child_stage;
                                                row_index = count;
                                                break;
                                            }
                                        } else {
                                            *(s16 *)(out_row + 4) = child_stage->year;
                                            s32 out_slot = out_row + 7;
                                            *(s32 *)out_row = division->id;
                                            s32 row_offset = count * 59;
                                            *(s8 *)(out_slot - 1) = *(s8 *)(row_offset + (s32)child_stage->table_entries + 4);
                                            YearRatings *child_ratings = (YearRatings *)(row_offset + (s32)child_stage->table_entries + 13);
                                            *(s32 *)out_slot = (s32)child_ratings->ratings;
                                            *(s32 *)(out_slot + 4) = child_ratings->rating_count;
                                            *(s32 *)(out_slot + 8) = child_ratings->rating_capacity;
                                            *(s16 *)(out_slot + 12) = child_ratings->rating_year;
                                            *(s32 *)out_position = ((V10_0 *)competition)->call(1, 1);
                                            if (out_table != 0) {
                                                *(s32 *)out_table = (s32)child_stage;
                                            }
                                            result = 1;
                                            return result;
                                        }
                                    }
                                    count++;
                                    table_entries++;
                                } while (count < team_count);
                                league = league_2;
                            }
                        }
                        current_stage--;
                        if (current_stage < -1) {
                            break;
                        }
                        news_object2 = 0;
                    }
                    if (league != 0) {
                        *(s16 *)(out_row + 4) = league->year;
                        s32 out_ratings_address = out_row + 7;
                        *(s32 *)out_row = club->division->id;
                        s32 league_offset = row_index * 59;
                        *(s8 *)(out_ratings_address - 1) = ((LeagueTableEntry4 *)((s32)league->table_entries + league_offset))->table_position;
                        YearRatings *league_ratings = (YearRatings *)((s32)league->table_entries + league_offset + 13);
                        *(s32 *)out_ratings_address = (s32)league_ratings->ratings;
                        *(s32 *)(out_ratings_address + 4) = league_ratings->rating_count;
                        *(s32 *)(out_ratings_address + 8) = league_ratings->rating_capacity;
                        *(s16 *)(out_ratings_address + 12) = league_ratings->rating_year;
                        if (out_table != 0) {
                            *(s32 *)out_table = (s32)league;
                        }
                        result = 1;
                        return result;
                    }
                }
            }
        }
    }
    result = 0;
    return result;
}
