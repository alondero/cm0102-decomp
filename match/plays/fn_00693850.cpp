#include "game.h"
struct T {

};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;

u8 ManagerManager::format_board_player_views(char *out, Club *club, s32 players_out)
{
    u8 whole_frame[4856];
    ManagerManager *self = this;
    s8 sell_count;
    s8 keep_count;
    s8 sign_count;
    s32 arguments;
    s32 value;
    u32 value_2;
    s8 count;
    s32 value_3;
    u32 value_4;
    s32 value_5;
    s32 value_6;
    u32 value_7;
    s32 value_8;
    s32 value_9;
    s32 person;
    s32 count_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 count_3;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 count_4;
    s32 value_20;
    s32 value_21;
    s8 i;
    Competition *competition;
    s32 value_22;
    s32 reputation;
    s16 name;
    Competition *competition_2;
    Club *club_2;
    Person *contract;
    Person *person_2;
    s8 j;
    s32 value_23;
    Club *club_3;
    Person *contract_2;
    Person *person_3;
    Person *person_4;
    s8 club_squad_count;
    s8 wealth_rating;
    Finance *club_finances;
    s16 reputation_2;
    s32 is_human_club_2;
    Person *chairman;
    sign_count = 0;
    keep_count = 0;
    sell_count = 0;
    value_9 = 0;
    if (out != 0 && club != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            is_human_club_2 = is_human_club(club);
            if (is_human_club_2 == 0) {
                club_squad_count = count_club_squad(club, is_human_club_2, is_human_club_2);
                if (club_squad_count < 15) {
                    value_5 = 1;
                    value_8 = 0;
                } else {
                    reputation_2 = club->reputation;
                    if (reputation_2 >= 2000 || club_squad_count <= 30) {
                        value_5 = 0;
                        value_8 = 0;
                        if (reputation_2 < 3250) {
                            value_5 = 0;
                            value_8 = 0;
                            if (club_squad_count <= 45) {
                                goto L12_l;
                            }
                        } else {
                            goto L12_l;
                        }
                    }
                    value_8 = 1;
                    value_5 = 0;
                }
            L12_l:;
                ;
                club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                if (club_finances != 0) {
                    wealth_rating = club_finances->get_wealth_rating();
                    if (wealth_rating != -2) {
                        if (wealth_rating != -1) {
                            value_8 = 0;
                        } else {
                            value_9 = 1;
                        }
                    } else {
                        value_9 = 1;
                        if ((s8)value_8 == 0) {
                            value_9 = 1;
                            if (club->reputation < 3500) {
                                value_9 = 1;
                                if (club_squad_count > 40) {
                                    value_8 = 1;
                                    value_9 = 1;
                                }
                            }
                        }
                    }
                } else {
                    value_9 = 0;
                }
                list_disliked_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (j = 0; j < *(s8 *)&whole_frame[6]; j++) {
                    value_23 = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4;
                    person_4 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4);
                    if (person_4 != 0 && person_4->player != 0 && person_4->club_job == 11) {
                        contract_2 = contract_manager_2->find_contract(person_4);
                        found_contract = contract_2;
                        if (contract_2 != 0) {
                            club_3 = &clubs[(s32)contract_2->first_name];
                            if (club_3 != 0 && club_3 == club) {
                                person_3 = (Person *)*(s32 *)value_23;
                                if (person_3->player->current_reputation < club->reputation && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person_3, 0) == 0 && has_contract_status_flags((Person *)*(s32 *)value_23, club_3) == 0 && contract_manager_2->find_contract_with_club((Person *)*(s32 *)value_23, club_3) != 0 && *(s8 *)(contract_manager_2->find_contract_with_club((Person *)*(s32 *)value_23, club_3) + 73) == 0) {
                                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + sell_count++ * 4) = *(s32 *)value_23;
                                }
                            }
                        }
                    }
                }
                list_favourite_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (i = 0; i < *(s8 *)&whole_frame[6]; i++) {
                    value_22 = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4;
                    person_2 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4);
                    if (person_2 != 0 && person_2->player != 0 && person_2->club_job == 11) {
                        contract = contract_manager_2->find_contract(person_2);
                        found_contract = contract;
                        if (contract != 0) {
                            club_2 = &clubs[(s32)contract->first_name];
                            if (club_2 != 0 && club_2 == club) {
                                competition_2 = (Competition *)*(s32 *)value_22;
                                if (competition_2->name[20] < 36 && *(s16 *)&competition_2->foreground->name[7] > club->reputation - 750) {
                                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + keep_count++ * 4) = (s32)competition_2;
                                    continue;
                                }
                            }
                        }
                        competition = (Competition *)*(s32 *)value_22;
                        name = *(s16 *)&competition->foreground->name[7];
                        if (name > 0x1194) {
                            reputation = club->reputation;
                            if (name > reputation - 750 && name < reputation + 750 && competition->name[20] < 35) {
                                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + sign_count++ * 4) = (s32)competition;
                            }
                        }
                    }
                }
                if (players_out != 0) {
                    value_15 = sign_count;
                    value_14 = 0;
                    if (value_15 > 0) {
                        value_20 = players_out;
                        count_4 = value_15;
                        do {
                            value_21 = value_20 + 4;
                            count_4--;
                            *(s32 *)value_20 = *(s32 *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + value_20 - players_out);
                            value_20 = value_21;
                            value_14 = value_15;
                        } while (count_4 != 0);
                    }
                    count_3 = keep_count;
                    if (count_3 > 0) {
                        value_18 = players_out + value_14 * 4;
                        value_14 += count_3;
                        value_16 = (u32)*(u8 (*)[12])(s32)&whole_frame[36];
                        do {
                            value_17 = value_16 + 4;
                            value_19 = value_18 + 4;
                            count_3--;
                            *(s32 *)value_18 = *(s32 *)*(s32 *)value_16;
                            value_16 = value_17;
                            value_18 = value_19;
                        } while (count_3 != 0);
                    }
                    count_2 = sell_count;
                    if (count_2 > 0) {
                        value_12 = players_out + value_14 * 4;
                        value_10 = (u32)*(u8 (*)[16])(s32)&whole_frame[8];
                        do {
                            value_11 = value_10 + 4;
                            value_13 = value_12 + 4;
                            count_2--;
                            *(s32 *)value_12 = *(s32 *)*(s32 *)value_10;
                            value_10 = value_11;
                            value_12 = value_13;
                        } while (count_2 != 0);
                    }
                }
                switch (sign_count) {
                default:
                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[2856] = 0;
                    break;
                case 3:
                    {
                        format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                        {
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 4), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[256], 200, 1);
                            {
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 8), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[456], 200, 1);
                                format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], g_00a02fa0, (u32)*(u8 (*)[200])(s32)&whole_frame[56], (u32)*(u8 (*)[200])(s32)&whole_frame[256], (u32)*(u8 (*)[200])(s32)&whole_frame[456]);
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 4), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[256], 200, 1);
                            format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], g_00a02f30, (u32)*(u8 (*)[200])(s32)&whole_frame[56], (u32)*(u8 (*)[200])(s32)&whole_frame[256]);
                        }
                        break;
                        case 1:
                            format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                        format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], g_00a02ee0, (u32)*(u8 (*)[200])(s32)&whole_frame[56]);
                    }
                    break;
                }
                switch (keep_count) {
                default:
                    *(s8 *)*(u8 (*)[1000])(s32)&whole_frame[1856] = 0;
                    break;
                case 3:
                    {
                        char arguments_2[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], arguments_2, 200, 1);
                        {
                            char out_2[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), out_2, 200, 1);
                            {
                                char out_3[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 8), out_3, 200, 1);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], g_00a02e50, arguments_2, out_2, out_3);
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], arguments_2, 200, 1);
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), out_2, 200, 1);
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], g_00a02ddc, arguments_2, out_2);
                        }
                        break;
                        case 1:
                            person = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[36];
                        format_person_name((Person *)person, arguments_2, 200, 1);
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 30) {
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], g_00a02d90, arguments_2);
                        } else {
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], g_00a02d44, arguments_2);
                        }
                    }
                    break;
                }
                switch (sell_count) {
                default:
                    *(s8 *)*(u8 (*)[1000])(s32)&whole_frame[856] = 0;
                    break;
                case 3:
                    {
                        char arguments_3[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                        {
                            char out_4[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), out_4, 200, 1);
                            {
                                char out_5[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), out_5, 200, 1);
                                if ((s8)value_8 != 0) {
                                    if ((s8)value_9 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02c40, arguments_3, out_4, out_5);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02b60, arguments_3, out_4, out_5);
                                        break;
                                    }
                                } else {
                                    if ((s8)value_5 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02a7c, arguments_3, out_4, out_5);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a029f0, arguments_3, out_4, out_5);
                                }
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), out_4, 200, 1);
                            if ((s8)value_8 != 0) {
                                if ((s8)value_9 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02904, arguments_3, out_4);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02838, arguments_3, out_4);
                                }
                            } else if ((s8)value_5 != 0) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02758, arguments_3, out_4);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a026e0, arguments_3, out_4);
                            }
                        }
                        break;
                        case 1:
                            format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                        if ((s8)value_8 != 0) {
                            if ((s8)value_9 != 0) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02614, arguments_3);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02578, arguments_3);
                            }
                        }
                        if ((s8)value_5 != 0) {
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a024bc, arguments_3);
                        } else {
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], g_00a02474, arguments_3);
                        }
                    }
                    break;
                }
                count = 0;
                *(s8 *)(*(u8 (*)[2000])(s32)&whole_frame[2856] + 1000) = 0;
                if (sign_count != 0) {
                    count = 1;
                    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8] = (u32)*(u8 (*)[2000])(s32)&whole_frame[2856];
                }
                if (keep_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[1856];
                }
                if (sell_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[856];
                }
                arguments = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8];
                if ((s8)value_9 != 0) {
                    if ((s8)value_8 != 0 && sell_count == 0) {
                        value_7 = count - 1;
                        if (value_7 <= 3) {
                            value_6 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                            switch ((s32)value_7) {
                            case 3:
                                format_text(out, g_00a02318, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                                return sign_count + keep_count + sell_count;
                            case 2:
                                format_text(out, g_00a021dc, arguments, value_6, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                                break;
                            case 1:
                                break;
                            case 0:
                                format_text(out, g_00a02038, arguments);
                                goto L157_l;
                            }
                            format_text(out, g_00a020fc, arguments, value_6);
                            return sign_count + keep_count + sell_count;
                        }
                        format_text(out, g_00a01fe4);
                        return sign_count + keep_count + sell_count;
                    }
                } else if ((s8)value_5 != 0 && sell_count == 0) {
                    value_4 = count - 1;
                    if (value_4 <= 3) {
                        value_3 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                        switch ((s32)value_4) {
                        case 3:
                            format_text(out, g_00a01ea8, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                            return sign_count + keep_count + sell_count;
                        case 2:
                            format_text(out, g_00a01da0, arguments, value_3, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                            break;
                        case 1:
                            break;
                        case 0:
                            format_text(out, g_00a01c38, arguments);
                            goto L157_l;
                        }
                        format_text(out, g_00a01cc8, arguments, value_3);
                        return sign_count + keep_count + sell_count;
                    }
                    format_text(out, g_00a01be4);
                    return sign_count + keep_count + sell_count;
                }
                value_2 = count - 1;
                if (value_2 <= 3) {
                    value = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                    switch ((s32)value_2) {
                    case 3:
                        format_text(out, g_00a01af4, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                        return sign_count + keep_count + sell_count;
                    case 2:
                        format_text(out, g_00a01a34, arguments, value, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                        break;
                    case 1:
                        break;
                    case 0:
                        format_text(out, g_00a01960, arguments);
                        goto L157_l;
                    }
                    format_text(out, g_00a019a8, arguments, value);
                    return sign_count + keep_count + sell_count;
                }
                *out = 0;
                return 0;
            L157_l:;
                ;
                return sign_count + keep_count + sell_count;
            }
        }
    }
    *out = 0;
    return 0;
}
