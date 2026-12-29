#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)

void League::apply_promotion_and_relegation_spa_first()
{
    struct Frame {
        char out_info[8];
        u8 unused[8];
        char file_name[256];
        char file_type[256];
        char file_type_2[256];
        char file_name_2[256];
    } frame;
    s32 league;
    char *text;
    s16 i;
    s32 value;
    League *third_group;
    League **league_2;
    s32 other_league;
    s16 j;
    s32 value_2;
    char *table_entries;
    s32 value_3;
    s8 count;
    League *second_group;
    s16 k;
    s32 value_4;
    char *table_entries_2;
    s32 value_5;
    s8 count_2;
    League *first_group;
    s16 m;
    s32 value_6;
    char *table_entries_3;
    s32 value_7;
    s8 count_3;
    s16 n;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 count_4;
    s16 index;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 count_5;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 count_6;
    s16 value_17;
    s32 value_18;
    s32 table_row;
    s32 reserve_division;
    Club *linked_club;
    s32 value_19;
    s32 value_20;
    s32 reserve_division_2;
    s32 value_21;
    Competition *reserve_division_3;
    Competition *division;
    s16 i_2;
    s32 reserve_division_4;
    Club *linked_club_2;
    s8 value_22;
    s32 value_23;
    Competition *reserve_division_5;
    s32 value_24;
    Competition *division_2;
    s32 value_25;
    text = (char *)(g_00adadfc);
    league = ((s32 *)text)[SPANISH_SECOND_DIVISION];
    i_2 = 0;
    other_league = ((s32 *)text)[SPANISH_SECOND_DIVISION_B];
    league_2 = (League **)*(s32 *)(other_league + 12);
    first_group = *league_2;
    second_group = league_2[1];
    third_group = league_2[2];
    if (this->team_count > 0) {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        count_4 = 0;
        count_5 = 0;
        count_6 = 0;
        table_row = (s32)third_group;
        do {
            value_24 = i_2 * 59;
            linked_club_2 = get_linked_club((Club *)*(s32 *)((s32)this->table_entries + value_24), (Person *)frame.out_info, 1);
            if (linked_club_2 != 0 && *(s32 *)frame.out_info != 0) {
                division_2 = linked_club_2->division;
                if (division_2 != 0) {
                    if (*(s32 *)division_2 == SPANISH_SECOND_DIVISION) {
                        table_row = (s32)((League *)league)->find_table_row(linked_club_2, 0);
                        if (table_row == 0) {
                            split_path(spa_first_source, (char *)table_row, (char *)table_row, frame.file_name_2, frame.file_type_2);
                            print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 1217);
                            show_message(error_title, message_text, 0);
                        } else {
                            value_25 = table_row + 55;
                            if (*(s8 *)((s32)this->table_entries + value_24 + 55) == 3) {
                                if (*(s8 *)value_25 != 3) {
                                    if (*(s8 *)value_25 == 0) {
                                        count_6++;
                                    }
                                    *(s8 *)(table_row + 55) = -5;
                                    ((Comp *)league)->send_promotion_news(this->competition, linked_club_2, *(s32 *)((s32)this->table_entries + value_24), 1);
                                    count_5++;
                                }
                                goto L48_l;
                            }
                            if (*(s8 *)value_25 != 3) {
                                if (*(s8 *)value_25 == 0) {
                                    count_6++;
                                }
                                goto L47_l;
                            }
                            goto L48_l;
                        }
                    } else if (division_2 != 0) {
                        reserve_division_5 = linked_club_2->reserve_division;
                        if (reserve_division_5 != 0 && *(s32 *)division_2 == SPANISH_SECOND_DIVISION_B && *(s8 *)((s32)this->table_entries + value_24 + 55) == 3) {
                            value_23 = *(s32 *)reserve_division_5;
                            if (value_23 == SPANISH_SECOND_DIVISION_B1) {
                                table_row = (s32)((League *)other_league)->find_table_row(linked_club_2, 0);
                            } else if (value_23 == SPANISH_SECOND_DIVISION_B2) {
                                table_row = (s32)first_group->find_table_row(linked_club_2, 0);
                            } else if (value_23 == SPANISH_SECOND_DIVISION_B3) {
                                table_row = (s32)second_group->find_table_row(linked_club_2, 0);
                            } else if (value_23 == SPANISH_SECOND_DIVISION_B4) {
                                table_row = (s32)third_group->find_table_row(linked_club_2, 0);
                            }
                            if (table_row == 0) {
                                {
                                    {
                                        split_path(spa_first_source, (char *)table_row, (char *)table_row, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 1276);
                                    }
                                }
                                show_message(error_title, message_text, 0);
                            } else {
                                value_22 = *(s8 *)(table_row + 55);
                                if (value_22 != 3) {
                                    if (value_22 == 0) {
                                        reserve_division_4 = *(s32 *)linked_club_2->reserve_division;
                                        if (reserve_division_4 == SPANISH_SECOND_DIVISION_B1) {
                                            count_4++;
                                        } else {
                                            if (reserve_division_4 == SPANISH_SECOND_DIVISION_B2) {
                                                count_3++;
                                            } else {
                                                if (reserve_division_4 == SPANISH_SECOND_DIVISION_B3) {
                                                    count_2++;
                                                } else {
                                                    if (reserve_division_4 == SPANISH_SECOND_DIVISION_B4) {
                                                        count++;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    goto L47_l;
                                }
                                goto L48_l;
                            }
                        } else {
                            goto L48_l;
                        }
                    } else {
                        goto L48_l;
                    }
                    left_button_down = 0;
                    goto L48_l;
                L47_l:;
                    ;
                    *(s8 *)(table_row + 55) = -2;
                }
            }
        L48_l:;
            ;
            i_2++;
        } while (i_2 < this->team_count);
    } else {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        count_4 = 0;
        count_5 = 0;
        count_6 = 0;
        table_row = (s32)third_group;
    }
    *(s32 *)&frame.out_info[4] = 0;
    if (*(s16 *)(league + 62) > 0) {
        do {
            value_20 = *(s16 *)&frame.out_info[4] * 59;
            linked_club = get_linked_club((Club *)*(s32 *)(*(s32 *)(league + 177) + value_20), (Person *)frame.out_info, 1);
            if (linked_club != 0 && *(s32 *)frame.out_info != 0) {
                division = linked_club->division;
                if (division != 0) {
                    reserve_division_3 = linked_club->reserve_division;
                    if (reserve_division_3 != 0 && *(s32 *)division == SPANISH_SECOND_DIVISION_B) {
                        value_21 = *(s32 *)reserve_division_3;
                        if (value_21 == SPANISH_SECOND_DIVISION_B1) {
                            table_row = (s32)((League *)other_league)->find_table_row(linked_club, 0);
                        } else if (value_21 == SPANISH_SECOND_DIVISION_B2) {
                            table_row = (s32)first_group->find_table_row(linked_club, 0);
                        } else if (value_21 == SPANISH_SECOND_DIVISION_B3) {
                            table_row = (s32)second_group->find_table_row(linked_club, 0);
                        } else if (value_21 == SPANISH_SECOND_DIVISION_B4) {
                            table_row = (s32)third_group->find_table_row(linked_club, 0);
                        }
                        if (table_row == 0) {
                            {
                                char file_type_3[256];
                                {
                                    char file_name_3[256];
                                    split_path(spa_first_source, (char *)table_row, (char *)table_row, file_name_3, file_type_3);
                                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1326);
                                }
                            }
                            show_message(error_title, message_text, table_row);
                            left_button_down = table_row;
                        } else {
                            value_19 = table_row + 55;
                            if (*(s8 *)(*(s32 *)(league + 177) + value_20 + 55) == 3) {
                                if (*(s8 *)value_19 != 3) {
                                    if (*(s8 *)value_19 == 0) {
                                        reserve_division_2 = *(s32 *)linked_club->reserve_division;
                                        if (reserve_division_2 == SPANISH_SECOND_DIVISION_B1) {
                                            count_4++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B2) {
                                            count_3++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B3) {
                                            count_2++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B4) {
                                            count++;
                                        }
                                    }
                                    *(s8 *)(table_row + 55) = 3;
                                    ((Comp *)other_league)->send_promotion_news(this->competition, linked_club, *(s32 *)(*(s32 *)(league + 177) + value_20), 1);
                                }
                            } else if (*(s8 *)value_19 != 3) {
                                if (*(s8 *)value_19 == 0) {
                                    reserve_division = *(s32 *)linked_club->reserve_division;
                                    if (reserve_division == SPANISH_SECOND_DIVISION_B1) {
                                        count_4++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B2) {
                                        count_3++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B3) {
                                        count_2++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B4) {
                                        count++;
                                    }
                                }
                                *(s8 *)(table_row + 55) = -2;
                            }
                        }
                    }
                }
            }
            value_18 = *(s32 *)&frame.out_info[4] + 1;
            value_17 = *(s16 *)(league + 62);
            *(s32 *)&frame.out_info[4] = value_18;
        } while ((s16)value_18 < value_17);
    }
    for (index = 0; index < *(s16 *)(league + 62); index++) {
        if (count_6 == 0) {
            if (count_5 == 0) {
                break;
            }
        } else {
            value_16 = index * 59;
            value_15 = *(s32 *)(league + 177);
            value_14 = value_16 + value_15 + 55;
            if (*(s8 *)(value_16 + value_15 + 55) == -1) {
                *(s8 *)value_14 = 0;
                count_6--;
                continue;
            }
            if (count_5 == 0) {
                continue;
            }
        }
        value_13 = index * 59;
        value_12 = *(s32 *)(league + 177);
        value_11 = value_13 + value_12 + 55;
        if (*(s8 *)(value_13 + value_12 + 55) == 3) {
            *(s8 *)value_11 = -2;
            count_5--;
        }
    }
    for (n = 0; n < *(s16 *)(other_league + 62); n++) {
        if (count_4 == 0) {
            break;
        }
        value_10 = n * 59;
        value_9 = *(s32 *)(other_league + 177);
        value_8 = value_10 + value_9 + 55;
        if (*(s8 *)(value_10 + value_9 + 55) == -1) {
            *(s8 *)value_8 = 0;
            count_4--;
        }
    }
    for (m = 0; m < first_group->team_count; m++) {
        if (count_3 == 0) {
            break;
        }
        value_7 = m * 59;
        table_entries_3 = first_group->table_entries;
        value_6 = value_7 + (s32)table_entries_3 + 55;
        if (*(s8 *)(value_7 + (s32)table_entries_3 + 55) == -1) {
            *(s8 *)value_6 = 0;
            count_3--;
        }
    }
    for (k = 0; k < second_group->team_count; k++) {
        if (count_2 == 0) {
            break;
        }
        value_5 = k * 59;
        table_entries_2 = second_group->table_entries;
        value_4 = value_5 + (s32)table_entries_2 + 55;
        if (*(s8 *)(value_5 + (s32)table_entries_2 + 55) == -1) {
            *(s8 *)value_4 = 0;
            count_2--;
        }
    }
    for (j = 0; j < third_group->team_count; j++) {
        if (count == 0) {
            break;
        }
        value_3 = j * 59;
        table_entries = third_group->table_entries;
        value_2 = value_3 + (s32)table_entries + 55;
        if (*(s8 *)(value_3 + (s32)table_entries + 55) == -1) {
            *(s8 *)value_2 = 0;
            count--;
        }
    }
    for (i = 0; i < *(s16 *)(league + 62); i++) {
        value = i * 59 + *(s32 *)(league + 177) + 55;
        if (*(s8 *)value == -5) {
            *(s8 *)value = 3;
        }
    }
}
