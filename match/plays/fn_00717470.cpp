#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    u32 is_event_applicable(s16);  // fn_00717470
};
extern "C" s32 g_00b6b7c8;
void before() {}

u32 T::is_event_applicable(s16 event_id)
{
    MatchPl *self = (MatchPl *)this;
    s16 value;
    s8 outfield_slot_value;
    MatchEng *match_eng;
    MatchEng *match_eng_2;
    s8 topic;
    s32 media_entry;
    s16 match_clock;
    MatchEng *match;
    u8 value_2;
    s16 match_clock_2;
    s32 person;
    s8 topic_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 topic_3;
    s8 topic_4;
    s32 value_7;
    u32 value_8;
    Date week_ahead = ((T *)&game_date)->fn_0054c8e0(7);
    topic_2 = 0;
    topic_4 = 0;
    Date month_ahead = ((T *)&game_date)->fn_0054c8e0(30);
    if (event_id >= 0x1f40 && event_id <= 0x21e4) {
        match = (MatchEng *)self->match_engine;
        if (*(s32 *)((s32)match + event_id * 4 + self->team_side * 4000 - 0x7ae2) == 0) {
            person = (s32)self->person;
            if (person == 0 || *(s32 *)person < person_count) {
                value_8 = event_id - 0x219e;
                switch ((s32)value_8) {
                case 0:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        value_7 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_7 > 0x1964) {
                            value_7 = 0x1964;
                        }
                        if (self->rating_points <= value_7) {
                            do {
                                if (((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, topic_4, (u32)&week_ahead) != 0) {
                                    goto L104_l;
                                }
                                topic_4++;
                            } while (topic_4 <= 29);
                            topic_3 = 30;
                            while (topic_3 <= 39) {
                                if (((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, topic_3, (u32)&week_ahead) != 0) {
                                    goto L104_l;
                                }
                                topic_3++;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 19:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        value_6 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_6 > 0x1964) {
                            value_6 = 0x1964;
                        }
                        if (self->rating_points <= value_6 && ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)person, self->field_f9, -1, 52, (u32)&week_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 20:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        value_5 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_5 > 0x1964) {
                            value_5 = 0x1964;
                        }
                        if (self->rating_points <= value_5 && ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)person, self->field_f9, -1, 51, (u32)&month_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 25:
                    if (self->field_30 != 0 && self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        value_4 = match->match_clock / 11 - self->minute_came_on;
                        if (value_4 >= 55) {
                            value_3 = value_4 * 33 + 4000;
                            if (value_3 > 0x1964) {
                                value_3 = 0x1964;
                            }
                            if (self->rating_points <= value_3) {
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 1:
                    if (self->rating_points >= random_below(2000) + 0x1b58) {
                        do {
                            if (((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, topic_2, (u32)&week_ahead) != 0) {
                                goto L104_l;
                            }
                            topic_2++;
                        } while (topic_2 <= 29);
                        return 0;
                    }
                    return 0;
                case 2:
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 90 || self->rating_points <= random_below(2000) + 0x1b58) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->has_pending_media_entry(self->person);
                    break;
                case 3:
                    if (self != match->pass_receiver || match->previous_passer == 0 || self->field_a <= 4 || self->field_39 <= 250) {
                        return 0;
                    }
                    match_clock_2 = match->match_clock;
                    if ((match_clock_2 / 11 - self->minute_came_on) / self->field_a >= random_below(6) + 12) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, 82, (u32)&week_ahead);
                    break;
                case 4:
                    if (self != match->pass_receiver || match->previous_passer == 0) {
                        return 0;
                    }
                    value_2 = self->field_a;
                    if (value_2 >= 3 || value_2 <= 0) {
                        return 0;
                    }
                    match_clock = match->match_clock;
                    if (match_clock / 11 <= random_below(25) + 50 || (((MatchEng *)self->match_engine)->match_clock / 11 - self->minute_came_on) / self->field_a <= 30) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, 82, (u32)&week_ahead);
                    break;
                case 18:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, 52, (u32)&week_ahead);
                    break;
                case 21:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, 51, (u32)&month_ahead);
                    break;
                case 22:
                    if (self->rating_points >= random_below(2000) + 0x1b58) {
                        topic = 40;
                        while (topic <= 59) {
                            if (((Media *)(T *)g_00b6b7c8)->find_media_entry(self->person, self->field_f9, -1, topic, (u32)&week_ahead) != 0) {
                                goto L104_l;
                            }
                            topic++;
                        }
                        return 0;
                    }
                    return 0;
                case 23:
                    if (self->rating_points > random_below(1000) + 0x1f40 && self->field_30 != 0) {
                        return 1;
                    }
                    return 0;
                case 24:
                    if (self->rating_points > random_below(2000) + 0x1c52 && self->field_c == 1) {
                        match_eng_2 = (MatchEng *)self->match_engine;
                        if (match_eng_2->match_clock / 11 - self->minute_came_on > 65 && self->field_30 != 0) {
                            *(s32 *)(self->team_side * 4000 + (s32)match_eng_2 + 3058) = 1;
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 26:
                    if (self->rating_points < 0x1964 && self->dirtiness > random_below(3)) {
                        match_eng = (MatchEng *)self->match_engine;
                        if (match_eng != 0) {
                            outfield_slot_value = match_eng->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 4) != 0 && self->player->defender > random_below(4) + 15 && self->field_c == 0 && self->rating < random_below(6)) {
                            value = ((MatchEng *)self->match_engine)->match_clock;
                            if (value / 11 - self->minute_came_on > random_below(50) + 30) {
                                goto L104_l;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                default:
                    goto L104_l;
                }
                if (media_entry != 0) {
                    return 1;
                }
                return 0;
            L104_l:;
                ;
                return 1;
            }
        }
    }
    return 0;
}
