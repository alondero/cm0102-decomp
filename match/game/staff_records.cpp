// staff_records.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00868210 exact alone
#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 current_date[];
extern "C" u8 fifa_transfer_rules_mode[];
extern "C" u8 persons[];
extern "C" u8 game_date[];
s8 get_age_on_date(s32, s32);  // fn_0053ab90
struct Plain {
    s16 day, year;
    s32 leap;
    Plain get_span_between_dates(s32, s32);  // fn_0054cc30
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
    u32 is_contract_protected(u32, s32, s32);  // fn_00868210
};

u32 T::is_contract_protected(u32 value, s32 is_anniversary, s32 years)
{
    s32 self = (s32)this;
    u8 frame__8[8];
    Date date;
    if (is_anniversary != 0) {
        *(s32 *)is_anniversary = 0;
    }
    if (*(s8 *)fifa_transfer_rules_mode != 1) {
        return 1;
    }
    s32 joined = self + 37;
    ;
    ;
    if ((*(Date *)((u32)current_date) > *(Date *)joined) != 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->get_span_between_dates(*(s32 *)joined, *(s32 *)(joined + 4))));
    s8 required = get_age_on_date(*(s32 *)persons + *(s32 *)self * 110, joined) < 28 ? 3 : 2;
    if (years != 0) {
        *(s8 *)years = required;
    }
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->get_span_between_dates(*(s32 *)joined, *(s32 *)(joined + 4))));
    s32 required_years = required;
    s32 years_served = (u16)*(s32 *)((u8 *)&date + 2);
    if (years_served < required_years) {
        return 1;
    }
    if (is_anniversary != 0 && years_served == required_years && *(s16 *)&date == 0) {
        *(s32 *)is_anniversary = 1;
    }
    return 0;
}

// fn_00868390 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 data_folder[];
extern "C" u8 staff_records_source[];
extern "C" u8 staff_records_construct_text_2[];
extern "C" u8 staff_records_construct_text_1[];
extern "C" u8 club_count[];
extern "C" u8 person_count[];
extern "C" u8 non_player_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 *memset(s32 *, s32, u32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct E210 { u8 b[210]; };
struct T {
    s32 construct(s32);  // fn_00868390
    s32 load(s32);  // fn_0086fce0
};

s32 T::construct(s32 file_name_2)  // fn_00868390
{
    s32 self = (s32)this;
    Date unused(13, 11, 1975, -1);
    check_disc();
    ;
    *(s16 *)(self + 22) = 0;
    *(s16 *)(self + 20) = 0;
    *(s32 *)self = (s32)(u32)new FileListObject(build_file_path((u32)data_folder, (u32)staff_records_construct_text_1), 53);
    *(s32 *)(self + 4) = (s32)(u32)new FileListObject(build_file_path((u32)data_folder, (u32)staff_records_construct_text_2), 49);
    s32 records = allocate_zeroed(*(s32 *)non_player_count + 16, 210);
    *(s32 *)(self + 8) = records;
    if (records == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 135);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    s32 person_index = allocate(*(s32 *)person_count * 8);
    *(s32 *)(self + 12) = person_index;
    if (person_index == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 143);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    s32 club_index = allocate(*(s32 *)club_count * 8);
    *(s32 *)(self + 16) = club_index;
    if (club_index == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 151);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    if (file_name_2 != 0 && ((T *)self)->load(file_name_2) != 0) {
        return self;
    }
    s32 rows = *(s32 *)(self + 8);
    E210 *p = (E210 *)rows;
    for (s32 i = 0; i < *(s32 *)non_player_count + 16; i++, p++) {
        *(s32 *)((u8 *)p + 134) = -1;
        *(s32 *)((u8 *)p + 194) = -1;
        *(s32 *)((u8 *)p + 198) = -1;
        *(s32 *)((u8 *)p + 74) = -1;
        *(s32 *)((u8 *)p + 94) = -1;
        *(s32 *)((u8 *)p + 114) = -1;
    }
    Person *person = (Person *)(*(s32 *)persons);
    for (s32 j = 0; j < *(s32 *)person_count; j++, person++) {
        s8 job = person->club_job;
        if ((job == 5 || job == 12) && (s32)person->club != 0) {
            NonPlayer *club = (NonPlayer *)((s32)person->non_player);
            if (club != 0) {
                s32 record = *(s32 *)(self + 8) + club->id * 210;
                *(s32 *)(record + 134) = person->id;
                *(s8 *)(record + 180) = 1;
            }
        }
        s8 national_job_code = person->national_job;
        if ((national_job_code == 5 || national_job_code == 12) && (s32)person->national_job_nation != 0) {
            NonPlayer *national_non_player = (NonPlayer *)((s32)person->non_player);
            if (national_non_player != 0) {
                s32 staff_record_address = *(s32 *)(self + 8) + national_non_player->id * 210;
                *(s32 *)(staff_record_address + 134) = person->id;
                *(s8 *)(staff_record_address + 181) = 1;
            }
        }
    }
    memset((s32 *)*(s32 *)(self + 12), -1, *(s32 *)person_count * 8);
    memset((s32 *)*(s32 *)(self + 16), -1, *(s32 *)club_count * 8);
    return self;
    return self;
}

// fn_008687c0 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *StaffRecords::release_memory()
{
    u32 *self = (u32 *)this;
    char *eax;
    FileLlist *p = (FileLlist *)*self;
    if (p) {
        p->destroy_file_list();
        eax = delete_object((s32)p);
    }
    p = (FileLlist *)self[1];
    if (p) {
        p->destroy_file_list();
        eax = delete_object((s32)p);
    }
    eax = (char *)self[2];
    if (eax) {
        eax = (char *)here::free_memory((u32)eax);
    }
    eax = (char *)self[3];
    if (eax) {
        eax = (char *)here::free_memory((u32)eax);
    }
    p = (FileLlist *)self[4];
    if (p) {
        eax = (char *)here::free_memory((u32)p);
    }
    return eax;
}

// fn_00868830 exact alone
#include "match.h"

extern "C" u8 competition_objects[];  // g_00adadfc
struct Team;
s32 is_national_team(Team *);  // fn_0053b900

#pragma pack(push, 1)
struct Entry;
struct Comp {
    u8 pad00[105];
    s16 weight;
};
struct Team {
    u8 pad00[87];
    Comp *first;
    u8 pad5b[5];
    Comp *second;
    u8 pad64[28];
    s16 standing;
    u8 pad82[77];
    Entry *entry;
};
struct Result {
    s32 id;
    u8 pad04[16];
    Comp *comp;
    u8 pad18[4];
    Team *home;
    Team *away;
    u8 pad24[22];
    s8 state;
    u8 pad3b[8];
    s8 home_goals;
    s8 away_goals;
    u8 pad45[2];
    s8 home_extra;
    s8 away_extra;
};
struct Record {
    u8 pad00[142];
    s16 played;
    s16 won;
    s16 drawn;
    s16 lost;
    s32 scored;
    s32 conceded;
    u8 pad9e[24];
    s32 total;
    s32 other;
    s32 special;
    u8 padc2[8];
    s32 season;
    s32 own;
};
struct Side {
    s8 a;
    u8 pad01[7];
    s8 b;
    s8 c;
    s8 d;
    u8 pad0b[1562];
};
struct Ratings {
    u8 pad00[287];
    Side side[2];
    s32 weight(s32 i) { return side[i].a * 50 + side[i].c * 50 + (s8)(side[i].b - side[i].c) * 10 + side[i].d * 5; }
};
#pragma pack(pop)
struct T {
    s8 forward_to_match_stage(Result *, s32, s8 *);  // fn_0048e190
    void record_manager_match_result(Result *result, Ratings *ratings);  // fn_00868830
    Record *get_staff_record(Entry *, s32);  // fn_0086f5b0
};

void T::record_manager_match_result(Result *result, Ratings *ratings)  // fn_00868830
{
    Record *home = 0;
    Record *away = 0;
    s32 home_points = 0;
    s32 away_points = 0;
    if (result->state == 1)
    return;
    if (result->home->entry != 0)
    home = get_staff_record(result->home->entry, 1);
    if (result->away->entry != 0)
    away = get_staff_record(result->away->entry, 1);
    if (home != 0)
    home->played++;
    if (away != 0)
    away->played++;
    if (result->home_extra != -1) {
        if (home != 0) {
            home->scored += result->home_extra;
            home->conceded += result->away_extra;
        }
        if (away != 0) {
            away->scored += result->away_extra;
            away->conceded += result->home_extra;
        }
        if (result->home_extra > result->away_extra) {
            home_points = 900;
            if (home != 0)
            home->won++;
            if (away != 0)
            away->lost++;
        } else if (result->home_extra < result->away_extra) {
            away_points = 900;
            if (away != 0)
            away->won++;
            if (home != 0)
            home->lost++;
        } else {
            away_points = home_points = 300;
            if (home != 0)
            home->drawn++;
            if (away != 0)
            away->drawn++;
        }
    } else {
        if (home != 0) {
            home->scored += result->home_goals;
            home->conceded += result->away_goals;
        }
        if (away != 0) {
            away->scored += result->away_goals;
            away->conceded += result->home_goals;
        }
        if (result->home_goals > result->away_goals) {
            home_points = 900;
            if (home != 0)
            home->won++;
            if (away != 0)
            away->lost++;
        } else if (result->home_goals < result->away_goals) {
            away_points = 900;
            if (away != 0)
            away->won++;
            if (home != 0)
            home->lost++;
        } else {
            away_points = home_points = 300;
            if (home != 0)
            home->drawn++;
            if (away != 0)
            away->drawn++;
        }
    }
    if (home != 0) {
        s32 weight = ratings->weight(0);
        s8 unused;
        home_points = ((T **)*(s32 *)competition_objects)[result->id]->forward_to_match_stage(result, 0, &unused) * (result->away->standing / 500) * result->comp->weight * (weight + home_points) * 50 / 100000;
        home->total += home_points;
        home->season += home_points;
        if (result->comp == result->home->first || result->comp == result->home->second)
        home->own += home_points;
        if (is_national_team(result->home) != 0)
        home->special += home_points;
        else
        home->other += home_points;
    }
    if (away != 0) {
        s32 weight = ratings->weight(1);
        s8 unused;
        away_points = ((T **)*(s32 *)competition_objects)[result->id]->forward_to_match_stage(result, 1, &unused) * (result->home->standing / 500) * result->comp->weight * (weight + away_points) * 50 / 100000;
        away->total += away_points;
        away->season += away_points;
        if (result->comp == result->away->first || result->comp == result->away->second)
        away->own += away_points;
        if (is_national_team(result->away) != 0)
        away->special += home_points;
        else
        away->other += home_points;
    }
}

// fn_00868c50 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 competition_objects[];
extern "C" u8 person_count[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 media_manager[];
extern "C" u8 player_stats[];
extern "C" u8 all_transfers[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Held29 { Date date; u8 rest[0x2d]; Held29() {} ~Held29() {} };
struct Held2 { Date date; u8 rest[0x29]; Held2() {} ~Held2() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void add_trophy_win_news(s32, s32, s8);  // fn_0075c390
    double get_weighted_stat(s32, u8, u8, float);  // fn_007c1e30
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_league_title(Club *, Competition *);  // fn_00868c50
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_league_title(Club *club, Competition *competition)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 new_world_reputation;
    s32 world_gain_weight;
    s32 new_home_reputation;
    s32 home_gain_weight;
    s32 new_current_reputation;
    s32 clamped_club_reputation;
    s32 staff_slot = 0;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 540);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 competition_object = *(s32 *)(*(s32 *)competition_objects + competition->id * 4);
    if (competition_object == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 548);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 reputation = club->reputation;
    s32 target = competition->reputation * 500;
    if (reputation < target) {
        s32 boost = target - reputation;
        if (boost > 750) {
            boost = 750;
        }
        club->reputation += boost;
        s16 raised_club_reputation = club->reputation;
        if (raised_club_reputation < 1) {
            clamped_club_reputation = 1;
        } else {
            if (raised_club_reputation > 0x2710) {
                clamped_club_reputation = 0x2710;
            } else {
                clamped_club_reputation = raised_club_reputation;
            }
        }
        club->reputation = clamped_club_reputation;
    }
    if ((s32)club->division != 0) {
        Stadium *ground = (Stadium *)((s32)club->stadium);
        if (ground != 0) {
            s32 old_max_attendance = club->max_attendance;
            if (old_max_attendance < 0x249f0 && old_max_attendance < club->attendance + 500) {
                club->max_attendance = old_max_attendance + competition->reputation * 20;
            }
            s32 old_expansion_capacity = ground->expansion_capacity;
            if (old_expansion_capacity < 0x1d4c0) {
                ground->expansion_capacity = competition->reputation * 25 + old_expansion_capacity + 500;
            }
        }
    }
    s16 lim = (s16)((float)((*(s16 *)(competition_object + 62) - 1) * *(s16 *)(competition_object + 60)) * 0.33);
    Held29 held29;
    ((T *)(u32)(u8 *)&held29)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&held29 + 12) = 5;
    *(s32 *)((u8 *)&held29 + 8) = club->id;
    *(s32 *)((u8 *)&held29 + 13) = competition->id;
    Person *manager = (Person *)((s32)club->manager);
    s32 league_id = competition->id;
    if (manager != 0) {
        if ((s32)manager->non_player != 0) {
            switch (*(s8 *)(*(s32 *)(*(s32 *)competition_objects + league_id * 4) + 66)) {
            default:
                home_gain_weight = 400;
                world_gain_weight = 400;
                break;
            case 1:
                world_gain_weight = 200;
                home_gain_weight = is_foreign_player((s32)manager, (s32)club->nation, 1) != 0 ? 200 : 400;
                break;
            }
            club->manager->non_player->current_reputation += (s32)((float)(competition->reputation * 400) / 6.1);
            s16 current_reputation_floor = competition->reputation * 400;
            NonPlayer *current_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_current_reputation = current_rep_manager->current_reputation;
            if (current_reputation_floor > old_current_reputation) {
                new_current_reputation = current_reputation_floor;
            } else if (old_current_reputation > 0x2710) {
                new_current_reputation = 0x2710;
            } else {
                new_current_reputation = old_current_reputation;
            }
            current_rep_manager->current_reputation = new_current_reputation;
            club->manager->non_player->home_reputation += (s32)((float)(competition->reputation * (s16)home_gain_weight) / 6.1);
            s16 home_reputation_floor = competition->reputation * home_gain_weight;
            NonPlayer *home_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_home_reputation = home_rep_manager->home_reputation;
            if (home_reputation_floor > old_home_reputation) {
                new_home_reputation = home_reputation_floor;
            } else if (old_home_reputation > 0x2710) {
                new_home_reputation = 0x2710;
            } else {
                new_home_reputation = old_home_reputation;
            }
            home_rep_manager->home_reputation = new_home_reputation;
            club->manager->non_player->world_reputation += (s32)((float)(competition->reputation * (s16)world_gain_weight) / 6.1);
            s16 world_reputation_floor = competition->reputation * world_gain_weight;
            NonPlayer *world_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_world_reputation = world_rep_manager->world_reputation;
            if (world_reputation_floor > old_world_reputation) {
                new_world_reputation = world_reputation_floor;
            } else if (old_world_reputation > 0x2710) {
                new_world_reputation = 0x2710;
            } else {
                new_world_reputation = old_world_reputation;
            }
            world_rep_manager->world_reputation = new_world_reputation;
            staff_slot = 0;
        }
        add_((s32)club->manager, (u32)(u8 *)&held29);
        s32 record = ((T *)(s32)self)->get_staff_record((s32)club->manager, 1);
        if (record != staff_slot) {
            *(s16 *)(record + 140) += 1;
            s32 manager_points = competition->reputation * 0x1388;
            *(s32 *)(record + 182) += manager_points;
            *(s32 *)(record + 202) += manager_points;
            *(s32 *)(record + 186) += manager_points;
        }
    }
    if ((s32)club->chairman != 0) {
        add_((s32)club->chairman, (u32)(u8 *)&held29);
    }
    s32 player_slot = (s32)club + 215;
    for (s32 left = 50; left != 0; left--) {
        s32 squad_person = *(s32 *)player_slot;
        if (squad_person != staff_slot) {
            s32 player = *(s32 *)(squad_person + 97);
            if (player != staff_slot && *(s32 *)squad_person < *(s32 *)person_count && *(s32 *)(squad_person + 57) == (s32)club && squad_person != (s32)club->manager) {
                double weighted_stat = ((T *)*(s32 *)player_stats)->get_weighted_stat(player, 2, 1, 6.5f);
                if (weighted_stat > (float)lim) {
                    s32 praised_person = *(s32 *)player_slot;
                    add_(praised_person, (u32)(u8 *)&held29);
                    adjust_player_morale(*(s32 *)player_slot, 20, 1);
                    PersonContract *contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(*(s32 *)player_slot, (s32)club));
                    if ((s32)contract != staff_slot) {
                        s8 winner_mood = contract->mood;
                        if ((winner_mood + 100) > 100) {
                            contract->mood = 100;
                        } else {
                            if ((winner_mood + 100) < -100) {
                                contract->mood = -100;
                            } else {
                                contract->mood = winner_mood + 100;
                            }
                        }
                        if (*(s32 *)all_transfers != staff_slot && ((T *)(u32)game_date)->get_days_since((s32)contract->field_25, (s32)contract->field_29) > 300) {
                            player = (s32)((TransferManager *)(*(s32 *)all_transfers))->player_search;
                            s32 shortlist_slot = ((T *)player)->find_shortlist_slot((s32)club, *(s32 *)player_slot, staff_slot, staff_slot);
                            if (shortlist_slot != staff_slot) {
                                s32 target_person = *(s32 *)player_slot;
                                if (*(s32 *)(shortlist_slot + 15) == *(s32 *)target_person) {
                                    ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(target_person, staff_slot, staff_slot, -1, 1.0, 1);
                                }
                            }
                        }
                    }
                } else {
                    adjust_player_morale(*(s32 *)player_slot, 10, 1);
                    PersonContract *contract_2 = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(*(s32 *)player_slot, (s32)club));
                    if ((s32)contract_2 != staff_slot) {
                        s8 squad_mood = contract_2->mood;
                        if ((squad_mood + 50) > 100) {
                            contract_2->mood = 100;
                        } else {
                            if ((squad_mood + 50) < -100) {
                                contract_2->mood = -100;
                            } else {
                                contract_2->mood = squad_mood + 50;
                            }
                        }
                    }
                }
            }
        }
        player_slot += 4;
    }
    Held2 held2;
    ((T *)(u32)(u8 *)&held2)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&held2 + 8) = 5;
    *(s32 *)((u8 *)&held2 + 9) = competition->id;
    add2_((s32)club, (u32)(u8 *)&held2);
    s32 media = *(s32 *)media_manager;
    if (media != staff_slot && competition->reputation > 3) {
        ((T *)media)->add_trophy_win_news((s32)club, (s32)competition, 1);
        if (competition->reputation > 12) {
            ((T *)*(s32 *)media_manager)->add_trophy_win_news((s32)club, (s32)competition, 3);
        }
    }
}

// fn_00869480 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 competition_objects[];
extern "C" u8 person_count[];
extern "C" u8 competitions[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 all_transfers[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 append_file_record(s32, s32, s32);  // fn_0058e340
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_promotion(Club *, Competition *, s8);  // fn_00869480
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_promotion(Club *club, Competition *competition, s8 share)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 new_world_reputation;
    s32 world_gain_weight;
    s32 competition_object;
    s32 new_home_reputation;
    s32 home_gain_weight;
    s32 new_current_reputation;
    s32 staff_slot = 0;
    Competition *reference_competition = competition;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 769);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = staff_slot;
        }
        return;
    }
    Rec_0 rec_0;
    ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_0 + 12) = 8;
    *(s32 *)((u8 *)&rec_0 + 8) = club->id;
    *(s32 *)((u8 *)&rec_0 + 13) = competition->id;
    club->reputation += 500;
    if (club->reputation > 0x2710) {
        club->reputation = 0x2710;
    }
    s32 old_max_attendance = club->max_attendance;
    if (old_max_attendance < 0x249f0 && old_max_attendance < club->attendance + 500) {
        club->max_attendance = old_max_attendance + competition->reputation * 10;
    }
    Person *manager = (Person *)((s32)club->manager);
    if (manager != 0) {
        if ((s32)manager->non_player != 0) {
            competition_object = *(s32 *)(*(s32 *)competition_objects + competition->id * 4);
            if (competition_object != 0) {
                s32 reference_competition_id = *(s32 *)(competition_object + 28);
                if (reference_competition_id > -1) {
                    reference_competition = (Competition *)(reference_competition_id * 107 + *(s32 *)competitions);
                    if (reference_competition == 0) {
                        reference_competition = competition;
                    }
                }
            }
            switch (*(s8 *)(competition_object + 66)) {
            default:
                home_gain_weight = 400;
                world_gain_weight = 400;
                break;
            case 1:
                world_gain_weight = 200;
                home_gain_weight = is_foreign_player((s32)manager, (s32)club->nation, 1) != 0 ? 200 : 400;
                break;
            }
            club->manager->non_player->current_reputation += (s32)((float)(reference_competition->reputation * 400) / 6.1);
            s16 current_reputation_floor = reference_competition->reputation * 400;
            NonPlayer *current_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_current_reputation = current_rep_manager->current_reputation;
            if (current_reputation_floor > old_current_reputation) {
                new_current_reputation = current_reputation_floor;
            } else if (old_current_reputation > 0x2710) {
                new_current_reputation = 0x2710;
            } else {
                new_current_reputation = old_current_reputation;
            }
            current_rep_manager->current_reputation = new_current_reputation;
            club->manager->non_player->home_reputation += (s32)((float)(reference_competition->reputation * (s16)home_gain_weight) / 6.1);
            s16 home_reputation_floor = reference_competition->reputation * home_gain_weight;
            NonPlayer *home_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_home_reputation = home_rep_manager->home_reputation;
            if (home_reputation_floor > old_home_reputation) {
                new_home_reputation = home_reputation_floor;
            } else if (old_home_reputation > 0x2710) {
                new_home_reputation = 0x2710;
            } else {
                new_home_reputation = old_home_reputation;
            }
            home_rep_manager->home_reputation = new_home_reputation;
            club->manager->non_player->world_reputation += (s32)((float)(reference_competition->reputation * (s16)world_gain_weight) / 6.1);
            s16 world_reputation_floor = reference_competition->reputation * world_gain_weight;
            NonPlayer *world_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
            s16 old_world_reputation = world_rep_manager->world_reputation;
            if (world_reputation_floor > old_world_reputation) {
                new_world_reputation = world_reputation_floor;
            } else if (old_world_reputation > 0x2710) {
                new_world_reputation = 0x2710;
            } else {
                new_world_reputation = old_world_reputation;
            }
            world_rep_manager->world_reputation = new_world_reputation;
            staff_slot = 0;
        }
        add_((s32)club->manager, (u32)(u8 *)&rec_0);
        s32 record = ((T *)(s32)self)->get_staff_record((s32)club->manager, 1);
        if (record != staff_slot) {
            s32 points = competition->reputation * share * 2500 / 100;
            *(s32 *)(record + 182) += points;
            *(s32 *)(record + 186) += points;
            *(s32 *)(record + 202) += points;
        }
    }
    s32 club_chairman = (s32)club->chairman;
    if (club_chairman != staff_slot) {
        add_(club_chairman, (u32)(u8 *)&rec_0);
    }
    s32 player_slot = (s32)club + 215;
    for (s32 left = 50; left != 0; left--) {
        s32 person = *(s32 *)player_slot;
        if (person != staff_slot && *(s32 *)(person + 97) != staff_slot && *(s32 *)person < *(s32 *)person_count && person != (s32)club->manager) {
            adjust_player_morale(person, 15, 1);
            PersonContract *contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, (s32)club));
            if ((s32)contract != staff_slot) {
                s8 contract_mood = contract->mood;
                if ((contract_mood + 75) > 100) {
                    contract->mood = 100;
                } else if ((contract_mood + 75) < -100) {
                    contract->mood = -100;
                } else {
                    contract->mood = contract_mood + 75;
                }
                s8 squad_status_code = *(u8 *)((s32)contract + 79) >> 4;
                if (squad_status_code > 0 && (squad_status_code <= 3 || squad_status_code == 5) && *(s32 *)all_transfers != staff_slot && ((T *)(u32)game_date)->get_days_since((s32)contract->field_25, (s32)contract->field_29) > 300) {
                    competition_object = (s32)((TransferManager *)(*(s32 *)all_transfers))->player_search;
                    s32 shortlist_slot = ((T *)competition_object)->find_shortlist_slot((s32)club, person, staff_slot, staff_slot);
                    if (shortlist_slot != staff_slot && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                        ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, staff_slot, staff_slot, -1, 1.0, 1);
                    }
                }
            }
        }
        player_slot += 4;
    }
    Rec_1 rec_1;
    ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_1 + 8) = 8;
    *(s32 *)((u8 *)&rec_1 + 9) = competition->id;
    add2_((s32)club, (u32)(u8 *)&rec_1);
}

// fn_00869aa0 plays alone
#include "game.h"
struct T {
    void record_manager_change(Person *, Club *, s8);  // fn_00869aa0
};
struct Held0t11 { Date date; u8 rest[0x9]; Held0t11() {} ~Held0t11() {} };
struct Held0t34 { Date date; u8 rest[0x2c]; Held0t34() {} ~Held0t34() {} };
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
void before() {}

void T::record_manager_change(Person *person, Club *club, s8 joined)
{
    s32 *self = (s32 *)this;
    char start_date[8];
    char current_start_copy[8];
    s32 saved_self;
    s32 current_days_for_shortest;
    s32 current_days_for_longest;
    Club *common_name_id;
    PersonName *club_entry_common_name;
    PersonName *club_entry_second_name;
    PersonName *club_entry_first_name;
    s32 person_id;
    Person *chairman;
    PersonName *chairman_entry_common_name;
    PersonName *chairman_entry_second_name;
    PersonName *chairman_entry_first_name;
    s32 chairman_entry_person_id;
    s32 chairman_entry_club_id;
    s32 club_id;
    Block78 *staff_record;
    ManagerHistory *record;
    Date *spell_start;
    ClubRecords2 *first_shortest_start;
    Date *first_spell_start;
    Club **club_2;
    DbFiles *longest_end;
    Person *longest_start_second_word;
    Club *longest_start_first_word;
    s32 spell_days;
    Club **club_4;
    Date *current_spell_start;
    DbFiles *shortest_end;
    Person *shortest_start_second_word;
    Club *shortest_start_first_word;
    s32 days_in_current_spell;
    Club *current_start_first_word;
    Person *current_start_second_word;
    s32 current_club_id;
    s32 shortest_club_id;
    Person *start_date_second_word;
    saved_self = (s32)self;
    if (club == 0 || person == 0) {
        REPORT_ERROR(staff_records_source, 945);
        return;
    }
    if (is_national_team(club) == 0) {
        record = (ManagerHistory *)((StaffRecords *)self)->get_staff_record(person, 1);
        if (record != 0) {
            start_date_second_word = game_start_date_second_word;
            *(s32 *)&start_date = *(s32 *)&game_start_date;
            *(s32 *)((u8 *)&start_date + 4) = (s32)start_date_second_word;
            if (date_later((u32)&start_date, (u32)&game_date) == 0) {
                shortest_club_id = record->field_72;
                if (shortest_club_id != -1 && record->current_club_id != -1) {
                    current_club_id = record->current_club_id;
                    if (shortest_club_id == current_club_id) {
                        current_start_first_word = record->current_spell_start;
                        current_start_second_word = record->field_52;
                        *(s32 *)&current_start_copy = (s32)current_start_first_word;
                        *(s32 *)((u8 *)&current_start_copy + 4) = (s32)current_start_second_word;
                    }
                    if (shortest_club_id == current_club_id && *(s16 *)((u8 *)&current_start_copy + 2) == record->field_78 && (s16)current_start_first_word == record->field_76) {
                        ((ClubRecords2 *)((s32)record + 126))->copy_date(&game_date);
                    } else {
                        current_spell_start = (Date *)&record->current_spell_start;
                        club_4 = (Club **)&record->field_76;
                        shortest_end = (DbFiles *)((s32)record + 126);
                        days_in_current_spell = ((DbFiles *)&game_date)->get_days_since(record->current_spell_start, record->field_52);
                        shortest_start_first_word = *club_4;
                        shortest_start_second_word = (Person *)club_4[1];
                        current_days_for_shortest = days_in_current_spell;
                        if (current_days_for_shortest < shortest_end->get_days_since(shortest_start_first_word, shortest_start_second_word)) {
                            record->field_72 = record->current_club_id;
                            ((ClubRecords2 *)club_4)->copy_date(current_spell_start);
                            ((ClubRecords2 *)((s32)record + 126))->copy_date(&game_date);
                        }
                    }
                } else {
                    first_spell_start = (Date *)&record->current_spell_start;
                    first_shortest_start = (ClubRecords2 *)&record->field_76;
                    record->field_72 = record->current_club_id;
                    first_shortest_start->copy_date(first_spell_start);
                    ((ClubRecords2 *)((s32)record + 126))->copy_date(&game_date);
                }
                spell_start = (Date *)&record->current_spell_start;
                if (record->field_5e != -1 && record->current_club_id != -1) {
                    club_2 = (Club **)((s32)record + 98);
                    longest_end = (DbFiles *)((s32)record + 106);
                    spell_days = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)spell_start, (Person *)spell_start->leap);
                    longest_start_first_word = *club_2;
                    longest_start_second_word = (Person *)club_2[1];
                    current_days_for_longest = spell_days;
                    if (current_days_for_longest > longest_end->get_days_since(longest_start_first_word, longest_start_second_word)) {
                        record->field_5e = record->current_club_id;
                        ((ClubRecords2 *)club_2)->copy_date(spell_start);
                        ((ClubRecords2 *)((s32)record + 106))->copy_date((Date *)((s32)record + 86));
                    }
                } else {
                    record->field_5e = record->current_club_id;
                    ((ClubRecords2 *)((s32)record + 98))->copy_date(spell_start);
                    ((ClubRecords2 *)((s32)record + 106))->copy_date(&game_date);
                }
                self = (s32 *)saved_self;
            }
            record->current_club_id = -1;
            if (joined == 1) {
                record->current_club_id = club->id;
                ((ClubRecords2 *)&record->current_spell_start)->copy_date(&game_date);
                ((ClubRecords2 *)((s32)record + 86))->copy_date((Date *)(u32)&Date(13, 11, 1975, -1));
                record->field_b4++;
            }
        }
    } else if (joined == 1) {
        staff_record = (Block78 *)((StaffRecords *)self)->get_staff_record(person, 1);
        if (staff_record != 0) {
            staff_record->field_b5++;
        }
    }
    Held0t11 change_record;
    ((ClubRecords2 *)&change_record)->copy_date(&game_date);
    club_id = club->id;
    *(s8 *)((u8 *)&change_record + 12) = -106;
    *(s32 *)((u8 *)&change_record + 8) = club_id;
    *(s32 *)((u8 *)&change_record + 13) = joined;
    if (&change_record == 0) {
        REPORT_ERROR(staff_records_source, 0x1010);
    } else {
        ((FileLlist *)*self)->append_file_record(self[3] + person->id * 8, self[3] + person->id * 8 + 4, (char *)&change_record);
    }
    if (club->chairman != 0) {
        Held0t38 chairman_record;
        ((ClubRecords2 *)&chairman_record)->copy_date(&game_date);
        chairman_entry_person_id = person->id;
        chairman_entry_club_id = club->id;
        chairman_entry_first_name = person->first_name;
        *(s8 *)((u8 *)&chairman_record + 12) = -105;
        *(s32 *)((u8 *)&chairman_record + 8) = chairman_entry_club_id;
        *(s32 *)((u8 *)&chairman_record + 13) = joined;
        *(s32 *)((u8 *)&chairman_record + 17) = chairman_entry_person_id;
        chairman_entry_second_name = person->second_name;
        *(s32 *)((u8 *)&chairman_record + 21) = chairman_entry_first_name->id;
        chairman_entry_common_name = person->common_name;
        *(s32 *)((u8 *)&chairman_record + 25) = chairman_entry_second_name->id;
        *(s32 *)((u8 *)&chairman_record + 29) = chairman_entry_common_name->id;
        chairman = club->chairman;
        if (chairman == 0 || &chairman_record == 0) {
            REPORT_ERROR(staff_records_source, 0x1010);
        } else {
            ((FileLlist *)*self)->append_file_record(self[3] + chairman->id * 8, self[3] + chairman->id * 8 + 4, (char *)&chairman_record);
        }
    }
    Held0t34 club_change_record;
    ((ClubRecords2 *)&club_change_record)->copy_date(&game_date);
    person_id = person->id;
    club_entry_first_name = person->first_name;
    *(s8 *)((u8 *)&club_change_record + 8) = -106;
    *(s32 *)((u8 *)&club_change_record + 9) = person_id;
    club_entry_second_name = person->second_name;
    *(s32 *)((u8 *)&club_change_record + 13) = club_entry_first_name->id;
    club_entry_common_name = person->common_name;
    *(s32 *)((u8 *)&club_change_record + 17) = club_entry_second_name->id;
    common_name_id = (Club *)club_entry_common_name->id;
    *(s32 *)((u8 *)&club_change_record + 25) = joined;
    *(s32 *)((u8 *)&club_change_record + 21) = (s32)common_name_id;
    if (&club_change_record == 0) {
        REPORT_ERROR(staff_records_source, 0x102c);
        return;
    }
    ((FileLlist *)self[1])->append_file_record(self[4] + club->id * 8, self[4] + club->id * 8 + 4, (char *)&club_change_record);
}

// fn_0086a070 exact
struct T {
    s32 append_file_record(s32, s32, s32);  // fn_0058e340
};
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
namespace here {
    s32 show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
}
__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        here::split_path((u32)((((((u8 *)&staff_records_source))))), 0, 0, (s32)file_name, (s32)file_type);
        here::print_to_text((u32)((((((u8 *)&message_text))))), (u32)((((((u8 *)&error_format))))), here::version_text(), file_name, file_type, 4112);
        here::show_message((u32)((((((u8 *)&error_title))))), (u32)((((((u8 *)&message_text))))), 0);
        *(s32 *)&left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void StaffRecords::record_final_places(Cup *competition)
{
    Held0t38 transfer_record;
    ((ClubRecords2 *)&transfer_record)->copy_date(&game_date);
    *(s8 *)((u8 *)&transfer_record + 12) = 10;
    *(s32 *)((u8 *)&transfer_record + 13) = competition->competition->id;
    s32 manager = competition->stage_name_id;
    *(s32 *)((u8 *)&transfer_record + 17) = manager;
    for (s16 i = 0; i < competition->team_count; i++) {
        Club *club = ((WcAsiaLeague *)competition)->get_team_entry(i)->club;
        *(s32 *)((u8 *)&transfer_record + 8) = club->id;
        *(s32 *)((u8 *)&transfer_record + 21) = i + 1;
        manager = (s32)club->manager;
        if (manager != 0) {
            add((T *)this, manager, (u32)&transfer_record);
        }
    }
    return;
}

// fn_0086a1c0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 person_count[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 all_transfers[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    void add_(s32, s32);
    void add2_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_relegation(Club *, Competition *);  // fn_0086a1c0
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_relegation(Club *club, Competition *competition)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 slight_current_reputation;
    s32 slight_home_reputation;
    s32 heavy_current_reputation;
    s32 heavy_home_reputation;
    s32 heavy_world_reputation;
    s32 fifth_status_current_reputation;
    s32 fifth_status_home_reputation;
    s32 slight_world_reputation;
    s32 fifth_status_world_reputation;
    s32 slight_world_player;
    s32 fifth_status_home_player;
    s32 fifth_status_current_player;
    s32 heavy_current_player;
    s32 slight_home_player;
    s32 slight_current_player;
    s32 new_world_reputation;
    s32 new_home_reputation;
    s32 new_current_reputation;
    s32 value_19 = 0;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1142);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 9;
        *(s32 *)((u8 *)&held0t38 + 8) = club->id;
        *(s32 *)((u8 *)&held0t38 + 13) = competition->id;
        club->reputation -= 500;
        if (club->reputation < 750) {
            club->reputation = 750;
        }
        Person *manager = (Person *)((s32)club->manager);
        if (manager != 0) {
            if ((s32)manager->non_player != 0) {
                s32 foreign_player = is_foreign_player((s32)manager, (s32)club->nation, 1);
                s32 choice_1 = foreign_player != 0 ? -8 : -16;
                club->manager->non_player->current_reputation += competition->reputation * 0xfff0;
                NonPlayer *current_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
                s16 old_current_reputation = current_rep_manager->current_reputation;
                if (old_current_reputation < 1) {
                    new_current_reputation = 1;
                } else if (old_current_reputation > 0x2710) {
                    new_current_reputation = 0x2710;
                } else {
                    new_current_reputation = old_current_reputation;
                }
                current_rep_manager->current_reputation = new_current_reputation;
                club->manager->non_player->home_reputation += competition->reputation * choice_1;
                NonPlayer *home_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
                s16 old_home_reputation = home_rep_manager->home_reputation;
                if (old_home_reputation < 1) {
                    new_home_reputation = 1;
                } else if (old_home_reputation > 0x2710) {
                    new_home_reputation = 0x2710;
                } else {
                    new_home_reputation = old_home_reputation;
                }
                home_rep_manager->home_reputation = new_home_reputation;
                club->manager->non_player->world_reputation += competition->reputation * 0xfff8;
                NonPlayer *world_rep_manager = (NonPlayer *)((s32)club->manager->non_player);
                s16 old_world_reputation = world_rep_manager->world_reputation;
                if (old_world_reputation < 1) {
                    new_world_reputation = 1;
                } else if (old_world_reputation > 0x2710) {
                    new_world_reputation = 0x2710;
                } else {
                    new_world_reputation = old_world_reputation;
                }
                world_rep_manager->world_reputation = new_world_reputation;
            }
            add_((s32)club->manager, (u32)(u8 *)&held0t38);
        }
        s32 director = (s32)club->chairman;
        if (director != 0) {
            add_(director, (u32)(u8 *)&held0t38);
        }
        s32 player_slot = (s32)club + 215;
        s32 left = 50;
        while (1) {
            s32 person = *(s32 *)player_slot;
            if (person != value_19 && *(s32 *)(person + 97) != value_19 && *(s32 *)person < *(s32 *)person_count && person != (s32)club->manager) {
                adjust_player_morale(person, -15, 1);
                PersonContract *contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, (s32)club));
                if (contract != 0) {
                    u32 squad_status_case = (s8)((Bits4_4 *)((s32)contract + 79))->field - 1;
                    switch ((s32)squad_status_case) {
                    case 2:
                    case 3:
                        slight_current_player = *(s32 *)(person + 97);
                        if (slight_current_player == 0) {
                            break;
                        }
                        *&slight_current_reputation = *(s16 *)(slight_current_player + 11);
                        *(s16 *)(slight_current_player + 11) = (s32)((float)*&slight_current_reputation * 0.95);
                        slight_home_player = *(s32 *)(person + 97);
                        *&slight_home_reputation = *(s16 *)(slight_home_player + 9);
                        *(s16 *)(slight_home_player + 9) = (s32)((float)*&slight_home_reputation * 0.95);
                        slight_world_player = *(s32 *)(person + 97);
                        *&slight_world_reputation = *(s16 *)(slight_world_player + 13);
                        *(s16 *)(slight_world_player + 13) = (s32)((float)*&slight_world_reputation * 0.95);
                        break;
                    case 0:
                    case 1:
                        heavy_current_player = *(s32 *)(person + 97);
                        if (heavy_current_player != 0) {
                            *&heavy_current_reputation = *(s16 *)(heavy_current_player + 11);
                            *(s16 *)(heavy_current_player + 11) = (s32)((float)*&heavy_current_reputation * 0.9);
                            s32 heavy_home_player = *(s32 *)(person + 97);
                            *&heavy_home_reputation = *(s16 *)(heavy_home_player + 9);
                            *(s16 *)(heavy_home_player + 9) = (s32)((float)*&heavy_home_reputation * 0.9);
                            s32 heavy_world_player = *(s32 *)(person + 97);
                            *&heavy_world_reputation = *(s16 *)(heavy_world_player + 13);
                            *(s16 *)(heavy_world_player + 13) = (s32)((float)*&heavy_world_reputation * 0.9);
                        }
                        if (*(s32 *)all_transfers != 0 && ((T *)(u32)game_date)->get_days_since((s32)contract->field_25, (s32)contract->field_29) > 300) {
                            s32 entry = ((T *)(s32)((TransferManager *)(*(s32 *)all_transfers))->player_search)->find_shortlist_slot((s32)club, person, 0, 0);
                            if (entry != 0 && *(s32 *)(entry + 15) == *(s32 *)person) {
                                ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                            }
                        }
                        break;
                    case 4:
                        fifth_status_current_player = *(s32 *)(person + 97);
                        if (fifth_status_current_player == 0) {
                            break;
                        }
                        *&fifth_status_current_reputation = *(s16 *)(fifth_status_current_player + 11);
                        *(s16 *)(fifth_status_current_player + 11) = (s32)((float)*&fifth_status_current_reputation * 0.95);
                        fifth_status_home_player = *(s32 *)(person + 97);
                        *&fifth_status_home_reputation = *(s16 *)(fifth_status_home_player + 9);
                        *(s16 *)(fifth_status_home_player + 9) = (s32)((float)*&fifth_status_home_reputation * 0.95);
                        slight_world_player = *(s32 *)(person + 97);
                        *&fifth_status_world_reputation = *(s16 *)(slight_world_player + 13);
                        *(s16 *)(slight_world_player + 13) = (s32)((float)*&fifth_status_world_reputation * 0.95);
                        break;
                    default:
                        break;
                    }
                }
            }
            player_slot += 4;
            left--;
            if (left == 0) {
                break;
            }
            value_19 = 0;
        }
        Held0td o_frame_4c;
        ((T *)(u32)(u8 *)&o_frame_4c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_4c + 8) = 9;
        *(s32 *)((u8 *)&o_frame_4c + 9) = competition->id;
        add2_((s32)club, (u32)(u8 *)&o_frame_4c);
    }
}

// fn_0086a800 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 competition_objects[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 media_manager[];
extern "C" u8 competition_manager[];
extern "C" u8 all_transfers[];
s32 is_national_team(s32);  // fn_0053b900
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 append_file_record(s32, s32, s32);  // fn_0058e340
    s32 add_trophy_win_news(s32, s32, s8);  // fn_0075c390
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void expire_team_entries(s32);  // fn_00774f30
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_cup_win(Club *, MatchFixture *, s32);  // fn_0086a800
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_cup_win(Club *club, MatchFixture *match, s32 stats)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 new_world_reputation;
    s32 world_gain_weight;
    s32 new_home_reputation;
    s32 home_gain_weight;
    s32 new_current_reputation;
    s32 clamped_club_reputation;
    if (club == 0 || match == 0 || stats == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1310);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 competition = *(s32 *)((s32)match + 20);
        s32 old_club_reputation = club->reputation;
        s32 cup_reputation_target = *(s16 *)(competition + 105) * 500;
        if (old_club_reputation < cup_reputation_target) {
            s32 reputation_gain = cup_reputation_target - old_club_reputation;
            if (reputation_gain > 750) {
                reputation_gain = 750;
            }
            club->reputation += reputation_gain;
            s16 raised_club_reputation = club->reputation;
            if (raised_club_reputation < 1) {
                clamped_club_reputation = 1;
            } else {
                if (raised_club_reputation > 0x2710) {
                    clamped_club_reputation = 0x2710;
                } else {
                    clamped_club_reputation = raised_club_reputation;
                }
            }
            club->reputation = clamped_club_reputation;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_c + 12) = 0;
        *(s32 *)((u8 *)&o_frame_c + 8) = club->id;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)((s32)match + 20);
        Person *manager = (Person *)((s32)club->manager);
        if (manager != 0) {
            if ((s32)manager->non_player != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)competition_objects + match->fixture_type * 4) + 66)) {
                default:
                    home_gain_weight = 400;
                    world_gain_weight = 400;
                    break;
                case 1:
                    world_gain_weight = 200;
                    home_gain_weight = is_foreign_player((s32)manager, (s32)club->nation, 1) != 0 ? 200 : 400;
                    break;
                }
                ((Row1573_418 *)((*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats))->field_188 += (s32)((float)(*(s16 *)(competition + 105) * 400) / 6.1);
                s32 current_reputation_address = stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + 392;
                s16 old_current_reputation = *(s16 *)current_reputation_address;
                s16 current_reputation_floor = *(s16 *)(competition + 105) * 400;
                if (current_reputation_floor > old_current_reputation) {
                    new_current_reputation = current_reputation_floor;
                } else if (old_current_reputation > 0x2710) {
                    new_current_reputation = 0x2710;
                } else {
                    new_current_reputation = old_current_reputation;
                }
                *(s16 *)current_reputation_address = new_current_reputation;
                ((Row1573_418 *)((*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats))->field_18a += (s32)((float)(*(s16 *)(competition + 105) * (s16)home_gain_weight) / 6.1);
                s32 home_reputation_address = (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats + 394;
                s16 home_reputation_floor = *(s16 *)(competition + 105) * home_gain_weight;
                s16 old_home_reputation = *(s16 *)home_reputation_address;
                if (home_reputation_floor > old_home_reputation) {
                    new_home_reputation = home_reputation_floor;
                } else if (old_home_reputation > 0x2710) {
                    new_home_reputation = 0x2710;
                } else {
                    new_home_reputation = old_home_reputation;
                }
                *(s16 *)home_reputation_address = new_home_reputation;
                ((Row1573_418 *)((*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats))->field_18c += (s32)((float)(*(s16 *)(competition + 105) * (s16)world_gain_weight) / 6.1);
                s32 world_reputation_address = stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + 396;
                s16 world_reputation_floor = *(s16 *)(competition + 105) * world_gain_weight;
                s16 old_world_reputation = *(s16 *)world_reputation_address;
                if (world_reputation_floor > old_world_reputation) {
                    new_world_reputation = world_reputation_floor;
                } else if (old_world_reputation > 0x2710) {
                    new_world_reputation = 0x2710;
                } else {
                    new_world_reputation = old_world_reputation;
                }
                *(s16 *)world_reputation_address = new_world_reputation;
            }
            add_((s32)club->manager, (u32)(u8 *)&o_frame_c);
            s32 record = ((T *)(s32)self)->get_staff_record((s32)club->manager, 1);
            if (record != 0) {
                *(s16 *)(record + 138) += 1;
                double number = *(s16 *)(*(s32 *)((s32)match + 20) + 105);
                s32 points = (s32)(pow(number, 4.0) * 0.5);
                *(s32 *)(record + 182) += points;
                *(s32 *)(record + 202) += points;
                if (is_national_team((s32)club) != 0) {
                    *(s32 *)(record + 190) += points;
                } else {
                    *(s32 *)(record + 186) += points;
                }
            }
        }
        if ((s32)club->chairman != 0) {
            add_((s32)club->chairman, (u32)(u8 *)&o_frame_c);
        }
        s8 side = (s32)club != *(s32 *)((s32)match + 28);
        s32 player_entry = stats + side * 1573 + 400;
        for (s32 left = 20; left != 0; left--) {
            s32 person_id = *(s32 *)player_entry;
            if (person_id != -1) {
                s32 player = *(s32 *)persons + person_id * 110;
                if ((player == 0 || ((Person *)player)->id < *(s32 *)person_count) && player != (s32)club->manager) {
                    add_(player, (u32)(u8 *)&o_frame_c);
                }
            }
            player_entry += 73;
        }
        s32 i = 0;
        s32 player_slot = (s32)club + 215;
        while (i < 50) {
            if (*(s16 *)(competition + 105) * 400 < club->reputation) {
                break;
            }
            s32 person = *(s32 *)player_slot;
            if (person != 0 && *(s32 *)(person + 97) != 0 && *(s32 *)person < *(s32 *)person_count && person != (s32)club->manager) {
                adjust_player_morale(person, 15, 1);
                PersonContract *contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, (s32)club));
                if (contract != 0) {
                    s8 winner_mood = contract->mood;
                    if ((winner_mood + 100) > 100) {
                        contract->mood = 100;
                    } else {
                        if ((winner_mood + 100) < -100) {
                            contract->mood = -100;
                        } else {
                            contract->mood = winner_mood + 100;
                        }
                    }
                    s8 squad_status_code = *(u8 *)((s32)contract + 79) >> 4;
                    if (squad_status_code > 0 && (squad_status_code <= 3 || squad_status_code == 5) && *(s32 *)all_transfers != 0 && ((T *)(u32)game_date)->get_days_since((s32)contract->field_25, (s32)contract->field_29) > 300) {
                        s32 shortlist_slot = ((T *)(s32)((TransferManager *)(*(s32 *)all_transfers))->player_search)->find_shortlist_slot((s32)club, person, 0, 0);
                        if (shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                            ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                        }
                    }
                }
            }
            i++;
            player_slot += 4;
        }
        if (((T *)*(s32 *)competition_manager)->is_major_international_tournament(*(s32 *)((s32)match + 20)) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_team_entries(*(s32 *)((s32)match + 20));
        }
        Rec_1 rec_1;
        ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&rec_1 + 8) = 0;
        *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
        add2_((s32)club, (u32)(u8 *)&rec_1);
        s32 media = *(s32 *)media_manager;
        if (media != 0 && *(s16 *)(competition + 105) > 10) {
            ((T *)media)->add_trophy_win_news((s32)club, competition, 1);
            if (*(s16 *)(competition + 105) > 12 || club->reputation < 2500) {
                ((T *)*(s32 *)media_manager)->add_trophy_win_news((s32)club, competition, 3);
            }
        }
    }
}

// fn_0086b0b0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 competition_objects[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Held29 { Date date; u8 rest[0x29]; Held29() {} ~Held29() {} };
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void expire_competition_entry(s32, s32);  // fn_00774f90
    void record_cup_runner_up(Club *, MatchFixture *, s32);  // fn_0086b0b0
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_cup_runner_up(Club *club, MatchFixture *match, s32 stats)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 new_world_reputation;
    s16 world_reputation_floor;
    s32 world_gain_weight;
    s32 new_home_reputation;
    s32 home_gain_weight;
    s32 new_current_reputation;
    s32 clamped_club_reputation;
    s32 value_8 = 0;
    if (club == 0 || match == 0 || stats == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1526);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 competition = *(s32 *)((s32)match + 20);
        s32 old_club_reputation = club->reputation;
        s32 cup_reputation_target = *(s16 *)(competition + 105) * 500;
        if (old_club_reputation < cup_reputation_target) {
            s32 reputation_gain = cup_reputation_target - old_club_reputation;
            if (reputation_gain > 350) {
                reputation_gain = 350;
            }
            club->reputation += reputation_gain;
            s16 raised_club_reputation = club->reputation;
            if (raised_club_reputation < 1) {
                clamped_club_reputation = 1;
            } else {
                if (raised_club_reputation > 0x2710) {
                    clamped_club_reputation = 0x2710;
                } else {
                    clamped_club_reputation = raised_club_reputation;
                }
            }
            club->reputation = clamped_club_reputation;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_c + 12) = 1;
        *(s32 *)((u8 *)&o_frame_c + 8) = club->id;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)((s32)match + 20);
        Person *manager = (Person *)((s32)club->manager);
        if (manager != 0) {
            if ((s32)manager->non_player != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)competition_objects + match->fixture_type * 4) + 66)) {
                default:
                    home_gain_weight = 300;
                    world_gain_weight = 300;
                    break;
                case 1:
                    world_gain_weight = 150;
                    home_gain_weight = is_foreign_player((s32)manager, (s32)club->nation, 1) != 0 ? 150 : 300;
                    break;
                }
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_188 += (s32)((float)(*(s16 *)(competition + 105) * 300) / 6.1);
                s32 current_reputation_address = (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats + 392;
                s16 current_reputation_floor = *(s16 *)(competition + 105) * 300;
                s16 old_current_reputation = *(s16 *)current_reputation_address;
                if (current_reputation_floor > old_current_reputation) {
                    new_current_reputation = current_reputation_floor;
                } else {
                    if (old_current_reputation > 0x2710) {
                        new_current_reputation = 0x2710;
                    } else {
                        new_current_reputation = old_current_reputation;
                    }
                }
                *(s16 *)current_reputation_address = new_current_reputation;
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_18a += (s32)((float)(*(s16 *)(competition + 105) * (s16)home_gain_weight) / 6.1);
                s32 home_reputation_address = (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats + 394;
                s16 home_reputation_floor = *(s16 *)(competition + 105) * home_gain_weight;
                s16 old_home_reputation = *(s16 *)home_reputation_address;
                if (home_reputation_floor > old_home_reputation) {
                    new_home_reputation = home_reputation_floor;
                } else {
                    if (old_home_reputation > 0x2710) {
                        new_home_reputation = 0x2710;
                    } else {
                        new_home_reputation = old_home_reputation;
                    }
                }
                *(s16 *)home_reputation_address = new_home_reputation;
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_18c += (s32)((float)(*(s16 *)(competition + 105) * (s16)world_gain_weight) / 6.1);
                s32 world_reputation_address = stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + 396;
                world_reputation_floor = *(s16 *)(competition + 105) * world_gain_weight;
                s16 old_world_reputation = *(s16 *)world_reputation_address;
                if (world_reputation_floor > old_world_reputation) {
                    new_world_reputation = world_reputation_floor;
                } else {
                    if (old_world_reputation > 0x2710) {
                        new_world_reputation = 0x2710;
                    } else {
                        new_world_reputation = old_world_reputation;
                    }
                }
                *(s16 *)world_reputation_address = new_world_reputation;
                value_8 = 0;
            }
            add_((s32)club->manager, (u32)(u8 *)&o_frame_c);
        }
        if ((s32)club->chairman != 0) {
            add_((s32)club->chairman, (u32)(u8 *)&o_frame_c);
        }
        world_reputation_floor = 0;
        s8 side = (s32)club != *(s32 *)((s32)match + 28);
        s32 player_entry = stats + side * 1573 + 400;
        for (s32 left = 20; left != 0; left--) {
            s32 person_id = *(s32 *)player_entry;
            if (person_id != -1) {
                s32 player = *(s32 *)persons + person_id * 110;
                if ((player == 0 || ((Person *)player)->id < *(s32 *)person_count) && player != (s32)club->manager) {
                    add_(player, (u32)(u8 *)&o_frame_c);
                }
            }
            player_entry += 73;
        }
        Rec_1 rec_1;
        ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&rec_1 + 8) = 1;
        *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
        add2_((s32)club, (u32)(u8 *)&rec_1);
    }
}

// fn_0086b710 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 competition_objects[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 competition_manager[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Held29 { Date date; u8 rest[0x29]; Held29() {} ~Held29() {} };
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void expire_competition_entry(s32, s32);  // fn_00774f90
    void record_cup_third_place(Club *, MatchFixture *, s32);  // fn_0086b710
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_cup_third_place(Club *club, MatchFixture *match, s32 stats)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    s32 new_world_reputation;
    s16 world_reputation_floor;
    s32 world_gain_weight;
    s32 new_home_reputation;
    s32 home_gain_weight;
    s32 new_current_reputation;
    s32 clamped_club_reputation;
    s32 value_8 = 0;
    if (club == 0 || match == 0 || stats == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1659);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 competition = *(s32 *)((s32)match + 20);
        s32 old_club_reputation = club->reputation;
        s32 cup_reputation_target = *(s16 *)(competition + 105) * 500;
        if (old_club_reputation < cup_reputation_target) {
            s32 reputation_gain = cup_reputation_target - old_club_reputation;
            if (reputation_gain > 200) {
                reputation_gain = 200;
            }
            club->reputation += reputation_gain;
            s16 raised_club_reputation = club->reputation;
            if (raised_club_reputation < 1) {
                clamped_club_reputation = 1;
            } else {
                if (raised_club_reputation > 0x2710) {
                    clamped_club_reputation = 0x2710;
                } else {
                    clamped_club_reputation = raised_club_reputation;
                }
            }
            club->reputation = clamped_club_reputation;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_c + 12) = 2;
        *(s32 *)((u8 *)&o_frame_c + 8) = club->id;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)((s32)match + 20);
        Person *manager = (Person *)((s32)club->manager);
        if (manager != 0) {
            if ((s32)manager->non_player != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)competition_objects + match->fixture_type * 4) + 66)) {
                default:
                    home_gain_weight = 200;
                    world_gain_weight = 200;
                    break;
                case 1:
                    world_gain_weight = 100;
                    home_gain_weight = is_foreign_player((s32)manager, (s32)club->nation, 1) != 0 ? 100 : 200;
                    break;
                }
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_188 += (s32)((float)(*(s16 *)(competition + 105) * 200) / 6.1);
                s32 current_reputation_address = (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats + 392;
                s16 current_reputation_floor = *(s16 *)(competition + 105) * 200;
                s16 old_current_reputation = *(s16 *)current_reputation_address;
                if (current_reputation_floor > old_current_reputation) {
                    new_current_reputation = current_reputation_floor;
                } else {
                    if (old_current_reputation > 0x2710) {
                        new_current_reputation = 0x2710;
                    } else {
                        new_current_reputation = old_current_reputation;
                    }
                }
                *(s16 *)current_reputation_address = new_current_reputation;
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_18a += (s32)((float)(*(s16 *)(competition + 105) * (s16)home_gain_weight) / 6.1);
                s32 home_reputation_address = (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + stats + 394;
                s16 home_reputation_floor = *(s16 *)(competition + 105) * home_gain_weight;
                s16 old_home_reputation = *(s16 *)home_reputation_address;
                if (home_reputation_floor > old_home_reputation) {
                    new_home_reputation = home_reputation_floor;
                } else {
                    if (old_home_reputation > 0x2710) {
                        new_home_reputation = 0x2710;
                    } else {
                        new_home_reputation = old_home_reputation;
                    }
                }
                *(s16 *)home_reputation_address = new_home_reputation;
                ((Row1573_418 *)(stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573))->field_18c += (s32)((float)(*(s16 *)(competition + 105) * (s16)world_gain_weight) / 6.1);
                s32 world_reputation_address = stats + (*(s32 *)((s32)match + 32) == (s32)club) * 1573 + 396;
                world_reputation_floor = *(s16 *)(competition + 105) * world_gain_weight;
                s16 old_world_reputation = *(s16 *)world_reputation_address;
                if (world_reputation_floor > old_world_reputation) {
                    new_world_reputation = world_reputation_floor;
                } else {
                    if (old_world_reputation > 0x2710) {
                        new_world_reputation = 0x2710;
                    } else {
                        new_world_reputation = old_world_reputation;
                    }
                }
                *(s16 *)world_reputation_address = new_world_reputation;
                value_8 = 0;
            }
            add_((s32)club->manager, (u32)(u8 *)&o_frame_c);
        }
        if ((s32)club->chairman != 0) {
            add_((s32)club->chairman, (u32)(u8 *)&o_frame_c);
        }
        world_reputation_floor = 0;
        s8 side = (s32)club != *(s32 *)((s32)match + 28);
        s32 player_entry = stats + side * 1573 + 400;
        for (s32 left = 20; left != 0; left--) {
            s32 person_id = *(s32 *)player_entry;
            if (person_id != -1) {
                s32 player = *(s32 *)persons + person_id * 110;
                if ((player == 0 || ((Person *)player)->id < *(s32 *)person_count) && player != (s32)club->manager) {
                    add_(player, (u32)(u8 *)&o_frame_c);
                }
            }
            player_entry += 73;
        }
        if (((T *)*(s32 *)competition_manager)->is_major_international_tournament(*(s32 *)((s32)match + 20)) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_competition_entry(*(s32 *)((s32)match + 28), *(s32 *)((s32)match + 20));
            ((T *)*(s32 *)competition_manager)->expire_competition_entry(*(s32 *)((s32)match + 32), *(s32 *)((s32)match + 20));
        }
        Rec_1 rec_1;
        ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&rec_1 + 8) = 2;
        *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
        add2_((s32)club, (u32)(u8 *)&rec_1);
    }
}

// fn_0086bdd0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
s16 strip_stage_code_digit(u16);  // fn_004b0870
s32 is_national_team(s32);  // fn_0053b900
s8 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void add_club_achievement(Club *, Competition *, s16, s16, s8);  // fn_0086bdd0
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4112);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void T::add_club_achievement(Club *club, Competition *competition, s16 award, s16 value, s8 weight)
{
    s32 self = (s32)this;
    s32 widened_reputation;
    s32 widened_weight;
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1795);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 3;
        *(s32 *)((u8 *)&held0t38 + 8) = club->id;
        if (competition != 0) {
            *(s32 *)((u8 *)&held0t38 + 13) = competition->id;
        } else {
            *(s32 *)((u8 *)&held0t38 + 13) = -1;
        }
        *(s32 *)((u8 *)&held0t38 + 17) = award;
        *(s32 *)((u8 *)&held0t38 + 21) = strip_stage_code_digit(value);
        if ((s32)club->manager != 0) {
            add((T *)self, (s32)club->manager, (u32)(u8 *)&held0t38);
            s32 record_2 = ((T *)self)->get_staff_record((s32)club->manager, 1);
            if (record_2 != 0) {
                *&widened_reputation = competition->reputation;
                *&widened_weight = weight;
                s32 points = (s32)(pow((float)*&widened_reputation, 2.0) * (double)*&widened_weight);
                *(s32 *)(record_2 + 182) += points;
                *(s32 *)(record_2 + 202) += points;
                if (is_national_team((s32)club) != 0) {
                    *(s32 *)(record_2 + 190) += points;
                } else {
                    *(s32 *)(record_2 + 186) += points;
                }
            }
        }
    }
}

// fn_0086c000 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 competition_manager[];
s16 strip_stage_code_digit(u16);  // fn_004b0870
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void expire_competition_entry(s32, s32);  // fn_00774f90
    void record_monthly_award(Club *, s32, s16, s16, u32);  // fn_0086c000
};

__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4112);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void T::record_monthly_award(Club *club, s32 competition, s16 award, s16 value, u32 value_2)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, (s32)club, (s32)club, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1851);
            show_message((u32)error_title, (u32)message_text, (s32)club);
            *(s32 *)left_button_down = (s32)club;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 4;
        *(s32 *)((u8 *)&held0t38 + 8) = club->id;
        if (competition != 0) {
            *(s32 *)((u8 *)&held0t38 + 13) = ((Competition *)competition)->id;
        } else {
            *(s32 *)((u8 *)&held0t38 + 13) = -1;
        }
        *(s32 *)((u8 *)&held0t38 + 17) = award;
        *(s32 *)((u8 *)&held0t38 + 21) = strip_stage_code_digit(value);
        if ((s32)club->manager != 0) {
            add((T *)(s32)self, (s32)club->manager, (u32)(u8 *)&held0t38);
        }
        if (((T *)*(s32 *)competition_manager)->is_major_international_tournament(competition) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_competition_entry((s32)club, competition);
        }
    }
}

// fn_0086c1d0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" u8 competition_manager[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void expire_competition_entry(s32, s32);  // fn_00774f90
    void record_yearly_award(Club *, s32, s16, u32);  // fn_0086c1d0
};

__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4112);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void T::record_yearly_award(Club *club, s32 competition, s16 award, u32 value)
{
    StaffRecords *self = (StaffRecords *)((s32)this);
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, (s32)club, (s32)club, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1896);
            show_message((u32)error_title, (u32)message_text, (s32)club);
            *(s32 *)left_button_down = (s32)club;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 7;
        *(s32 *)((u8 *)&held0t38 + 8) = club->id;
        if (competition != 0) {
            *(s32 *)((u8 *)&held0t38 + 13) = ((Competition *)competition)->id;
        } else {
            *(s32 *)((u8 *)&held0t38 + 13) = -1;
        }
        *(s32 *)((u8 *)&held0t38 + 17) = award;
        if ((s32)club->manager != 0) {
            add((T *)(s32)self, (s32)club->manager, (u32)(u8 *)&held0t38);
        }
        if (((T *)*(s32 *)competition_manager)->is_major_international_tournament(competition) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_competition_entry((s32)club, competition);
        }
    }
}

// fn_0086c390 exact
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Bits0_6 {
    u8 field : 6;
};

void StaffRecords::record_transfer(Person *person, Club *from_club, Club *to_club, u16 fee, s8 fee_type, s8 was_forced)
{
    ShortlistManager *early_1;
    NewsObject2 *contract;
    Club *club;
    Club *parent;
    if (person == 0 || to_club == 0) {
        REPORT_ERROR(staff_records_source, 1942);
    } else {
        Held0t38 transfer_record;
        ((ClubRecords2 *)&transfer_record)->copy_date(&game_date);
        *(s8 *)((u8 *)&transfer_record + 12) = 52;
        if (from_club != 0) {
            *(s32 *)((u8 *)&transfer_record + 8) = from_club->id;
        } else {
            *(s32 *)((u8 *)&transfer_record + 8) = -1;
        }
        *(s32 *)((u8 *)&transfer_record + 13) = to_club->id;
        *(s32 *)((u8 *)&transfer_record + 17) = fee;
        *(s32 *)((u8 *)&transfer_record + 21) = fee_type;
        *(s32 *)((u8 *)&transfer_record + 25) = was_forced;
        if (&transfer_record != 0) {
            this->person_history_file->append_file_record((s32)this->person_history + person->id * 8, (s32)this->person_history + person->id * 8 + 4, (char *)&transfer_record);
        } else {
            REPORT_ERROR(staff_records_source, 0x1010);
        }
        s8 job = person->club_job;
        if (job != 5 && job != 12) {
            s8 second_job = person->national_job;
            if (second_job != 5 && second_job != 12) {
                if (person->player != 0) {
                    if (club_unless_5(person) != 0) {
                        parent = club_unless_5(person);
                        contract = (NewsObject2 *)contract_manager_2->find_contract_with_club(person, parent);
                        if (contract != 0) {
                            if (all_transfers != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)contract->field_25, contract->field_29) > 300) {
                                club = club_unless_5(person);
                                early_1 = all_transfers->player_search;
                                ShortlistSlot2 *shortlist_slot = (ShortlistSlot2 *)early_1->find_shortlist_slot(club, person, 0, 0);
                                if (shortlist_slot != 0 && shortlist_slot->person_id == person->id) {
                                    contract_manager_2->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                                }
                            }
                            if (was_forced == 1 && contract->field_45 == 0) {
                                s8 loyalty = person->loyalty;
                                if (loyalty > 15 && person->professionalism > 10 && random_below(loyalty) > 5) {
                                    post_manager_club_comment_news(person, from_club, to_club);
                                }
                            }
                        }
                    }
                }
                return;
            }
        }
        s32 record = get_staff_record(person, 1);
        if (record != 0) {
            *(s16 *)(record + 158) += 1;
        }
    }
}

// fn_0086c730 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec { Date date; u8 rest[0x2d]; Rec() {} ~Rec() {} };
struct T {
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void record_manager_signing(s32, s32, s32, u16, s8);  // fn_0086c730
};
__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_manager_signing(s32 manager, s32 from_club, s32 to_club, u16 fee, s8 fee_type)
{
    if (manager == 0 || to_club == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2030);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
    Rec r;
    ((T *)(u32)(u8 *)&r)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&r + 12) = 50;
    if (from_club != 0) {
        *(s32 *)((u8 *)&r + 8) = ((Club *)from_club)->id;
    } else {
        *(s32 *)((u8 *)&r + 8) = -1;
    }
    *(s32 *)((u8 *)&r + 13) = *(s32 *)to_club;
    *(s32 *)((u8 *)&r + 17) = fee;
    *(s32 *)((u8 *)&r + 21) = fee_type;
    add_(manager, (u32)(u8 *)&r);
}

// fn_0086c8c0 exact
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Bits0_6 {
    u8 field : 6;
};

void StaffRecords::record_loan_transfer(Person *person, Club *from_club, Club *to_club, u8 fee_type, u16 fee)
{
    ShortlistManager *early_1;
    NewsObject2 *contract;
    Club *club;
    Club *parent;
    if (person == 0 || to_club == 0) {
        REPORT_ERROR(staff_records_source, 2067);
    } else {
        Held0t38 transfer_record;
        ((ClubRecords2 *)&transfer_record)->copy_date(&game_date);
        *(s8 *)((u8 *)&transfer_record + 12) = 51;
        if (from_club != 0) {
            *(s32 *)((u8 *)&transfer_record + 8) = from_club->id;
        } else {
            *(s32 *)((u8 *)&transfer_record + 8) = -1;
        }
        *(s32 *)((u8 *)&transfer_record + 13) = to_club->id;
        *(s32 *)((u8 *)&transfer_record + 17) = fee_type;
        *(s32 *)((u8 *)&transfer_record + 21) = fee;
        if (&transfer_record != 0) {
            this->person_history_file->append_file_record((s32)this->person_history + person->id * 8, (s32)this->person_history + person->id * 8 + 4, (char *)&transfer_record);
        } else {
            REPORT_ERROR(staff_records_source, 0x1010);
        }
        s8 job = person->club_job;
        if (job != 5 && job != 12) {
            s8 second_job = person->national_job;
            if (second_job != 5 && second_job != 12) {
                if (person->player != 0) {
                    if (club_unless_5(person) != 0) {
                        parent = club_unless_5(person);
                        contract = (NewsObject2 *)contract_manager_2->find_contract_with_club(person, parent);
                        if (contract != 0) {
                            if (all_transfers != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)contract->field_25, contract->field_29) > 300) {
                                club = club_unless_5(person);
                                early_1 = all_transfers->player_search;
                                ShortlistSlot2 *shortlist_slot = (ShortlistSlot2 *)early_1->find_shortlist_slot(club, person, 0, 0);
                                if (shortlist_slot != 0 && shortlist_slot->person_id == person->id) {
                                    contract_manager_2->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                                }
                            }
                            if (contract->field_45 == 0) {
                                s8 loyalty = person->loyalty;
                                if (loyalty > 15 && person->professionalism > 10 && random_below(loyalty) > 5) {
                                    post_manager_club_comment_news(person, from_club, to_club);
                                }
                            }
                        }
                    }
                }
                return;
            }
        }
        s32 record = get_staff_record(person, 1);
        if (record != 0) {
            *(s16 *)(record + 158) += 1;
        }
    }
}

// fn_0086cc50 exact
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
void before() {}

void StaffRecords::record_retirement(Person *person, Person *club)
{
    Club *old_club;
    Held0t38 retirement_record;
    ((ClubRecords2 *)&retirement_record)->copy_date(&game_date);
    *(s8 *)((u8 *)&retirement_record + 12) = 6;
    old_club = person->club;
    if (old_club != 0) {
        *(s32 *)((u8 *)&retirement_record + 8) = old_club->id;
    } else {
        *(s32 *)((u8 *)&retirement_record + 8) = -1;
    }
    *(s32 *)((u8 *)&retirement_record + 13) = club->id;
    *(s32 *)((u8 *)&retirement_record + 17) = *(s8 *)&person->age;
    if (person == 0 || &retirement_record == 0) {
        REPORT_ERROR(staff_records_source, 0x1010);
    } else {
        this->person_history_file->append_file_record((s32)this->person_history + person->id * 8, (s32)this->person_history + person->id * 8 + 4, (char *)&retirement_record);
    }
}

// fn_0086cd70 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 staff_records_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
s32 is_player_job(s8);  // fn_0053b620
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct T {
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 next_item();  // fn_0068d1b0
    void record_transfer_history(s32);  // fn_0086cd70
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_transfer_history(s32 transfer)
{
    s32 exchange;
    Person *player;
    s32 item;
    s32 new_club_id;
    s32 item_2;
    s32 old_club_id;
    Person *person = (Person *)(*(s32 *)persons + ((ClubTransferEntry *)transfer)->field_c * 110);
    s32 old_club = club_unless_5((s32)person);
    s32 new_club = *(s32 *)&clubs + ((ClubTransferEntry *)transfer)->club_id * 581;
    Rec_0 rec_0;
    s32 fee = ((T *)transfer)->get_total_value(1, 0, 0, 1);
    if (new_club != 0) {
        s32 buying_manager = *(s32 *)(new_club + 207);
        if (buying_manager != 0) {
            if (is_player_job(((ClubTransferEntry *)transfer)->new_job) != 0) {
                s32 record = this->get_staff_record(buying_manager, 1);
                if (record != 0) {
                    if (fee > *(s32 *)(record + 24)) {
                        *(s32 *)record = person->id;
                        *(s32 *)(record + 4) = person->first_name->id;
                        *(s32 *)(record + 8) = person->second_name->id;
                        *(s32 *)(record + 12) = person->common_name->id;
                        ((T *)(record + 16))->copy_date((u32)game_date);
                        *(s32 *)(record + 24) = fee;
                        *(s8 *)(record + 28) = (s32)((ClubTransferEntry *)transfer)->exchange_players != 0;
                        if (old_club != 0) {
                            old_club_id = *(s32 *)old_club;
                        } else {
                            old_club_id = -1;
                        }
                        *(s32 *)(record + 29) = old_club_id;
                        *(s32 *)(record + 33) = *(s32 *)(new_club);
                    }
                    *(s16 *)(record + 160) += 1;
                    *(s64 *)(record + 164) += fee;
                    if ((s32)((ClubTransferEntry *)transfer)->exchange_players != 0) {
                        *(s16 *)(record + 162) += *(s16 *)(s32)((ClubTransferEntry *)transfer)->exchange_players;
                        *(s32 *)((s32)((ClubTransferEntry *)transfer)->exchange_players + 10) = (s32)((ClubTransferEntry *)transfer)->exchange_players->head_node;
                        while ((item_2 = ((T *)(s32)((ClubTransferEntry *)transfer)->exchange_players)->next_item()) != 0) {
                            *(s64 *)(record + 172) += ((Person *)(*(s32 *)persons + *(s32 *)item_2 * 110))->value;
                        }
                    }
                }
            }
            ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
            *(s8 *)((u8 *)&rec_0 + 12) = 0x64;
            if (*(s32 *)(buying_manager + 57) != 0) {
                *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(buying_manager + 57);
            } else {
                *(s32 *)((u8 *)&rec_0 + 8) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 13) = person->id;
            *(s32 *)((u8 *)&rec_0 + 17) = person->first_name->id;
            *(s32 *)((u8 *)&rec_0 + 21) = person->second_name->id;
            *(s32 *)((u8 *)&rec_0 + 25) = person->common_name->id;
            *(s32 *)((u8 *)&rec_0 + 29) = fee;
            *(s32 *)((u8 *)&rec_0 + 33) = (s32)((ClubTransferEntry *)transfer)->exchange_players != 0;
            if (old_club != 0) {
                *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)old_club;
            } else {
                *(s32 *)((u8 *)&rec_0 + 37) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 41) = ((ClubTransferEntry *)transfer)->new_job;
            add_(buying_manager, (u32)(u8 *)&rec_0);
            exchange = (s32)((ClubTransferEntry *)transfer)->exchange_players;
            if (exchange != 0) {
                *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
                while ((exchange = ((T *)(s32)((ClubTransferEntry *)transfer)->exchange_players)->next_item()) != 0) {
                    player = (Person *)(*(s32 *)persons + *(s32 *)exchange * 110);
                    *(s8 *)((u8 *)&rec_0 + 12) = 0x65;
                    *(s32 *)((u8 *)&rec_0 + 13) = player->id;
                    *(s32 *)((u8 *)&rec_0 + 17) = player->first_name->id;
                    *(s32 *)((u8 *)&rec_0 + 21) = player->second_name->id;
                    *(s32 *)((u8 *)&rec_0 + 25) = player->common_name->id;
                    *(s32 *)((u8 *)&rec_0 + 29) = 0;
                    *(s32 *)((u8 *)&rec_0 + 33) = 1;
                    *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)old_club;
                    *(s32 *)((u8 *)&rec_0 + 41) = ((ClubTransferEntry *)transfer)->new_job;
                    add_(buying_manager, (u32)(u8 *)&rec_0);
                }
            }
        }
    }
    if (old_club != 0) {
        s32 selling_manager = *(s32 *)(old_club + 207);
        if (selling_manager != 0) {
            if (is_player_job(person->club_job) != 0) {
                s32 selling_record = this->get_staff_record(selling_manager, 1);
                if (selling_record != 0) {
                    if (fee > *(s32 *)(selling_record + 61)) {
                        *(s32 *)(selling_record + 37) = person->id;
                        *(s32 *)(selling_record + 41) = person->first_name->id;
                        *(s32 *)(selling_record + 45) = person->second_name->id;
                        *(s32 *)(selling_record + 49) = person->common_name->id;
                        ((T *)(selling_record + 53))->copy_date((u32)game_date);
                        *(s32 *)(selling_record + 61) = fee;
                        *(s8 *)(selling_record + 65) = (s32)((ClubTransferEntry *)transfer)->exchange_players != 0;
                        *(s32 *)(selling_record + 66) = *(s32 *)old_club;
                        if (new_club != 0) {
                            new_club_id = *(s32 *)(new_club);
                        } else {
                            new_club_id = -1;
                        }
                        *(s32 *)(selling_record + 70) = new_club_id;
                    }
                    *(s16 *)(selling_record + 162) += 1;
                    *(s64 *)(selling_record + 172) += fee;
                    if ((s32)((ClubTransferEntry *)transfer)->exchange_players != 0) {
                        *(s16 *)(selling_record + 160) += *(s16 *)(s32)((ClubTransferEntry *)transfer)->exchange_players;
                        *(s32 *)((s32)((ClubTransferEntry *)transfer)->exchange_players + 10) = (s32)((ClubTransferEntry *)transfer)->exchange_players->head_node;
                        while ((item = ((T *)(s32)((ClubTransferEntry *)transfer)->exchange_players)->next_item()) != 0) {
                            *(s64 *)(selling_record + 164) += ((Person *)(*(s32 *)persons + *(s32 *)item * 110))->value;
                        }
                    }
                }
            }
            ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
            *(s8 *)((u8 *)&rec_0 + 12) = 0x65;
            if (*(s32 *)(selling_manager + 57) != 0) {
                *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(selling_manager + 57);
            } else {
                *(s32 *)((u8 *)&rec_0 + 8) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 13) = person->id;
            *(s32 *)((u8 *)&rec_0 + 17) = person->first_name->id;
            *(s32 *)((u8 *)&rec_0 + 21) = person->second_name->id;
            *(s32 *)((u8 *)&rec_0 + 25) = person->common_name->id;
            *(s32 *)((u8 *)&rec_0 + 29) = fee;
            *(s32 *)((u8 *)&rec_0 + 33) = (s32)((ClubTransferEntry *)transfer)->exchange_players != 0;
            if (new_club != 0) {
                *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)new_club;
            } else {
                *(s32 *)((u8 *)&rec_0 + 37) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 41) = ((ClubTransferEntry *)transfer)->new_job;
            add_(selling_manager, (u32)(u8 *)&rec_0);
            exchange = (s32)((ClubTransferEntry *)transfer)->exchange_players;
            if (exchange != 0) {
                *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
                while ((exchange = ((T *)(s32)((ClubTransferEntry *)transfer)->exchange_players)->next_item()) != 0) {
                    player = (Person *)(*(s32 *)persons + *(s32 *)exchange * 110);
                    *(s8 *)((u8 *)&rec_0 + 12) = 0x64;
                    *(s32 *)((u8 *)&rec_0 + 13) = player->id;
                    *(s32 *)((u8 *)&rec_0 + 17) = player->first_name->id;
                    *(s32 *)((u8 *)&rec_0 + 21) = player->second_name->id;
                    *(s32 *)((u8 *)&rec_0 + 25) = player->common_name->id;
                    *(s32 *)((u8 *)&rec_0 + 29) = 0;
                    *(s32 *)((u8 *)&rec_0 + 33) = 1;
                    *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)new_club;
                    *(s32 *)((u8 *)&rec_0 + 41) = 0xb;
                    add_(selling_manager, (u32)(u8 *)&rec_0);
                }
            }
        }
    }
    ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_0 + 12) = 0x66;
    if ((s32)person->club != 0) {
        *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)(s32)person->club;
    } else {
        *(s32 *)((u8 *)&rec_0 + 8) = -1;
    }
    if (new_club != 0) {
        *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)new_club;
    } else {
        *(s32 *)((u8 *)&rec_0 + 13) = -1;
    }
    *(s32 *)((u8 *)&rec_0 + 17) = fee;
    *(s32 *)((u8 *)&rec_0 + 21) = (s32)((ClubTransferEntry *)transfer)->exchange_players != 0;
    *(s32 *)((u8 *)&rec_0 + 25) = ((ClubTransferEntry *)transfer)->new_job;
    add_((s32)person, (u32)(u8 *)&rec_0);
    exchange = (s32)((ClubTransferEntry *)transfer)->exchange_players;
    if (exchange != 0) {
        *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
        while ((exchange = ((T *)(s32)((ClubTransferEntry *)transfer)->exchange_players)->next_item()) != 0) {
            player = (Person *)(*(s32 *)persons + *(s32 *)exchange * 110);
            *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)(s32)player->club;
            *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)old_club;
            *(s32 *)((u8 *)&rec_0 + 17) = 0;
            *(s32 *)((u8 *)&rec_0 + 21) = 1;
            *(s32 *)((u8 *)&rec_0 + 25) = *(s8 *)(exchange + 6);
            add_((s32)player, (u32)(u8 *)&rec_0);
        }
    }
}

// fn_0086d6e0 exact
char *StaffRecords::settle_club_payments(Block151 *club_entry)
{
    char *result;
    char *records;
    s32 result_2;
    s32 i;
    s32 slot;
    s32 club_id;
    s32 club_ptr;
    s32 argument_club;
    Block151 *argument;
    s32 payment_pointer;
    s32 entry_nation;
    s32 owed;
    s32 paid;
    result_2 = club_entry->field_4;
    if (!(result_2 != 0 && (result_2 = *(s32 *)result_2) == EUROPE) && club_entry->nation == 0) {
        return (char *)result_2;
    }
    club_ptr = club_entry->nation;
    if (club_ptr != 0) {
        club_id = *(s32 *)club_ptr;
    } else {
        club_id = -1;
    }
    records = this->staff_records;
    i = 0;
    if (non_player_count + 16 > 0) {
        slot = (s32)(records + 186);
        argument = club_entry;
        do {
            payment_pointer = (s32)&((ClubPayment *)slot)->field_c;
            if (((ClubPayment *)slot)->club_id == club_id) {
                if (*(s32 *)payment_pointer == club_id) {
                    owed = ((ClubPayment *)slot)->owed_amount;
                    paid = ((ClubPayment *)slot)->paid_amount;
                    ((ClubPayment *)slot)->field_c = -1;
                    ((ClubPayment *)slot)->paid_amount = paid + owed;
                    ((ClubPayment *)slot)->owed_amount = 0;
                }
                entry_nation = argument->nation;
                if (entry_nation != 0 && *(s8 *)(entry_nation + 284) != 0) {
                    hall_of_fame->add_nation_entry(&persons[*(s32 *)(slot - 52)], club_id, ((ClubPayment *)slot)->paid_amount);
                    argument = club_entry;
                }
                ((ClubPayment *)slot)->paid_amount = 0;
                ((ClubPayment *)slot)->club_id = -1;
            } else {
                if (*(s32 *)payment_pointer == club_id) {
                    argument_club = argument->nation;
                    if (argument_club != 0 && *(s8 *)(argument_club + 284) != 0) {
                        hall_of_fame->add_nation_entry(&persons[*(s32 *)(slot - 52)], club_id, ((ClubPayment *)slot)->owed_amount);
                        argument = club_entry;
                    }
                    ((ClubPayment *)slot)->owed_amount = 0;
                    ((ClubPayment *)slot)->field_c = -1;
                }
            }
            i++;
            result = (char *)(non_player_count + 16);
            slot += 210;
        } while (i < (s32)result);
        return result;
    }
    return records;
}

// fn_0086d800 exact
struct T {
    void append_file_record(s32, s32, s32);  // fn_0058e340
};
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
}
__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        here::split_path((u32)((((((u8 *)&staff_records_source))))), 0, 0, (s32)file_name, (s32)file_type);
        here::print_to_text((u32)((((((u8 *)&message_text))))), (u32)((((((u8 *)&error_format))))), here::version_text(), file_name, file_type, 4112);
        here::show_message((u32)((((((u8 *)&error_title))))), (u32)((((((u8 *)&message_text))))), 0);
        *(s32 *)&left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void StaffRecords::record_contract_expiry(Person *person)
{
    Club *club;
    StaffContracts *contract;
    Person *manager;
    Held0t38 history_record;
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    club = contract != 0 ? &clubs[(s32)contract->club_index] : 0;
    {
        if (club != 0) {
            manager = club->manager;
            if (manager != 0) {
                ((ClubRecords2 *)&history_record)->copy_date(&game_date);
                *(s8 *)((u8 *)&history_record + 12) = 104;
                *(s32 *)((u8 *)&history_record + 8) = club->id;
                *(s32 *)((u8 *)&history_record + 13) = person->id;
                *(s32 *)((u8 *)&history_record + 17) = person->first_name->id;
                *(s32 *)((u8 *)&history_record + 21) = person->second_name->id;
                *(s32 *)((u8 *)&history_record + 25) = person->common_name->id;
                add((T *)this, (s32)manager, (u32)&history_record);
            }
        }
    }
    ((ClubRecords2 *)&history_record)->copy_date(&game_date);
    *(s8 *)((u8 *)&history_record + 12) = 103;
    if (club != 0) {
        *(s32 *)((u8 *)&history_record + 8) = club->id;
    } else {
        *(s32 *)((u8 *)&history_record + 8) = -1;
    }
    add((T *)this, (s32)person, (u32)&history_record);
}

// fn_0086da20 exact
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

void StaffRecords::record_loan_return(Person *person, Club *from_club, Club *to_club)
{
    Person *manager;
    Held0t38 record;
    if (to_club != 0) {
        manager = to_club->manager;
        if (manager != 0) {
            ((ClubRecords2 *)&record)->copy_date(&game_date);
            *(s8 *)((u8 *)&record + 12) = 105;
            *(s32 *)((u8 *)&record + 8) = to_club->id;
            *(s32 *)((u8 *)&record + 13) = person->id;
            *(s32 *)((u8 *)&record + 17) = person->first_name->id;
            *(s32 *)((u8 *)&record + 21) = person->second_name->id;
            *(s32 *)((u8 *)&record + 25) = person->common_name->id;
            *(s32 *)((u8 *)&record + 29) = from_club->id;
            if (&record != 0) {
                this->person_history_file->append_file_record((s32)this->person_history + manager->id * 8, (s32)this->person_history + manager->id * 8 + 4, (char *)&record);
            } else {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(staff_records_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1010);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
    ((ClubRecords2 *)&record)->copy_date(&game_date);
    *(s8 *)((u8 *)&record + 12) = 106;
    *(s32 *)((u8 *)&record + 8) = to_club->id;
    *(s32 *)((u8 *)&record + 13) = from_club->id;
    if (person != 0 && &record != 0) {
        this->person_history_file->append_file_record((s32)this->person_history + person->id * 8, (s32)this->person_history + person->id * 8 + 4, (char *)&record);
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(staff_records_source, 0x1010);
                return;
            }
        }
    }
}

// fn_0086dc30 exact
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void StaffRecords::record_departure(Person *player, Club *other, u32 value, u32 detail)
{
    u32 *self = (u32 *)this;
    Held0t38 o_scratch_0;
    ((ClubRecords2 *)&o_scratch_0)->copy_date(&game_date);
    value &= 0xffffu;
    *((u8 *)&o_scratch_0 + 12) = 0x35;
    *(u32 *)((u8 *)&o_scratch_0 + 8) = other->id;
    *(u32 *)((u8 *)&o_scratch_0 + 13) = value;
    *(u32 *)((u8 *)&o_scratch_0 + 17) = detail;
    if (player == 0 || &o_scratch_0 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(staff_records_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1010);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        u32 row = self[3] + (u32)player->id * 8u;
        ((FileLlist *)*self)->append_file_record(row, row + 4u, (char *)&o_scratch_0);
    }
    if (random_below(21 - (s32)(s8)player->loyalty) < random_below(10)) {
        add_favourite_club(player, other, (u32)random_below(2));
        add_club_favourite_person(other, player, (u32)random_below(2));
    }
}

// fn_0086dda0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 non_player_count[];
extern "C" u8 persons[];
extern "C" u8 hall_of_fame[];
#pragma pack(push, 1)
struct E210 { u8 a[0x86]; s32 id; u8 b[0x2c]; s32 val; u8 c[0x10]; s32 x, y; };
#pragma pack(pop)
struct T {
    s8 month_index();  // fn_0054cfb0
    void add_overall_entry(s32, s32);  // fn_005ef270
    void roll_monthly_records(s32);  // fn_0086dda0
};

void T::roll_monthly_records(s32 date)
{
    s32 self = (s32)this;
    if (((T *)date)->month_index() != *(u16 *)(self + 20) || *(s16 *)(date + 2) != ((StaffRecords *)self)->current_year) {
        s32 left = *(s32 *)non_player_count + 16;
        E210 *p = *(E210 **)(self + 8);
        for (; left > 0; left--, p++) {
            p->x = 0;
            p->y = 0;
        }
        *(s16 *)(self + 20) = ((T *)date)->month_index();
        ((StaffRecords *)self)->current_year = *(s16 *)(date + 2);
    }
    if (((DbFiles *)date)->day_of_year == 0) {
        E210 *q = *(E210 **)(self + 8);
        for (s32 i = 0; i < *(s32 *)non_player_count + 16; i++, q++) {
            s32 person_id = q->id;
            if (person_id != -1) {
                ((T *)*(s32 *)hall_of_fame)->add_overall_entry(*(s32 *)persons + person_id * 110, q->val);
            }
            q->val = 0;
        }
    }
}

// fn_0086de70 exact
LinkedList *StaffRecords::get_person_history(Person *person, s32 filter)
{
    char file_type[256];
    char file_name[256];
    LinkedList *list;
    char *entry;
    u8 kind_3;
    u8 kind_2;
    u8 kind;
    if (person == 0) {
        split_path(staff_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2676);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    list = (LinkedList *)((FileLlist2 *)this->person_history_file)->read_file_records((Club *)*(s32 *)((s32)this->person_history + person->id * 8), (Club *)*(s32 *)((s32)this->person_history + person->id * 8 + 4));
    if (filter != 0 && list != 0) {
        list->current_node = list->head_node;
        entry = (char *)list->next_item();
        if (entry != 0) {
            do {
                if (((filter & 1) == 0 || *(u8 *)(entry + 12) > 49)
                && !((s8)(filter & 2) != 0 && (kind = *(u8 *)(entry + 12)) >= 50 && kind <= 99)
                && !((s8)(filter & 4) != 0 && (kind_2 = *(u8 *)(entry + 12)) >= 100 && kind_2 <= 149)
                && !((s8)(filter & 8) != 0 && (kind_3 = *(u8 *)(entry + 12)) >= 150 && kind_3 <= 199)) {
                    list->remove_matching_item(entry);
                }
                entry = (char *)list->next_item();
            } while (entry != 0);
        }
    }
    return list;
}

// fn_0086df90 exact
LinkedList *StaffRecords::get_club_history(Club *club, s32 filter)
{
    char file_type[256];
    char file_name[256];
    LinkedList *list;
    char *entry;
    u8 kind_3;
    u8 kind_2;
    u8 kind;
    if (club == 0) {
        split_path(staff_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2775);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    list = (LinkedList *)this->club_history_file->read_file_records((Club *)*(s32 *)((s32)this->club_history_offsets + club->id * 8), (Club *)*(s32 *)((s32)this->club_history_offsets + club->id * 8 + 4));
    if (filter != 0 && list != 0) {
        list->current_node = list->head_node;
        entry = (char *)list->next_item();
        if (entry != 0) {
            do {
                if ((filter & 1) == 0 || *(u8 *)(entry + 8) > 49) {
                    if ((s8)(filter & 2) != 0) {
                        kind = *(u8 *)(entry + 8);
                        if (kind >= 50 && kind <= 99) {
                            goto go_on;
                        }
                    }
                    if ((s8)(filter & 4) != 0) {
                        kind_2 = *(u8 *)(entry + 8);
                        if (kind_2 >= 100 && kind_2 <= 149) {
                            goto go_on;
                        }
                    }
                    if ((s8)(filter & 8) != 0) {
                        kind_3 = *(u8 *)(entry + 8);
                        if (kind_3 >= 150 && kind_3 <= 199) {
                            goto go_on;
                        }
                    }
                    list->remove_matching_item(entry);
                }
            go_on:;
                entry = (char *)list->next_item();
            } while (entry != 0);
        }
    }
    return list;
}

// fn_0086e0b0 plays
#pragma pack(1)
void before() {}

u32 StaffRecords::describe_person_history(Date *a1, CompText *a2)
{
    struct Frame {
        u8 unused_0[7];
        s8 part_7;
        u8 unused_8[20];
        char text_1c[32];
        char text_3c[400];
        char text_1cc[500];
        char text_3c0[300];
        u8 unused_4ec[12];
    } frame;
    u32 job_id_word[1];
    char local_10001c__4[8];
    char frame__0[20];
    s32 saved_common_name_index;
    s32 result;
    s8 entry_kind;
    Club *linked_club;
    s32 club_offset;
    s32 linked_club_offset;
    s32 club_index;
    s32 named_person_offset;
    s32 person_index;
    s32 move_club_index;
    s32 signing_club_index;
    s32 transfer_club_index;
    Competition *competition;
    Competition *named_competition;
    s32 other_competition_index;
    s32 named_competition_index;
    char *competition_name;
    Competition *competition_3;
    s32 competition_index_3;
    Competition *competition_4;
    s32 lost_competition_index;
    Competition *competition_5;
    s32 competition_index_5;
    s32 history_club_offset;
    s32 award_offset;
    s32 monthly_award_index;
    s32 ranged_award_offset;
    s32 ranged_award_index;
    s32 ranked_award_offset;
    s32 ranked_award_index;
    s32 competition_offset;
    s32 renamed_person_offset;
    s32 renamed_person_index;
    s32 person_offset_3;
    s32 linked_person_index;
    Club *linked_second_name_index;
    Club *linked_first_name_index;
    char *linked_common_name_index;
    char *named_common_name_index;
    Club *named_second_name_index;
    Club *named_first_name_index;
    s8 move_job_id;
    s8 move_variant;
    s32 v43;
    s32 signing_person_offset;
    s32 signing_person_index;
    Club *signing_second_name_index;
    s8 signing_variant;
    s32 signing_club_row_step;
    s32 v49;
    Club *signing_first_name_index;
    s32 transfer_person_offset;
    s32 transfer_person_index;
    Club *transfer_second_name_index;
    s32 transfer_club_row_step;
    s32 transfer_fee;
    Club *transfer_first_name_index;
    s8 stage_title_gender;
    s8 finishing_place;
    s16 stage_id;
    s8 stage_title_gender_2;
    s16 stage_id_2;
    s8 stage_title_gender_3;
    s16 round_id;
    s16 stage_id_3;
    s8 stage_title_gender_4;
    s16 round_id_2;
    s16 stage_id_4;
    u16 honour_year;
    s32 award_address;
    char *award_rows;
    s8 award_name_gender;
    u16 ranged_award_year;
    s8 ranged_award_year_span;
    s8 ranked_award_variant;
    u16 ranked_award_year;
    s8 award_year_span;
    char *renamed_common_name_index;
    Club *renamed_second_name_index;
    Club *renamed_first_name_index;
    s8 name_entry_variant;
    s32 entry_club_index;
    s32 entry_club_row_step;
    s8 club_entry_variant;
    entry_kind = *(s8 *)((s32)a1 + 12);
    result = (u8)entry_kind;
    if (entry_kind == -106) {
        club_entry_variant = *(s8 *)((s32)a1 + 13);
        if (club_entry_variant == 1) {
            format_text(text_buffer, person_history_text_1, clubs[*(s32 *)(a1 + 1)].name_gender, clubs[*(s32 *)(a1 + 1)].name_gender, clubs[*(s32 *)(a1 + 1)].name);
        } else {
            entry_club_index = *(s32 *)(a1 + 1);
            entry_club_row_step = entry_club_index * 9;
            if (club_entry_variant == 0) {
                format_text(text_buffer, person_history_text_2, *(s8 *)((s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 55), *(s8 *)((s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 55), (s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 4);
            } else {
                format_text(text_buffer, person_history_text_3, *(s8 *)((s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 55), *(s8 *)((s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 55), (s32)clubs + entry_club_index * 5 + entry_club_row_step * 64 + 4);
            }
        }
        a2->set_text(text_buffer);
        linked_club = &clubs[*(s32 *)(a1 + 1)];
    } else {
        if (entry_kind == -105) {
            renamed_person_index = *(s32 *)((s32)a1 + 17);
            renamed_first_name_index = (Club *)*(s32 *)((s32)a1 + 21);
            renamed_second_name_index = (Club *)*(s32 *)((s32)a1 + 25);
            renamed_common_name_index = (char *)*(s32 *)((s32)a1 + 29);
            frame.part_7 = *(s8 *)((s32)a1 + 13);
            format_name_by_indexes(renamed_first_name_index, renamed_second_name_index, renamed_common_name_index, frame.text_1cc, 500, 1, renamed_person_index);
            name_entry_variant = frame.part_7;
            if (name_entry_variant == 1) {
                format_text(text_buffer, person_history_text_4, frame.text_1cc);
            } else if (name_entry_variant == 0) {
                format_text(text_buffer, person_history_text_5, frame.text_1cc);
            } else {
                format_text(text_buffer, person_history_text_6, frame.text_1cc);
            }
            a2->set_text(text_buffer);
            renamed_person_offset = renamed_person_index * 110;
            result = matches_person_identity((Person *)(renamed_person_offset + (s32)persons), renamed_first_name_index, renamed_second_name_index, renamed_common_name_index, 0);
            if (result != 0) {
                result = (s32)a2->add_replacement(frame.text_1cc, 2007, renamed_person_offset + (s32)persons);
                return result;
            }
            return result;
        }
        if (entry_kind == 0) {
            competition_offset = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, person_history_text_7, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (entry_kind == 1) {
            competition_offset = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, person_history_text_8, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (entry_kind == 2) {
            competition_offset = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, person_history_text_9, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (entry_kind == 5) {
            competition_offset = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, person_history_text_10, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else {
            if (entry_kind == 52) {
                award_year_span = *(s8 *)((s32)a1 + 21);
                ranked_award_index = *(s32 *)((s32)a1 + 13);
                ranked_award_year = *(u16 *)((s32)a1 + 17);
                frame.part_7 = *(s8 *)((s32)a1 + 25);
                if (award_year_span != 0) {
                    print_to_text(frame.text_1c, season_years_format, ranked_award_year - award_year_span, ranked_award_year % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, ranked_award_year);
                }
                ranked_award_variant = frame.part_7;
                if (ranked_award_variant == 1) {
                    format_text(text_buffer, person_history_text_11, ((Row101 *)all_awards)[ranked_award_index].name_gender, ((Row101 *)all_awards)[ranked_award_index].name_gender, frame.text_1c, (s32)&((Row101 *)all_awards)[ranked_award_index] + 4);
                } else if (ranked_award_variant == 2) {
                    format_text(text_buffer, person_history_text_12, ((Row101 *)all_awards)[ranked_award_index].name_gender, ((Row101 *)all_awards)[ranked_award_index].name_gender, frame.text_1c, (s32)&((Row101 *)all_awards)[ranked_award_index] + 4);
                } else {
                    format_text(text_buffer, person_history_text_13, ((Row101 *)all_awards)[ranked_award_index].name_gender, ((Row101 *)all_awards)[ranked_award_index].name_gender, frame.text_1c, (s32)&((Row101 *)all_awards)[ranked_award_index] + 4);
                }
                ranked_award_offset = ranked_award_index * 101;
                a2->set_text(text_buffer);
                result = (s32)a2->add_replacement((char *)(ranked_award_offset + (s32)all_awards + 4), 2004, ranked_award_offset + (s32)all_awards);
                return result;
            }
            if (entry_kind == 50) {
                ranged_award_year_span = *(s8 *)((s32)a1 + 21);
                ranged_award_index = *(s32 *)((s32)a1 + 13);
                ranged_award_year = *(u16 *)((s32)a1 + 17);
                if (ranged_award_year_span != 0) {
                    print_to_text(frame.text_1c, season_years_format, ranged_award_year, (ranged_award_year_span + ranged_award_year) % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, ranged_award_year);
                }
                ranged_award_offset = ranged_award_index * 101;
                format_text(text_buffer, person_history_text_14, *(s8 *)(ranged_award_offset + (s32)all_awards + 55), *(s8 *)(ranged_award_offset + (s32)all_awards + 55), frame.text_1c, ranged_award_offset + (s32)all_awards + 4);
                a2->set_text(text_buffer);
                result = (s32)a2->add_replacement((char *)(ranged_award_offset + (s32)all_awards + 4), 2004, ranged_award_offset + (s32)all_awards);
                return result;
            }
            if (entry_kind == 51) {
                monthly_award_index = *(s32 *)((s32)a1 + 13);
                *(s8 *)&local_10001c__4 = *(s8 *)((s32)a1 + 17);
                award_rows = all_awards;
                award_offset = monthly_award_index * 101;
                award_name_gender = *(s8 *)(award_offset + (s32)award_rows + 55);
                award_address = award_offset + (s32)award_rows;
                format_text(text_buffer, person_history_text_15, award_name_gender, award_name_gender, award_address + 4, get_month_name(*(s32 *)&local_10001c__4));
                a2->set_text(text_buffer);
                result = (s32)a2->add_replacement((char *)(award_offset + (s32)all_awards + 4), 2004, award_offset + (s32)all_awards);
                return result;
            }
            if (entry_kind == 53) {
                honour_year = *(u16 *)((s32)a1 + 13);
                if (*(s32 *)((s32)a1 + 17) != 0) {
                    print_to_text(frame.text_1c, season_years_format, honour_year, (honour_year + 1) % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, honour_year);
                }
                format_text(frame.text_3c, person_history_text_16);
                format_text(text_buffer, person_history_text_17, frame.text_1c, frame.text_3c);
                a2->set_text(text_buffer);
                result = (s32)a2->add_replacement(frame.text_3c, 2022, (s32)&clubs[*(s32 *)(a1 + 1)]);
                return result;
            }
            if (entry_kind == 6) {
                history_club_offset = *(s32 *)((s32)a1 + 13) * 581;
                format_text(text_buffer, person_history_text_18, ((Club *)(history_club_offset + (s32)clubs))->short_name_gender, ((Club *)(history_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[history_club_offset], *(s8 *)((s32)a1 + 17));
                a2->set_text(text_buffer);
                result = (s32)a2->add_replacement(&clubs->short_name[history_club_offset], 2005, history_club_offset + (s32)clubs);
                return result;
            }
            if (entry_kind == 3) {
                competition_index_5 = *(s32 *)((s32)a1 + 13);
                stage_id_4 = *(s16 *)((s32)a1 + 17);
                round_id_2 = *(s16 *)((s32)a1 + 21);
                competition_5 = 0;
                if (competition_index_5 != -1) {
                    competition_5 = &competitions[competition_index_5];
                }
                format_competition_stage_title(competition_5, stage_id_4, round_id_2, 2, frame.text_3c, 400);
                stage_title_gender_4 = get_stage_title_gender(competition_5, stage_id_4, round_id_2, 2);
                format_text(text_buffer, person_history_text_19, stage_title_gender_4, stage_title_gender_4, frame.text_3c);
                result = a2->set_text(text_buffer);
                if (competition_5 != 0) {
                    result = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)competition_5);
                    return result;
                }
                return result;
            }
            if (entry_kind == 4) {
                lost_competition_index = *(s32 *)((s32)a1 + 13);
                stage_id_3 = *(s16 *)((s32)a1 + 17);
                round_id = *(s16 *)((s32)a1 + 21);
                competition_4 = 0;
                if (lost_competition_index != -1) {
                    competition_4 = &competitions[lost_competition_index];
                }
                format_competition_stage_title(competition_4, stage_id_3, round_id, 2, frame.text_3c, 400);
                stage_title_gender_3 = get_stage_title_gender(competition_4, stage_id_3, round_id, 2);
                format_text(text_buffer, person_history_text_20, stage_title_gender_3, stage_title_gender_3, frame.text_3c);
                result = a2->set_text(text_buffer);
                if (competition_4 != 0) {
                    result = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)competition_4);
                    return result;
                }
                return result;
            }
            if (entry_kind == 7) {
                competition_index_3 = *(s32 *)((s32)a1 + 13);
                stage_id_2 = *(s16 *)((s32)a1 + 17);
                competition_3 = 0;
                if (competition_index_3 != -1) {
                    competition_3 = &competitions[competition_index_3];
                }
                format_competition_stage_title(competition_3, stage_id_2, 0, 2, frame.text_3c, 400);
                stage_title_gender_2 = get_stage_title_gender(competition_3, stage_id_2, 0, 2);
                format_text(text_buffer, person_history_text_21, stage_title_gender_2, stage_title_gender_2, frame.text_3c);
                result = a2->set_text(text_buffer);
                if (competition_3 != 0) {
                    result = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)competition_3);
                    return result;
                }
                return result;
            }
            if (entry_kind == 8) {
                named_competition_index = *(s32 *)((s32)a1 + 13);
                named_competition = 0;
                if (named_competition_index != -1) {
                    named_competition = &competitions[named_competition_index];
                }
                competition_name = named_competition->name;
                format_text(text_buffer, person_history_text_22, named_competition->name_gender, named_competition->name_gender, competition_name);
            } else if (entry_kind == 9) {
                other_competition_index = *(s32 *)((s32)a1 + 13);
                named_competition = 0;
                if (other_competition_index != -1) {
                    named_competition = &competitions[other_competition_index];
                }
                competition_name = named_competition->name;
                format_text(text_buffer, person_history_text_23, named_competition->name_gender, named_competition->name_gender, competition_name);
            } else {
                if (entry_kind == 10) {
                    stage_id = *(s16 *)((s32)a1 + 17);
                    finishing_place = *(s8 *)((s32)a1 + 21);
                    competition = &competitions[*(s32 *)((s32)a1 + 13)];
                    format_competition_stage_title(competition, stage_id, 0, 1, frame.text_3c, 200);
                    stage_title_gender = get_stage_title_gender(competition, stage_id, 0, 1);
                    format_text(text_buffer, person_history_text_24, stage_title_gender, stage_title_gender, format_ordinal(finishing_place, -1), frame.text_3c);
                    a2->set_text(text_buffer);
                    result = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)competition);
                    return result;
                }
                if (entry_kind == 100) {
                    transfer_person_index = *(s32 *)((s32)a1 + 13);
                    *(s32 *)&local_10001c__4 = *(s32 *)((s32)a1 + 25);
                    transfer_second_name_index = (Club *)*(s32 *)((s32)a1 + 21);
                    frame.part_7 = *(s8 *)((s32)a1 + 33);
                    transfer_first_name_index = (Club *)*(s32 *)((s32)a1 + 17);
                    *(s8 *)((u8 *)&local_10001c__4 + 4) = *(s8 *)((s32)a1 + 41);
                    transfer_fee = *(s32 *)((s32)a1 + 29);
                    transfer_club_index = *(s32 *)((s32)a1 + 37);
                    *(s32 *)&frame__0 = (s32)transfer_first_name_index;
                    format_name_by_indexes(transfer_first_name_index, transfer_second_name_index, (char *)*(s32 *)&local_10001c__4, frame.text_1cc, 500, 1, transfer_person_index);
                    if (transfer_fee > 0) {
                        format_money_amount(frame.text_3c, 100, ((Cash *)(u32)&Money(transfer_fee))->get_converted_amount(5), 5);
                    }
                    if (transfer_fee > 0 && *(s8 *)((u8 *)&local_10001c__4 + 4) == 11) {
                        transfer_club_row_step = transfer_club_index * 9;
                        if (frame.part_7 != 0) {
                            format_text(text_buffer, person_history_text_25, *(s8 *)((s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 82), *(s8 *)((s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 82), frame.text_1cc, (s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 56, frame.text_3c);
                        } else {
                            format_text(text_buffer, person_history_text_26, *(s8 *)((s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 82), *(s8 *)((s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 82), frame.text_1cc, (s32)clubs + transfer_club_index * 5 + transfer_club_row_step * 64 + 56, frame.text_3c);
                        }
                    } else if (frame.part_7 != 0) {
                        format_text(text_buffer, person_history_text_27, clubs[transfer_club_index].short_name_gender, clubs[transfer_club_index].short_name_gender, frame.text_1cc, clubs[transfer_club_index].short_name);
                    } else if (*(s8 *)((u8 *)&local_10001c__4 + 4) != 11) {
                        format_text(text_buffer, person_history_text_28, frame.part_7, frame.part_7, frame.text_1cc, format_job_title(*(s32 *)((u8 *)&local_10001c__4 + 4), 0, 0, (u32)&frame.part_7));
                    } else if (transfer_club_index != -1) {
                        format_text(text_buffer, person_history_text_29, clubs[transfer_club_index].short_name_gender, clubs[transfer_club_index].short_name_gender, frame.text_1cc, clubs[transfer_club_index].short_name);
                    } else {
                        format_text(text_buffer, person_history_text_30, frame.text_1cc);
                    }
                    a2->set_text(text_buffer);
                    transfer_person_offset = transfer_person_index * 110;
                    result = matches_person_identity((Person *)(transfer_person_offset + (s32)persons), (Club *)*(s32 *)&frame__0, transfer_second_name_index, (char *)*(s32 *)&local_10001c__4, 0);
                    if (result != 0) {
                        result = (s32)a2->add_replacement(frame.text_1cc, 2007, transfer_person_offset + (s32)persons);
                    }
                    if (transfer_club_index != -1) {
                        result = (s32)a2->add_replacement(clubs[transfer_club_index].short_name, 2005, (s32)&clubs[transfer_club_index]);
                        return result;
                    }
                    return result;
                }
                if (entry_kind == 101) {
                    signing_person_index = *(s32 *)((s32)a1 + 13);
                    *(s32 *)((u8 *)&local_10001c__4 + 4) = *(s32 *)((s32)a1 + 25);
                    signing_second_name_index = (Club *)*(s32 *)((s32)a1 + 21);
                    frame.part_7 = *(s8 *)((s32)a1 + 33);
                    signing_first_name_index = (Club *)*(s32 *)((s32)a1 + 17);
                    *(s8 *)&local_10001c__4 = *(s8 *)((s32)a1 + 41);
                    v49 = *(s32 *)((s32)a1 + 29);
                    signing_club_index = *(s32 *)((s32)a1 + 37);
                    *(s32 *)((u8 *)&frame__0 + 16) = (s32)signing_first_name_index;
                    format_name_by_indexes(signing_first_name_index, signing_second_name_index, (char *)*(s32 *)((u8 *)&local_10001c__4 + 4), frame.text_1cc, 500, 1, signing_person_index);
                    if (v49 > 0) {
                        Money o_local_10001c(v49);
                        format_money_amount(frame.text_3c, 100, ((Cash *)(u8 *)&o_local_10001c)->get_converted_amount(5), 5);
                    }
                    if (*(s8 *)&local_10001c__4 != 11) {
                        format_text(text_buffer, person_history_text_31, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.part_7, frame.part_7, frame.text_1cc, clubs[signing_club_index].short_name, format_job_title(*(s32 *)&local_10001c__4, 0, 0, (u32)&frame.part_7));
                    } else {
                        signing_variant = frame.part_7;
                        if (v49 > 0) {
                            signing_club_row_step = signing_club_index * 9;
                            if (signing_variant != 0) {
                                format_text(text_buffer, person_history_text_32, *(s8 *)((s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 82), *(s8 *)((s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 82), frame.text_1cc, (s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 56, frame.text_3c);
                            } else {
                                format_text(text_buffer, person_history_text_33, *(s8 *)((s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 82), *(s8 *)((s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 82), frame.text_1cc, (s32)clubs + signing_club_index * 5 + signing_club_row_step * 64 + 56, frame.text_3c);
                            }
                        } else if (signing_variant != 0) {
                            format_text(text_buffer, person_history_text_34, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_1cc, clubs[signing_club_index].short_name);
                        } else if (signing_club_index != -1) {
                            format_text(text_buffer, person_history_text_35, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_1cc, clubs[signing_club_index].short_name);
                        } else {
                            format_text(text_buffer, person_history_text_36, frame.text_1cc);
                        }
                    }
                    a2->set_text(text_buffer);
                    signing_person_offset = signing_person_index * 110;
                    result = matches_person_identity((Person *)(signing_person_offset + (s32)persons), (Club *)*(s32 *)((u8 *)&frame__0 + 16), signing_second_name_index, (char *)*(s32 *)((u8 *)&local_10001c__4 + 4), 0);
                    if (result != 0) {
                        result = (s32)a2->add_replacement(frame.text_1cc, 2007, signing_person_offset + (s32)persons);
                    }
                    if (signing_club_index != -1) {
                        result = (s32)a2->add_replacement(clubs[signing_club_index].short_name, 2005, (s32)&clubs[signing_club_index]);
                        return result;
                    }
                    return result;
                }
                if (entry_kind == 102) {
                    move_club_index = *(s32 *)((s32)a1 + 13);
                    move_job_id = *(s8 *)((s32)a1 + 25);
                    v43 = *(s32 *)((s32)a1 + 17);
                    move_variant = *(s8 *)((s32)a1 + 21);
                    *(s8 *)&job_id_word = move_job_id;
                    if (move_club_index != -1) {
                        if (v43 > 0 && move_job_id == 11) {
                            Money o_local_100028(v43);
                            format_money_amount(frame.text_3c, 100, ((Cash *)(u8 *)&o_local_100028)->get_converted_amount(5), 5);
                            if (move_variant != 0) {
                                format_text(text_buffer, person_history_text_37, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name, frame.text_3c);
                            } else {
                                format_text(text_buffer, person_history_text_38, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name, frame.text_3c);
                            }
                        } else if (move_variant != 0) {
                            format_text(text_buffer, person_history_text_39, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name);
                        } else if (move_job_id != 11) {
                            format_text(text_buffer, person_history_text_40, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name_gender, frame.part_7, frame.part_7, clubs[move_club_index].short_name, format_job_title(*(s32 *)&job_id_word, 0, 0, (u32)&frame.part_7));
                        } else {
                            format_text(text_buffer, person_history_text_41, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name_gender, clubs[move_club_index].short_name);
                        }
                    } else {
                        format_text(text_buffer, person_history_text_42);
                    }
                    result = a2->set_text(text_buffer);
                    if (move_club_index != -1) {
                        result = (s32)a2->add_replacement(clubs[move_club_index].short_name, 2005, (s32)&clubs[move_club_index]);
                        return result;
                    }
                    return result;
                }
                if (entry_kind == 104) {
                    person_index = *(s32 *)((s32)a1 + 13);
                    named_first_name_index = (Club *)*(s32 *)((s32)a1 + 17);
                    named_second_name_index = (Club *)*(s32 *)((s32)a1 + 21);
                    named_common_name_index = (char *)*(s32 *)((s32)a1 + 25);
                    format_name_by_indexes(named_first_name_index, named_second_name_index, named_common_name_index, frame.text_3c, 300, 1, person_index);
                    format_text(text_buffer, person_history_text_36, frame.text_3c);
                    a2->set_text(text_buffer);
                    named_person_offset = person_index * 110;
                    result = matches_person_identity((Person *)(named_person_offset + (s32)persons), named_first_name_index, named_second_name_index, named_common_name_index, 0);
                    if (result != 0) {
                        result = (s32)a2->add_replacement(frame.text_3c, 2007, named_person_offset + (s32)persons);
                        return result;
                    }
                    return result;
                }
                if (entry_kind == 103) {
                    format_text(text_buffer, person_history_text_42);
                    result = a2->set_text(text_buffer);
                    return result;
                }
                if (entry_kind == 105) {
                    linked_person_index = *(s32 *)((s32)a1 + 13);
                    linked_common_name_index = (char *)*(s32 *)((s32)a1 + 25);
                    linked_second_name_index = (Club *)*(s32 *)((s32)a1 + 21);
                    linked_first_name_index = (Club *)*(s32 *)((s32)a1 + 17);
                    club_index = *(s32 *)((s32)a1 + 29);
                    saved_common_name_index = (s32)linked_common_name_index;
                    format_name_by_indexes(linked_first_name_index, linked_second_name_index, linked_common_name_index, frame.text_3c0, 300, 1, linked_person_index);
                    linked_club_offset = club_index * 581;
                    format_text(text_buffer, person_history_text_43, ((Club *)(linked_club_offset + (s32)clubs))->short_name_gender, ((Club *)(linked_club_offset + (s32)clubs))->short_name_gender, frame.text_3c0, &clubs->short_name[linked_club_offset]);
                    a2->set_text(text_buffer);
                    person_offset_3 = linked_person_index * 110;
                    if (matches_person_identity((Person *)(person_offset_3 + (s32)persons), linked_first_name_index, linked_second_name_index, (char *)saved_common_name_index, 0) != 0) {
                        a2->add_replacement(frame.text_3c0, 2007, person_offset_3 + (s32)persons);
                    }
                    result = (s32)a2->add_replacement(&clubs->short_name[linked_club_offset], 2005, linked_club_offset + (s32)clubs);
                    return result;
                }
                if (entry_kind == 106) {
                    club_offset = *(s32 *)((s32)a1 + 13) * 581;
                    format_text(text_buffer, person_history_text_44, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset]);
                    a2->set_text(text_buffer);
                    linked_club = (Club *)(club_offset + (s32)clubs);
                    result = (s32)a2->add_replacement(linked_club->short_name, 2005, (s32)linked_club);
                    return result;
                }
                return result;
            }
            result = a2->set_text(text_buffer);
            if (named_competition != 0) {
                result = (s32)a2->add_replacement(competition_name, 2000, (s32)named_competition);
                return result;
            }
            return result;
        }
        a2->set_text(text_buffer);
        result = (s32)a2->add_replacement(&competitions->name[competition_offset], 2000, competition_offset + (s32)competitions);
        return result;
    }
    ;
    result = (s32)a2->add_replacement(linked_club->short_name, 2005, (s32)linked_club);
    return result;
}

// fn_0086f300 plays
void StaffRecords::describe_club_history(Date *entry, CompText *comp_text)
{
    char arguments[200];
    Competition *competition;
    char *competition_name;
    s32 competition_offset;
    char *common_index;
    Club *club;
    Club *club_2;
    s8 kind = *(s8 *)(entry + 1);
    if (kind == -106) {
        s32 person_id = *(s32 *)((s32)entry + 9);
        common_index = (char *)*(s32 *)((s32)entry + 21);
        club_2 = (Club *)*(s32 *)((s32)entry + 13);
        club = (Club *)*(s32 *)((s32)entry + 17);
        s8 change = *(s8 *)((s32)entry + 25);
        format_name_by_indexes(club_2, club, common_index, arguments, 200, 1, person_id);
        if (change == 1) {
            format_text(text_buffer, club_history_text_1_2, arguments);
        } else if (change == 0) {
            format_text(text_buffer, club_history_text_2_2, arguments);
        } else {
            format_text(text_buffer, club_history_text_3_2, arguments);
        }
        comp_text->set_text(text_buffer);
        s32 person_offset = person_id * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), club_2, club, common_index, 0) != 0) {
            comp_text->add_replacement(arguments, 2007, person_offset + (s32)persons);
            return;
        }
    } else {
        if (kind == 0) {
            competition_offset = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, person_history_text_7, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (kind == 1) {
            competition_offset = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, person_history_text_8, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (kind == 2) {
            competition_offset = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, person_history_text_9, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else if (kind == 5) {
            competition_offset = *(s32 *)((s32)entry + 9) * 107;
            format_text(text_buffer, person_history_text_10, ((Competition *)(competition_offset + (s32)competitions))->name_gender, ((Competition *)(competition_offset + (s32)competitions))->name_gender, &competitions->name[competition_offset]);
        } else {
            if (kind == 8) {
                s32 competition_id = *(s32 *)((s32)entry + 9);
                competition = 0;
                if (competition_id != -1) {
                    competition = &competitions[competition_id];
                }
                competition_name = competition->name;
                format_text(text_buffer, person_history_text_22, competition->name_gender, competition->name_gender, competition_name);
                comp_text->set_text(text_buffer);
                if (competition != 0) {
                } else {
                    return;
                }
            } else if (kind == 9) {
                s32 competition_id_2 = *(s32 *)((s32)entry + 9);
                competition = 0;
                if (competition_id_2 != -1) {
                    competition = &competitions[competition_id_2];
                }
                competition_name = competition->name;
                format_text(text_buffer, person_history_text_23, competition->name_gender, competition->name_gender, competition_name);
                comp_text->set_text(text_buffer);
                if (competition == 0) {
                    return;
                }
            } else {
                return;
            }
            comp_text->add_replacement(competition_name, 2000, (s32)competition);
            return;
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&competitions->name[competition_offset], 2000, (s32)competitions + competition_offset);
        return;
    }
}

// fn_0086f5b0 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 StaffRecords::get_staff_record(Person *person, s32 create)
{
    struct Frame {
        char unset_date[8];
        char start_or_joined_date[8];
        u8 unused[512];
    } frame;
    StaffCareerRecord *record;
    NonPlayer *non_player;
    s32 person_total;
    s32 person_id;
    Date *date;
    s32 shortest_spell_days;
    s32 current_club_id;
    s32 joined_date_bits;
    s32 shortest_club_id;
    Date *date_2;
    s32 longest_spell_days;
    Club *club;
    s32 job_nation_id;
    s32 job_team_nation;
    s32 job_team;
    s32 nation_id;
    Nation *nation;
    Club *current_club;
    StaffCareerRecord *cleared_record;
    char *records_base;
    s32 record_person_id;
    s8 classification;
    if (person == 0) {
        REPORT_ERROR(staff_records_source, 3950);
        return 0;
    }
    while (1) {
        person_total = person_count;
        person_id = person->id;
        if (person_id >= person_total - 16 && person_id < person_total) {
            classification = person->classification;
            if (classification != 0 && classification != 5) {
                record = (StaffCareerRecord *)((s32)this->staff_records + person_id * 210 + non_player_count * 210 - person_total * 210 + 3360);
            } else {
                return 0;
            }
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                record = (StaffCareerRecord *)((s32)this->staff_records + non_player->id * 210);
            } else {
                return 0;
            }
        }
        records_base = this->staff_records;
        record_person_id = record->person_id;
        if (record_person_id != -1) {
            if (record_person_id != person_id) {
                cleared_record = (StaffCareerRecord *)((s32)records_base + person->non_player->id * 210);
                memset((s32 *)cleared_record, 0, 210);
                cleared_record->person_id = -1;
                cleared_record->nation_id = -1;
                cleared_record->field_c6 = -1;
                cleared_record->club_id = -1;
                cleared_record->longest_spell_club_id = -1;
                cleared_record->shortest_spell_club_id = -1;
            } else {
                break;
            }
        } else if (create != 0) {
            record->person_id = person->id;
            break;
        } else {
            return 0;
        }
    }
    current_club = person->club;
    if (current_club != 0) {
        nation = current_club->nation;
        if (nation != 0) {
            nation_id = nation->id;
            if (nation_id != record->nation_id) {
                record->nation_id = nation_id;
                record->field_ba = 0;
            }
        }
    }
    job_team = (s32)person->national_job_nation;
    if (job_team != 0) {
        job_team_nation = *(s32 *)(job_team + 83);
        if (job_team_nation != 0) {
            job_nation_id = *(s32 *)job_team_nation;
            if (job_nation_id != record->field_c6) {
                record->field_c6 = job_nation_id;
                record->field_be = 0;
            }
        }
    }
    *(Words2 *)(s32)frame.start_or_joined_date = *(Words2 *)&game_start_date;
    if (date_later((u32)frame.start_or_joined_date, (u32)&game_date) == 0) {
        if (record->club_id == -1) {
            club = person->club;
            if (club != 0) {
                record->club_id = club->id;
                ((T *)((s32)record + 78))->copy_date((u32)frame.start_or_joined_date, (s32)&person->joined_club);
                {
                    ((T *)((s32)record + 86))->copy_date((u32)frame.unset_date, (s32)((Date *)frame.start_or_joined_date)->set_date(13, 11, 1975, -1));
                }
            }
        }
        if (record->longest_spell_club_id == -1) {
            record->longest_spell_club_id = record->club_id;
            {
                char longest_start_date[8];
                ((T *)&record->field_62)->copy_date((u32)longest_start_date, (s32)record + 78);
                ((T *)((s32)record + 106))->copy_date((u32)longest_start_date, (u32)&game_date);
            }
        } else if (record->club_id != -1) {
            date_2 = (Date *)((s32)record + 78);
            longest_spell_days = ((DbFiles *)((s32)record + 106))->get_days_since(record->field_62, record->field_66);
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)date_2, (Person *)date_2->leap) > longest_spell_days) {
                record->longest_spell_club_id = record->club_id;
                {
                    char new_longest_date[8];
                    ((T *)&record->field_62)->copy_date((u32)new_longest_date, (s32)date_2);
                    ((T *)((s32)record + 106))->copy_date((u32)new_longest_date, (u32)&game_date);
                }
            }
        }
        shortest_club_id = record->shortest_spell_club_id;
        if (shortest_club_id == -1) {
            record->shortest_spell_club_id = record->club_id;
            {
                char shortest_start_date[8];
                ((T *)&record->field_76)->copy_date((u32)shortest_start_date, (s32)record + 78);
                ((T *)((s32)record + 126))->copy_date((u32)shortest_start_date, (u32)&game_date);
            }
            return (s32)record;
        }
        current_club_id = record->club_id;
        if (shortest_club_id == current_club_id) {
            *(Words2 *)(s32)frame.start_or_joined_date = *(Words2 *)((s32)record + 78);
            joined_date_bits = *(s32 *)frame.start_or_joined_date;
            if (*(s16 *)&frame.start_or_joined_date[2] == record->field_78 && (s16)joined_date_bits == record->field_76) {
                {
                    char shortest_end_date[8];
                    ((T *)((s32)record + 126))->copy_date((u32)shortest_end_date, (u32)&game_date);
                }
                return (s32)record;
            }
        }
        if (current_club_id != -1) {
            date = (Date *)((s32)record + 78);
            shortest_spell_days = ((DbFiles *)((s32)record + 126))->get_days_since((Club *)*(s32 *)((s32)record + 118), record->field_7a);
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)date, (Person *)date->leap) < shortest_spell_days) {
                record->shortest_spell_club_id = record->club_id;
                {
                    char new_shortest_date[8];
                    ((T *)&record->field_76)->copy_date((u32)new_shortest_date, (s32)date);
                    ((T *)((s32)record + 126))->copy_date((u32)new_shortest_date, (u32)&game_date);
                }
                return (s32)record;
            }
        }
    }
    return (s32)record;
}

// fn_0086f950 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
struct T {
    s32 subtract_weeks_from_date(s32, s32);  // fn_0054cab0
};

u32 StaffRecords::find_manager_of_month(s32 competition_id)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    League *league;
    Person *person;
    s32 no_manager = 0;
    league = (League *)*(s32 *)((s32)competition_objects + competition_id * 4);
    if (league->stage_type != 2) {
        REPORT_ERROR(staff_records_source, 0x104e);
        return 0;
    }
    Person *best = 0;
    if (league->team_count > 0) {
        best = 0;
        s32 offset = 0;
        s32 best_points = 0;
        while (1) {
            Club *club = league->table_entries[offset].club;
            Person *manager = club->manager;
            if ((s32)manager != no_manager && (s32)manager->club != no_manager) {
                s32 cutoff_date_address = ((T *)&game_date)->subtract_weeks_from_date((u32)frame.text_2, 2);
                person = club->manager;
                *(Words2 *)(s32)frame.text = *(Words2 *)cutoff_date_address;
                if (date_earlier((u32)frame.text, (s32)&person->joined_club) == 0) {
                    s32 record = get_staff_record(person, 1);
                    if (record != 0) {
                        s32 points = *(s32 *)(record + 206);
                        if (points > best_points) {
                            best = club->manager;
                            best_points = points;
                        }
                    }
                }
            }
            offset++;
            if (offset >= league->team_count) {
                break;
            }
            no_manager = 0;
        }
    }
    return (s32)best;
}

// fn_0086fab0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};

u8 StaffRecords::pick_top_managers(s32 clubs_2, s16 club_total)
{
    Person *manager;
    s8 picked = 0;
    picked = 0;
    Date date = ((T *)&game_date)->subtract_weeks_from_date(28);
    here::sort_array(clubs_2, club_total, 4, (u32)compare_staff_record_values);
    for (s32 i = 0; i < club_total && picked < 3; i++) {
        manager = (Person *)*(s32 *)(((s32 *)clubs_2)[i] + 207);
        if (manager != 0 && date_later((u32)&date, (s32)&manager->joined_club) != 0) {
            s32 record = get_staff_record(manager, 1);
            if (record != 0 && *(s16 *)(record + 142) != 0) {
                ((s32 *)clubs_2)[picked++] = ((s32 *)clubs_2)[i];
            }
        }
    }
    return picked;
}

// fn_0086fb80 exact
struct T {
    void reset_file_record_index(s32, s32);  // fn_0058f110
    void delete_person_history(Person *);  // fn_0086fb80
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::delete_person_history(Person *person)
{
    char file_type[256];
    char file_name[256];
    if (person == 0) {
        split_path(staff_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10ab);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    ((T *)((StaffRecords *)this)->person_history_file)->reset_file_record_index((s32)((StaffRecords *)this)->person_history + person->id * 8, (s32)((StaffRecords *)this)->person_history + person->id * 8 + 4);
}

// fn_0086fc20 exact
extern "C" s32 *memset(s32 *, s32, u32);

s32 StaffRecords::clear_staff_record(NonPlayer *non_player)
{
    StaffCareerRecord *record = (StaffCareerRecord *)((s32)this->staff_records + non_player->id * 210);
    memset((s32 *)record, 0, 210);
    record->person_id = -1;
    record->nation_id = -1;
    record->field_c6 = -1;
    record->club_id = -1;
    record->longest_spell_club_id = -1;
    record->shortest_spell_club_id = -1;
    return -1;
}

// fn_0086fc70 exact
extern "C" void *memset(void *, int, u32);

void StaffRecords::reset_person_record(Person *arg)
{
    Person *dest_2;
    char *table;
    Block238 *dest;
    if ((s32)arg->id >= (s32)((u32)person_count - 0x10u) && (s32)arg->id < (s32)person_count) {
        u32 origin = non_player_count;
        table = this->staff_records;
        dest = (Block238 *)((s32)table + ((u32)arg->id - (u32)person_count + origin + 0x10u) * 210u);
    } else {
        dest_2 = arg;
    }
    memset((void *)dest, 0, 0xd2u);
    dest->field_86 = 0xffffffffu;
    dest->field_c2 = 0xffffffffu;
    dest->field_c6 = 0xffffffffu;
    dest->field_4a = 0xffffffffu;
    dest->field_5e = 0xffffffffu;
    dest->field_72 = 0xffffffffu;
}

// fn_0086fce0 exact
extern "C" s32 abs(s32);

u32 StaffRecords::load(char *file_name)
{
    char *file;
    file = open_zip_entry(file_name, staff_records_load_text_1, 0, 22, 4);
    ZipArchive *file_handle = (ZipArchive *)file;
    if (file == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(staff_records_source, 0x1103);
                return 0;
            }
        }
    }
    for (s32 i = 0; i < non_player_count + 16; i++) {
        if (abs(save_version) < 0x3e031) {
            if (read_buffered((char *)((s32)this->staff_records + i * 210), 206, 1, (ZipArchive *)file) != 1) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(staff_records_source, 0x1110);
                        return 0;
                    }
                }
            }
            *(s32 *)((s32)this->staff_records + i * 210 + 206) = 0;
        } else {
            if (read_buffered((char *)((s32)this->staff_records + i * 210), 210, 1, (ZipArchive *)file) != 1) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        REPORT_ERROR(staff_records_source, 0x111c);
                        return 0;
                    }
                }
            }
        }
        file = (char *)file_handle;
    }
    if (read_buffered(this->person_history, 8, person_count, (ZipArchive *)file) != person_count) {
        {
            char unused_7[256];
            {
                char unused_8[256];
                REPORT_ERROR(staff_records_source, 0x1126);
                return 0;
            }
        }
    }
    if (read_buffered(this->club_history_offsets, 8, club_count, file_handle) != club_count) {
        {
            char unused_9[256];
            {
                char unused_10[256];
                REPORT_ERROR(staff_records_source, 0x112d);
                return 0;
            }
        }
    }
    if (read_buffered((char *)&this->current_month, 2, 1, file_handle) != 1) {
        {
            char unused_11[256];
            {
                char unused_12[256];
                REPORT_ERROR(staff_records_source, 0x1134);
                return 0;
            }
        }
    }
    if (read_buffered((char *)&this->current_year, 2, 1, file_handle) != 1) {
        {
            char unused_13[256];
            {
                char unused_14[256];
                REPORT_ERROR(staff_records_source, 0x113b);
                return 0;
            }
        }
    }
    close_buffered_file((u32)&file_handle);
    return 1;
}

// fn_0086ffd0 exact
void StaffRecords::save(char *file_name)
{
    char *file;
    file = open_zip_entry(file_name, staff_records_load_text_1, 1, 22, 4);
    BufferedFile *out_file = (BufferedFile *)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name_2[256];
                split_path(staff_records_source, 0, 0, file_name_2, file_type);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 0x1155);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->staff_records, 210, non_player_count + 16, (BufferedFile *)file) != non_player_count + 16) {
        {
            char file_name_3[256];
            {
                char file_type_2[256];
                split_path(staff_records_source, 0, 0, file_name_3, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_2, 0x115d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->person_history, 8, person_count, out_file) != person_count) {
        {
            char file_name_4[256];
            {
                char file_type_3[256];
                split_path(staff_records_source, 0, 0, file_name_4, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_3, 0x1165);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->club_history_offsets, 8, club_count, out_file) != club_count) {
        {
            char file_name_5[256];
            {
                char file_type_4[256];
                split_path(staff_records_source, 0, 0, file_name_5, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_4, 0x116d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)&this->current_month, 2, 1, out_file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_5[256];
                split_path(staff_records_source, 0, 0, file_name_6, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_5, 0x1174);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)&this->current_year, 2, 1, out_file) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_6[256];
                split_path(staff_records_source, 0, 0, file_name_7, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_6, 0x117b);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    close_buffered_file((u32)&out_file);
}
