// bel_fa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0041c250 exact
u32 set_club_background(Club *club, s32 variant, s32 no_fallback)
{
    char *club_picture;
    char *nation_picture;
    Nation *nation;
    char *competition_picture;
    Competition *division;
    char *stadium_picture;
    Stadium *reserve_stadium;
    char *stadium_picture_2;
    Stadium *stadium;
    char *club_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (use_random_backgrounds == 0) {
        screens.set_page_caption(colon_text);
        return 1;
    }
    if (club != 0) {
        club_picture_2 = find_club_picture(club, variant);
        if (club_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, club_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        stadium = club->stadium;
        if (stadium != 0) {
            stadium_picture_2 = find_stadium_picture(stadium, variant);
            if (stadium_picture_2 != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, stadium_picture_2));
                return 1;
            }
        }
        reserve_stadium = club->reserve_stadium;
        if (reserve_stadium != 0) {
            stadium_picture = find_stadium_picture(reserve_stadium, variant);
            if (stadium_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, stadium_picture));
                return 1;
            }
        }
        division = club->division;
        if (division != 0) {
            competition_picture = find_competition_picture(division, variant);
            if (competition_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, competition_picture));
                return 1;
            }
        }
        nation = club->nation;
        if (nation != 0) {
            nation_picture = find_nation_picture(nation, variant);
            if (nation_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                return 1;
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    club_picture = find_club_picture(0, variant);
    if (club_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, club_picture));
        return 1;
    }
    show_random_background();
    return 1;
}

// fn_0041c410 exact
struct T {
    u32 fn_007feeb0(u32);
};
namespace here {
    u32 fn_0090bde0(u32, u32);
}
static __forceinline u32 report(u32 obj, u32 r)
{
    u32 p;
    p = here::fn_0090bde0((u32)(((((&*(u8 *)&pictures_folder))))), r);
    ((T *)obj)->fn_007feeb0(p);
    return 1u;
}

u32 set_competition_background(Competition *competition, s32 variant, s32 no_fallback)
{
    Scrman *obj;
    Nation *e;
    obj = &screens;
    u32 r = (u32)obj->get_page_caption();
    if (*(u8 *)r != 0x5cu) {
        r = (u32)obj->get_page_caption();
        if (*(u8 *)r != 0u) {
            return 0u;
        }
    }
    if (use_random_backgrounds == 0u) {
        obj->set_page_caption(colon_text);
        return 1u;
    }
    if (competition != 0u) {
        r = (u32)find_competition_picture(competition, variant);
        if (r != 0u) {
            return report((u32)obj, r);
        }
        if (no_fallback != 0u) {
            return 0u;
        }
        r = (u32)get_latest_placed_club(competition, 0);
        if (r != 0u) {
            r = (u32)find_club_picture((Club *)r, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
        e = competition->nation;
        if (e != 0u) {
            r = (u32)find_nation_picture(e, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
    } else {
        if (no_fallback != 0u) {
            return 0u;
        }
    }
    r = (u32)find_competition_picture((Competition *)0u, variant);
    if (r != 0u) {
        return report((u32)obj, r);
    }
    show_random_background();
    return 1u;
}

// fn_0041c560 exact
u32 set_club_colour_background(Club *club, s32 variant, s32 no_fallback)
{
    char *club_colour_picture;
    char *nation_picture;
    char *club_colour_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (use_random_backgrounds == 0) {
        screens.set_page_caption(colon_text);
        return 1;
    }
    if (club != 0) {
        club_colour_picture_2 = find_club_colour_picture(club, variant);
        if (club_colour_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, club_colour_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        s32 division = (s32)club->division;
        if (division != 0) {
            nation_picture = find_nation_picture((Nation *)division, variant);
            if (nation_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                return 1;
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    club_colour_picture = find_club_colour_picture(0, variant);
    if (club_colour_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, club_colour_picture));
        return 1;
    }
    show_random_background();
    return 1;
}

// fn_0041c670 exact
u32 set_stadium_background(Stadium *stadium, s32 variant, s32 no_fallback)
{
    char *stadium_picture;
    char *nation_picture;
    Nation *name;
    City *city;
    char *stadium_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (use_random_backgrounds == 0) {
        screens.set_page_caption(colon_text);
        return 1;
    }
    if (stadium != 0) {
        stadium_picture_2 = find_stadium_picture(stadium, variant);
        if (stadium_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, stadium_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        city = stadium->city;
        if (city != 0) {
            name = (Nation *)*(s32 *)&city->name[27];
            if (name != 0) {
                nation_picture = find_nation_picture(name, variant);
                if (nation_picture != 0) {
                    screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                    return 1;
                }
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    stadium_picture = find_stadium_picture(0, variant);
    if (stadium_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, stadium_picture));
        return 1;
    }
    show_random_background();
    return 1;
}

// fn_0041c790 exact
u32 set_person_background(Person *person, s32 variant, s32 no_fallback)
{
    char *person_picture;
    char *nation_picture;
    Nation *nation;
    char *club_picture;
    Club *club;
    char *person_picture_2;
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (use_random_backgrounds == 0) {
        screens.set_page_caption(colon_text);
        return 1;
    }
    if (person != 0) {
        person_picture_2 = find_person_picture(person, variant);
        if (person_picture_2 != 0) {
            screens.set_page_caption(build_file_path(pictures_folder, person_picture_2));
            return 1;
        }
        if (no_fallback != 0) {
            return 0;
        }
        club = person->club;
        if (club != 0) {
            club_picture = find_club_picture(club, variant);
            if (club_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, club_picture));
                return 1;
            }
        }
        nation = person->nation;
        if (nation != 0) {
            nation_picture = find_nation_picture(nation, variant);
            if (nation_picture != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, nation_picture));
                return 1;
            }
        }
    } else {
        if (no_fallback != 0) {
            return 0;
        }
    }
    person_picture = find_person_picture(0, variant);
    if (person_picture != 0) {
        screens.set_page_caption(build_file_path(pictures_folder, person_picture));
        return 1;
    }
    show_random_background();
    return 1;
}

// fn_0041c8e0 exact
u32 set_section_background(s32 section, s32 no_fallback)
{
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (use_random_backgrounds == 0) {
        screens.set_page_caption(colon_text);
        return 1;
    }
    if (picture_lists[section].pictures != 0) {
        s16 entry = random_below(*(s16 *)((u32)section_picture_counts + section * 10));
        if (entry != -1 && *(s32 *)(entry * 16 + (s32)picture_lists[section].pictures + 8) != 0) {
            s16 picture = random_below(*(s16 *)(entry * 16 + (s32)picture_lists[section].pictures + 4));
            if (((s32 *)*(s32 *)(entry * 16 + (s32)picture_lists[section].pictures + 8))[picture] != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, (char *)((s32 *)*(s32 *)(entry * 16 + (s32)picture_lists[section].pictures + 8))[picture]));
                return 1;
            }
        }
    }
    if (no_fallback != 0) {
        return 0;
    }
    show_random_background();
    return 1;
}

// fn_0041c9d0 exact
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_nation_picture(Nation *nation, s32 second_list)
{
    s16 entry;
    if (use_random_backgrounds != 0 && picture_lists->pictures != 0) {
        if (nation == 0) {
            entry = here::fn_0090cfc0(*(s16 *)section_picture_counts);
        } else {
            entry = -1;
            for (s16 i = 0; i < *(s16 *)section_picture_counts; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + (s32)picture_lists->pictures), get_nation_name(nation)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + (s32)picture_lists->pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)picture_lists->pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)picture_lists->pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + (s32)picture_lists->pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)picture_lists->pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)picture_lists->pictures + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041cad0 exact
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_club_picture(s32 club, s32 second_list)
{
    s16 entry;
    if (use_random_backgrounds != 0 && club_pictures != 0) {
        if (club == 0) {
            entry = here::fn_0090cfc0(g_0098986e);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_0098986e; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + (s32)club_pictures), get_club_name((Club *)club)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + (s32)club_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)club_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)club_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + (s32)club_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)club_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)club_pictures + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041cbd0 exact
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_competition_picture(Competition *competition, s32 second_list)
{
    s16 entry;
    if (use_random_backgrounds != 0 && competition_pictures != 0) {
        if (competition == 0) {
            entry = here::fn_0090cfc0(g_00989882);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_00989882; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + (s32)competition_pictures), get_competition_name(competition)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + (s32)competition_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)competition_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)competition_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + (s32)competition_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)competition_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)competition_pictures + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041ccd0 exact
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_club_colour_picture(Club *club, s32 second_list)
{
    s16 entry;
    if (use_random_backgrounds != 0 && club_colour_pictures != 0) {
        if (club == 0) {
            entry = here::fn_0090cfc0(g_0098988c);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_0098988c; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + (s32)club_colour_pictures), get_localised_record_name(club)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + (s32)club_colour_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)club_colour_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)club_colour_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + (s32)club_colour_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)club_colour_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)club_colour_pictures + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041cdd0 exact
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_stadium_picture(Stadium *stadium, s32 second_list)
{
    s16 entry;
    if (use_random_backgrounds != 0 && stadium_pictures != 0) {
        if (stadium == 0) {
            entry = here::fn_0090cfc0(g_00989878);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_00989878; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + (s32)stadium_pictures), get_stadium_name(stadium)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + (s32)stadium_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)stadium_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)stadium_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + (s32)stadium_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + (s32)stadium_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + (s32)stadium_pictures + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041ced0 plays
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_person_picture(Person *person, s32 second_list)
{
    char out[500];
    s16 entry;
    DbFiles *date_of_birth;
    if (use_random_backgrounds != 0 && person_pictures != 0) {
        if (person == 0) {
            entry = here::fn_0090cfc0(g_00989896);
        } else {
            s32 match_index = -1;
            s32 index = 0;
            if (g_00989896 > 0) {
                date_of_birth = (DbFiles *)&person->date_of_birth;
                do {
                    PersonName *second_name = person->second_name;
                    if (second_name == 0) {
                        second_name = (PersonName *)asterisk_text;
                    }
                    PersonName *first_name = person->first_name;
                    if (first_name == 0) {
                        first_name = (PersonName *)asterisk_text;
                    }
                    u16 year = person->date_of_birth.year;
                    s32 month_number = date_of_birth->month_index() + 1;
                    print_to_text(out, g_00989ac8, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), month_number, year);
                    if (string_length_checked((char *)*(s32 *)((s16)index * 16 + person_pictures), out) == 0) {
                        match_index = index;
                    }
                    entry = match_index;
                    index++;
                } while ((s16)index < g_00989896);
            } else {
                return 0;
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                s32 person_pictures_2 = person_pictures;
                s32 picture_offset = entry * 16;
                if (*(s32 *)(picture_offset + person_pictures_2 + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(picture_offset + person_pictures + 12))[here::fn_0090cfc0(*(s16 *)(picture_offset + person_pictures_2 + 6))];
                }
            } else {
                s32 person_pictures_3 = person_pictures;
                s32 value_3 = entry * 16;
                if (*(s32 *)(value_3 + person_pictures_3 + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(value_3 + person_pictures + 8))[here::fn_0090cfc0(*(s16 *)(value_3 + person_pictures_3 + 4))];
                }
            }
        }
    }
    return 0;
}

// fn_0041d050 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0041d050_0041d240 : fn_00518640_00518690 { fn_0041d050_0041d240(u16, u32); virtual ~fn_0041d050_0041d240(); virtual void fn_0051a150(); virtual void fn_0041db90(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0041d310(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_007ce6f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0041d050_0041d240::fn_0041d050_0041d240(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->field_42 = 1;
    self->field_49 = 5;
    self->field_4a = 3;
    self->field_50 = 5;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((BelFaCup *)self)->pick_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bel_fa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x50);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bel_fa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = new_stats;
    if (new_stats == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(bel_fa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x65);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0041d220 exact
BelFaCup *BelFaCup::scalar_delete(u32 flags)
{
    BelFaCup *self = this;
    self->destroy_asia_super_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0041d240 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0041d240 : fn_00518690 { virtual ~fn_0041d240(); virtual void fn_0051a150(); virtual void fn_0041db90(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0041d310(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_007ce6f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0041d240::~fn_0041d240()
{
    u8 *self = (u8 *)this;
    char *child;
    CupTie *block_pointer = (CupTie *)((Cup *)self)->entrants;
    if (block_pointer != 0) {
        free_memory((s32)block_pointer);
    }
    block_pointer = (CupTie *)((Cup *)self)->round_table;
    if (block_pointer != 0) {
        free_memory((s32)block_pointer);
    }
    if (((Cup *)self)->round_ties != 0) {
        for (s32 index = 0; index < ((Cup *)self)->round_count; index++) {
            block_pointer = (CupTie *)((u32 *)((Cup *)self)->round_ties)[index];
            if (block_pointer != 0) {
                free_memory((s32)block_pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    child = (char *)((Cup *)self)->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_0041d310 exact
Row65 *BelFaCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 8;
        *(s16 *)name_id = 0;
        Row65 *rounds = (Row65 *)allocate(832);
        if (rounds == 0) {
            REPORT_ERROR(bel_fa_cup_source, 169);
        } else {
            set_round_day((s32)rounds, 0, 6, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 5, 2, this->year, 0);
            rounds->field_7 = 30;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1025;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 76;
            rounds->field_1a = 38;
            rounds->field_1c = 76;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = 0;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 13, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 19, 7, 0, 5, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 40;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 1027;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 56;
            *(s16 *)((s32)rounds + 130) = 28;
            *(s16 *)((s32)rounds + 132) = 18;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 76;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = 0;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 20, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 26, 7, 0, 5, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 50;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 1027;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 28;
            *(s16 *)((s32)rounds + 234) = 14;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = 0;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 15, 8, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 3, 5, 10, 0, 6, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 60;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 3;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 32;
            *(s16 *)((s32)rounds + 338) = 16;
            *(s16 *)((s32)rounds + 340) = 18;
            *(s16 *)((s32)rounds + 342) = 94;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 6, 10, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 4, 29, 10, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 70;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 3;
            *(s8 *)((s32)rounds + 439) = 4;
            *(s16 *)((s32)rounds + 440) = 16;
            *(s16 *)((s32)rounds + 442) = 8;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 30, 10, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 24, 0, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 120;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 2;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 8;
            *(s16 *)((s32)rounds + 546) = 4;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 3;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 1;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 0;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 25, 0, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 6, 28, 2, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 631) = 130;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 0;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 4;
            *(s16 *)((s32)rounds + 650) = 2;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 639) = 3;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 0;
            *(s8 *)((s32)rounds + 657) = 2;
            *(s8 *)((s32)rounds + 658) = 14;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = -1;
            *(s32 *)((s32)rounds + 724) = 0;
            set_round_day((s32)rounds, 7, 12, 3, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 7, 27, 4, 1, 6, 2, this->year, 4);
            *(s16 *)((s32)rounds + 735) = 150;
            *(s16 *)((s32)rounds + 737) = 7;
            *(s16 *)((s32)rounds + 739) = 0;
            *(s16 *)((s32)rounds + 741) = 2;
            *(s8 *)((s32)rounds + 751) = 6;
            *(s16 *)((s32)rounds + 752) = 2;
            *(s16 *)((s32)rounds + 754) = 1;
            *(s16 *)((s32)rounds + 756) = 0;
            *(s16 *)((s32)rounds + 743) = 3;
            *(s16 *)((s32)rounds + 758) = 0;
            *(s8 *)((s32)rounds + 760) = 1;
            *(s8 *)((s32)rounds + 761) = 1;
            *(s8 *)((s32)rounds + 762) = 6;
            *(s32 *)((s32)rounds + 820) = 0;
            *(s32 *)((s32)rounds + 824) = -1;
            *(s32 *)((s32)rounds + 828) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0041d8d0 plays
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 BelFaCup::pick_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[150];
    } frame;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Club *clubs_5;
    Competition *division_4;
    s32 count = 0;
    this->entrant_count = 112;
    s32 allocate_2 = allocate(672);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_fa_cup_source, 353);
        return -1;
    }
    clubs_5 = clubs;
    for (s16 i = 0; i < club_count; i++) {
        division_4 = clubs_5->division;
        if (division_4 != 0) {
            s32 division_id = division_4->id;
            if ((division_id == BELGIAN_FOURTH_DIVISION_A || division_id == BELGIAN_FOURTH_DIVISION_B || division_id == BELGIAN_FOURTH_DIVISION_C || division_id == BELGIAN_FOURTH_DIVISION_D) && clubs_5->nation == &nations[BELGIUM] && (s16)count < 150) {
                frame.values[(s16)count++] = (s32)clubs_5;
            }
        }
        clubs_5++;
    }
    here::fn_004afbd0((u32)frame.values, count, 44);
    s32 count_2 = 44;
    s32 entry_offset = 0;
    s32 value_3 = (u32)frame.values;
    do {
        s32 value_4 = value_3 + 4;
        *(s32 *)(entry_offset + this->entry_records) = *(s32 *)value_3;
        *(s8 *)(entry_offset + this->entry_records + 4) = 3;
        competition = 0;
        *(s8 *)(entry_offset + this->entry_records + 5) = 0;
        entry_offset += 6;
        count_2--;
        value_3 = value_4;
    } while (count_2 != 0);
    clubs_4 = clubs;
    s16 count_3 = 0;
    s32 entrant_count = 44;
    if (club_count > 0) {
        s32 value_5 = 264;
        entrant_count = 44;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0) {
                s32 third_division_id = division_3->id;
                if (third_division_id == BELGIAN_THIRD_DIVISION || third_division_id == BELGIAN_THIRD_DIVISION_A || third_division_id == BELGIAN_THIRD_DIVISION_B) {
                    entrant_count++;
                    *(s32 *)(value_5 + this->entry_records) = (s32)clubs_4;
                    *(s8 *)(value_5 + this->entry_records + 4) = 2;
                    *(s8 *)(value_5 + this->entry_records + 5) = 0;
                    value_5 += 6;
                    if (entrant_count == this->entrant_count) {
                        break;
                    }
                }
            }
            count_3++;
            clubs_4++;
        } while (count_3 < club_count);
    }
    clubs_3 = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        s32 entrant_offset = entrant_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == BELGIAN_SECOND_DIVISION) {
                entrant_count++;
                *(s32 *)(entrant_offset + this->entry_records) = (s32)clubs_3;
                *(s8 *)(entrant_offset + this->entry_records + 4) = 1;
                *(s8 *)(entrant_offset + this->entry_records + 5) = 0;
                entrant_offset += 6;
                if (entrant_count == this->entrant_count) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    clubs_2 = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        s32 value_8 = entrant_count * 6;
        while (1) {
            division = clubs_2->division;
            if (division != competition && division->id == BELGIAN_FIRST_DIVISION) {
                entrant_count++;
                *(s32 *)(value_8 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value_8 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(value_8 + this->entry_records + 5) = (s32)competition;
                value_8 += 6;
                if (entrant_count == this->entrant_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_2++;
            if (club_count_2 >= club_count) {
                break;
            }
            competition = 0;
        }
    }
    return entrant_count == this->entrant_count;
}

// fn_0041db90 exact
struct T {
    s32 fn_0041d8d0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void BelFaCup::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory(entry_records);
        this->entry_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
        this->field_a3 = 0;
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
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0041d8d0() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 534);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 541);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 548);
        return;
    }
    ((V5c_2 *)this)->call();
}
