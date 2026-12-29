#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

char *PlayerRegen::write_retirement_announcement(s32 news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        u8 unused[7];
        s8 arguments;
        u8 unused_2[16];
        char arguments_2[400];
    } frame;
    char *name;
    char *result;
    char *result_2;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    Club *club;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    Person *person;
    s8 value_10;
    Person *person_2;
    Person *person_3;
    s8 club_job;
    s32 short_name_gender;
    s8 club_job_2;
    Person *person_4;
    s32 short_name_gender_2;
    Person *person_5;
    Person *person_6;
    Person *person_7;
    s32 short_name_gender_3;
    s8 club_job_3;
    s32 value_11;
    s32 value_12;
    Person *person_8;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s32 value_16;
    s8 club_job_4;
    Person *person_9;
    Person *person_10;
    Person *person_11;
    Person *person_12;
    s8 club_job_5;
    Person *manager;
    s32 value_17;
    s32 value_18;
    char *value_19;
    Club *value_20;
    Club *value_21;
    if (part == 0) {
        value_18 = ((NewsObject *)news_item)->get_value(0);
        value_21 = (Club *)((NewsObject *)news_item)->get_value(1);
        value_20 = (Club *)((NewsObject *)news_item)->get_value(2);
        value_19 = (char *)((NewsObject *)news_item)->get_value(3);
        {
            format_name_by_indexes(value_21, value_20, value_19, frame.arguments_2, 400, 5, value_18);
            format_text(text_buffer, g_00a70110, frame.arguments_2);
            comp_text->set_text(text_buffer);
            value_17 = value_18 * 110;
            result_2 = (char *)matches_person_identity((Person *)(value_17 + *(s32 *)g_00ae23bc), value_21, value_20, value_19, 0);
            if (result_2 != 0) {
                return comp_text->add_replacement(frame.arguments_2, 2007, value_17 + *(s32 *)g_00ae23bc);
            }
        }
        return result_2;
    }
    value_2 = ((NewsObject *)news_item)->get_value(0);
    value_5 = (Club *)((NewsObject *)news_item)->get_value(1);
    value_4 = (Club *)((NewsObject *)news_item)->get_value(2);
    value_3 = (char *)((NewsObject *)news_item)->get_value(3);
    value_7 = ((NewsObject *)news_item)->get_value(4);
    value_6 = ((NewsObject *)news_item)->get_value(5);
    value_16 = ((NewsObject *)news_item)->get_value(6);
    club = 0;
    if (value_6 != -1) {
        club = &clubs[value_6];
    }
    {
        char arguments_3[400];
        format_name_by_indexes(value_5, value_4, value_3, arguments_3, 400, 1, value_2);
        if (club != 0) {
            manager = club->manager;
            if (manager != 0 && (s32)manager == *(s32 *)((u32)page_managers + current_page * 768)) {
                if (value_7 == 16) {
                    person_12 = (Person *)(*(s32 *)g_00ae23bc + value_2 * 110);
                    if (person_12->non_player != 0) {
                        club_job_5 = person_12->club_job;
                        if (club_job_5 != 0 && club_job_5 != value_7) {
                            switch (club_job_5) {
                            default:
                                format_text(text_buffer, g_00a70020, arguments_3);
                                goto L120_l;
                            case 15:
                                format_text(text_buffer, g_00a6ff24, arguments_3);
                                goto L120_l;
                            case 13:
                                format_text(text_buffer, g_00a6fe1c, arguments_3);
                                goto L120_l;
                            case 12:
                                format_text(text_buffer, g_00a6fd20, arguments_3);
                                goto L120_l;
                            }
                        } else {
                            format_text(text_buffer, g_00a6fc1c, arguments_3);
                            goto L120_l;
                        }
                    } else {
                        if (*(s8 *)&person_12->year_of_birth < 27) {
                            format_text(text_buffer, g_00a6fb74, arguments_3);
                            goto L120_l;
                        }
                        format_text(text_buffer, g_00a6fac8, arguments_3);
                        goto L120_l;
                    }
                } else if (value_7 == 1) {
                    person_11 = (Person *)*(s32 *)g_00ae23bc;
                    person_10 = &person_11[value_2];
                    person_9 = person_10;
                    if (person_10->non_player != 0) {
                        club_job_4 = person_9->club_job;
                        if (club_job_4 != 0 && club_job_4 != 16) {
                            switch (club_job_4) {
                            default:
                                if (value_16 > 27) {
                                    format_text(text_buffer, g_00a6fa04, arguments_3);
                                    goto L120_l;
                                }
                                format_text(text_buffer, g_00a6f944, arguments_3);
                                goto L120_l;
                            case 15:
                                format_text(text_buffer, g_00a6f840, arguments_3);
                                goto L120_l;
                            case 13:
                                format_text(text_buffer, g_00a6f730, arguments_3);
                                goto L120_l;
                            case 12:
                                format_text(text_buffer, g_00a6f628, arguments_3);
                                goto L120_l;
                            case 11:
                                goto L80_l;
                            }
                        } else {
                            goto L80_l;
                        }
                    } else {
                        format_text(text_buffer, g_00a6f57c, arguments_3);
                        goto L120_l;
                    }
                } else {
                    if (value_7 == 32) {
                        person_8 = (Person *)*(s32 *)g_00ae23bc;
                        value_11 = value_2 * 110;
                        value_15 = *(s8 *)(value_11 + (s32)person_8 + 61);
                        value_14 = value_11 + (s32)person_8 + 61;
                        if (value_15 != 0 && value_15 != 16 && *(s32 *)(value_11 + (s32)person_8 + 57) != 0) {
                            name = format_job_title(*(s8 *)value_14, 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, g_00a6f4b0, frame.arguments, frame.arguments, arguments_3, name);
                            goto L121_l;
                        }
                        value_13 = *(s8 *)(value_11 + (s32)person_8 + 40);
                        value_12 = value_11 + (s32)person_8 + 40;
                        if (value_13 != 0 && value_13 != 16 && *(s32 *)(value_11 + (s32)person_8 + 36) != 0) {
                            name = format_job_title(*(s8 *)value_12, 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, g_00a6f3cc, *(s8 *)(*(s32 *)(value_11 + *(s32 *)g_00ae23bc + 36) + 55), *(s8 *)(*(s32 *)(value_11 + *(s32 *)g_00ae23bc + 36) + 55), frame.arguments, frame.arguments, arguments_3, *(s32 *)(value_11 + *(s32 *)g_00ae23bc + 36) + 4, name);
                            goto L121_l;
                        }
                        format_text(text_buffer, g_00a6f338, arguments_3);
                        goto L120_l;
                    }
                    if (value_7 == 2) {
                        format_text(text_buffer, g_00a6e24c, arguments_3);
                        goto L120_l;
                    }
                    goto L121_l;
                }
            }
        }
        if (value_7 == 16) {
            person_7 = (Person *)*(s32 *)g_00ae23bc;
            person_6 = &person_7[value_2];
            person_5 = person_6;
            if (person_6->non_player != 0) {
                club_job_3 = person_5->club_job;
                if (club_job_3 != 0 && club_job_3 != value_7) {
                    if (club_job_3 != 12) {
                        if (club_job_3 != 13) {
                            short_name_gender_3 = club->short_name_gender;
                            if (club_job_3 != 15) {
                                format_text(text_buffer, g_00a6f200, short_name_gender_3, short_name_gender_3, club->short_name, arguments_3);
                                goto L121_l;
                            }
                            format_text(text_buffer, g_00a6f0c8, short_name_gender_3, short_name_gender_3, club->short_name, arguments_3);
                            goto L121_l;
                        }
                        format_text(text_buffer, g_00a6ef84, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                        goto L121_l;
                    }
                    format_text(text_buffer, g_00a6ee4c, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                    goto L121_l;
                }
                format_text(text_buffer, g_00a6ed10, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                goto L121_l;
            }
            short_name_gender_2 = club->short_name_gender;
            if (*(s8 *)&person_5->year_of_birth < 27) {
                format_text(text_buffer, g_00a6ec2c, short_name_gender_2, short_name_gender_2, club->short_name, arguments_3);
                goto L121_l;
            }
            format_text(text_buffer, g_00a6eb44, short_name_gender_2, short_name_gender_2, club->short_name, arguments_3);
            goto L121_l;
        }
        if (value_7 == 1) {
            person_4 = (Person *)(*(s32 *)g_00ae23bc + value_2 * 110);
            if (person_4->non_player != 0) {
                club_job_2 = person_4->club_job;
                if (club_job_2 != 0 && club_job_2 != 16 && club_job_2 != 11 && club != 0) {
                    if (club_job_2 != 12) {
                        if (club_job_2 != 13) {
                            short_name_gender = club->short_name_gender;
                            if (club_job_2 != 15) {
                                format_text(text_buffer, g_00a6ea5c, short_name_gender, short_name_gender, club->short_name, arguments_3);
                                goto L121_l;
                            }
                            format_text(text_buffer, g_00a6e930, short_name_gender, short_name_gender, club->short_name, arguments_3);
                            goto L121_l;
                        }
                        format_text(text_buffer, g_00a6e7f8, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                        goto L121_l;
                    }
                    format_text(text_buffer, g_00a6e6cc, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                    goto L121_l;
                }
            } else {
                if (club != 0) {
                    format_text(text_buffer, g_00a6e4fc, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                    goto L121_l;
                }
                format_text(text_buffer, g_00a6f57c, arguments_3);
                goto L120_l;
            }
        } else {
            if (value_7 == 32) {
                person = (Person *)*(s32 *)g_00ae23bc;
                if (club != 0) {
                    person_3 = &person[value_2];
                    person_2 = person_3;
                    club_job = person_3->club_job;
                    if (club_job != 0 && club_job != 16 && person_2->club != 0) {
                        name = format_job_title(person_2->club_job, 0, 0, (u32)&frame.arguments);
                        format_text(text_buffer, g_00a6e408, club->short_name_gender, club->short_name_gender, frame.arguments, frame.arguments, club->short_name, arguments_3, name);
                        goto L121_l;
                    }
                }
                value_8 = value_2 * 110;
                value_10 = *(s8 *)(value_8 + (s32)person + 40);
                value_9 = value_8 + (s32)person + 40;
                if (value_10 != 0 && value_10 != 16 && *(s32 *)(value_8 + (s32)person + 36) != 0) {
                    name = format_job_title(*(s8 *)value_9, 0, 0, (u32)&frame.arguments);
                    format_text(text_buffer, g_00a6f3cc, *(s8 *)(*(s32 *)(value_8 + *(s32 *)g_00ae23bc + 36) + 55), *(s8 *)(*(s32 *)(value_8 + *(s32 *)g_00ae23bc + 36) + 55), frame.arguments, frame.arguments, arguments_3, *(s32 *)(value_8 + *(s32 *)g_00ae23bc + 36) + 4, name);
                    goto L121_l;
                }
                format_text(text_buffer, g_00a6e35c, arguments_3);
                goto L120_l;
            }
            if (value_7 == 2) {
                if (club != 0) {
                    format_text(text_buffer, g_00a6e2c0, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                } else {
                    format_text(text_buffer, g_00a6e24c, arguments_3);
                    goto L120_l;
                }
            }
            goto L121_l;
        }
    L80_l:;
        ;
        format_text(text_buffer, g_00a6e5cc, arguments_3);
    L120_l:;
        ;
    L121_l:;
        ;
        comp_text->set_text(text_buffer);
        value = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments_3, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
