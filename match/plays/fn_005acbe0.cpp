#include "game.h"
struct T {
    s32 get_fixture_list(s32, s32, s32, s32);  // fn_005abf10
};
#pragma pack(1)

u32 FixMan::collect_club_fixtures(s32 start_day, s32 start_year, u16 end_day, u16 end_year, s32 club, LinkedList *result_list, s32 competition, s8 kind, s8 venue)
{
    struct Frame {
        u8 unused[4];
        char text[24];
        u8 unused_2[516];
    } frame;
    u8 value;
    s8 count;
    s8 count_2;
    s8 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    MatchScreens *item;
    LinkedList *fixture_list;
    s32 value_7;
    s8 competition_2;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    Club *clubs_2;
    s32 value_11;
    s8 club_detail_level;
    Club *club_2;
    Club *clubs_3;
    *(s32 *)&frame.text[16] = start_day;
    *(s32 *)&frame.text[8] = start_year;
    frame.text[20] = 0;
    *(s32 *)&frame.text[12] = 0;
    if (club != -1) {
        value_11 = club * 581;
        start_day = is_human_club((Club *)(value_11 + (s32)clubs));
        if (start_day != 0) {
            frame.text[0] = 0;
            frame.text[1] = 1;
            value_6 = 2;
        } else {
            clubs_3 = clubs;
            frame.text[0] = 2;
            frame.text[1] = 3;
            frame.text[2] = 4;
            club_2 = (Club *)(value_11 + (s32)clubs_3);
            frame.text[3] = 5;
            frame.text[4] = 6;
            frame.text[5] = 7;
            club_detail_level = get_club_detail_level(club_2);
            clubs_2 = clubs;
            frame.text[6] = club_detail_level;
            frame.text[7] = find_nation_slot((Club *)(value_11 + (s32)clubs_2));
            value_6 = 8;
            value_3 = 0;
            do {
                value_2 = value_3 + 1;
                start_day = value_2;
                if (start_day < 8) {
                    value_10 = *(s8 *)((u32)frame.text + value_3);
                    count_2 = value_2;
                    do {
                        if (value_10 == *(s8 *)((u32)frame.text + start_day)) {
                            *(s8 *)((u32)frame.text + value_3) = -1;
                            break;
                        }
                        count_2++;
                        start_day = count_2;
                    } while (start_day < 8);
                }
                value_3 = value_2;
            } while (value_2 < 7);
        }
    } else {
        value_6 = 0;
        if (competition > -1) {
            start_day = get_competition_detail_level(&competitions[competition], 0);
            frame.text[0] = start_day;
            value_6 = 1;
        }
    }
    value_5 = value_6;
    while (1) {
        if ((u16)*(s32 *)&frame.text[16] < 366) {
            do {
                value_8 = *(s32 *)&frame.text[16];
                value_9 = *(s32 *)&frame.text[8];
                start_day = end_year;
                if ((u16)value_9 > end_year || (s16)value_9 == (s16)end_year && (u16)value_8 > end_day) {
                    goto L47_l;
                }
                do {
                    count = 0;
                    if (value_5 > 0) {
                        start_day = 0;
                        do {
                            competition_2 = *(s8 *)((u32)frame.text + start_day);
                            if (competition_2 != -1) {
                                fixture_list = (LinkedList *)((T *)this)->get_fixture_list(*(s32 *)&frame.text[8], *(s32 *)&frame.text[16], *(s32 *)&frame.text[20], competition_2);
                                if (fixture_list != 0) {
                                    fixture_list->field_a = fixture_list->field_2;
                                    item = (MatchScreens *)fixture_list->next_item();
                                    if (item != 0) {
                                        do {
                                            if (kind == -2 || kind == item->field_42) {
                                                if (club != -1) {
                                                    value_7 = item->field_c;
                                                    if (club != value_7 && club != item->field_10) {
                                                        goto L40_l;
                                                    }
                                                    if (venue != -1) {
                                                        if (club == value_7) {
                                                            if (item->field_40 == venue) {
                                                            } else {
                                                                goto L40_l;
                                                            }
                                                        } else if (item->field_41 != venue) {
                                                            goto L40_l;
                                                        }
                                                    }
                                                }
                                                if (competition == -1 || competition == item->field_0) {
                                                    if (result_list != 0 && result_list->append_item((s32)item, 79) == 0) {
                                                    L46_l:;
                                                        ;
                                                        {
                                                            char file_name[256];
                                                            char file_type[256];
                                                            split_path(fix_man_source, 0, 0, file_name, file_type);
                                                            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2363);
                                                            start_day = show_message(error_title, message_text, 0);
                                                            left_button_down = 0;
                                                        }
                                                        goto L47_l;
                                                    }
                                                    *(s32 *)&frame.text[12] += 1;
                                                }
                                            }
                                        L40_l:;
                                            ;
                                            item = (MatchScreens *)fixture_list->next_item();
                                        } while (item != 0);
                                    }
                                }
                                value_5 = value_6;
                            }
                            count++;
                            start_day = count;
                        } while (start_day < value_5);
                    }
                    value = frame.text[20] += 1;
                } while (value < 3);
                value_4 = *(s32 *)&frame.text[16] + 1;
                frame.text[20] = 0;
                *(s32 *)&frame.text[16] = value_4;
            } while ((u16)value_4 < 366);
            goto L45_l;
        L47_l:;
            ;
            return (u16)*(s16 *)&frame.text[12];
        }
    L45_l:;
        ;
        *(s32 *)&frame.text[16] = 0;
        start_day = *(s32 *)&frame.text[8] += 1;
    }
    goto L46_l;
}
