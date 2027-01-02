// conmebol_seeding.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c5fe0 exact
struct T {
    s32 load_conmebol_seeding();  // fn_004c6970
    s32 init_conmebol_seeding();  // fn_004c5fe0
};
#include "disc.h"

s32 T::init_conmebol_seeding()
{
    s32 self = (s32)this;
    char unused[200];
    char unused_2[200];
    char unused_3[200];
    char unused_4[260];
    char unused_5[276];
    check_disc();
    s32 conmebol_seeding = ((ContractManager2 *)self)->load_conmebol_seeding();
    if (conmebol_seeding == 0) {
        *(s16 *)(self + 111) = conmebol_seeding;
        *(s8 *)(self + 110) = conmebol_seeding;
        Nation *nation = nations;
        for (s16 index = 0; index < nation_count; index = index + 1, nation = nation + 1) {
            s8 seed_count = *(s8 *)(self + 110);
            if (seed_count >= 11) {
                break;
            }
            s32 nation_id = nation->id;
            if (nation_id != MEXICO) {
                Continent *continent_2 = nation->continent;
                if (continent_2 == 0 || continent_2->id != SOUTH_AMERICA) {
                    continue;
                }
            }
            *(s32 *)(self + seed_count * 10) = nation_id;
            *(s32 *)(self + *(s8 *)(self + 110) * 10 + 4) = (s32)nation;
            s32 nation_id_2 = nation->id;
            if (nation_id_2 != BRAZIL && nation_id_2 != ARGENTINA) {
                if (nation_id_2 != VENEZUELA && nation_id_2 != MEXICO) {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 3;
                } else {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 1;
                }
            } else {
                *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 4;
            }
            *(s8 *)(self + 110) += 1;
        }
        *(s32 *)(self + 113) = -1;
    }
    return self;
}

// fn_004c61b0 exact
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, s32, s32, s32, s32) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
    void free_memory(s32) throw();  // fn_009452ca
}
struct T {
    void assign_libertadores_places(s32, s32);  // fn_004c6430
    void refresh_conmebol_seeding(s32);  // fn_004c61b0
};
s32 __stdcall list_south_american_clubs(s32);  // fn_004c6280

void T::refresh_conmebol_seeding(s32 skip_update)
{
    ContractManager2 *self = (ContractManager2 *)this;
    s32 listed_clubs;
    u8 text[256];
    u8 message_buffer[256];
    s32 club_count_listed;
    s16 year;
    if (skip_update == 0) {
        year = game_year;
        if (year != self->seeding_year) {
            self->seeding_year = year;
            club_count_listed = list_south_american_clubs((u32)&listed_clubs);
            if ((s16)club_count_listed == 0) {
                here::split_path((u32)&conmebol_seeding_source, 0, 0, (u32)message_buffer, (u32)text);
                here::print_to_text((u32)&message_text, (u32)&error_format, here::version_text(), (u32)message_buffer, (u32)text, 155);
                here::show_message((u32)&error_title, (u32)&message_text, 0);
                left_button_down = 0;
                return;
            }
            self->assign_libertadores_places((char *)listed_clubs, club_count_listed);
            here::free_memory(listed_clubs);
        }
    }
}

// fn_004c6280 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s16 ContractManager2::list_south_american_clubs(s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    s16 count = 0;
    s32 list = allocate(club_count * 12);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(conmebol_seeding_source, 187);
        return 0;
    }
    s16 count_2 = 0;
    clubs_2 = clubs;
    if (club_count > 0) {
        do {
            if (clubs_2->nation != 0 && is_national_team(clubs_2) == 0 && (clubs_2->nation->id == MEXICO || clubs_2->nation->continent != 0 && clubs_2->nation->continent->id == SOUTH_AMERICA)) {
                clubs_2->euro_flag = -1;
                *(s32 *)(list + count * 12) = (s32)clubs_2;
                *(s32 *)(list + count * 12 + 4) = clubs_2->nation->id;
                *(s8 *)(list + count * 12 + 8) = clubs_2->reputation / 500;
                if (clubs_2->last_division != 0) {
                    *(s16 *)(list + count * 12 + 9) = clubs_2->last_division->reputation;
                    *(s8 *)(list + count * 12 + 11) = clubs_2->last_position;
                    if (clubs_2->last_division->nation == 0 || clubs_2->last_division->nation->league_selected == 0) {
                        clubs_2->last_division = 0;
                        clubs_2->last_position = 0;
                    }
                } else {
                    *(s16 *)(list + count * 12 + 9) = -1;
                    *(s8 *)(list + count * 12 + 11) = 127;
                }
                count++;
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    } else {
        count = 0;
    }
    here::sort_array(list, count, 12, (u32)compare_club_entries);
    return count;
}

// fn_004c6430 plays
u32 ContractManager2::assign_libertadores_places(char *clubs_2, s32 count)
{
    char unused[512];
    s32 result;
    ContractManager2 *contract_manager2;
    s8 places_taken;
    s32 euro_flag;
    Club *nth_club;
    Club *latest_placed_club;
    Club *latest_placed_club_2;
    Club *club;
    s32 holder_id;
    s32 euro_flag_2;
    Club *club_2;
    Club *latest_placed_club_3;
    s32 euro_flag_3;
    Club *champion;
    champion = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 0);
    if (champion == 0 || champion->euro_flag != -1) {
        REPORT_ERROR(conmebol_seeding_source, 276);
    } else {
        euro_flag_3 = SOUTH_AMERICAN_COPA_LIBERTADORES;
        champion->euro_seeding = 1;
        champion->euro_flag = euro_flag_3;
    }
    result = 11;
    contract_manager2 = this;
    while (result != 0) {
        places_taken = 0;
        if ((s32)contract_manager2->field_0 == BRAZIL) {
            if ((u16)game_year > 2002) {
                latest_placed_club_3 = get_latest_placed_club(&competitions[BRAZILIAN_CUP], 0);
                if (latest_placed_club_3 == 0 || latest_placed_club_3->euro_flag != -1) {
                    latest_placed_club_3 = get_latest_placed_club(&competitions[BRAZILIAN_CUP], 1);
                    places_taken = 0;
                }
                if (latest_placed_club_3 != 0 && latest_placed_club_3->euro_flag == -1) {
                    latest_placed_club_3->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                    latest_placed_club_3->euro_seeding = 2;
                    places_taken = 1;
                }
                holder_id = this->holder_club_id;
                if (holder_id != -1) {
                    club = &clubs[holder_id];
                    if (club != 0 && club->euro_flag == -1) {
                        club->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                        club->euro_seeding = 2;
                        places_taken++;
                    }
                }
            } else {
                club_2 = &clubs[SOCIEDADE_ESPORTIVA_PALMEIRAS];
                places_taken = 0;
                if (club_2 != 0) {
                    places_taken = 0;
                    if (club_2->euro_flag == -1) {
                        euro_flag_2 = SOUTH_AMERICAN_COPA_LIBERTADORES;
                        club_2->euro_seeding = 2;
                        club_2->euro_flag = euro_flag_2;
                        places_taken = 1;
                    }
                }
                club = &clubs[CRUZEIRO_ESPORTE_CLUBE];
                if (club != 0 && club->euro_flag == -1) {
                    club->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                    club->euro_seeding = 2;
                    places_taken++;
                }
            }
            latest_placed_club_2 = get_latest_placed_club(&competitions[BRAZILIAN_NATIONAL_FIRST_DIVISION], 0);
            if (latest_placed_club_2 != 0 && latest_placed_club_2->euro_flag == -1) {
                latest_placed_club_2->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                latest_placed_club_2->euro_seeding = 2;
                places_taken++;
            }
            latest_placed_club = get_latest_placed_club(&competitions[BRAZILIAN_NATIONAL_FIRST_DIVISION], 1);
            if (latest_placed_club != 0 && latest_placed_club->euro_flag == -1) {
                latest_placed_club->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                latest_placed_club->euro_seeding = 2;
                places_taken++;
            }
        }
        if (places_taken < *(s8 *)&contract_manager2->field_8) {
            do {
                nth_club = find_nth_club_of_nation(clubs_2, count, contract_manager2->field_0, 1, 1, 0);
                if (nth_club != 0 && nth_club->euro_flag == -1) {
                    euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                    nth_club->euro_seeding = 2;
                    nth_club->euro_flag = euro_flag;
                }
                places_taken++;
            } while (places_taken < *(s8 *)&contract_manager2->field_8);
        }
        contract_manager2 = (ContractManager2 *)((s32)contract_manager2 + 10);
        result--;
    }
    return result;
}

// fn_004c6730 exact alone
#include "match.h"

s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
extern "C" u32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_club_entries();  // fn_00905ce0
#pragma pack(push, 1)
struct Item_ {
    s32 person;
    s32 id;
    s8 sub;
    s16 date;
    s8 part;
};
#pragma pack(pop)
inline s32 order_(const Item_ &a, const Item_ *b)
{
    s32 diff = a.id - b->id;
    if (diff != 0) {
        return diff;
    }
    if (a.sub == -1 || b->sub == -1) {
        return 0;
    }
    diff = b->date - a.date;
    if (diff != 0) {
        return diff;
    }
    diff = a.part - b->part;
    if (diff != 0) {
        return diff;
    }
    return b->sub - a.sub;
}
struct T {
    s32 fn_004c6730(u32, s16, s32, s8, s32, s32);
};

s32 T::fn_004c6730(u32 list, s16 count, s32 nation, s8 rank, s32 skip_taken, s32 skip_human)
{
    Item_ key;
    Item_ *last = (Item_ *)list + count - 1;
    key.id = nation;
    key.sub = -1;
    Item_ *found = (Item_ *)search_sorted_array((u32)&key, list, count, 12, (u32)compare_club_entries);
    if (found != 0) {
        while (found > (Item_ *)list) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        s8 left = rank - 1;
        while (found < last) {
            if (skip_taken != 0 && found->person != 0 && *(s32 *)(found->person + 475) != -1) {
                found++;
                continue;
            }
            if (skip_human != 0 && found->person != 0 && is_managed_by_human(found->person, 0, 1, 0, 0) != 0) {
                found++;
                continue;
            }
            if (left == 0) {
                break;
            }
            found++;
            left--;
        }
        if (left == 0 && order_(key, found) == 0) {
            return found->person;
        }
    }
    return 0;
}

// fn_004c6890 exact
u32 __stdcall is_leading_south_american_club(u32 *arg)  // fn_004c6890
{
    if (arg == 0) {
        return 0;
    }
    u32 club_id = *arg;
    if (club_id == (u32)RIVER_PLATE || club_id == (u32)BOCA_JUNIORS || club_id == (u32)INDEPENDIENTE || club_id == (u32)SAN_LORENZO_DE_ALMAGRO || club_id == (u32)VELEZ_SARSFIELD || club_id == (u32)CRUZEIRO_ESPORTE_CLUBE || club_id == (u32)SAO_PAULO_FUTEBOL_CLUBE || club_id == (u32)SOCIEDADE_ESPORTIVA_PALMEIRAS || club_id == (u32)SPORT_CLUB_CORINTHIANS_PAULISTA || club_id == (u32)CLUBE_DE_REGATAS_FLAMENGO || club_id == (u32)ROSARIO_CENTRAL || club_id == (u32)CLUBE_DE_REGATAS_VASCO_DA_GAMA || club_id == (u32)COLO_COLO || club_id == (u32)UNIV_DE_CHILE || club_id == (u32)UNIV_CATOLICA || club_id == (u32)PENAROL || club_id == (u32)NACIONAL_MONTEVIDEO || club_id == (u32)OLIMPIA || club_id == (u32)CERRO_PORTENO || club_id == (u32)GREMIO_FOOT_BALL_PORTO_ALEGRE) {
        return 1;
    }
    return 0;
}

// fn_004c6960 exact
Club *ContractManager2::set_holder_club(Club *source)
{
    ContractManager2 *self = this;
    u32 club_id = source->id;
    self->holder_club_id = club_id;
    return source;
}

// fn_004c6970 exact
extern "C" s32 abs(s32);

u32 ContractManager2::load_conmebol_seeding()
{
    char unused[256];
    char unused_2[256];
    char *file;
    char *text;
    file = open_file(build_file_path(data_folder, load_conmebol_seeding_text_1), binary_read_mode);
    s32 zero_constant = 0;
    if (file != 0) {
        text = (char *)&this->field_6e;
        if (read_file((s32)text, 1, 1, file) != 1) {
            REPORT_ERROR(conmebol_seeding_source, 682);
            return 0;
        }
        if (read_file((s32)this, 10, *text, file) != *text) {
            REPORT_ERROR(conmebol_seeding_source, 691);
            return 0;
        }
        if (read_file((s32)&this->seeding_year, 2, 1, file) != 1) {
            REPORT_ERROR(conmebol_seeding_source, 699);
            return 0;
        }
        s8 count = 0;
        if (*text > 0) {
            do {
                *(s32 *)((s32)this + count * 10 + 4) = (s32)&nations[*(s32 *)((s32)this + count * 10)];
                count++;
            } while (count < *text);
            zero_constant = 0;
        }
        if (abs(save_version) < 0x3e010) {
            this->holder_club_id = -1;
        } else {
            if (read_file((s32)&this->holder_club_id, 4, 1, file) != 1) {
                REPORT_ERROR(conmebol_seeding_source, 722);
                return 0;
            }
        }
        close_file((s32)file);
        return 1;
    }
    return 0;
}

// fn_004c6b70 exact
void ContractManager2::save_conmebol_seeding()
{
    char *file;
    char *text;
    file = open_file(build_file_path(data_folder, load_conmebol_seeding_text_1), binary_write_mode);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(conmebol_seeding_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 750);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    text = (char *)&this->field_6e;
    if (write_file((s32)text, 1, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 758);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)this, 10, *text, file) != *text) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 767);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->seeding_year, 2, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 775);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->holder_club_id, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 783);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    close_file((s32)file);
}

// fn_004c6d40 exact
void init_week_ahead_date()
{
    ((Date *)&date_week_ahead)->init_default_date_2();
    at_exit((u32)destroy_week_ahead_date);
}

// fn_004c6d60 exact
void destroy_week_ahead_date()
{
}

// fn_004c6d70 exact
void init_month_ahead_date()
{
    ((Date *)&date_month_ahead)->init_default_date_2();
    at_exit((u32)destroy_month_ahead_date);
}

// fn_004c6d90 exact
void destroy_month_ahead_date()
{
}

// fn_004c6da0 exact
void init_two_months_date()
{
    ((Date *)&date_two_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_two_months_date);
}

// fn_004c6dc0 exact
void destroy_two_months_date()
{
}

// fn_004c6dd0 exact
void init_three_months_date()
{
    ((Date *)&date_three_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_three_months_date);
}

// fn_004c6df0 exact
void destroy_three_months_date()
{
}

// fn_004c6e00 exact
void init_four_months_date()
{
    ((Date *)&date_four_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_four_months_date);
}

// fn_004c6e20 exact
void destroy_four_months_date()
{
}

// fn_004c6e30 exact
void init_five_months_date()
{
    ((Date *)&date_five_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_five_months_date);
}

// fn_004c6e50 exact
void destroy_five_months_date()
{
}

// fn_004c6e60 exact
void init_six_months_date()
{
    ((Date *)&date_six_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_six_months_date);
}

// fn_004c6e80 exact
void destroy_six_months_date()
{
}

// fn_004c6e90 exact
void init_year_ahead_date()
{
    date_year_ahead.init_default_date_2();
    at_exit((u32)destroy_year_ahead_date);
}

// fn_004c6eb0 exact
void destroy_year_ahead_date()
{
}

// fn_004c6ec0 exact
void init_eighteen_months_date()
{
    ((Date *)&date_eighteen_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_eighteen_months_date);
}

// fn_004c6ee0 exact
void destroy_eighteen_months_date()
{
}

// fn_004c6ef0 exact
void init_three_years_date()
{
    ((Date *)&date_three_years_ahead)->init_default_date_2();
    at_exit((u32)destroy_three_years_date);
}

// fn_004c6f10 exact
void destroy_three_years_date()
{
}

// fn_004c6f20 exact
void init_second_week_date()
{
    ((Date *)&week_later_date)->init_default_date_2();
    at_exit((u32)destroy_second_week_date);
}

// fn_004c6f40 exact
void destroy_second_week_date()
{
}

// fn_004c6f50 exact
void init_second_month_date()
{
    ((Date *)&month_later_date)->init_default_date_2();
    at_exit((u32)destroy_second_month_date);
}

// fn_004c6f70 exact
void destroy_second_month_date()
{
}

// fn_004c6f80 exact
void init_six_weeks_date()
{
    ((Date *)&six_weeks_date)->init_default_date_2();
    at_exit((u32)destroy_six_weeks_date);
}

// fn_004c6fa0 exact
void destroy_six_weeks_date()
{
}

// fn_004c6fb0 exact
void init_second_two_months_date()
{
    ((Date *)&two_months_date)->init_default_date_2();
    at_exit((u32)destroy_second_two_months_date);
}

// fn_004c6fd0 exact
void destroy_second_two_months_date()
{
}

// fn_004c6fe0 exact
void init_ten_weeks_date()
{
    ((Date *)&ten_weeks_date)->init_default_date_2();
    at_exit((u32)destroy_ten_weeks_date);
}

// fn_004c7000 exact
void destroy_ten_weeks_date()
{
}

// fn_004c7010 exact
void init_second_three_months_date()
{
    ((Date *)&three_months_date)->init_default_date_2();
    at_exit((u32)destroy_second_three_months_date);
}

// fn_004c7030 exact
void destroy_second_three_months_date()
{
}

// fn_004c7040 exact
struct T {
    void load_contracts(s32);  // fn_004db5c0
    Date add_days_to_date(s16);  // fn_0054c5b0
    s32 init_contract_manager(s32);  // fn_004c7040
};
#include "disc.h"

s32 T::init_contract_manager(s32 file)
{
    s32 *self = (s32 *)this;
    check_disc();
L9_l:;
    ;
    *self = 0;
    self[2] = 0;
    self[1] = 0;
    self[8] = 0;
    self[9] = 0;
    self[10] = 0;
    self[11] = 0;
    self[12] = 0;
    self[3] = 0;
    self[5] = 0;
    self[4] = 0;
    self[6] = 0;
    self[7] = 0;
    self[13] = 0;
    self[14] = 0;
    date_week_ahead.copy_date(&((T *)&game_date)->add_days_to_date(7));
    date_month_ahead.copy_date(&((T *)&game_date)->add_days_to_date(30));
    date_two_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(60));
    date_three_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(91));
    date_four_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(121));
    date_five_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(152));
    date_six_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(182));
    ((ClubRecords2 *)&date_year_ahead)->copy_date(&((T *)&game_date)->add_days_to_date(365));
    date_eighteen_months_ahead.copy_date(&((T *)&game_date)->add_days_to_date(550));
    date_three_years_ahead.copy_date(&((T *)&game_date)->add_days_to_date(1095));
    week_later_date.copy_date(&((T *)&game_date)->add_days_to_date(7));
    month_later_date.copy_date(&((T *)&game_date)->add_days_to_date(30));
    six_weeks_date.copy_date(&((T *)&game_date)->add_days_to_date(42));
    two_months_date.copy_date(&((T *)&game_date)->add_days_to_date(60));
    ten_weeks_date.copy_date(&((T *)&game_date)->add_days_to_date(70));
    three_months_date.copy_date(&((T *)&game_date)->add_days_to_date(91));
    if (file != 0) {
        ((ContractManager2 *)self)->load_contracts((char *)file);
    }
    return (s32)self;
}
