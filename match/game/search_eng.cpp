// search_eng.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00804a40 exact
u32 SearchEngine::get_search_results(s32 out_list, s32 out_total, s32 mode)
{
    LinkedList *list;
    list = (LinkedList *)((s32)this + 0x361e);
    *(s32 *)out_list = (s32)list;
    if (this->is_result_list_built == 0) {
        this->field_362c = ((PlayerSearch *)(this->current_search * 688 + (s32)this + 1))->build_result_list(list, (s32)&this->field_3630, mode);
        this->is_result_list_built = 1;
    }
    *(s32 *)out_total = this->field_3630;
    return this->field_362c;
}

// fn_00804ab0 exact
s32 SearchSlot::remove_searched_person(Person *person)
{
    SearchSnapshot *backup = (SearchSnapshot *)((s32)this + 0x1b0d);
    s32 distance = (s32)this - (s32)backup;
    backup->current_search = this->current_slot_index;
    for (s32 i = 0; i < 10; i++) {
        ((PlayerSearch *)((s32)backup + i * 688 + 1))->copy_search((PlayerSearch *)((s32)backup + i * 688 + distance + 1));
        *(s32 *)((s32)backup + i * 4 + 0x1ae1) = *(s32 *)((s32)backup + i * 4 + distance + 0x1ae1);
    }
    ((SearchEngine *)this)->field_3616 = ((SearchEngine *)this)->is_modified;
    ((SearchEngine *)this)->has_undo_backup = 1;
    ((PlayerSearch *)&this[this->current_slot_index].player_search)->remove_result(person);
    ((SearchEngine *)this)->modified_searches[this->current_slot_index] = 1;
    ((SearchEngine *)this)->is_modified = 1;
    ((SearchEngine *)this)->is_result_list_built = 0;
    return 1;
}

// fn_00804b60 exact
s32 SearchSlot::set_search_entry(s32 value)
{
    SearchSnapshot *backup = (SearchSnapshot *)((s32)this + 0x1b0d);
    s32 distance = (s32)this - (s32)backup;
    backup->current_search = this->current_slot_index;
    for (s32 i = 0; i < 10; i++) {
        ((PlayerSearch *)((s32)backup + i * 688 + 1))->copy_search((PlayerSearch *)((s32)backup + i * 688 + distance + 1));
        *(s32 *)((s32)backup + i * 4 + 0x1ae1) = *(s32 *)((s32)backup + i * 4 + distance + 0x1ae1);
    }
    ((SearchEngine *)this)->field_3616 = ((SearchEngine *)this)->is_modified;
    ((SearchEngine *)this)->has_undo_backup = 1;
    ((PlayerSearch *)&this[this->current_slot_index].player_search)->clear_results(value);
    ((SearchEngine *)this)->modified_searches[this->current_slot_index] = 1;
    ((SearchEngine *)this)->is_modified = 1;
    ((SearchEngine *)this)->is_result_list_built = 0;
    return 1;
}

// fn_00804c10 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct Item {
    void copy_search(Item *);  // fn_007b7690
    Item &operator=(const Item &o) { copy_search((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set {
    s8 sel;
    Item items[10];
    s32 flags[10];
    s32 any;
    void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; }
};
#pragma pack(pop)
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    s32 set_search_filters(s32 a1);  // fn_00804c10
};

s32 T::set_search_filters(s32 filters)
{
    save();
    Item *p = &cur.items[cur.sel];
    memcpy((s32 *)p->block, (s32 *)filters, 153);
    p->n = 0;
    cur.flags[cur.sel] = 1;
    cur.any = 1;
    dirty = 0;
    return 1;
}

// fn_00804cd0 plays
struct T {
    void remember_recent_file(s32, s32, s32);  // fn_005fcb60
};

s32 SearchSlot::load_search_file(char *file)
{
    SearchSlot *self = this;
    s32 *target;
    PlayerSearch *restored;
    s32 *source;
    PlayerSearch *search;
    s32 left = 10;
    SearchSnapshot *backup = (SearchSnapshot *)((s32)self + 0x1b0d);
    backup->current_search = self->current_slot_index;
    s32 distance = (s32)self - (s32)backup;
    source = &backup->field_1ae1;
    search = (PlayerSearch *)((s32)backup + 1);
    do {
        search->copy_search((PlayerSearch *)(distance + (s32)search));
        search = search + 1;
        *source = *(s32 *)(distance + (s32)source);
        source++;
        left--;
    } while (left != 0);
    backup->field_1b09 = ((SearchEngine *)self)->is_modified;
    s32 slot = self->current_slot_index;
    s32 scaled = slot * 8;
    ((SearchEngine *)self)->has_undo_backup = 1;
    if (((PlayerSearch *)(scaled * 96 + (s32)self - slot * 80 + 1))->load_search_file(file, 1) == 0) {
        s32 offset = (s32)backup - (s32)self;
        self->current_slot_index = backup->current_search;
        target = ((SearchEngine *)self)->modified_searches;
        restored = (PlayerSearch *)&self->player_search;
        for (s32 i = 10; i != 0; i--) {
            restored->copy_search((PlayerSearch *)(offset + (s32)restored));
            restored = restored + 1;
            *target = *(s32 *)(offset + (s32)target);
            target++;
        }
        ((SearchEngine *)self)->is_modified = backup->field_1b09;
        ((SearchEngine *)self)->has_undo_backup = 0;
        ((SearchEngine *)self)->is_result_list_built = 0;
        return 0;
    }
    ((SearchEngine *)self)->modified_searches[self->current_slot_index] = 1;
    ((SearchEngine *)self)->is_modified = 1;
    ((SearchEngine *)self)->is_result_list_built = 0;
    ((T *)human_managers)->remember_recent_file((s32)file, 0, 2);
    return 1;
}

// fn_00804e10 exact
struct T {
    u32 remember_recent_file(u32, u32, u32);  // fn_005fcb60
};

u32 SearchSlot::save_search_file(char *item, Person *person_pointer)
{
    SearchSlot *self = this;
    u32 result;
    u32 receiver = (u32)&self[(u32)(s32)self->current_slot_index].player_search;
    ((PlayerSearch *)receiver)->set_owner_name(0);
    if (person_pointer != 0) {
        receiver = (u32)&self[(u32)(s32)self->current_slot_index].player_search;
        ((PlayerSearch *)receiver)->set_manager_name(person_pointer);
        receiver = (u32)&self[(u32)(s32)self->current_slot_index].player_search;
        result = ((PlayerSearch2 *)receiver)->save_search_file(item, 1);
        receiver = (u32)&self[(u32)(s32)self->current_slot_index].player_search;
        ((PlayerSearch *)receiver)->set_manager_name(0);
    } else {
        receiver = (u32)&self[(u32)(s32)self->current_slot_index].player_search;
        result = ((PlayerSearch2 *)receiver)->save_search_file(item, 1);
    }
    if (result == 0) {
        return 0;
    }
    ((SearchEngine *)self)->has_undo_backup = 0;
    receiver = (u32)human_managers;
    ((T *)receiver)->remember_recent_file((u32)item, 0, 2);
    return 1;
}

// fn_00804f00 plays
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct SearchEngineObject { Blank m_0; SearchEngineObject(); };  // fn_00804f00
#pragma pack(pop)
void before() {}

SearchEngineObject::SearchEngineObject()
{
    SearchEngine *self = (SearchEngine *)this;
    u8 frame[4];
    message_text[0] = 0;
    *(s8 *)((s32)self + 51) = 2;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(person_count * 4);
    self->results = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(search_eng_source, 51);
    }
    self->result_count = 0;
}

// fn_00804fd0 exact
void SearchEngine::destroy_search_engine()
{
    SearchEngine *self = this;
    RoundScheduleEntry *result_block = self->results;
    if (result_block) {
        free_memory((u32)result_block);
        return;
    }
    0;
}

// fn_00804fe0 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void SearchEngine::find_matching_clubs(char *pattern, s32 human_flag)
{
    char unused[512];
    s32 i;
    Club *club;
    Club **out;
    char *continent_other;
    s32 continent;
    Nation *other_nation;
    char *continent_adjective;
    char *continent_short;
    char *continent_code;
    char *continent_name;
    char *nationality;
    s32 home_nation;
    char *nation_code;
    char *nation_short;
    char *nation_name;
    char *code;
    s32 division;
    char *short_text;
    char *name;
    char *short_name;
    Nation *nation;
    club = clubs;
    if (club == 0) {
        REPORT_ERROR(search_eng_source, 91);
        return;
    }
    out = (Club **)this->results;
    if (out == 0) {
        REPORT_ERROR(search_eng_source, 101);
        return;
    }
    if (pattern == 0) {
        REPORT_ERROR(search_eng_source, 111);
        return;
    }
    this->result_count = 0;
    for (i = 0; i < club_count - nation_count; club++, i++) {
        if (is_national_team(club) == human_flag) {
            nation = club->nation;
            if (nation != 0 && nation->continent != 0) {
                if (*pattern != 0) {
                    if (club != 0) {
                        short_name = club->short_name;
                        switch ((s32)short_name) {
                        default:
                            if (contains_text(short_name - 52, pattern, 0) != 0) {
                                goto skip;
                            }
                            break;
                        case 52:
                            break;
                        }
                        if (short_name != 0 && contains_text(short_name, pattern, 0) != 0) {
                            goto skip;
                        }
                    }
                    division = (s32)club->division;
                    if (division != 0) {
                        name = (char *)(division + 4);
                        if (division != -4 && contains_text(name, pattern, 0) != 0) {
                            goto skip;
                        }
                        short_text = (char *)(division + 56);
                        if (short_text != 0 && contains_text(short_text, pattern, 0) != 0) {
                            goto skip;
                        }
                        code = (char *)(division + 83);
                        if (code != 0 && contains_text(code, pattern, 0) != 0) {
                            goto skip;
                        }
                    }
                    home_nation = (s32)club->nation;
                    if (home_nation != 0) {
                        nation_name = (char *)(home_nation + 4);
                        if (home_nation != -4 && contains_text(nation_name, pattern, 0) != 0) {
                            goto skip;
                        }
                        nation_short = (char *)(home_nation + 56);
                        if (nation_short != 0 && contains_text(nation_short, pattern, 0) != 0) {
                            goto skip;
                        }
                        nation_code = (char *)(home_nation + 83);
                        if (nation_code != 0 && contains_text(nation_code, pattern, 0) != 0) {
                            goto skip;
                        }
                        nationality = (char *)(home_nation + 87);
                        if (nationality != 0 && contains_text(nationality, pattern, 0) != 0) {
                            goto skip;
                        }
                    }
                    other_nation = club->nation;
                    if (other_nation != 0) {
                        continent = (s32)other_nation->continent;
                        if (continent != 0) {
                            continent_name = (char *)(continent + 4);
                            if (!(continent != -4 && contains_text(continent_name, pattern, 0) != 0)) {
                                continent_code = (char *)(continent + 31);
                                if (!(continent_code != 0 && contains_text(continent_code, pattern, 0) != 0)) {
                                    continent_short = (char *)(continent + 35);
                                    if (!(continent_short != 0 && contains_text(continent_short, pattern, 0) != 0)) {
                                        continent_adjective = (char *)(continent + 61);
                                        if (!(continent_adjective != 0 && contains_text(continent_adjective, pattern, 0) != 0)) {
                                            continent_other = (char *)(continent + 163);
                                            if (!(continent_other != 0 && contains_text(continent_other, pattern, 0) != 0)) {
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            continue;
                        }
                    } else {
                        continue;
                    }
                    skip:;
                }
                *out = club;
                out++;
                this->result_count++;
            }
        }
    }
    here::sort_array((s32)this->results, this->result_count, 4, (u32)compare_records_by_name);
}

// fn_00805310 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

void SearchEngine::find_matching_people(char *pattern, s32 wants_players)
{
    char unused[512];
    s32 *self = (s32 *)this;
    s32 i;
    Person *person;
    s32 *out;
    s32 continent_other;
    s32 continent;
    Nation *other_nation;
    Club *other_club;
    s32 continent_adjective;
    s32 continent_short;
    s32 continent_code;
    s32 continent_name;
    s32 club_nation;
    Club *person_club;
    s32 division;
    Club *own_club;
    s32 club_4;
    s32 second_nation_2;
    s32 continent_2;
    Nation *nation_2;
    s32 nation_3;
    s8 classification_2;
    s32 j;
    s32 contract;
    Club *club;
    s8 first_letter;
    s32 k;
    s32 contract_2;
    Club *club_2;
    s32 i6;
    PersonContract *contract_3;
    Club *contract_club;
    s32 i5;
    PersonContract *contract_4;
    Club *club_3;
    s32 i4;
    s32 i3;
    s32 i2;
    Player *player;
    s8 free_kind;
    s32 n;
    s8 retiring_kind;
    s32 m;
    s8 retired_kind;
    s32 k_2;
    s8 school_kind;
    s32 j_2;
    s32 i_2;
    s8 kind;
    person = persons;
    if (person == 0) {
        REPORT_ERROR(search_eng_source, 172);
        return;
    }
    out = (s32 *)self[13];
    if (out == 0) {
        REPORT_ERROR(search_eng_source, 182);
        return;
    }
    if (pattern == 0) {
        REPORT_ERROR(search_eng_source, 192);
        return;
    }
    self[14] = 0;
    first_letter = *pattern;
    if (first_letter != 0 && strcmp(pattern, no_club_text) == 0) {
        for (i_2 = 0; i_2 < person_count; person++, i_2++) {
            kind = person->classification;
            if (kind != 3) {
                if (wants_players != 0) {
                    if (kind != 1) {
                        continue;
                    }
                } else if (kind != 2) {
                    continue;
                }
            }
            if (person->club == 0) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_1) == 0) {
        for (j_2 = 0; j_2 < person_count; j_2++) {
            if (person->player != 0 && injury_manager->get_recurring_level(person) != 0) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
            person++;
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_2) == 0) {
        for (k_2 = 0; k_2 < person_count; person++, k_2++) {
            school_kind = person->classification;
            if (school_kind != 3) {
                if (wants_players != 0) {
                    if (school_kind != 1) {
                        continue;
                    }
                } else if (school_kind != 2) {
                    continue;
                }
            }
            if (*(s8 *)((s32)person + 24) < 18) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_3) == 0) {
        for (m = 0; m < person_count; person++, m++) {
            retired_kind = person->classification;
            if (retired_kind != 3) {
                if (wants_players != 0) {
                    if (retired_kind != 1) {
                        continue;
                    }
                } else if (retired_kind != 2) {
                    continue;
                }
            }
            if ((s8)(*(s8 *)(m * 79 + (s32)person_contract_index + 11) & 48) == 32) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_4) == 0) {
        for (n = 0; n < person_count; person++, n++) {
            retiring_kind = person->classification;
            if (retiring_kind != 3) {
                if (wants_players != 0) {
                    if (retiring_kind != 1) {
                        continue;
                    }
                } else if (retiring_kind != 2) {
                    continue;
                }
            }
            if ((s8)(*(s8 *)(n * 79 + (s32)person_contract_index + 11) & 48) == 16) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_5) == 0) {
        for (i2 = 0; i2 < person_count; i2++) {
            free_kind = person->classification;
            if (free_kind == 3 || wants_players == 0 && free_kind == 2) {
                player = person->player;
                if (player != 0 && player->potential_ability > 160 && player->current_ability > 140 && person->club == 0) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                }
            }
            person++;
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_6) == 0) {
        for (i3 = 0; i3 < person_count; i3++) {
            if (awol_manager->is_person_awol(person, 0) != 0) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
            person++;
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_7) == 0) {
        for (i4 = 0; i4 < person_count; i4++) {
            if (awol_manager->is_person_unfit(person) != 0) {
                *out = (s32)person;
                out++;
                self[14]++;
            }
            person++;
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_8) == 0) {
        for (i5 = 0; i5 < person_count; i5++) {
            club_3 = person->club;
            if (club_3 != 0) {
                contract_4 = contract_manager_2->find_contract_with_club(person, club_3);
                if (contract_4 != 0 && ((Bits0_1 *)&contract_4->contract_flags)->field != 0) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                }
                person++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_9) == 0) {
        for (i6 = 0; i6 < person_count; i6++) {
            contract_club = person->club;
            if (contract_club != 0) {
                contract_3 = contract_manager_2->find_contract_with_club(person, contract_club);
                if (contract_3 != 0 && (s8)(contract_3->contract_flags & 2) != 0) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                }
                person++;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp(pattern, find_matching_people_text_10) == 0) {
        for (k = 0; k < person_count; k++) {
            club_2 = person->club;
            if (club_2 != 0) {
                contract_2 = (s32)contract_manager_2->find_contract_with_club(person, club_2);
                if (contract_2 != 0 && (*(s32 *)(contract_2 + 69) & 0x3800) != 0) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                }
                person++;
            }
        }
        return;
    }
    if (first_letter != 0) {
        if (strcmp(pattern, find_matching_people_text_11) == 0) {
            for (j = 0; j < person_count; j++) {
                club = person->club;
                if (club != 0) {
                    contract = (s32)contract_manager_2->find_contract_with_club(person, club);
                    if (contract != 0 && (*(s32 *)(contract + 69) & 0x20000) != 0) {
                        *out = (s32)person;
                        out++;
                        self[14]++;
                    }
                    person++;
                }
            }
            return;
        }
    }
    for (i = 0; i < person_count; person++, i++) {
        classification_2 = person->classification;
        if (classification_2 != 3) {
            if (wants_players != 0) {
                if (classification_2 != 1) {
                    continue;
                }
            } else if (classification_2 != 2) {
                continue;
            }
        }
        if (*pattern != 0 && person_matches_text(person, pattern) == 0) {
            nation_3 = (s32)person->nation;
            if (nation_3 != 0) {
                if ((nation_3 != -4 && contains_text((char *)(nation_3 + 4), pattern, 0) != 0) || (nation_3 + 56 != 0 && contains_text((char *)(nation_3 + 56), pattern, 0) != 0) || (nation_3 + 83 != 0 && contains_text((char *)(nation_3 + 83), pattern, 0) != 0) || (nation_3 + 87 != 0 && contains_text((char *)(nation_3 + 87), pattern, 0) != 0)) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                    continue;
                }
            }
            nation_2 = person->nation;
            if (nation_2 != 0) {
                continent_2 = (s32)nation_2->continent;
                if (continent_2 != 0) {
                    if ((continent_2 != -4 && contains_text((char *)(continent_2 + 4), pattern, 0) != 0) || (continent_2 + 31 != 0 && contains_text((char *)(continent_2 + 31), pattern, 0) != 0) || (continent_2 + 35 != 0 && contains_text((char *)(continent_2 + 35), pattern, 0) != 0) || (continent_2 + 61 != 0 && contains_text((char *)(continent_2 + 61), pattern, 0) != 0) || (continent_2 + 163 != 0 && contains_text((char *)(continent_2 + 163), pattern, 0) != 0)) {
                        *out = (s32)person;
                        out++;
                        self[14]++;
                        continue;
                    }
                }
            }
            second_nation_2 = (s32)person->second_nation;
            if (second_nation_2 != 0) {
                if ((second_nation_2 != -4 && contains_text((char *)(second_nation_2 + 4), pattern, 0) != 0) || (second_nation_2 + 56 != 0 && contains_text((char *)(second_nation_2 + 56), pattern, 0) != 0) || (second_nation_2 + 83 != 0 && contains_text((char *)(second_nation_2 + 83), pattern, 0) != 0) || (second_nation_2 + 87 != 0 && contains_text((char *)(second_nation_2 + 87), pattern, 0) != 0)) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                    continue;
                }
            }
            club_4 = (s32)person->club;
            if (club_4 != 0) {
                if ((club_4 != -4 && contains_text((char *)(club_4 + 4), pattern, 0) != 0) || (club_4 + 56 != 0 && contains_text((char *)(club_4 + 56), pattern, 0) != 0)) {
                    *out = (s32)person;
                    out++;
                    self[14]++;
                    continue;
                }
            }
            own_club = person->club;
            if (own_club != 0) {
                division = (s32)own_club->division;
                if (division != 0) {
                    if ((division != -4 && contains_text((char *)(division + 4), pattern, 0) != 0) || (division + 56 != 0 && contains_text((char *)(division + 56), pattern, 0) != 0) || (division + 83 != 0 && contains_text((char *)(division + 83), pattern, 0) != 0)) {
                        *out = (s32)person;
                        out++;
                        self[14]++;
                        continue;
                    }
                }
            }
            person_club = person->club;
            if (person_club != 0) {
                club_nation = (s32)person_club->nation;
                if (club_nation != 0) {
                    if ((club_nation != -4 && contains_text((char *)(club_nation + 4), pattern, 0) != 0) || (club_nation + 56 != 0 && contains_text((char *)(club_nation + 56), pattern, 0) != 0) || (club_nation + 83 != 0 && contains_text((char *)(club_nation + 83), pattern, 0) != 0) || (club_nation + 87 != 0 && contains_text((char *)(club_nation + 87), pattern, 0) != 0)) {
                        *out = (s32)person;
                        out++;
                        self[14]++;
                        continue;
                    }
                }
            }
            other_club = person->club;
            if (other_club != 0) {
                other_nation = other_club->nation;
                if (other_nation != 0) {
                    continent = (s32)other_nation->continent;
                    if (continent != 0) {
                        continent_name = continent + 4;
                        if (continent == -4 || contains_text((char *)continent_name, pattern, 0) == 0) {
                            continent_code = continent + 31;
                            if (continent_code == 0 || contains_text((char *)continent_code, pattern, 0) == 0) {
                                continent_short = continent + 35;
                                if (continent_short == 0 || contains_text((char *)continent_short, pattern, 0) == 0) {
                                    continent_adjective = continent + 61;
                                    if (continent_adjective == 0 || contains_text((char *)continent_adjective, pattern, 0) == 0) {
                                        continent_other = continent + 163;
                                        if (continent_other == 0 || contains_text((char *)continent_other, pattern, 0) == 0) {
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        continue;
                    }
                } else {
                    continue;
                }
            } else {
                continue;
            }
        }
        *out = (s32)person;
        out++;
        self[14]++;
    }
}

// fn_00805f10 exact
u32 continent_matches_text(Continent *continent, char *pattern)
{
    char *other;
    char *adjective;
    char *short_name;
    char *code;
    char *name;
    if (continent != 0 && pattern != 0) {
        name = continent->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            code = (char *)((s32)continent + 31);
            if (code == 0 || contains_text(code, pattern, 0) == 0) {
                short_name = (char *)((s32)continent + 35);
                if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                    adjective = (char *)((s32)continent + 61);
                    if (adjective == 0 || contains_text(adjective, pattern, 0) == 0) {
                        other = (char *)((s32)continent + 163);
                        if (other == 0 || contains_text(other, pattern, 0) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// fn_00805fb0 exact
u32 nation_matches_text(Nation *nation, char *pattern)
{
    char *nationality;
    char *code;
    char *short_name;
    char *name;
    if (nation != 0 && pattern != 0) {
        name = nation->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            short_name = nation->short_name;
            if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                code = nation->code;
                if (code == 0 || contains_text(code, pattern, 0) == 0) {
                    nationality = nation->nationality;
                    if (nationality == 0 || contains_text(nationality, pattern, 0) == 0) {
                        return 0;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// fn_00806030 exact
u32 club_matches_text(Club *self, char *text)
{
    char *p;
    if (!self || !text) {
        return 0;
    }
    p = self->name;
    if ((p && contains_text(p, text, 0)) == 0) {
        p = self->short_name;
        if (p && contains_text(p, text, 0)) {
            return 1;
        }
        return 0;
    }
    return 1;
}

// fn_00806080 exact
u32 person_matches_text(Person *person, char *pattern)
{
    if (person != 0 && pattern != 0) {
        format_person_name(person, person_name_text, 200, 1);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 2);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 3);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 4);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 5);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 6);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 7);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

// fn_008061f0 exact
u32 competition_matches_text(Competition *competition, char *pattern)
{
    char *code;
    char *short_name;
    char *name;
    if (competition != 0 && pattern != 0) {
        name = competition->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            short_name = competition->short_name;
            if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                code = competition->code;
                if (code == 0 || contains_text(code, pattern, 0) == 0) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}

// fn_00806260 plays
u32 contains_text(char *text, char *pattern, s32 any_word)
{
    char unused[512];
    char *word;
    u32 start = 0;
    if (text == 0 || pattern == 0) {
        REPORT_ERROR(search_eng_source, 881);
    } else {
        u32 text_length = strlen(text);
        u32 pattern_length = strlen(pattern);
        if (pattern_length <= text_length) {
            if (any_word != 0) {
                u32 i = 0;
                word = pattern;
                if (pattern_length > 0) {
                    while (1) {
                        if (*(s8 *)((s32)pattern + i) == 32 || i == pattern_length - 1) {
                            s32 found = 0;
                            if (i < pattern_length - 1) {
                                *(s8 *)((s32)pattern + i) = 0;
                            }
                            u32 position = 0;
                            u32 word_length = strlen(word);
                            switch (word_length + 1) {
                            default:
                                if (word_length <= text_length) {
                                    u32 positions = text_length - word_length + 1;
                                    if (positions != 0) {
                                        do {
                                            if (found != 0) {
                                                break;
                                            }
                                            if (compare_text_folded((char *)(position + (s32)text), word, 0, word_length) == 0) {
                                                found = 1;
                                            }
                                            position++;
                                        } while (position < positions);
                                    }
                                }
                                break;
                            case 1:
                                break;
                            }
                            if (i < pattern_length - 1) {
                                *(s8 *)((s32)pattern + i) = 32;
                            }
                            if (found == 0) {
                                word = (char *)((s32)pattern + i + 1);
                            } else {
                                break;
                            }
                        }
                        i++;
                        if (i >= pattern_length) {
                            return 0;
                        }
                    }
                } else {
                    return 0;
                }
            } else {
                u32 limit = text_length - pattern_length + 1;
                if (limit != 0) {
                    while (1) {
                        if (compare_text_folded((char *)(start + (s32)text), pattern, 0, pattern_length) != 0) {
                            start++;
                            if (start >= limit) {
                                return 0;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
