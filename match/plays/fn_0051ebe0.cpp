#include "game.h"
struct T {
    u16 collect_fixtures(s32, s32, s32, s32, s32, s32, s32);  // fn_005abd90
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b7431c;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
void before() {}

void Cup::move_clashing_matches(char *date, s32 round)
{
    u8 fixture[80];
    s32 item;
    s32 value;
    s32 value_2;
    s32 competition;
    Date *date_2;
    s32 value_3;
    s32 value_4;
    s32 round_table;
    s32 value_5;
    s32 value_6;
    s32 unused;
    s8 group_index;
    s32 round_table_2;
    s32 value_7;
    u16 result;
    Player *player;
    Message o_frame_6c(20, 0);
    competition = *(s32 *)this->competition;
    value = round * 104;
    player = (Player *)(this->round_table + value);
    if ((s16)(player->world_reputation & 256) != 0 && player->free_kicks != -1) {
        List list;
        result = ((T *)fixture_manager)->collect_fixtures(*(s16 *)(date + 2), *(s16 *)date, *(s8 *)(value + this->round_table + 6), *(s32 *)this->competition, round, this->group_index, (u32)&list);
        if (result != 0) {
            value_7 = 0;
            if (result < 0) {
                REPORT_ERROR(cup_source, 0x1018);
            } else {
                ((NewsObject *)&o_frame_6c)->set_value(0, *(s32 *)this->competition);
                ((NewsObject *)&o_frame_6c)->set_value(1, this->field_3a);
                ((NewsObject *)&o_frame_6c)->set_value(2, *(s16 *)(value + this->round_table + 7));
                ((NewsObject *)&o_frame_6c)->set_value(5, *(s8 *)(value + this->round_table + 33) == 2);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    value_2 = 0;
                    do {
                        group_index = this->group_index;
                        if (group_index == *(s8 *)(item + 66)) {
                            if (value_7 < 56) {
                                round_table_2 = this->round_table;
                                if (*(s8 *)(value_7 + round_table_2 + value + 41) != -1) {
                                    memcpy((s32 *)fixture, (s32 *)item, 79);
                                    if (*(u16 *)(item + 42) == *(s16 *)(round_table_2 + value + 3) && *(u16 *)(item + 40) == *(s8 *)(round_table_2 + value + 5) + this->season_year && *(u8 *)(item + 63) == *(s8 *)(round_table_2 + value + 6) && *(s8 *)(item + 66) == group_index) {
                                        date_2 = (Date *)(u32)(new fn_00549ef0(*(s16 *)(item + 42), *(s16 *)(item + 40)));
                                        Date date_3;
                                        date_2->move_to_weekday(*(s8 *)(value_2 + value + this->round_table + 39), &date_3);
                                        if (*(s8 *)(value_2 + value + this->round_table + 41) != 3) {
                                            Message o_frame_14c(3, 0);
                                            ((NewsObject *)&o_frame_14c)->set_value(0, *(s32 *)&fixture[12]);
                                            ((NewsObject *)&o_frame_14c)->set_value(1, *(s32 *)&fixture[16]);
                                            ((NewsObject *)&o_frame_14c)->set_value(2, *(s32 *)fixture);
                                            ((NewsObject *)&o_frame_14c)->set_value(3, *(s16 *)&fixture[50]);
                                            ((NewsObject *)&o_frame_14c)->set_value(4, *(s16 *)&fixture[48]);
                                            ((NewsObject *)&o_frame_14c)->set_value(5, *(u16 *)&fixture[42]);
                                            ((NewsObject *)&o_frame_14c)->set_value(6, *(u16 *)&fixture[40]);
                                            ((NewsObject *)&o_frame_14c)->set_value(7, fixture[63]);
                                            ((NewsObject *)&o_frame_14c)->set_value(8, date_3.day);
                                            ((NewsObject *)&o_frame_14c)->set_value(9, (u16)*(s32 *)&date_3.year);
                                            ((NewsObject *)&o_frame_14c)->set_value(10, *(s8 *)(value_2 + value + this->round_table + 40));
                                            ((NewsObject *)&o_frame_14c)->set_value(11, *(s8 *)(value_2 + value + this->round_table + 41));
                                            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_14c, (Club *)*(s32 *)&fixture[28]);
                                            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_14c, (Club *)*(s32 *)&fixture[32]);
                                        }
                                        fixture_manager->remove_fixture((Preferences *)fixture);
                                        *(s16 *)&fixture[42] = date_3.day;
                                        round_table = this->round_table;
                                        *(s16 *)&fixture[40] = date_3.year;
                                        value_6 = value_2 + round_table;
                                        value_5 = value_6 + value;
                                        *(s8 *)&fixture[63] = *(s8 *)(value_6 + value + 40);
                                        value_3 = this->field_24;
                                        value_4 = value_2 + round_table;
                                        *(s8 *)&fixture[59] = *(s8 *)(value_5 + 41);
                                        g_00dd7ef4->assign_match_stadium(*(s32 *)(value_4 + value + 35), (u32)fixture, value_3);
                                        fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                                        if (date_2 != 0) {
                                            delete_object((s32)date_2);
                                        }
                                        if (*(s32 *)(g_00adadfc + competition * 4) != 0) {
                                            *(s8 *)(value_2 + value + this->round_table + 41) = -1;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[28]) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[32]) != 0) {
                                        if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)&fixture[28]) != 0) {
                                            ((NewsObject *)&o_frame_6c)->set_value(3, *(s32 *)&fixture[12]);
                                            ((NewsObject *)&o_frame_6c)->set_value(4, *(s32 *)&fixture[16]);
                                        } else {
                                            ((NewsObject *)&o_frame_6c)->set_value(3, *(s32 *)&fixture[16]);
                                            ((NewsObject *)&o_frame_6c)->set_value(4, *(s32 *)&fixture[12]);
                                        }
                                        ((NewsObject *)&o_frame_6c)->set_value(6, *(s32 *)&fixture[4]);
                                        ((NewsObject *)&o_frame_6c)->set_value(7, *(u16 *)&fixture[42]);
                                        ((NewsObject *)&o_frame_6c)->set_value(8, *(u16 *)&fixture[40]);
                                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_6c, (Club *)*(s32 *)&fixture[28]);
                                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_6c, (Club *)*(s32 *)&fixture[32]);
                                    }
                                    value_2 += 7;
                                    value_7 = value_2;
                                    goto L42_l;
                                }
                            }
                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(item + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)(item + 32)) != 0) {
                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(item + 28)) != 0) {
                                    ((NewsObject *)&o_frame_6c)->set_value(3, *(s32 *)(item + 12));
                                    ((NewsObject *)&o_frame_6c)->set_value(4, *(s32 *)(item + 16));
                                } else {
                                    ((NewsObject *)&o_frame_6c)->set_value(3, *(s32 *)(item + 16));
                                    ((NewsObject *)&o_frame_6c)->set_value(4, *(s32 *)(item + 12));
                                }
                                ((NewsObject *)&o_frame_6c)->set_value(6, *(s32 *)(item + 4));
                                ((NewsObject *)&o_frame_6c)->set_value(7, *(u16 *)(item + 42));
                                ((NewsObject *)&o_frame_6c)->set_value(8, *(u16 *)(item + 40));
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_6c, (Club *)*(s32 *)(item + 28));
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_6c, (Club *)*(s32 *)(item + 32));
                            }
                        }
                    L42_l:;
                        ;
                        item = ((LinkedList *)&list)->next_item();
                    } while (item != 0);
                }
            }
        }
    }
}
