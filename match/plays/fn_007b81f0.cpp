#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00616f20(u8, s32, s32, u8);
}
void before() {}

void write_scouting_report_news(s32 news_item, s32 part, CompText *comp_text)
{
    char text[200];
    char fixture[132];
    char arguments[200];
    char out[200];
    char text_2[8];
    s8 value;
    u8 form[24];
    char out_value[20];
    s32 club_index;
    s32 is_club_search;
    s32 is_finished_2;
    s32 youth_search;
    PlayerSearch *report;
    s32 scout_index;
    s32 value_2;
    s32 name_gender;
    Competition *competition;
    s32 region;
    s32 value_3;
    s8 competition_index;
    PlayerSearch *owner_report;
    s32 owner_scout_index;
    s32 value_4;
    s32 value_5;
    s32 nation_index;
    PlayerSearch *scout_search;
    s32 scout_index_2;
    s32 value_6;
    s32 value_7;
    s32 i;
    Person *person;
    s32 person_count_2;
    s32 value_8;
    s32 *pointer;
    s32 found_count;
    Club *scouted_club;
    Club *club_table_2;
    Person *current_scout;
    PlayerSearch *scout_search_2;
    s32 scout_index_3;
    s32 value_9;
    s32 news_club_index;
    Person *assigned_scout;
    s32 value_10;
    s32 name_gender_2;
    Competition *competition_2;
    s32 name_gender_3;
    Person *person_2;
    PlayerSearch *scout_search_3;
    s32 scout_index_4;
    s32 value_11;
    s32 arguments_2;
    s32 nation_offset;
    s32 arguments_3;
    s32 opposition_index;
    s8 unused;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s32 value_12;
    s32 value_13;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    s8 unused_24;
    s8 unused_25;
    s8 unused_26;
    s8 unused_27;
    s8 unused_28;
    s8 unused_29;
    s8 unused_30;
    s8 unused_31;
    Held10 held10;
    *(s32 *)&form[16] = 0;
    if (news_item == 0 || comp_text == 0) {
        REPORT_ERROR(player_search_source, 0x13c5);
    } else {
        text_2[0] = 1;
        text_2[1] = ((T *)news_item)->get_value(0);
        read_person_record(news_item, (u32)text_2, (u32)&held10);
        news_club_index = ((T *)news_item)->get_value(text_2[0]++);
        is_finished_2 = ((T *)news_item)->get_value(text_2[0]++);
        nation_index = ((T *)news_item)->get_value(text_2[0]++);
        competition_index = ((T *)news_item)->get_value(text_2[0]++);
        region = ((T *)news_item)->get_value(text_2[0]++);
        youth_search = ((T *)news_item)->get_value(text_2[0]++);
        is_club_search = ((T *)news_item)->get_value(text_2[0]++);
        club_index = ((T *)news_item)->get_value(text_2[0]++);
        found_count = ((T *)news_item)->get_value(text_2[0]++);
        if (is_club_search != 0) {
            if (found_count > 0) {
                *(s32 *)&form[20] = found_count;
                value_13 = (u32)((u8 *)&fixture + 4);
                do {
                    *(s32 *)(value_13 - 4) = ((T *)news_item)->get_value(text_2[0]++);
                    *(s32 *)value_13 = ((T *)news_item)->get_value(text_2[0]++);
                    *(s32 *)(value_13 + 4) = ((T *)news_item)->get_value(text_2[0]++);
                    *(s32 *)(value_13 + 8) = ((T *)news_item)->get_value(text_2[0]++);
                    *(s32 *)(value_13 + 12) = ((T *)news_item)->get_value(text_2[0]++);
                    *(s32 *)(value_13 + 16) = ((T *)news_item)->get_value(text_2[0]++);
                    *(s16 *)(value_13 + 20) = ((T *)news_item)->get_value(text_2[0]++);
                    value_13 += 26;
                    value_12 = *(s32 *)&form[20] -= 1;
                } while (value_12 != 0);
            }
            *(s8 *)&form[1] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)form = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[2] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[10] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[5] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[6] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[7] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[9] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[3] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[4] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[11] = ((T *)news_item)->get_value(text_2[0]++);
            opposition_index = ((T *)news_item)->get_value(text_2[0]++);
            ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[20] = ((T *)news_item)->get_value(text_2[0]++);
            *(s8 *)&form[12] = ((T *)news_item)->get_value(text_2[0]++);
            club_table_2 = clubs;
            scouted_club = &club_table_2[club_index];
            *(s32 *)&form[16] = (s32)&club_table_2[opposition_index];
        } else {
            *(s8 *)&form[1] = 0;
            *(s8 *)form = 0;
            *(s8 *)&form[2] = 0;
            *(s8 *)&form[10] = 0;
            *(s8 *)&form[5] = 0;
            *(s8 *)&form[6] = 0;
            *(s8 *)&form[7] = 0;
            *(s8 *)&form[9] = 0;
            *(s8 *)&form[3] = 0;
            *(s8 *)&form[4] = 0;
            *(s8 *)&form[11] = 0;
            *(s8 *)&form[20] = 0;
            scouted_club = 0;
        }
        ((CompUtil *)comp_text)->clear_comp_text();
        if (part != 0) {
            format_name_by_indexes((Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), arguments, 200, 1, *(s32 *)((u8 *)&held10 + 12));
            if (nation_index > -1) {
                nation_offset = nation_index * 290;
                get_nation_adjective((Nation *)(nation_offset + g_00ae23a8), out, 200, 1);
                if (is_finished_2 != 0) {
                    if (news_club_index == 0) {
                        format_text(text_buffer, g_00a70fb4, *(s8 *)(nation_offset + g_00ae23a8 + 55), *(s8 *)(nation_offset + g_00ae23a8 + 55), arguments, out);
                    } else {
                        arguments_3 = *(s8 *)(nation_offset + g_00ae23a8 + 55);
                        if (news_club_index == 1) {
                            format_text(text_buffer, g_00a70f4c, arguments_3, arguments_3, arguments, out);
                        } else {
                            format_text(text_buffer, g_00a70ed8, arguments_3, arguments_3, arguments, out, news_club_index);
                        }
                    }
                } else {
                    if (news_club_index == 0) {
                        format_text(text_buffer, g_00a70e74, *(s8 *)(nation_offset + g_00ae23a8 + 55), *(s8 *)(nation_offset + g_00ae23a8 + 55), arguments, out);
                    } else {
                        arguments_2 = *(s8 *)(nation_offset + g_00ae23a8 + 55);
                        if (news_club_index == 1) {
                            format_text(text_buffer, g_00a70e10, arguments_2, arguments_2, arguments, out);
                        } else {
                            format_text(text_buffer, g_00a70da4, arguments_2, arguments_2, arguments, news_club_index, out);
                        }
                    }
                }
                comp_text->set_text(text_buffer);
                value_11 = *(s32 *)((u8 *)&held10 + 12);
                if (value_11 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_11 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                    comp_text->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
                    scout_search_3 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
                    scout_index_4 = scout_search_3->scout_index;
                    if (scout_index_4 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_4 * 110), scout_search_3->field_174, scout_search_3->field_178, scout_search_3->field_17c, (CompStats *)((s32)scout_search_3 + 388)) != 0) {
                        person_2 = (Person *)(*(s32 *)g_00ae23bc + scout_search_3->scout_index * 110);
                    } else {
                        person_2 = 0;
                    }
                    if ((s32)person_2 == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110) {
                        comp_text->add_replacement(out, 2020, text_2[1]);
                    }
                }
                return;
            }
            if (competition_index > -1) {
                here::fn_00616f20(competition_index, (u32)out, 200, 1);
                if (is_finished_2 != 0) {
                    if (news_club_index == 0) {
                        format_text(text_buffer, g_00a70d30, 100, 100, arguments, out);
                    } else if (news_club_index == 1) {
                        format_text(text_buffer, g_00a70cc8, 100, 100, arguments, out);
                    } else {
                        format_text(text_buffer, g_00a70c54, 100, 100, arguments, out, news_club_index);
                    }
                } else if (news_club_index == 0) {
                    format_text(text_buffer, g_00a70bf0, 100, 100, arguments, out);
                } else if (news_club_index == 1) {
                    format_text(text_buffer, g_00a70b8c, 100, 100, arguments, out);
                } else {
                    format_text(text_buffer, g_00a70b20, 100, 100, arguments, news_club_index, out);
                }
            } else {
                if (region > -1) {
                    competition_2 = &competitions[region];
                    strcpy(out, competition_2->name);
                    if (is_finished_2 != 0) {
                        if (news_club_index == 0) {
                            format_text(text_buffer, g_00a70aac, competition_2->name_gender, competition_2->name_gender, arguments, out);
                        } else {
                            name_gender_3 = competition_2->name_gender;
                            if (news_club_index == 1) {
                                format_text(text_buffer, g_00a70a44, name_gender_3, name_gender_3, arguments, out);
                            } else {
                                format_text(text_buffer, g_00a709d0, name_gender_3, name_gender_3, arguments, out, news_club_index);
                            }
                        }
                    } else {
                        if (news_club_index == 0) {
                            format_text(text_buffer, g_00a7096c, competition_2->name_gender, competition_2->name_gender, arguments, out);
                        } else {
                            name_gender_2 = competition_2->name_gender;
                            if (news_club_index == 1) {
                                format_text(text_buffer, g_00a70908, name_gender_2, name_gender_2, arguments, out);
                            } else {
                                format_text(text_buffer, g_00a7089c, name_gender_2, name_gender_2, arguments, news_club_index, out);
                            }
                        }
                    }
                    comp_text->set_text(text_buffer);
                    value_10 = *(s32 *)((u8 *)&held10 + 12);
                    if (value_10 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_10 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                        comp_text->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
                        report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
                        goto L143_l;
                    }
                    return;
                }
                if (youth_search != 0) {
                    format_text(out, g_00a7088c);
                    if (is_finished_2 != 0) {
                        if (news_club_index == 0) {
                            format_text(text_buffer, g_00a70828, arguments, out);
                        } else {
                            if (news_club_index == 1) {
                                format_text(text_buffer, g_00a707bc, arguments, out);
                            } else {
                                format_text(text_buffer, g_00a70754, arguments, out, news_club_index);
                            }
                        }
                    } else {
                        if (news_club_index == 0) {
                            format_text(text_buffer, g_00a706f8, arguments, out);
                        } else {
                            if (news_club_index == 1) {
                                format_text(text_buffer, g_00a7069c, arguments, out);
                            } else {
                                format_text(text_buffer, g_00a7063c, arguments, news_club_index, out);
                            }
                        }
                    }
                } else {
                    if (is_club_search == 0) {
                        REPORT_ERROR(player_search_source, 0x1570);
                        return;
                    }
                    strcpy(out, clubs[club_index].short_name);
                    value = 0;
                    write_opposition_report(text_buffer, (Club *)*(s32 *)&form[16], scouted_club, *(s32 *)&form[20], (u32)form, found_count, (Preferences *)fixture, (u32)out_value, (u32)&value);
                    comp_text->set_text(text_buffer);
                    if (found_count > 0) {
                        *(s32 *)&form[16] = found_count;
                        value_8 = (u32)((u8 *)&fixture + 4);
                        do {
                            pointer = (s32 *)out_value;
                            for (i = 0; i < value; i = i + 1, pointer = pointer + 1) {
                                person_count_2 = *(s32 *)value_8;
                                if (person_count_2 < 0 || person_count_2 > person_count) {
                                    REPORT_ERROR(player_search_source, 0x1540);
                                } else if (person_count_2 == *pointer) {
                                    person = (Person *)(*(s32 *)g_00ae23bc + person_count_2 * 110);
                                    format_name_by_indexes((Club *)*(s32 *)(value_8 + 4), (Club *)*(s32 *)(value_8 + 8), (char *)*(s32 *)(value_8 + 12), text, 200, 1, person_count_2);
                                    if (matches_person_identity(person, (Club *)*(s32 *)(value_8 + 4), (Club *)*(s32 *)(value_8 + 8), (char *)*(s32 *)(value_8 + 12), 0) != 0) {
                                        comp_text->add_replacement(text, 2007, (s32)person);
                                    }
                                }
                            }
                            value_8 += 26;
                            value_7 = *(s32 *)&form[16] -= 1;
                        } while (value_7 != 0);
                    }
                    value_6 = *(s32 *)((u8 *)&held10 + 12);
                    if (value_6 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_6 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                        comp_text->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
                        scout_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
                        scout_index_2 = scout_search->scout_index;
                        if (scout_index_2 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_2 * 110), scout_search->field_174, scout_search->field_178, scout_search->field_17c, (CompStats *)((s32)scout_search + 388)) != 0) {
                            assigned_scout = (Person *)(*(s32 *)g_00ae23bc + scout_search->scout_index * 110);
                            goto L65_l;
                        }
                        goto L64_l;
                    }
                    return;
                }
            }
            comp_text->set_text(text_buffer);
            value_9 = *(s32 *)((u8 *)&held10 + 12);
            if (value_9 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_9 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                comp_text->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
                scout_search_2 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
                scout_index_3 = scout_search_2->scout_index;
                if (scout_index_3 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_3 * 110), scout_search_2->field_174, scout_search_2->field_178, scout_search_2->field_17c, (CompStats *)((s32)scout_search_2 + 388)) != 0) {
                    current_scout = (Person *)(*(s32 *)g_00ae23bc + scout_search_2->scout_index * 110);
                    goto L88_l;
                }
                goto L87_l;
            }
            return;
        }
        if (nation_index > -1) {
            value_5 = nation_index * 290;
            get_nation_adjective((Nation *)(value_5 + g_00ae23a8), out, 200, 1);
            if (is_finished_2 != 0) {
                format_text(text_buffer, g_00a70614, *(s8 *)(value_5 + g_00ae23a8 + 55), *(s8 *)(value_5 + g_00ae23a8 + 55), out);
            } else {
                format_text(text_buffer, g_00a705ec, *(s8 *)(value_5 + g_00ae23a8 + 55), *(s8 *)(value_5 + g_00ae23a8 + 55), out);
            }
            comp_text->set_text(text_buffer);
            value_4 = *(s32 *)((u8 *)&held10 + 12);
            if (value_4 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_4 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                owner_report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
            } else {
                return;
            }
        } else if (competition_index > -1) {
            here::fn_00616f20(competition_index, (u32)out, 200, 1);
            if (is_finished_2 != 0) {
                format_text(text_buffer, g_00a705c4, 100, 100, out);
            } else {
                format_text(text_buffer, g_00a7059c, 100, 100, out);
            }
            comp_text->set_text(text_buffer);
            value_3 = *(s32 *)((u8 *)&held10 + 12);
            if (value_3 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_3 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                owner_report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
            } else {
                return;
            }
        } else {
            if (region > -1) {
                competition = &competitions[region];
                strcpy(out, competition->name);
                name_gender = competition->name_gender;
                if (is_finished_2 != 0) {
                    format_text(text_buffer, g_00a70574, name_gender, name_gender, out);
                } else {
                    format_text(text_buffer, g_00a7054c, name_gender, name_gender, out);
                }
                comp_text->set_text(text_buffer);
                value_2 = *(s32 *)((u8 *)&held10 + 12);
                if (value_2 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_2 * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), (CompStats *)(u32)((u8 *)&held10 + 16)) != 0) {
                    report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(text_2[1], 0);
                    goto L143_l;
                }
                return;
            }
            if (youth_search != 0) {
                if (is_finished_2 != 0) {
                    format_text(text_buffer, g_00a70534);
                } else {
                    format_text(text_buffer, g_00a70520);
                }
            } else {
                if (is_club_search == 0) {
                    REPORT_ERROR(player_search_source, 0x15f0);
                    return;
                }
                format_text(text_buffer, g_00a704f8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            comp_text->set_text(text_buffer);
            return;
        }
        owner_scout_index = owner_report->scout_index;
        if (owner_scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + owner_scout_index * 110), owner_report->field_174, owner_report->field_178, owner_report->field_17c, (CompStats *)((s32)owner_report + 388)) != 0) {
            current_scout = (Person *)(*(s32 *)g_00ae23bc + owner_report->scout_index * 110);
            goto L88_l;
        }
        goto L87_l;
    L64_l:;
        ;
        assigned_scout = 0;
    L65_l:;
        ;
        if ((s32)assigned_scout == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110) {
            comp_text->add_replacement(out, 2020, text_2[1]);
            return;
        }
        return;
    L87_l:;
        ;
        current_scout = 0;
    L88_l:;
        ;
        if ((s32)current_scout == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110) {
            comp_text->add_replacement(out, 2020, text_2[1]);
            return;
        }
        return;
    L143_l:;
        ;
        scout_index = report->scout_index;
        if (scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index * 110), report->field_174, report->field_178, report->field_17c, (CompStats *)((s32)report + 388)) != 0) {
            assigned_scout = (Person *)(*(s32 *)g_00ae23bc + report->scout_index * 110);
            goto L65_l;
        }
        goto L64_l;
    }
}
