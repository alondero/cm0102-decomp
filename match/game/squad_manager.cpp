// squad_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00859850 plays
s32 ItalyRules::check_transfer_completion(ContractOffer *transfer, Club *club, Date *date, s32 reason)
{
    s32 value;
    Competition *division;
    Club *buyer;
    Person *person;
    Competition *division_2;
    person = &persons[(s32)transfer->field_c];
    Club *old_club = (Club *)(s32)club_of(person);
    s8 foreign_count = 0;
    LinkedList *pending = (LinkedList *)transfer->club_id;
    buyer = &clubs[(s32)transfer->field_8];
    foreign_count = 0;
    if (pending != 0) {
        pending->current_node = pending->head_node;
        s32 item = ((LinkedList *)transfer->club_id)->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player(&persons[*(s32 *)item], club->nation, 1) != 0 && is_eu_person(&persons[*(s32 *)item], 0) == 0) {
                    foreign_count++;
                }
                item = ((LinkedList *)transfer->club_id)->next_item();
            } while (item != 0);
        }
    }
    if (club == buyer) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                division_2 = buyer->division;
                if (division_2 != 0) {
                    s32 division_id = division_2->id;
                    if (division_id != SPANISH_FIRST_DIVISION && division_id != SPANISH_SECOND_DIVISION) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                            return 0;
                        }
                        return 0;
                    }
                }
            }
            return can_complete_offer(transfer, club, date, reason);
        }
    } else if (transfer->club_id != 0) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, old_club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                foreign_count--;
            }
            if (foreign_count > 0) {
                division = buyer->division;
                if (division != 0) {
                    s32 division_id_2 = division->id;
                    if (division_id_2 != SPANISH_FIRST_DIVISION && division_id_2 != SPANISH_SECOND_DIVISION) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                        }
                        return 0;
                    }
                }
            }
            return can_complete_offer(transfer, club, date, reason);
        }
    } else {
        return can_complete_offer(transfer, club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}

// fn_00859aa0 exact alone
#include "match.h"
#include "disc.h"

struct T {
    s32 fn_00859aa0(s32);  // init
    void fn_00859bc0(s32);  // load
};

s32 T::fn_00859aa0(s32 file_name)
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    check_disc();
L9_l:;
    ;
    *(s16 *)self = 0;
    if (file_name != 0) {
        ((T *)self)->fn_00859bc0(file_name);
    }
    return self;
}

// fn_00859bc0 exact
u32 SquadManager::load(char *path)
{
    SquadManager *self = this;
    s32 out;
    char *file;
    file = open_zip_entry(path, squad_manager_load_text_1, 0, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_5, file, file, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 67);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)&out, 4, 1, (ZipArchive *)file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_5, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 74);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    self->last_selection_year = *(s16 *)&out;
    flush_buffered((u32)&value);
    return 1;
}

// fn_00859cc0 exact
s32 SquadManager::save(char *path)
{
    char *file;
    s32 selection_year = (u16)this->last_selection_year;
    file = open_zip_entry(path, squad_manager_load_text_1, 1, 22, 4);
    s32 file_handle = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_5, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&selection_year, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_5, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 111);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    flush_buffered((u32)&file_handle);
    return 1;
}

// fn_00859dc0 exact
u32 SquadManager::number_all_league_squads()
{
    SquadManager *self = this;
    s32 competition_count_3;
    League *league;
    self->last_selection_year = 0;
    s32 i = 0;
    s32 competition_count_4 = competition_count;
    if (competition_count_4 > 0) {
        do {
            league = (League *)((s32 *)competition_objects)[i];
            if (league != 0 && has_club_league_table(league->competition->id) != 0 && (s8)(league->field_52 & 2) != 0) {
                self->number_league_squads(league, 1, 0);
            }
            competition_count_3 = competition_count;
            i++;
        } while (i < competition_count_3);
        return competition_count_3;
    }
    return competition_count_4;
}

// fn_00859e20 exact
SLOT(22, V58_0, s16, (s32, s32));
struct T {
    s32 fn_007875e0(s32);
    s8 fn_0085a760(s32, s32);
};

void SquadManager::number_league_squads(League *league, s32 keep_shirts, s32 force_auto)
{
    s32 value;
    s32 linked_flag;
    char out_players[200];
    s32 shirt_number;
    Player *player;
    Person *person;
    Person **slot;
    Person *person_2;
    Person **entry;
    if (game_year == 1998) {
        keep_shirts = 1;
    }
    s16 club_total = ((V58_0 *)league)->call((u32)&value, 0);
    if (club_total > 0) {
        s32 offset = 0;
        s32 left = club_total;
        do {
            if (get_linked_club((Club *)*(s32 *)(offset + value), (Person *)&linked_flag, 1) == 0 || linked_flag != 0) {
                get_combined_squad((Club *)*(s32 *)(offset + value), (RoundScheduleEntry *)out_players, 0);
                if (((T *)news_manager)->fn_007875e0(*(s32 *)(offset + value)) != 0 && force_auto == 0) {
                    entry = (Person **)out_players;
                    for (s32 i = 50; i != 0; i--) {
                        person_2 = *entry;
                        if (person_2 != 0 && ((T *)this)->fn_0085a760((s32)person_2, *(s32 *)(offset + value)) < 0) {
                            set_squad_number(person_2, (Club *)*(s32 *)(offset + value), (s8)-((T *)this)->fn_0085a760((s32)person_2, *(s32 *)(offset + value)));
                        }
                        entry++;
                    }
                    post_squad_numbers_news((Club *)*(s32 *)(offset + value));
                } else {
                    if (keep_shirts != 0) {
                        slot = (Person **)out_players;
                        for (s32 count = 50; count != 0; count--) {
                            person = *slot;
                            if (person != 0 && person->id < person_count) {
                                player = person->player;
                                if (player != 0) {
                                    s8 shirt = player->squad_number;
                                    if (shirt < 0) {
                                        shirt_number = 0;
                                    } else if (shirt > 50) {
                                        shirt_number = 50;
                                    } else {
                                        shirt_number = shirt;
                                    }
                                    set_squad_number(person, (Club *)*(s32 *)(offset + value), shirt_number);
                                }
                            }
                            slot++;
                        }
                    }
                    assign_club_squad_numbers((Club *)*(s32 *)(offset + value), 1);
                }
            }
            offset += 4;
            left--;
        } while (left != 0);
    }
    s32 value_3 = value;
    if (value_3 != 0) {
        free_memory(value_3);
    }
}

// fn_00859fe0 plays alone
#include "game.h"
struct T {
    s8 fn_0085a760(s32, s32);
    void set_squad_number(s32, s32, s32);  // fn_0085a850
};
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void SquadManager::assign_club_squad_numbers(Club *club, s32 reassign_clashes)
{
    struct Frame {
        s16 values[20];
        s32 values_2[20];
        char text[116];
        s32 part_ec;
        char text_2[200];
        s32 values_3[50];
    } frame;
    s8 count;
    Person *person;
    Person **person_2;
    s8 i;
    Person *person_3;
    Person **person_4;
    s8 count_2;
    Person **person_5;
    s8 value;
    Club *contract;
    Person *person_6;
    s8 count_3;
    s32 highest;
    s32 count_13;
    s32 count_4;
    s32 preferred;
    Person *person_7;
    s32 value_3;
    s32 value_4;
    s32 preferred_2;
    s8 value_6;
    Club *contract_2;
    Person *player;
    s8 count_5;
    s32 *count_6;
    s32 value_7;
    s8 count_7;
    s32 sort_width;
    s32 count_8;
    s8 count_9;
    s32 value_8;
    s32 *count_10;
    s8 fill;
    s8 count_11;
    s8 count_12;
    Person *person_8;
    Club *linked_club;
    s32 person_count_2;
    s32 left;
    s32 value_9;
    s32 *squad;
    s32 person_count_3;
    count_9 = 0;
    person_count_3 = person_count;
    memset((s32 *)frame.text_2, 0, 200);
    memset(frame.values_2, 0, 200);
    fill = 0;
    highest = 255;
    squad = (s32 *)club->squad;
    for (left = 50; left != 0; left--) {
        value_9 = *squad;
        if (value_9 != 0 && *(s32 *)value_9 < person_count_3) {
            frame.values_3[count_9++] = value_9;
        }
        squad++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        person_count_2 = person_count;
        count_12 = 0;
        while (count_12 < 50) {
            if (count_9 >= 50) {
                break;
            }
            person_8 = linked_club->squad[count_12];
            if (person_8 != 0 && person_8->id < person_count_2) {
                frame.values_3[count_9++] = (s32)person_8;
            }
            count_12++;
        }
    }
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[0] = 1;
    frame.values[8] = 576;
    frame.values[9] = 576;
    frame.values[12] = 1;
    frame.values[3] = 528;
    frame.values[7] = 528;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[18] = 64;
    frame.values[11] = 16;
    frame.values[16] = 16;
    sort_width = 4;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[10] = 144;
    frame.values[13] = 4;
    frame.values[17] = 4;
    frame.values[19] = 4;
    assign_players_to_positions((u32)frame.values_3, count_9, (u32)frame.values, 11, 9, (u32)frame.values_2, 0x5840, club, 0, 0, 0, 0, 0, 0, 0);
    if (count_9 > 0) {
        count_8 = count_9;
        count_10 = frame.values_3;
        do {
            value_8 = *count_10;
            count_11 = 0;
            while (count_11 < 20) {
                if (frame.values_2[count_11] == value_8) {
                    break;
                }
                count_11++;
            }
            if (count_11 >= 20 && fill < 50) {
                do {
                    if (frame.values_2[fill] == 0) {
                        frame.values_2[fill] = value_8;
                        break;
                    }
                    fill++;
                } while (fill < 50);
            }
            count_10++;
            count_8--;
        } while (count_8 != 0);
        sort_width = 4;
    }
    here::fn_00945333((u32)frame.text, 30, sort_width, (u32)compare_people_by_age);
    count_7 = 0;
    count_5 = 0;
    count_6 = frame.values_2;
    do {
        value_7 = *count_6;
        if (value_7 != 0 && count_5 > count_7) {
            do {
                if (frame.values_2[count_7] == 0) {
                    if (count_7 < count_5) {
                        frame.values_2[count_7++] = value_7;
                        *count_6 = 0;
                        break;
                    }
                    break;
                }
                count_7++;
            } while (count_7 < count_5);
        }
        count_5++;
        count_6++;
    } while (count_5 < 50);
    count_3 = -1;
    value_3 = 0;
    count_4 = 1;
    while (count_3 > -51) {
        player = (Person *)*(s32 *)((u32)frame.values_2 + value_3);
        if (player != 0) {
            if (count_3 < -21 && ((contract_2 = (Club *)contract_manager_2->find_contract_with_club(player, club)) == 0 || (value_6 = contract_2->short_name[23] & 240) == 96 || value_6 == 112)) {
                ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
            } else {
                preferred = abs(((T *)this)->fn_0085a760(*(s32 *)((u32)frame.values_2 + value_3), (s32)club));
                if ((s8)preferred != 0) {
                    preferred_2 = (s8)preferred;
                    value_4 = (s32)&(&frame.part_ec)[preferred_2];
                    if ((&frame.part_ec)[preferred_2] != 0) {
                        ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                    } else {
                        if (reassign_clashes == 0 && ((s8)preferred < 12 ? count_3 < -11 : count_3 > -12)) {
                            ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                        } else {
                            if (reassign_clashes != 0) {
                                ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, (s8)-preferred);
                            }
                            if ((s8)preferred > 0) {
                                *(s32 *)value_4 = *(s32 *)((u32)frame.values_2 + value_3);
                                if ((s8)preferred > (s8)highest) {
                                    highest = (u8)preferred;
                                }
                            }
                        }
                    }
                } else if (*(s32 *)((u32)frame.text_2 + value_3) == 0) {
                    person_7 = (Person *)*(s32 *)((u32)frame.values_2 + value_3);
                    *(s32 *)((u32)frame.text_2 + value_3) = (s32)person_7;
                    ((T *)this)->set_squad_number((s32)person_7, (s32)club, count_3);
                    count_13 = (u8)count_4;
                    if (count_4 <= (s8)highest) {
                        highest = (u8)highest;
                    } else {
                        highest = count_13;
                    }
                }
            }
        }
        count_3--;
        value_3 += 4;
        count_4++;
    }
    count_2 = 0;
    person_5 = (Person **)frame.values_2;
    do {
        person_6 = *person_5;
        if (person_6 != 0 && count_2 < 40) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person_6, club);
            if (contract != 0) {
                value = contract->short_name[23] & 240;
                if (value != 96 && value != 112 && ((T *)this)->fn_0085a760((s32)*person_5, (s32)club) == 0) {
                    give_free_squad_number(club, *person_5);
                }
            }
        }
        count_2++;
        person_5++;
    } while (count_2 < 50);
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        i = 0;
        person_4 = (Person **)frame.text_2;
        do {
            person_3 = *person_4;
            if (person_3 != 0) {
                ((T *)this)->set_squad_number((s32)person_3, (s32)club, (s8)(i + 1));
            }
            i++;
            person_4++;
        } while (i < 50);
        return;
    }
    count = -1;
    person_2 = (Person **)frame.text_2;
    do {
        person = *person_2;
        if (person != 0) {
            ((T *)this)->set_squad_number((s32)person, (s32)club, count);
        }
        count--;
        person_2++;
    } while (count > -51);
}

// fn_0085a470 plays
struct T {
    s32 fn_0085a760(s32, s32);
    s32 set_squad_number(s32, s32, s32);  // fn_0085a850
};
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

Person *SquadManager::give_free_squad_number(Club *club, Person *person)
{
    struct Frame {
        char text[11];
        s8 part_b;
        char text_c[52];
        char out_players[200];
    } frame;
    SquadManager *self = this;
    s32 result;
    s8 low;
    s8 value;
    s8 value_2;
    s8 i;
    s8 value_3;
    s32 value_4;
    s32 *entry;
    s8 high;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    Player *player;
    s32 left;
    s32 value_8;
    *(s32 *)&frame.text[8] = (s32)self;
    if (person != 0) {
        memset((s32 *)frame.text_c, 0, 50);
        get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
        here::fn_00945333((u32)frame.out_players, 50, 4, (u32)compare_people_by_age);
        left = 50;
        entry = (s32 *)frame.out_players;
        while (left != 0) {
            value_4 = *entry;
            if (value_4 != 0) {
                value_8 = *(s32 *)(value_4 + 97);
                if (value_8 != 0 && *(s32 *)value_4 < person_count) {
                    value_4 = abs((s8)((T *)self)->fn_0085a760(value_4, (s32)club));
                    if ((s8)value_4 != 0) {
                        value_4 = (s8)value_4;
                        *(s8 *)((u32)&frame.part_b + value_4) = 1;
                    }
                } else if (value_8 == 0) {
                    *entry = 0;
                }
            }
            entry++;
            left--;
        }
        result = 0;
        *(s32 *)frame.text = -1;
        frame.text[4] = -1;
        while (1) {
            if ((s8)result == 0) {
                if (person->id < person_count) {
                    result = ((T *)self)->fn_0085a760((s32)person, (s32)club);
                    if ((s8)result == 0) {
                        player = person->player;
                        if (player->goalkeeper >= 15) {
                            frame.text[0] = 0;
                            frame.text[1] = -1;
                        } else if (player->defender < 15 && player->sweeper < 15) {
                            if (player->midfielder < 15 && player->defensive_midfielder < 15 && player->attacking_midfielder < 15) {
                                if (player->attacker >= 15) {
                                    frame.text[0] = 7;
                                    frame.text[1] = 8;
                                    frame.text[2] = 9;
                                    frame.text[3] = 10;
                                    frame.text[4] = -1;
                                }
                            } else {
                                frame.text[0] = 5;
                                frame.text[1] = 6;
                                frame.text[2] = 7;
                                frame.text[3] = -1;
                            }
                        } else if (player->right_side >= 15) {
                            frame.text[0] = 1;
                            frame.text[1] = -1;
                        } else if (player->left_side >= 15) {
                            frame.text[0] = 2;
                            frame.text[1] = -1;
                        } else {
                            frame.text[0] = 3;
                            frame.text[1] = 4;
                            frame.text[2] = 5;
                            frame.text[3] = -1;
                        }
                        i = 0;
                        while (1) {
                            value_2 = *(s8 *)((u32)frame.text + i);
                            result = (u8)value_2;
                            if (value_2 != -1) {
                                value = *(s8 *)((u32)frame.text_c + value_2);
                                result = (u8)value;
                                if (value != 0) {
                                    i++;
                                    if (i >= 5) {
                                        break;
                                    }
                                } else {
                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                        value_7 = *(s8 *)((u32)frame.text + i);
                                        frame.text[7] = value_7;
                                        result = ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(value_7 + 1));
                                    } else {
                                        value_6 = *(s8 *)((u32)frame.text + i);
                                        value_5 = -1 - value_6;
                                        frame.text[7] = value_6;
                                        result = ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, value_5);
                                    }
                                    *(s8 *)((u32)frame.text_c + frame.text[7]) = 1;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        if (*(s8 *)((u32)frame.text + i) == -1) {
                            high = 11;
                            while (high < 50) {
                                if (*(s8 *)((u32)frame.text_c + high) == 0) {
                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                        ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(high + 1));
                                    } else {
                                        ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(-1 - high));
                                    }
                                    *(s8 *)((u32)frame.text_c + high) = 1;
                                    break;
                                }
                                high++;
                            }
                            result = ((T *)*(s32 *)&frame.text[8])->fn_0085a760((s32)person, (s32)club);
                            if ((s8)result == 0) {
                                low = 10;
                                while (low >= 0) {
                                    value_3 = *(s8 *)((u32)frame.text_c + low);
                                    result = (u8)value_3;
                                    if (value_3 == 0) {
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                            ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(low + 1));
                                        } else {
                                            ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(-1 - low));
                                        }
                                        result = low;
                                        *(s8 *)((u32)frame.text_c + result) = 1;
                                        break;
                                    }
                                    low--;
                                }
                                self = (SquadManager *)*(s32 *)&frame.text[8];
                                result = 1;
                                continue;
                            }
                        }
                    }
                }
                self = (SquadManager *)*(s32 *)&frame.text[8];
                result = 1;
            } else {
                break;
            }
        }
        return (Person *)result;
    }
    return person;
}

// fn_0085a760 exact
namespace here {
    s32 fn_0053b620(s8);
}

u8 __stdcall fn_0085a760(s32 person, s32 club)
{
    if (person != 0) {
        if (club != 0) {
            if (((Person *)person)->id >= person_count) {
                return ((Person *)person)->player->squad_number;
            }
            StaffContracts *contract = contract_manager_2->find_contract((Person *)person);
            if (contract != 0 && here::fn_0053b620(((Person *)person)->club_job) != 0 && ((s32)contract->club_index == ((Club *)club)->id || &clubs[(s32)contract->club_index] == get_linked_club((Club *)club, 0, 1))) {
                return contract->field_3a;
            }
            StaffContracts *loan = contract_manager_2->find_second_contract((Person *)person);
            if (loan != 0) {
                if ((s32)loan->club_index != ((Club *)club)->id && &clubs[(s32)loan->club_index] != get_linked_club((Club *)club, 0, 1)) {
                    return 0;
                }
                return loan->field_3a;
            }
        }
    }
    return 0;
}

// fn_0085a850 exact
void SquadManager::set_squad_number(Person *person, Club *club, s8 value)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && club != 0) {
        if (value >= -50 && value <= 50) {
            StaffContracts *contract = contract_manager_2->find_contract(person);
            if (contract != 0 && ((s32)contract->club_index == club->id || &clubs[(s32)contract->club_index] == get_linked_club(club, 0, 1))) {
                contract->field_3a = value;
                return;
            }
            StaffContracts *loan = contract_manager_2->find_second_contract(person);
            if (loan != 0 && ((s32)loan->club_index == club->id || &clubs[(s32)loan->club_index] == get_linked_club(club, 0, 1))) {
                loan->field_3a = value;
                return;
            }
        } else {
            split_path(source_file_path_5, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 818);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0085a9b0 plays
SLOT(22, V58_0, s16, (s32, s32));
struct T {
    s32 fn_007875e0(s32);
};

u32 SquadManager::select_continental_squads(s32 phase)
{
    SquadManager *self = this;
    Club *club;
    Person *person;
    Person *people;
    s32 count = 0;
    s32 buffer = 0;
    if ((s8)phase == 1) {
        self->last_selection_year = game_year;
        people = persons;
        person = people;
        for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
            if (person->squad_selected_for != 0) {
                person->squad_selected_for = 0;
            }
        }
    }
    s32 pass = 0;
    s32 competition_id = phase;
    for (s32 left = 3; left != 0; left--) {
        s32 pass_gap = pass - count;
        switch (pass_gap) {
        case 2:
            competition_id = INTER_TOTO_CUP;
            break;
        case 1:
            competition_id = UEFA_CUP;
            break;
        case 0:
            competition_id = EUROPEAN_CHAMPIONS_CUP;
            break;
        }
        s32 competition = *(s32 *)((s32)competition_objects + competition_id * 4);
        if (competition != count) {
            s16 club_total = ((V58_0 *)competition)->call((u32)&buffer, phase);
            if (club_total > count) {
                do {
                    club = (Club *)((s32 *)buffer)[count];
                    if (club != 0 && club->euro_flag == competition_id) {
                        if (((T *)news_manager)->fn_007875e0((s32)club) != 0) {
                            self->post_registration_news(club, competition_id, phase);
                        } else {
                            squad_numbers->pick_registration_squad(club, phase, 0);
                        }
                    }
                    count++;
                } while (count < club_total);
            }
            s32 buffer_2 = buffer;
            count = 0;
            count = 0;
            if (buffer_2 != 0) {
                free_memory(buffer_2);
                buffer = 0;
            }
        }
        pass++;
    }
    return pass;
}

// fn_0085aae0 plays
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 SquadManager::pick_registration_squad(Club *club, s8 phase, s32 second_list)
{
    struct Frame {
        u8 unused[4];
        s16 values[26];
        s32 values_2[50];
        s32 values_3[50];
        char out_players[200];
    } frame;
    s8 result;
    s32 registered;
    s8 registered_left;
    s8 registered_2;
    s32 squad_index;
    s8 count;
    s8 size;
    s32 total;
    s32 player;
    s8 player_flags;
    s8 count_2;
    s8 i;
    s32 candidate;
    s8 count_3;
    s8 dropped;
    s32 left;
    Person *person;
    Person **entry;
    s8 squad_selected_for;
    registered = 0;
    dropped = 0;
    count_2 = 0;
    get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
    if (phase == 1) {
        size = second_list != 0 ? 14 : 9;
    } else {
        size = 14;
    }
    memset(frame.values_2, 0, 200);
    entry = (Person **)frame.out_players;
    for (left = 50; left != 0; left--) {
        person = *entry;
        if (person != 0 && person->id < person_count) {
            if (club_is_5(person) == 0 && contract_manager_2->find_second_contract(person) == 0 && (s8)(person->squad_selected_for & 24) == 0) {
                frame.values_3[count_2++] = (s32)person;
                squad_selected_for = person->squad_selected_for;
                if (squad_selected_for != 0 && phase != 1) {
                    if (squad_selected_for == 1) {
                        person->squad_selected_for = 0;
                    } else if (squad_selected_for == 4) {
                        person->squad_selected_for = 2;
                    }
                    if (person->squad_selected_for == 2) {
                        registered = (u8)(registered + 1);
                    }
                }
            }
        }
        registered_2 = registered;
        result = registered;
        entry++;
    }
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[8] = 576;
    frame.values[9] = 576;
    frame.values[0] = 1;
    frame.values[3] = 528;
    frame.values[7] = 528;
    frame.values[12] = 1;
    frame.values[19] = 1;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[18] = 64;
    frame.values[21] = 64;
    frame.values[22] = 64;
    frame.values[11] = 16;
    frame.values[16] = 16;
    frame.values[23] = 16;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[10] = 144;
    frame.values[13] = 4;
    frame.values[17] = 4;
    frame.values[20] = 4;
    frame.values[24] = 4;
    assign_players_to_positions((u32)frame.values_3, count_2, (u32)frame.values, 11, size, (u32)frame.values_2, 0x5840, club, 0, 0, 0, 0, 0, 0, 0);
    if (phase == 3) {
        result = registered_2;
        for (i = 0; i < count_2; i++) {
            result = registered;
            if (dropped >= 2) {
                break;
            }
            candidate = frame.values_3[i];
            if (candidate != 0 && *(s8 *)(candidate + 109) == 2) {
                count_3 = 0;
                while (1) {
                    if (frame.values_2[count_3] != candidate) {
                        count_3++;
                        if (count_3 >= 25) {
                            *(s8 *)(candidate + 109) = second_list != 0 ? 4 : 0;
                            dropped++;
                            registered_left = registered - 1;
                            registered = (u8)registered_left;
                            if (registered_left <= 21) {
                                registered = 21;
                                break;
                            }
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            result = registered;
        }
    }
    squad_index = size;
    count = 0;
    total = squad_index + 11;
    if (total > 0) {
        squad_index = 0;
        do {
            player = frame.values_2[squad_index];
            if (player != 0) {
                if (phase == 1) {
                    if (second_list != 0) {
                        *(s8 *)(player + 109) = 1;
                    } else {
                        *(s8 *)(player + 109) = 2;
                    }
                    result++;
                } else {
                    player_flags = *(s8 *)(player + 109);
                    if (player_flags != 2 && (s8)(player_flags & 8) == 0 && result < total) {
                        *(s8 *)(player + 109) = second_list == 0 ? 2 : 1;
                        result++;
                    }
                }
            }
            count++;
            squad_index = count;
        } while (squad_index < total);
    }
    return (u8)result;
}

// fn_0085add0 exact
u32 SquadManager::has_numbered_squad(Club *club, StaffContracts *other_division)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(source_file_path_5, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1200);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (club->division == 0) {
        return (u32)club->division;
    }
    if (((s32 *)competition_objects)[club->division->id] == 0) {
        return ((s32 *)competition_objects)[club->division->id];
    }
    if ((s8)(*(s8 *)(((s32 *)competition_objects)[club->division->id] + 82) & 2) == 0) {
        return 0;
    }
    if (other_division != 0 && (s8)(*(s8 *)(((s32 *)competition_objects)[(s32)other_division->person_id] + 82) & 2) == 0) {
        return 0;
    }
    return 1;
}

// fn_0085aec0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

Club *SquadManager::post_squad_numbers_news(Club *input)
{
    SquadManager *unused_this = this;
    Club *result;
    Message o_scratch(0x18, 0);
    ((NewsObject *)&o_scratch)->set_value(0, (u32)input->id);
    ((NewsObject *)&o_scratch)->set_value(1, 0);
    result = news_manager->send_to_club((char *)&o_scratch, input);
    return result;
}

// fn_0085af40 exact
char *SquadManager::write_squad_numbers_news(NewsObject *item, s32 full_text, CompText *comp_text)
{
    char *result;
    char *result_2;
    Club *club;
    char *club_name;
    s32 club_id = item->get_value(0);
    club = &clubs[club_id];
    s32 submitted = item->get_value(1);
    s32 short_name_ptr = (s32)&club->short_name_gender;
    club_name = club->short_name;
    if (full_text != 0) {
        format_text(text_buffer, squad_numbers_news_text_1, *(s8 *)short_name_ptr, *(s8 *)short_name_ptr, club_name);
        comp_text->set_text(text_buffer);
        result_2 = comp_text->add_replacement(club_name, 2005, (s32)club);
        if (submitted != 0) {
            format_text(text_buffer, squad_numbers_news_text_2);
            return (char *)comp_text->append_text(text_buffer);
        }
        return result_2;
    }
    format_text(text_buffer, squad_numbers_news_text_3, *(s8 *)short_name_ptr, *(s8 *)short_name_ptr, club_name);
    comp_text->set_text(text_buffer);
    result = comp_text->add_replacement(club_name, 2005, (s32)club);
    return result;
}

// fn_0085b020 exact
void SquadManager::post_registration_news(Club *club, s32 competition_id, s8 phase)
{
    char out_players[200];
    s8 registered;
    u8 squad_limit;
    s32 squad_total;
    s32 left;
    s8 player_flags;
    s32 registered_person;
    s32 *entry;
    registered = 0;
    squad_limit = 25;
    get_combined_squad(club, (RoundScheduleEntry *)out_players, 0);
    entry = (s32 *)out_players;
    for (left = 50; left != 0; left--) {
        registered_person = *entry;
        if (registered_person != 0 && *(s32 *)registered_person < person_count) {
            player_flags = *(s8 *)(registered_person + 109);
            if (player_flags != 0 && (s8)(player_flags & 24) == 0) {
                registered++;
            }
        }
        entry++;
    }
    if (registered == 25 && phase != 3) {
        return;
    }
    if (phase == 3) {
        squad_total = registered + 2;
        squad_limit = 25;
        if (squad_total <= 25) {
            squad_limit = (u8)squad_total;
        }
    }
    if (competition_id == INTER_TOTO_CUP) {
        competition_id = UEFA_CUP;
    }
    Message message(25, 0);
    ((NewsObject *)&message)->set_value(0, club->id);
    ((NewsObject *)&message)->set_value(1, competition_id);
    ((NewsObject *)&message)->set_value(2, phase);
    ((NewsObject *)&message)->set_value(3, 0);
    ((NewsObject *)&message)->set_value(4, (s8)squad_limit);
    ((NewsObject *)&message)->set_value(5, registered);
    ((NewsObject *)&message)->set_value(6, 0);
    news_manager->send_to_club((char *)&message, club);
}

// fn_0085b190 plays
void SquadManager::write_registration_news(NewsObject *item, s32 full_text, CompText *comp_text)
{
    Club *club_2;
    s32 club_index;
    Club *clubs_2;
    char *short_name;
    s8 phase_2;
    s32 closing;
    Competition *competition;
    Competition *competitions_2;
    s32 competition_index;
    char *short_name_2;
    Club *club;
    s32 club_index_2;
    Club *clubs_3;
    char *short_name_3;
    s32 open_places;
    s8 registered;
    s8 phase;
    s8 added;
    char *short_name_4;
    char *short_name_5;
    s32 short_name_6;
    s8 squad_limit;
    s32 short_name_7;
    s32 short_name_gender;
    s32 short_name_gender_2;
    s32 places_left_2;
    s32 short_name_8;
    s32 short_name_9;
    s32 short_name_gender_3;
    s32 short_name_gender_4;
    s32 places_left;
    char *short_name_10;
    char *short_name_11;
    if (full_text != 0) {
        club_index_2 = item->get_value(0);
        clubs_3 = clubs;
        club = &clubs_3[club_index_2];
        competition_index = item->get_value(1);
        competitions_2 = competitions;
        competition = &competitions_2[competition_index];
        phase = item->get_value(2);
        closing = item->get_value(3);
        squad_limit = item->get_value(4);
        registered = item->get_value(5);
        added = item->get_value(6);
        if (phase == 1) {
            short_name_10 = competition->short_name;
            short_name_11 = club->short_name;
            format_text(text_buffer, registration_news_text_1, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, short_name_11, squad_limit, short_name_10);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_11, 2005, (s32)club);
            comp_text->add_replacement(short_name_10, 2000, (s32)competition);
            if (closing != 0 && added >= 0) {
                format_text(text_buffer, registration_news_text_2, added);
                comp_text->append_text(text_buffer);
                return;
            }
        } else if (phase == 2) {
            if (competition->id == EUROPEAN_CHAMPIONS_CUP) {
                places_left = squad_limit - registered;
                if (places_left == 1) {
                    format_text(text_buffer, registration_news_text_3, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                } else {
                    short_name_gender_4 = club->short_name_gender;
                    short_name_8 = (s32)competition->short_name;
                    short_name_9 = (s32)club->short_name;
                    short_name_gender_3 = competition->short_name_gender;
                    if (registered != 0) {
                        format_text(text_buffer, registration_news_text_4, short_name_gender_4, short_name_gender_4, short_name_gender_3, short_name_gender_3, short_name_9, places_left, short_name_8);
                    } else {
                        format_text(text_buffer, registration_news_text_5, short_name_gender_4, short_name_gender_4, short_name_gender_3, short_name_gender_3, short_name_9, squad_limit, short_name_8);
                    }
                }
            } else {
                places_left_2 = squad_limit - registered;
                if (places_left_2 == 1) {
                    format_text(text_buffer, registration_news_text_6, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                } else {
                    short_name_gender_2 = club->short_name_gender;
                    short_name_6 = (s32)competition->short_name;
                    short_name_7 = (s32)club->short_name;
                    short_name_gender = competition->short_name_gender;
                    if (registered != 0) {
                        format_text(text_buffer, registration_news_text_7, short_name_gender_2, short_name_gender_2, short_name_gender, short_name_gender, short_name_7, places_left_2, short_name_6);
                    } else {
                        format_text(text_buffer, registration_news_text_8, short_name_gender_2, short_name_gender_2, short_name_gender, short_name_gender, short_name_7, squad_limit, short_name_6);
                    }
                }
            }
            short_name_5 = clubs_3[club_index_2].short_name;
            short_name_4 = competitions_2[competition_index].short_name;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_5, 2005, (s32)club);
            comp_text->add_replacement(short_name_4, 2000, (s32)competition);
            if (closing != 0) {
                if (added == 0) {
                    format_text(text_buffer, registration_news_text_9);
                    comp_text->append_text(text_buffer);
                    return;
                }
                if (added == 1) {
                    format_text(text_buffer, registration_news_text_10);
                    comp_text->append_text(text_buffer);
                    return;
                }
                if (registered != 0) {
                    if (added >= 0) {
                        format_text(text_buffer, registration_news_text_11, added);
                        comp_text->append_text(text_buffer);
                        return;
                    }
                } else if (added >= 0) {
                    format_text(text_buffer, registration_news_text_12, added);
                    comp_text->append_text(text_buffer);
                    return;
                }
                strcpy(text_buffer, empty_text);
                comp_text->append_text(text_buffer);
                return;
            }
        } else if (phase == 3) {
            open_places = -registered + 25;
            if (open_places < 2 && (s8)open_places == 0) {
                format_text(text_buffer, registration_news_text_13, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
            } else if (open_places < 2 && (s8)open_places == 1) {
                format_text(text_buffer, registration_news_text_14, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
            } else {
                format_text(text_buffer, registration_news_text_15, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
            }
            short_name_3 = clubs_3[club_index_2].short_name;
            short_name_2 = competitions_2[competition_index].short_name;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_3, 2005, (s32)club);
            comp_text->add_replacement(short_name_2, 2000, (s32)competition);
            if (closing != 0) {
                format_text(text_buffer, registration_news_text_16);
                comp_text->append_text(text_buffer);
                return;
            }
        }
    } else {
        club_index = item->get_value(0);
        clubs_2 = clubs;
        club_2 = &clubs_2[club_index];
        phase_2 = item->get_value(2);
        if (phase_2 == 1) {
            format_text(text_buffer, registration_news_text_17, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else if (phase_2 == 2) {
            format_text(text_buffer, registration_news_text_18, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else if (phase_2 == 3) {
            format_text(text_buffer, registration_news_text_19, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else {
            return;
        }
        short_name = clubs_2[club_index].short_name;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(short_name, 2005, (s32)club_2);
    }
}
