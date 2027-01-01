// ire_pres_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00639280 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00639280_00639460 : fn_00518640_00518690 { fn_00639280_00639460(u16, u32); virtual ~fn_00639280_00639460(); virtual void fn_0051a150(); virtual void fn_00639820(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00639530(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00639280_00639460::fn_00639280_00639460(u16 year, u32 competition)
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
    self->field_50 = 0x10;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((IrePresCup *)self)->pick_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ire_pres_cup_source, 0, 0, file_name, file_type);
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
            split_path(ire_pres_cup_source, 0, 0, file_name_1, file_type_2);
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
            split_path(ire_pres_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_00639440 exact
IrePresCup *IrePresCup::delete_this(u32 flags)
{
    IrePresCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00639460 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00639460 : fn_00518690 { virtual ~fn_00639460(); virtual void fn_0051a150(); virtual void fn_00639820(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00639530(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00639460::~fn_00639460()
{
    IrePresCup *self = (IrePresCup *)this;
    char *child;
    CupEntrant *pointer = self->entrants;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->field_a3;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = (CupEntrant *)((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory((u32)pointer);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_00639530 exact
RoundScheduleTable *IrePresCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(ire_pres_cup_source, 149);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 4, 7, 0, 4, 2, this->year, 1024);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 3;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00639670 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 IrePresCup::pick_cup_entrants()
{
    Club *finishers[12];
    char unused[256];
    char unused_2[256];
    Club *club;
    Club *club_2;
    char *result;
    Competition *last_division;
    this->team_count = 2;
    memset((s32 *)finishers, 0, 48);
    s32 unused_3 = club_count;
    for (s32 index = 0; index < club_count; index++) {
        last_division = clubs[index].last_division;
        if (last_division != 0 && last_division->id == IRISH_PREMIER_DIVISION) {
            s8 last_position = clubs[index].last_position;
            if (last_position >= 1 && last_position <= 12) {
                finishers[last_position - 1] = &clubs[index];
            }
        }
    }
    result = (char *)allocate_zeroed(2, 6);
    this->entrants = (CupEntrant *)result;
    if (result == 0) {
        REPORT_ERROR(ire_pres_cup_source, 217);
        return -1;
    }
    for (s32 place = 0; place < 12; place++) {
        club_2 = finishers[place];
        if (club_2 != 0 && is_leinster_club(club_2) != 0) {
            CupEntrant *entrants = this->entrants;
            if (entrants->field_0 != 0) {
                this->entrants->field_6 = (s32)finishers[place];
                finishers[place] = 0;
                break;
            }
            entrants->field_0 = club_2;
            finishers[place] = 0;
        }
    }
    if (this->entrants->field_6 == 0) {
        s32 count = 0;
        while (count < 12) {
            club = finishers[count];
            if (club != 0) {
                CupEntrant *entrants_2 = this->entrants;
                if (entrants_2->field_0 != 0) {
                    this->entrants->field_6 = (s32)finishers[count];
                    break;
                }
                entrants_2->field_0 = club;
            }
            count++;
        }
    }
    this->entrants->field_4 = 0;
    this->entrants->field_5 = 0;
    this->entrants->field_a = 0;
    this->entrants->field_b = 0;
    return 1;
}

// fn_00639820 exact
struct T {
    s32 fn_00639670();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void IrePresCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *entrants;
    entrants = (char *)this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    CupEntrant *entrant_list = this->field_a3;
    if (entrant_list != 0) {
        free_memory((s32)entrant_list);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            CupEntrant *round = (CupEntrant *)((s32 *)this->rounds)[i];
            if (round != 0) {
                free_memory((s32)round);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_00639670() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 333);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 340);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 347);
        return;
    }
}

// fn_006399c0 exact
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

u32 is_leinster_club(Club *club)
{
    if (club != 0 && club->stadium != 0 && club->stadium->city != 0) {
        if (here::fn_00946fa0((s32)club->stadium->city->name, (u32)is_leinster_club_text_1, 4) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, is_leinster_club_text_2) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, is_leinster_club_text_3) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, is_leinster_club_text_4) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, is_leinster_club_text_5) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, is_leinster_club_text_6) == 0) {
            return 1;
        }
        return strcmp(club->stadium->city->name, is_leinster_club_text_7) == 0;
    }
    return 0;
}
