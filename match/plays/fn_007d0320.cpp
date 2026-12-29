#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)

void League::move_reserve_teams()
{
    struct Frame {
        s32 out_info;
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        char file_type_2[256];
        char file_name_2[256];
    } frame;
    s32 first;
    char *table;
    s16 value;
    s32 value_2;
    League *third;
    League **sub_leagues;
    s32 second;
    s16 n;
    s32 value_3;
    char *table_entries;
    s32 value_4;
    s8 count;
    League *fourth;
    s16 m;
    s32 value_5;
    char *table_entries_2;
    s32 value_6;
    s8 count_2;
    s16 k;
    s32 value_7;
    s8 count_3;
    s16 j;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 second_wanted;
    s8 moved;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 first_wanted;
    s16 i;
    s32 entry;
    s32 reserve_division;
    Club *linked_club;
    s32 value_14;
    s32 value_15;
    s32 reserve_division_2;
    s32 value_16;
    Competition *reserve_division_3;
    Competition *division;
    s16 i_2;
    s32 reserve_division_4;
    Club *parent;
    s8 value_17;
    s32 reserve_id;
    Competition *reserve;
    s32 offset;
    Competition *division_2;
    s8 status;
    table = (char *)(g_00adadfc);
    second = ((s32 *)table)[PORTUGUESE_SECOND_DIVISION_B];
    first = ((s32 *)table)[PORTUGUESE_SECOND_DIVISION];
    sub_leagues = (League **)*(s32 *)(second + 12);
    third = sub_leagues[1];
    fourth = *sub_leagues;
    second_wanted = 0;
    moved = 0;
    i_2 = 0;
    if (this->team_count > 0) {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        first_wanted = 0;
        entry = (s32)third;
        do {
            offset = i_2 * 59;
            parent = get_linked_club((Club *)*(s32 *)((s32)this->table_entries + offset), (Person *)&frame.out_info, 1);
            if (parent != 0 && frame.out_info != 0) {
                division_2 = parent->division;
                if (division_2 != 0) {
                    if (*(s32 *)division_2 == PORTUGUESE_SECOND_DIVISION) {
                        entry = (s32)((League *)first)->find_table_row(parent, 0);
                        if (entry == 0) {
                            split_path(por_prm_source, (char *)entry, (char *)entry, frame.file_name_2, frame.file_type_2);
                            print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 912);
                            show_message(error_title, message_text, 0);
                        } else {
                            status = *(s8 *)(entry + 55);
                            if (*(s8 *)((s32)this->table_entries + offset + 55) == 3) {
                                if (status != 3) {
                                    if (status == 0) {
                                        first_wanted++;
                                    }
                                    *(s8 *)(entry + 55) = -5;
                                    ((Comp *)first)->send_promotion_news(this->competition, parent, *(s32 *)((s32)this->table_entries + offset), 1);
                                    moved++;
                                }
                                goto L43_l;
                            }
                            if (status != 3) {
                                if (status == 0) {
                                    first_wanted++;
                                }
                                goto L42_l;
                            }
                            goto L43_l;
                        }
                    } else if (division_2 != 0) {
                        reserve = parent->reserve_division;
                        if (reserve != 0 && *(s32 *)division_2 == PORTUGUESE_SECOND_DIVISION_B && *(s8 *)((s32)this->table_entries + offset + 55) == 3) {
                            reserve_id = *(s32 *)reserve;
                            if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                entry = (s32)((League *)second)->find_table_row(parent, 0);
                            } else if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                entry = (s32)fourth->find_table_row(parent, 0);
                            } else if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                entry = (s32)third->find_table_row(parent, 0);
                            }
                            if (entry == 0) {
                                {
                                    {
                                        split_path(por_prm_source, (char *)entry, (char *)entry, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 969);
                                    }
                                }
                                show_message(error_title, message_text, 0);
                            } else {
                                value_17 = *(s8 *)(entry + 55);
                                if (value_17 != 3) {
                                    if (value_17 == 0) {
                                        reserve_division_4 = *(s32 *)parent->reserve_division;
                                        if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                            count_3++;
                                        } else {
                                            if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                                count_2++;
                                            } else {
                                                if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                                    count++;
                                                }
                                            }
                                        }
                                    }
                                    goto L42_l;
                                }
                                goto L43_l;
                            }
                        } else {
                            goto L43_l;
                        }
                    } else {
                        goto L43_l;
                    }
                    left_button_down = 0;
                    goto L43_l;
                L42_l:;
                    ;
                    *(s8 *)(entry + 55) = -2;
                }
            }
        L43_l:;
            ;
            i_2++;
        } while (i_2 < this->team_count);
        second_wanted = moved;
    } else {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        first_wanted = 0;
        entry = (s32)third;
    }
    for (i = 0; i < *(s16 *)(first + 62); i++) {
        value_15 = i * 59;
        linked_club = get_linked_club((Club *)*(s32 *)(*(s32 *)(first + 177) + value_15), (Person *)&frame.out_info, 1);
        if (linked_club != 0 && frame.out_info != 0) {
            division = linked_club->division;
            if (division != 0) {
                reserve_division_3 = linked_club->reserve_division;
                if (reserve_division_3 != 0 && *(s32 *)division == PORTUGUESE_SECOND_DIVISION_B) {
                    value_16 = *(s32 *)reserve_division_3;
                    if (value_16 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                        entry = (s32)((League *)second)->find_table_row(linked_club, 0);
                    } else if (value_16 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                        entry = (s32)fourth->find_table_row(linked_club, 0);
                    } else if (value_16 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                        entry = (s32)third->find_table_row(linked_club, 0);
                    }
                    if (entry == 0) {
                        {
                            char file_type_3[256];
                            {
                                char file_name_3[256];
                                split_path(por_prm_source, (char *)entry, (char *)entry, file_name_3, file_type_3);
                                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1015);
                            }
                        }
                        show_message(error_title, message_text, entry);
                        left_button_down = entry;
                    } else {
                        value_14 = entry + 55;
                        if (*(s8 *)(*(s32 *)(first + 177) + value_15 + 55) == 3) {
                            if (*(s8 *)value_14 != 3) {
                                if (*(s8 *)value_14 == 0) {
                                    reserve_division_2 = *(s32 *)linked_club->reserve_division;
                                    if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                        count_3++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                        count_2++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                        count++;
                                    }
                                }
                                *(s8 *)(entry + 55) = 3;
                                ((Comp *)second)->send_promotion_news(this->competition, linked_club, *(s32 *)(*(s32 *)(first + 177) + value_15), 1);
                            }
                        } else if (*(s8 *)value_14 != 3) {
                            if (*(s8 *)value_14 == 0) {
                                reserve_division = *(s32 *)linked_club->reserve_division;
                                if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                    count_3++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                    count_2++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                    count++;
                                }
                            }
                            *(s8 *)(entry + 55) = -2;
                        }
                    }
                }
            }
        }
    }
    for (j = 0; j < *(s16 *)(first + 62); j++) {
        if (first_wanted == 0) {
            if (second_wanted == 0) {
                break;
            }
        } else {
            value_13 = j * 59;
            value_12 = *(s32 *)(first + 177);
            value_11 = value_13 + value_12 + 55;
            if (*(s8 *)(value_13 + value_12 + 55) == -1) {
                *(s8 *)value_11 = 0;
                first_wanted--;
                continue;
            }
            if (second_wanted == 0) {
                continue;
            }
        }
        value_10 = j * 59;
        value_9 = *(s32 *)(first + 177);
        value_8 = value_10 + value_9 + 55;
        if (*(s8 *)(value_10 + value_9 + 55) == 3) {
            *(s8 *)value_8 = -2;
            second_wanted--;
        }
    }
    for (k = 0; k < *(s16 *)(second + 62); k++) {
        if (count_3 == 0) {
            break;
        }
        value_7 = k * 59 + *(s32 *)(second + 177) + 55;
        if (*(s8 *)value_7 == -1) {
            *(s8 *)value_7 = 0;
            count_3--;
        }
    }
    for (m = 0; m < fourth->team_count; m++) {
        if (count_2 == 0) {
            break;
        }
        value_6 = m * 59;
        table_entries_2 = fourth->table_entries;
        value_5 = value_6 + (s32)table_entries_2 + 55;
        if (*(s8 *)(value_6 + (s32)table_entries_2 + 55) == -1) {
            *(s8 *)value_5 = 0;
            count_2--;
        }
    }
    for (n = 0; n < third->team_count; n++) {
        if (count == 0) {
            break;
        }
        value_4 = n * 59;
        table_entries = third->table_entries;
        value_3 = value_4 + (s32)table_entries + 55;
        if (*(s8 *)(value_4 + (s32)table_entries + 55) == -1) {
            *(s8 *)value_3 = 0;
            count--;
        }
    }
    for (value = 0; value < *(s16 *)(first + 62); value++) {
        value_2 = value * 59 + *(s32 *)(first + 177) + 55;
        if (*(s8 *)value_2 == -5) {
            *(s8 *)value_2 = 3;
        }
    }
}
