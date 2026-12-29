#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_2 {
    u8 field : 2;
};
struct Bits0_3 {
    u8 field : 3;
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
#pragma pack(1)

void ManagerManager::reset_club_boards()
{
    struct Frame {
        char out_info[16];
        char text[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        char text_5[12];
        u8 unused[4];
    } frame;
    s32 club_count_2;
    s32 value;
    Club *club;
    Club *clubs_2;
    Nation *nation;
    Competition *division;
    char *text_6;
    s32 value_2;
    s32 value_3;
    char *text_7;
    s16 value_4;
    float number;
    float number_2;
    double number_3;
    float current_reputation;
    double number_4;
    s16 reputation;
    s32 value_5;
    char *text_8;
    s16 value_6;
    float number_5;
    s32 value_7;
    char *text_9;
    s16 value_8;
    float number_6;
    s16 value_9;
    double current_reputation_2;
    char *text_10;
    s32 *physios;
    s32 *coaches;
    s32 *directors;
    Nation *nation_2;
    Nation *nation_3;
    s32 club_count_3;
    s32 count;
    Person *person;
    s32 national_job_nation;
    s8 national_job;
    s32 person_count_2;
    person = (Person *)*(s32 *)g_00ae23bc;
    person_count_2 = person_count;
    count = 0;
    *(s32 *)frame.out_info = 0;
    if (person_count_2 > 0) {
        do {
            national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                national_job = person->national_job;
                switch (national_job) {
                default:
                    if (national_job == 15 || national_job == 13) {
                        if (person->player != 0) {
                            person->national_job = 11;
                            goto L11_l;
                        }
                        person->national_job = 8;
                    }
                    person->national_job_nation = 0;
                L11_l:;
                    ;
                    if (person->club == 0 && person->club_job == 0) {
                        person->club_job = person->national_job;
                    }
                    if (person->national_job != 11) {
                        person->national_job = 0;
                    }
                    break;
                case 5:
                case 12:
                    *(s32 *)(national_job_nation + 207) = (s32)person;
                    break;
                case 11:
                    break;
                }
            }
            count++;
            person++;
        } while (count < person_count);
    }
    club_count_3 = club_count;
    club = clubs;
    clubs_2 = clubs;
    *(s32 *)&frame.out_info[4] = 0;
    if (club_count_3 > 0) {
        value_2 = 0;
        do {
            if (is_human_club(club) != 0) {
                nation_3 = club->nation;
                if (nation_3 == 0 || nation_3->continent == 0) {
                    goto L77_l;
                }
            }
            if (is_youth_national_team(club) != 0) {
                nation_2 = club->nation;
                if (nation_2 != 0 && club->reputation > nation_2->reputation * 200) {
                    club->reputation = club->nation->reputation * 200;
                }
                directors = (s32 *)club->directors;
                club->manager = 0;
                club->chairman = 0;
                club->assistant_manager = 0;
                *directors = 0;
                directors[1] = 0;
                directors[2] = 0;
                coaches = (s32 *)club->coaches;
                *coaches = 0;
                coaches[1] = 0;
                coaches[2] = 0;
                coaches[3] = 0;
                coaches[4] = 0;
                memset((s32 *)club->scouts, 0, 28);
                physios = (s32 *)clubs_2->physios;
                *physios = 0;
                physios[1] = 0;
                physios[2] = 0;
                club = clubs_2;
            }
            ((T *)((s32)this->club_records + value_2 + 65))->copy_date((u32)frame.text_2, (s32)((Date *)frame.text)->set_date(23, 6, 1971, -1));
            *(s16 *)((s32)this->club_records + value_2 + 14) = 0;
            *(s32 *)((s32)this->club_records + value_2 + 44) = 0;
            ((T *)((s32)this->club_records + value_2 + 24))->copy_date((u32)frame.text_3, (u32)&game_date);
            *(s8 *)((s32)this->club_records + value_2) = 0;
            *(double *)((s32)this->club_records + value_2 + 48) = (double)(club->reputation * club->reputation) * 0.25;
            text_10 = this->club_records;
            *(s32 *)((s32)text_10 + value_2 + 56) = 0;
            *(s32 *)((s32)text_10 + value_2 + 60) = 0;
            if (get_acting_manager(club) != 0) {
                ((T *)(club->id * 73 + (s32)this->club_records + 32))->copy_date((u32)frame.text_5, (s32)((Date *)frame.text_4)->set_date(23, 7, 1971, -1));
                if (get_acting_manager(club)->non_player == 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    current_reputation = (double)club->reputation;
                } else if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    if (club->manager != 0 && get_acting_manager(club)->non_player != 0) {
                        current_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                    } else {
                        current_reputation = 4500.0;
                        goto L46_l;
                    }
                } else {
                    current_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                    *(double *)&frame.out_info[8] = (double)club->reputation * 0.75;
                    if ((double)get_acting_manager(club)->non_player->current_reputation < *(double *)&frame.out_info[8]) {
                        current_reputation_2 = *(double *)&frame.out_info[8];
                        get_acting_manager(club)->non_player->current_reputation = (s32)current_reputation_2;
                        club = clubs_2;
                    }
                }
                if (current_reputation == 0.0) {
                    reputation = club->reputation;
                    if (reputation != 0) {
                        number_4 = (double)reputation * 0.75;
                    } else {
                        current_reputation = 5000.0;
                        goto L46_l;
                    }
                } else if (current_reputation < 500.0) {
                    number_4 = (double)(random_below(1000) + 500);
                } else {
                    goto L46_l;
                }
                current_reputation = number_4;
            L46_l:;
                ;
                number_3 = (double)club->reputation * 0.5 + 2500.0;
                if (number_3 == 0.0) {
                    number_3 = current_reputation * 1.5;
                } else if (number_3 < 500.0) {
                    number_3 = (double)(random_below(750) + 250);
                }
                number_2 = current_reputation / number_3 * 7500.0;
                *(float *)&frame.out_info[8] = (double)random_below(500) + number_2;
                *(s16 *)((s32)this->club_records + value_2 + 6) = (s32)(*(float *)&frame.out_info[8] - (double)random_below(500));
                value_9 = *(s16 *)((s32)this->club_records + value_2 + 6);
                if (value_9 < 0x1676) {
                    *(s16 *)((s32)this->club_records + value_2 + 6) = random_below(750) + 0x1676;
                } else if (value_9 > 0x251c) {
                    *(s16 *)((s32)this->club_records + value_2 + 6) = 0x2710 - random_below(500);
                }
                *(s32 *)&frame.out_info[8] = random_below(500);
                number_6 = (double)*(s32 *)&frame.out_info[8] + number_2;
                *(s32 *)&frame.out_info[8] = random_below(500);
                *(s16 *)((s32)this->club_records + value_2 + 8) = (s32)(number_6 - (double)*(s32 *)&frame.out_info[8]);
                text_9 = this->club_records;
                value_8 = *(s16 *)((s32)text_9 + value_2 + 8);
                value_7 = (s32)text_9 + value_2 + 8;
                if (value_8 < 0x1676) {
                    *(s16 *)((s32)this->club_records + value_2 + 8) = random_below(500) + 0x1676;
                } else if (value_8 > 0x2710) {
                    *(s16 *)value_7 = 0x2710;
                }
                *(s32 *)&frame.out_info[8] = random_below(1750);
                number_5 = (double)*(s32 *)&frame.out_info[8] + number_2;
                *(s32 *)&frame.out_info[8] = random_below(500);
                *(s16 *)((s32)this->club_records + value_2 + 10) = (s32)(number_5 - (double)*(s32 *)&frame.out_info[8]);
                text_8 = this->club_records;
                value_5 = (s32)text_8 + value_2 + 10;
                value_6 = *(s16 *)((s32)text_8 + value_2 + 10);
                if (value_6 < 0x157c) {
                    *(s16 *)((s32)this->club_records + value_2 + 10) = random_below(250) + 0x157c;
                } else if (value_6 > 0x2710) {
                    *(s16 *)value_5 = 0x2710;
                }
                *(s32 *)&frame.out_info[8] = random_below(2500);
                number = (double)*(s32 *)&frame.out_info[8] + number_2;
                *(s32 *)&frame.out_info[8] = random_below(500);
                *(s16 *)((s32)this->club_records + value_2 + 12) = (s32)(number - (double)*(s32 *)&frame.out_info[8]);
                text_7 = this->club_records;
                value_3 = (s32)text_7 + value_2 + 12;
                value_4 = *(s16 *)((s32)text_7 + value_2 + 12);
                if (value_4 < 0x157c) {
                    *(s16 *)((s32)this->club_records + value_2 + 12) = random_below(250) + 0x157c;
                } else if (value_4 > 0x2710) {
                    *(s16 *)value_3 = 0x2710;
                }
                *(s16 *)((s32)this->club_records + value_2 + 16) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 18) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 20) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 22) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 254;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 253;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 251;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 247;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 239;
                *(s8 *)((s32)this->club_records + value_2 + 4) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 3) = *(s8 *)((s32)this->club_records + value_2 + 3) & 225;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 223;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 191;
                *(s8 *)((s32)this->club_records + value_2 + 2) = ((Bits0_7 *)((s32)this->club_records + value_2 + 2))->field;
                *(s32 *)((s32)this->club_records + value_2 + 40) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 5) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 3) = *(s8 *)((s32)this->club_records + value_2 + 3) & 254;
                *(s8 *)((s32)this->club_records + value_2 + 64) = ((Bits0_3 *)((s32)this->club_records + value_2 + 64))->field;
                *(s8 *)((s32)this->club_records + value_2 + 64) = *(s8 *)((s32)this->club_records + value_2 + 64) & 248;
                reset_club_board_state(club, 1);
            } else if (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info == 0) {
                *(s16 *)((s32)this->club_records + value_2 + 6) = 0x1388;
                *(s16 *)((s32)this->club_records + value_2 + 8) = 0x1388;
                *(s16 *)((s32)this->club_records + value_2 + 10) = 0x1388;
                *(s16 *)((s32)this->club_records + value_2 + 12) = 0x1388;
                *(s16 *)((s32)this->club_records + value_2 + 14) = 16;
                *(s16 *)((s32)this->club_records + value_2 + 16) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 18) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 20) = 0;
                *(s16 *)((s32)this->club_records + value_2 + 22) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 254;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 253;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 251;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 247;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 239;
                *(s8 *)((s32)this->club_records + value_2 + 4) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 3) = *(s8 *)((s32)this->club_records + value_2 + 3) & 225;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 223;
                *(s8 *)((s32)this->club_records + value_2 + 2) = *(s8 *)((s32)this->club_records + value_2 + 2) & 191;
                *(s8 *)((s32)this->club_records + value_2 + 2) = ((Bits0_7 *)((s32)this->club_records + value_2 + 2))->field;
                *(s32 *)((s32)this->club_records + value_2 + 40) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 5) = 0;
                *(s8 *)((s32)this->club_records + value_2 + 3) = *(s8 *)((s32)this->club_records + value_2 + 3) & 254;
                *(s8 *)((s32)this->club_records + value_2 + 64) = ((Bits0_3 *)((s32)this->club_records + value_2 + 64))->field;
                *(s8 *)((s32)this->club_records + value_2 + 64) = *(s8 *)((s32)this->club_records + value_2 + 64) & 248;
                if (is_in_running_competition(club) == 0) {
                    if (is_human_club(club) == 0) {
                        text_6 = (char *)g_00adadfc;
                        if (text_6 != 0) {
                            division = club->division;
                            if (division != 0) {
                                nation = club->nation;
                                if (nation == 0 || ((s32 *)text_6)[division->id] == 0 || ((Bits0_2 *)&nation->league_selected)->field == 0) {
                                    goto L77_l;
                                }
                            } else {
                                goto L77_l;
                            }
                        } else {
                            goto L77_l;
                        }
                    } else {
                        goto L77_l;
                    }
                }
                reset_club_board_state(club, 1);
                open_manager_vacancy(club, 0);
            }
        L77_l:;
            ;
            club_count_2 = club_count;
            value = *(s32 *)&frame.out_info[4] + 1;
            value_2 += 73;
            clubs_2 = club + 1;
            *(s32 *)&frame.out_info[4] = value;
            club = clubs_2;
        } while (value < club_count_2);
    }
}
