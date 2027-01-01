// jap_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00665d70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00665d70_00665f50 : fn_00518640_00518690 { fn_00665d70_00665f50(u16, u32); virtual ~fn_00665d70_00665f50(); virtual void fn_0051a150(); virtual void fn_006664e0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00666020(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00665d70_00665f50::fn_00665d70_00665f50(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 1;
    self->field_50 = 0x14;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((JapSuper *)self)->pick_super_cup_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(jap_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3fu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (s32)&self->field_3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(jap_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4du);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(jap_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_00665f30 exact
JapSuper *JapSuper::delete_this(u32 flags)
{
    JapSuper *self = this;
    self->destroy_two_team_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00665f50 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 this_slot;
    A1 frame;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00665f50 : fn_00518690 { virtual ~fn_00665f50(); virtual void fn_0051a150(); virtual void fn_006664e0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00666020(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00665f50::~fn_00665f50()
{
    JapSuper *self = (JapSuper *)this;
    u32 *arrayp;
    s16 *countp;
    char *child;
    EntrantList *pointer = self->entry_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->entrants;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->round_ties != 0) {
        arrayp = (u32 *)&self->round_ties;
        countp = &self->field_3c;
        u32 index = 0;
        if (*countp > 0) {
            for (; ; ) {
                u32 element = ((u32 *)*arrayp)[index];
                if (element != 0) {
                    free_memory(element);
                }
                ++index;
                if (!((s32)index < (s32)*countp)) {
                    break;
                }
            }
        }
        free_memory(*arrayp);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_00666020 exact
RoundScheduleTable *JapSuper::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(jap_super_source, 152);
        } else {
            set_round_day((s32)rounds, 0, 1, 1, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 4, 2, 0, 5, 1, this->year, 4);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            rounds->field_5c = 0;
            rounds->field_60 = 0x249f0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00666160 exact
u32 JapSuper::pick_super_cup_teams()
{
    this->team_count = 2;
    EntrantList *allocate_2 = (EntrantList *)allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(jap_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 193);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 0);
    Club *entry_records = this->entry_records->club;
    if (entry_records == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(jap_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 202);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->nation == 0) {
        this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
        if (this->entry_records->club == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(jap_super_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 214);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 0);
    EntrantList *entry_records_2 = this->entry_records;
    Club *second_club_2 = entry_records_2->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(jap_super_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (second_club_2->nation == 0) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        second_club_2 = entry_records_2->second_club;
        if (second_club_2 == 0) {
            {
                char file_name_5[256];
                {
                    char file_type_5[256];
                    split_path(jap_super_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 236);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    if (entry_records_2->club == second_club_2) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        Club *second_club_3 = entry_records_2->second_club;
        if (second_club_3 == 0) {
            {
                char file_name_6[256];
                {
                    char file_type_6[256];
                    split_path(jap_super_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 249);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (entry_records_2->club == second_club_3) {
            this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
            entry_records_2 = this->entry_records;
            if (entry_records_2->club == 0) {
                {
                    char file_name_7[256];
                    {
                        char file_type_7[256];
                        split_path(jap_super_source, 0, 0, file_name_7, file_type_7);
                        print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 261);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
    }
    entry_records_2->field_4 = 0;
    this->entry_records->field_5 = 0;
    this->entry_records->field_a = 0;
    this->entry_records->field_b = 0;
    return 1;
}

// fn_006664e0 exact
struct T {
    s32 pick_super_cup_teams();  // fn_00666160
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void JapSuper::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory((s32)entry_records);
        this->entry_records = 0;
    }
    EntrantList *entrant_list = this->entrants;
    if (entrant_list != 0) {
        free_memory((s32)entrant_list);
        this->entrants = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_super_cup_teams() < 0) {
        REPORT_ERROR(jap_super_source, 331);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(jap_super_source, 338);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(jap_super_source, 345);
        return;
    }
    ((V5c_2 *)this)->call();
}
