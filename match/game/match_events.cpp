// match_events.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006d6f70 plays
struct T {
    s32 build_pitch_snapshot(s32);  // fn_006d1770
    s16 pick_event_variant(s32, s32, s32);  // fn_006d5d80
    s32 combine_with_previous_event(s32, s32);  // fn_006d60b0
    s32 add_match_event(s16, s32, s8, s8, s8, s8, s32);  // fn_006d6f70
};

s32 T::add_match_event(s16 event_id, s32 engine, s8 player, s8 team, s8 other_player, s8 other_team, s32 extra)
{
    MatchEng2 *self = (MatchEng2 *)this;
    u8 event_record[16];
    u32 result;
    s32 event_id_2;
    s32 result_3;
    s16 value;
    s32 result_4;
    s8 event_team_side_2;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 count;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    s16 event_count_2;
    s32 value_15;
    s16 count_2;
    s16 event_count_3;
    s16 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s32 result_5;
    s32 value_21;
    s8 value_22;
    s32 result_6;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 result_7;
    s8 result_8;
    s16 event_count_4;
    s8 value_27;
    s16 event_index;
    s16 value_29;
    s16 value_30;
    s16 i;
    s16 commentary_line_count;
    s32 value_32;
    s32 random_roll;
    s8 max_minute;
    u8 minute;
    s32 period_end_clock_2;
    s32 value_34;
    Club *disliked_club;
    Preferences *preferences_2;
    s8 match_period_2;
    if (team >= 0) {
        if (team <= 1) {
            if (other_team >= -1) {
                if (other_team <= 1) {
                    if (event_id >= 0x1f40) {
                        if (event_id < 0x21e5) {
                            *(s8 *)&event_record[6] = team;
                            *(s16 *)event_record = event_id;
                            *(s32 *)&event_record[9] = extra;
                            match_period_2 = ((MatchEng *)engine)->match_period;
                            *(s8 *)&event_record[5] = player;
                            *(s8 *)&event_record[7] = other_player;
                            *(s8 *)&event_record[8] = other_team;
                            *(s8 *)&event_record[13] = -1;
                            if (match_period_2 != 2) {
                                event_id_2 = ((T *)self)->combine_with_previous_event((u32)event_record, engine);
                                if ((s16)event_id_2 > 0) {
                                    return self->replace_last_event(event_id_2, (MatchEng *)engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], *(s32 *)&event_record[7], *(s32 *)&event_record[8], *(s32 *)&event_record[9]);
                                }
                                if ((s16)event_id_2 < 0) {
                                    event_id = -event_id_2;
                                }
                            }
                            preferences_2 = (Preferences *)((MatchEng *)engine)->fixture;
                            if (preferences_2 != 0) {
                                disliked_club = preferences_2->disliked_clubs[2];
                                if (disliked_club == 0 || disliked_club->short_name[20] == 0) {
                                    event_id = ((T *)self)->pick_event_variant((u32)event_record, *(s32 *)&((MatchEng *)engine)->weather_conditions, ((MatchEng *)engine)->pitch_condition);
                                }
                            }
                            event_index = (event_id & 0x7fff) - 0x1f40;
                            if (event_index >= 0 && event_index < 677) {
                                value_27 = *(s8 *)((u32)g_00b68788 + event_index * 18);
                            } else {
                                value_27 = 0;
                            }
                            *(s32 *)(engine + event_id * 4 + team * 4000 - 0x7ae2) = 1;
                            period_end_clock_2 = ((MatchEng *)engine)->period_end_clock;
                            if (((MatchEng *)engine)->match_mode != 0) {
                                minute = *(s8 *)&((MatchEng *)engine)->match_clock;
                            } else {
                                minute = ((MatchEng *)engine)->match_clock / 11;
                            }
                            if (period_end_clock_2 != self->field_2d68) {
                                value_34 = 0;
                                self->field_2d68 = period_end_clock_2;
                                self->event_count = 0;
                                self->field_c = 0;
                                self->field_e = 0;
                                self->field_5 = 0;
                                self->field_2 = 0;
                            } else {
                                value_34 = 0;
                            }
                            if (period_end_clock_2 <= 990) {
                                if (period_end_clock_2 != 990) {
                                    if (period_end_clock_2 >= value_34) {
                                        if (period_end_clock_2 > 1) {
                                            if (period_end_clock_2 == 495) {
                                                max_minute = 44;
                                            } else {
                                                max_minute = team;
                                            }
                                        } else {
                                            max_minute = minute;
                                        }
                                    } else {
                                        max_minute = team;
                                    }
                                } else {
                                    max_minute = 89;
                                }
                            } else if (period_end_clock_2 != 1155) {
                                if (period_end_clock_2 == 1320) {
                                    max_minute = 119;
                                } else {
                                    max_minute = team;
                                }
                            } else {
                                max_minute = 104;
                            }
                            if (max_minute >= minute) {
                                max_minute = minute;
                            }
                            value_3 = event_id * 18 - 0x23280;
                            *(s8 *)((s32)self + self->event_count * 14 + 52) = max_minute;
                            *(s16 *)((s32)self + self->event_count * 14 + 50) = 0;
                            if (*(s16 *)((u32)commentary_line_counts + value_3) > 1) {
                                random_roll = random_below(*(s32 *)((u32)match_event_counters + value_3));
                                commentary_line_count = *(s16 *)((u32)commentary_line_counts + value_3);
                                value_32 = 0;
                                for (i = 0; i < commentary_line_count; i++) {
                                    value_32 += *(s16 *)(i * 272 + *(s32 *)((u32)commentary_line_tables + value_3));
                                    if (random_roll < value_32) {
                                        *(s16 *)((s32)self + self->event_count * 14 + 50) = i;
                                        break;
                                    }
                                }
                            }
                            *(s16 *)((s32)self + self->event_count * 14 + 48) = event_id;
                            *(s8 *)((s32)self + self->event_count * 14 + 53) = player;
                            *(s8 *)((s32)self + self->event_count * 14 + 54) = team;
                            *(s8 *)((s32)self + self->event_count * 14 + 55) = other_player;
                            *(s8 *)((s32)self + self->event_count * 14 + 56) = other_team;
                            *(s32 *)((s32)self + self->event_count * 14 + 57) = extra;
                            *(s8 *)((s32)self + self->event_count * 14 + 61) = -1;
                            value_23 = self->field_3;
                            result_6 = (u8)value_23;
                            if (value_23 != 0) {
                                result_6 = ((T *)engine)->build_pitch_snapshot((s32)self + self->event_count * 134 + 216);
                            }
                            value_22 = *(s8 *)((u32)g_00b6878c + value_3);
                            result_5 = (u8)value_22;
                            if (value_22 <= 0 && *(s8 *)((u32)g_00b6878a + value_3) == 0) {
                                value_15 = engine;
                                if (self->event_team_side == -1) {
                                    goto go_on_2;
                                }
                            }
                            event_count_3 = self->event_count;
                            result_5 = (u16)value_22;
                            count_2 = event_count_3;
                            value_15 = engine;
                            if (value_22 > 1) {
                                value_17 = self->field_e;
                                value_15 = (u16)value_17;
                                result_5 = value_22 - 1;
                                count_2 = event_count_3;
                                do {
                                    if (value_17 != count_2) {
                                        count_2--;
                                        if (count_2 < 0) {
                                            count_2 = 11;
                                        }
                                    }
                                    result_5--;
                                } while (result_5 != 0);
                            }
                            if (self->field_e == count_2 && count_2 != event_count_3) {
                                count_2++;
                                if (count_2 >= 12) {
                                    count_2 = 0;
                                }
                            }
                            if (self->field_6 < 700) {
                                do {
                                    value_15 = count_2;
                                    value_21 = value_15 * 14 + (s32)self;
                                    value_30 = *(s16 *)(value_21 + 48);
                                    result_5 = value_21;
                                    if (value_30 >= 0x1f40 && value_30 < 0x21e5) {
                                        *(s8 *)((s32)self + self->field_6 * 14 + 1828) = *(s8 *)(result_5 + 52);
                                        *(s16 *)((s32)self + self->field_6 * 14 + 1824) = *(s16 *)(result_5 + 48);
                                        *(s8 *)((s32)self + self->field_6 * 14 + 1829) = *(s8 *)(result_5 + 53);
                                        *(s8 *)((s32)self + self->field_6 * 14 + 1830) = *(s8 *)(result_5 + 54);
                                        *(s8 *)((s32)self + self->field_6 * 14 + 1831) = *(s8 *)(result_5 + 55);
                                        *(s8 *)((s32)self + self->field_6 * 14 + 1832) = *(s8 *)((s32)self + value_15 * 14 + 56);
                                        *(s32 *)((s32)self + self->field_6 * 14 + 1833) = *(s32 *)(result_5 + 57);
                                        value_15 = self->field_6 * 7;
                                        self->field_722[value_15] = *(s16 *)(result_5 + 50);
                                        result_5 = self->field_6;
                                        *(s8 *)((s32)self + result_5 * 14 + 1837) = -1;
                                        self->field_6++;
                                        if (count_2 != self->event_count) {
                                            count_2++;
                                            if (!(count_2 >= 12)) {
                                                continue;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else if (value_30 == 0) {
                                        count_2++;
                                        if (count_2 < 12) {
                                            continue;
                                        }
                                    } else {
                                        return result_5;
                                    }
                                    count_2 = 0;
                                } while (self->field_6 < 700);
                            }
                            self->field_e = count_2;
                            go_on_2:;
                            value_24 = *(s8 *)((u32)g_00b6878f + value_3);
                            value_10 = (u8)value_24;
                            if (value_24 != 0) {
                                event_count_2 = self->event_count;
                                value_12 = (u16)event_count_2 - 1;
                                if ((s16)value_12 < 0) {
                                    value_12 = 11;
                                }
                                value_20 = self->field_2;
                                value_10 = (u8)value_20;
                                value_11 = self->field_c;
                                if (value_20 == 0) {
                                    if (value_20 == 0) {
                                        if (value_11 != event_count_2) {
                                            value_11 = 0;
                                        } else {
                                            goto go_on_3;
                                        }
                                    } else {
                                        value_11 = 0;
                                    }
                                }
                                while (1) {
                                    value_19 = (s16)value_12 * 14 + (s32)self;
                                    value_10 = (u16)(*(s16 *)(value_19 + 48) & 0x7fff) - 0x1f40;
                                    if ((s16)value_10 >= 0 && (s16)value_10 < 677 && *(s8 *)((u32)g_00b68788 + (s16)value_10 * 18) == 1) {
                                        break;
                                    }
                                    if ((s16)value_10 >= 0 && (s16)value_10 < 677) {
                                        value_18 = *(s8 *)((u32)g_00b68788 + (s16)value_10 * 18);
                                        value_10 = value_18;
                                        if (value_18 == 2) {
                                            break;
                                        }
                                    }
                                    if (self->field_0 != 0) {
                                        *(s16 *)(value_19 + 48) = 0;
                                        value_10 = (u8)((s16)value_12 == value_11);
                                        value_13 = value_12 - 1;
                                        if ((s16)value_13 < 0) {
                                            value_13 = 11;
                                        }
                                        if ((s16)value_12 == value_11) {
                                            break;
                                        }
                                        value_12 = value_13;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            go_on_3:;
                            value_9 = self->field_c;
                            value_7 = (u16)value_9;
                            if (value_9 == self->event_count && self->field_2 != 0) {
                                value_29 = value_9 + 1;
                                self->field_c = value_29;
                                if (value_29 >= 12) {
                                    self->field_c = 0;
                                }
                                *(s8 *)((s32)self + self->field_c * 14 + 61) = -1;
                                value_8 = self->field_c * 14 + (s32)self;
                                *(s16 *)(value_8 + 48) = *(s16 *)(value_8 + 48) & 0x7fff;
                                value_7 = value_8 + 48;
                            }
                            self->event_count++;
                            if (self->event_count >= 12) {
                                self->event_count = 0;
                                self->field_2 = 1;
                            }
                            value_6 = self->field_e;
                            count = (u16)value_6;
                            event_count_4 = self->event_count;
                            if (value_6 == event_count_4) {
                                count++;
                                self->field_e = count;
                                if ((s16)count >= 12) {
                                    self->field_e = 0;
                                }
                            }
                            value_5 = self->field_0;
                            value_4 = (u8)value_5;
                            if (value_5 != 0 && (value_5 != 3 || value_27 != 1) && value_27 != 2) {
                                value_4 = value_3;
                                if (*(s8 *)((u32)g_00b6878a + value_3) == 0) {
                                    goto go_on_4;
                                }
                            }
                            self->field_5 = 1;
                            self->field_a = event_count_4;
                            value_25 = *(s8 *)((u32)g_00b6878a + value_3);
                            value_3 = (u8)value_25;
                            if (value_25 != 0) {
                                value_3 = (u8)team;
                                self->field_4 = 0;
                                self->event_team_side = team;
                            }
                            go_on_4:;
                            if (self->field_4 != 0) {
                                self->event_team_side = -1;
                                self->field_4 = 0;
                            }
                            event_team_side_2 = self->event_team_side;
                            result_4 = (u8)event_team_side_2;
                            if (event_team_side_2 != -1) {
                                self->field_a = event_count_4;
                                self->field_5 = 1;
                                if (team != event_team_side_2) {
                                    self->field_4 = 1;
                                }
                            }
                            if (event_id == 0x2153) {
                                if (((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x219f) != 0) {
                                    result_4 = ((T *)self)->add_match_event(0x219f, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                } else {
                                    result_4 = ((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x21a0);
                                    if (result_4 != 0) {
                                        result_4 = ((T *)self)->add_match_event(0x21a0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                    }
                                }
                            } else if (event_id != 0x21bf) {
                                if (event_id == 0x21c0) {
                                    return result_4;
                                }
                            } else {
                                return result_4;
                            }
                            result_8 = self->field_5;
                            if (result_8 != 0) {
                                result_7 = self->field_4;
                                if (result_7 != 0) {
                                    value = self->field_a;
                                    result_3 = (u16)value;
                                    if (value == self->event_count) {
                                        if (event_id > 0x1f86 && event_id < 0x1fbe) {
                                            return result_3;
                                        }
                                        if (event_id <= 0x2021 || event_id >= 0x20d0) {
                                            if (event_id <= 0x2131) {
                                                if (event_id < 0x2130) {
                                                    result = event_id - 0x1f46;
                                                    switch ((s32)result) {
                                                    case 0:
                                                    case 1:
                                                        if (engine != 0 && ((MatchEng *)engine)->field_8d4c == ((MatchEng *)engine)->match_clock / 11) {
                                                            return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->field_8d4e == 0), -1, -1, 0);
                                                        }
                                                        return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                                    case 47:
                                                    case 51:
                                                        break;
                                                    default:
                                                        return result;
                                                    case 2:
                                                    case 3:
                                                    case 4:
                                                    case 5:
                                                    case 6:
                                                    case 7:
                                                    case 8:
                                                    case 9:
                                                    case 10:
                                                    case 11:
                                                    case 12:
                                                    case 13:
                                                    case 14:
                                                    case 15:
                                                    case 16:
                                                    case 17:
                                                    case 18:
                                                    case 19:
                                                    case 20:
                                                    case 21:
                                                    case 22:
                                                    case 23:
                                                    case 24:
                                                    case 25:
                                                    case 26:
                                                    case 27:
                                                    case 28:
                                                    case 29:
                                                    case 30:
                                                    case 31:
                                                    case 32:
                                                    case 33:
                                                    case 34:
                                                    case 35:
                                                    case 36:
                                                    case 37:
                                                    case 38:
                                                    case 39:
                                                    case 40:
                                                    case 41:
                                                    case 42:
                                                    case 43:
                                                    case 44:
                                                    case 45:
                                                    case 46:
                                                    case 48:
                                                    case 49:
                                                    case 50:
                                                        return result;
                                                    }
                                                }
                                                return ((T *)self)->add_match_event(0x21bf, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                            switch (event_id) {
                                            default:
                                                return event_id - 0x2147;
                                            case 8510:
                                            case 8519:
                                                if (engine != 0 && ((MatchEng *)engine)->field_8d4c == ((MatchEng *)engine)->match_clock / 11) {
                                                    return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->field_8d4e == 0), -1, -1, 0);
                                                }
                                                return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                        }
                                        if (engine != 0 && ((MatchEng *)engine)->field_8d4c == ((MatchEng *)engine)->match_clock / 11) {
                                            return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->field_8d4e == 0), -1, -1, 0);
                                        }
                                        return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                    }
                                    return result_3;
                                }
                                return (u8)result_7;
                            }
                            return (u8)result_8;
                        }
                    }
                }
            }
        }
    }
    return team;
}

// fn_006d78b0 plays
CommentaryLine *MatchEvents::get_next_commentary_line(s32 out_text)
{
    CommentaryLine *record;
    s32 line_entry;
    s16 line_count;
    s32 value_2;
    s16 line_count_2;
    s32 table_offset;
    s16 position;
    s16 i;
    char *text;
    s8 next_segment;
    char *text_2;
    s8 segment;
    s16 new_line_count;
    if (this->field_5 == 0) {
        return 0;
    }
    i = 0;
    position = 0;
    if (out_text != 0) {
        *(s32 *)out_text = (s32)this + this->line_count * 134 + 216;
    }
    value_2 = this->line_count * 14 + (s32)this;
    record = (CommentaryLine *)(value_2 + 48);
    if (*(s16 *)(value_2 + 48) == 0) {
        while (1) {
            new_line_count = this->line_count += 1;
            if (new_line_count >= 12) {
                this->line_count = 0;
            }
            *(s8 *)((s32)this + this->line_count * 14 + 61) = -1;
            *(s16 *)((s32)this + this->line_count * 14 + 48) = *(s16 *)((s32)this + this->line_count * 14 + 48) & 0x7fff;
            line_count = this->line_count;
            if (line_count != this->field_8) {
                if (line_count != this->field_a) {
                    line_entry = line_count * 14 + (s32)this;
                    record = (CommentaryLine *)(line_entry + 48);
                    if (*(s16 *)(line_entry + 48) != 0) {
                        break;
                    }
                } else {
                    this->field_5 = 0;
                    return 0;
                }
            } else {
                this->field_2d68 = -1;
                this->field_5 = 0;
                return 0;
            }
        }
    }
    segment = record->segment_index;
    table_offset = (s16)((record->commentary_code & 0x7fff) - 0x1f40) * 9;
    text_2 = (char *)*(s32 *)(record->text_index * 272 + *(s32 *)((u32)commentary_line_tables + table_offset * 2) + 264);
    if ((s16)strlen(text_2) > 0) {
        do {
            if (*(s8 *)(i + (s32)text_2) == 124) {
                if (segment != -1) {
                    segment--;
                    if (segment < 0) {
                        position = i + 1;
                        next_segment = record->segment_index + 1;
                        record->commentary_code = record->commentary_code | 0x8000;
                        record->segment_index = next_segment;
                        break;
                    }
                } else {
                    record->segment_index = 0;
                    position = i;
                    break;
                }
            }
            i++;
        } while (i < (s16)strlen(text_2));
        if (i >= (s16)strlen(text_2)) {
            position = i;
        }
    }
    if (record->segment_index != -1) {
        text = (char *)*(s32 *)(record->text_index * 272 + *(s32 *)((u32)commentary_line_tables + table_offset * 2) + 264);
        if (position < (s16)strlen(text)) {
            do {
                if (*(s8 *)(position + (s32)text) == 124) {
                    break;
                }
                position++;
            } while (position < (s16)strlen(text));
        }
    }
    if (position >= (s16)strlen((char *)*(s32 *)(record->text_index * 272 + *(s32 *)((u32)commentary_line_tables + table_offset * 2) + 264))) {
        this->line_count++;
        if (this->line_count >= 12) {
            this->line_count = 0;
        }
        *(s8 *)((s32)this + this->line_count * 14 + 61) = -1;
        *(s16 *)((s32)this + this->line_count * 14 + 48) = *(s16 *)((s32)this + this->line_count * 14 + 48) & 0x7fff;
        line_count_2 = this->line_count;
        if (line_count_2 == this->field_8) {
            this->field_2d68 = -1;
            this->field_5 = 0;
        }
        if (line_count_2 == this->field_a) {
            this->field_5 = 0;
        }
    }
    return record;
}

// fn_006d7b00 plays
struct T {
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_byte(s32, s32);  // fn_00801660
    void send_control_state(s32, s32);  // fn_00801960
};
#pragma pack(1)
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5ad0(s32, s32);
    s32 fn_0090c510();
}

u32 MatchEvents::show_commentary_line(Block113 *record, TacticsScreens2 *teams, s32 value, s16 widget, s32 box_width, s8 value_3, s16 font, s32 value_4)
{
    struct Frame {
        s32 state;
        u8 unused[4];
        char text[20];
        u8 unused_2[4];
        char word[200];
        char out_name[200];
        char out_name_2[199];
        s8 value_5;
        char text_2[2000];
        char text_3[298];
        s16 value_6;
        char suffix_form[2000];
        char text_4[300];
        u8 unused_3[511];
        s8 value_7;
        char prefix_form[2000];
        char out[2000];
    } frame;
    s32 result;
    s32 value_8;
    s32 result_2;
    s8 value_9;
    s8 value_10;
    s32 message_lines;
    s32 value_11;
    s16 current_page_2;
    s32 kind;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s16 last_char_index;
    s32 text_length;
    s8 *pointer;
    s32 max_text_width;
    s8 template_char;
    s8 *template_text;
    s16 template_index;
    s16 count;
    s16 count_4;
    s8 tag_char;
    Competition *competition;
    Competition *competitions_2;
    s16 value_22;
    s16 value_23;
    s8 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s8 value_32;
    s8 prev_template_char;
    Competition *competition_2;
    Competition *competitions_3;
    s16 value_34;
    s16 value_35;
    s8 value_36;
    s32 value_37;
    s8 value_38;
    s8 value_39;
    s32 value_40;
    s32 value_41;
    s16 value_42;
    s32 value_43;
    s8 value_44;
    s8 prev_template_char_2;
    s8 value_46;
    s32 club_id;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s16 yellow_colour_2;
    s8 team_side;
    s32 arguments;
    char *club_name_text;
    s16 value_51;
    s8 club_name_char;
    s32 club_name_index;
    s32 value_54;
    s8 value_55;
    Club *club;
    s32 club_id_2;
    s32 club_id_3;
    s16 value_56;
    s16 value_57;
    s8 value_58;
    s32 value_59;
    s8 value_60;
    s8 value_61;
    s32 value_62;
    s32 value_63;
    s16 value_64;
    s32 value_65;
    s8 value_66;
    s8 prev_template_char_3;
    s8 team_side_2;
    s8 value_69;
    s16 value_70;
    s8 word_char;
    char *word_text;
    s32 word_index;
    s32 value_73;
    s8 value_74;
    s16 value_75;
    s16 value_76;
    s8 value_77;
    s32 value_78;
    s8 value_79;
    s8 value_80;
    s16 count_2;
    s8 next_template_char;
    s8 *next_template_ptr;
    s16 value_82;
    s8 word_char_2;
    char *word_text_2;
    s32 word_index_2;
    s32 value_85;
    s8 value_86;
    s16 value_87;
    s16 value_88;
    s8 value_89;
    s32 value_90;
    s8 value_91;
    s8 value_92;
    s16 count_3;
    s8 next_template_char_2;
    s8 *next_template_ptr_2;
    u32 tag_code;
    s8 template_char_2;
    s8 team_side_3;
    s32 message_index;
    s16 current_page_3;
    s16 current_page_4;
    if (record != 0) {
        if (teams != 0) {
            if (widget != -1) {
                current_page_4 = current_page;
                if (*(s8 *)(current_page_4 + (s32)this + 32) != -1 && screens.get_progress_value(*(s8 *)(current_page_4 + (s32)this + 32)) == 0) {
                    screens.close_progress_bar(*(s8 *)(current_page + (s32)this + 32));
                    *(s8 *)(current_page + (s32)this + 32) = -1;
                }
                current_page_3 = current_page;
                if (*(s8 *)(current_page_3 + (s32)this + 32) == -1) {
                    screens.create_progress_bar(current_page_3 + (s32)this + 32, 2, build_file_path(media_folder, init_match_events_text_1), 1);
                }
                message_index = (u16)(record->field_0 & 0x7fff) - 0x1f40;
                *(s32 *)&frame.text[4] = message_index;
                if ((s16)message_index >= 0 && (s16)message_index < 677 && *(s8 *)((u32)commentary_slots + (s16)message_index * 18) == 0) {
                    count_4 = 0;
                    value_11 = *(s16 *)&frame.text[4] * 18;
                    template_index = 0;
                    count = 0;
                    *(s32 *)&frame.text[12] = value_11;
                    message_lines = *(s32 *)((u32)commentary_line_tables + value_11);
                    if (message_lines != 0) {
                        if (*(s32 *)(record->field_2 * 272 + message_lines + 264) != 0) {
                            team_side_3 = record->field_6;
                            if (team_side_3 != 0) {
                                club_id = teams->club_id;
                            } else {
                                club_id = (s32)teams->field_0;
                            }
                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)(team_side_3 * 1573 + (s32)teams + 338), (u32)&frame.state, (u32)frame.text);
                            value_10 = record->field_d;
                            result_2 = (u8)value_10;
                            template_text = (s8 *)*(s32 *)(record->field_2 * 272 + *(s32 *)((u32)commentary_line_tables + value_11) + 264);
                            if (value_10 > 0) {
                                template_char_2 = *template_text;
                                if (template_char_2 != 0) {
                                    do {
                                        if (template_char_2 == 124) {
                                            value_9 = result_2 - 1;
                                            result_2 = (u8)value_9;
                                            if (value_9 <= 0) {
                                                template_text = template_text + 1;
                                                break;
                                            }
                                        }
                                        template_char_2 = template_text[1];
                                        template_text = template_text + 1;
                                    } while (template_char_2 != 0);
                                }
                                if (*template_text == 0) {
                                    return result_2;
                                }
                            }
                            if (*template_text != 0) {
                                do {
                                    template_char = *(s8 *)(template_index + (s32)template_text);
                                    count_4 = count;
                                    if (template_char == 124) {
                                        break;
                                    }
                                    if (template_char == 60) {
                                        tag_code = *(s8 *)(template_index + (s32)template_text + 1) - 67;
                                        switch ((s32)tag_code) {
                                        case 13:
                                        case 45:
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 49 && record->field_5 != -1) {
                                                next_template_char_2 = *template_text;
                                                next_template_ptr_2 = template_text;
                                                if (next_template_char_2 != 0) {
                                                    count_3 = 0;
                                                    do {
                                                        if (next_template_char_2 == 124) {
                                                            break;
                                                        }
                                                        next_template_ptr_2 = next_template_ptr_2 + 1;
                                                        *(s8 *)((u32)frame.text_3 + count_3++) = next_template_char_2;
                                                        next_template_char_2 = *next_template_ptr_2;
                                                    } while (next_template_char_2 != 0);
                                                } else {
                                                    count_3 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_3 + count_3) = 0;
                                                format_team_player_name(teams, record->field_5, record->field_6, frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_3) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_87 = template_index + 3;
                                                value_92 = *(s8 *)(value_87 + (s32)template_text);
                                                if (value_92 != 62) {
                                                    do {
                                                        if (value_92 == 0) {
                                                            break;
                                                        }
                                                        value_87 = value_87 + 1;
                                                        value_92 = *(s8 *)(value_87 + (s32)template_text);
                                                    } while (value_92 != 62);
                                                }
                                                value_91 = *(s8 *)(value_87 + (s32)template_text + 1);
                                                if (value_91 == 123 || value_91 == 91) {
                                                    value_88 = value_87 + 2;
                                                    value_90 = value_88;
                                                    value_89 = *(s8 *)(value_90 + (s32)template_text);
                                                    if (value_89 != 125) {
                                                        do {
                                                            if (value_89 == 0) {
                                                                break;
                                                            }
                                                            value_88 = value_88 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_90 - value_87) = value_89;
                                                            value_90 = value_88;
                                                            value_89 = *(s8 *)(value_90 + (s32)template_text);
                                                        } while (value_89 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_88 - value_87) = 0;
                                                }
                                                word_text_2 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_86 = *(s8 *)(template_index + (s32)template_text + 3);
                                                if (value_86 != 67 && value_86 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, word_text_2);
                                                    goto otherwise_4;
                                                }
                                                word_char_2 = *word_text_2;
                                                value_82 = 0;
                                                value_82 = 0;
                                                if (word_char_2 != 0) {
                                                    value_85 = 0;
                                                    do {
                                                        value_82 = value_82 + 1;
                                                        word_index_2 = value_82;
                                                        *(s8 *)((u32)frame.text_2 + count + value_85) = fold_character(word_char_2);
                                                        word_char_2 = *(s8 *)(word_index_2 + (s32)word_text_2);
                                                        value_85 = word_index_2;
                                                    } while (word_char_2 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_82) = 0;
                                                goto otherwise_4;
                                            }
                                            if (record->field_7 != -1) {
                                                next_template_char = *template_text;
                                                next_template_ptr = template_text;
                                                if (next_template_char != 0) {
                                                    count_2 = 0;
                                                    do {
                                                        if (next_template_char == 124) {
                                                            break;
                                                        }
                                                        next_template_ptr = next_template_ptr + 1;
                                                        *(s8 *)((u32)frame.text_4 + count_2++) = next_template_char;
                                                        next_template_char = *next_template_ptr;
                                                    } while (next_template_char != 0);
                                                } else {
                                                    count_2 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_4 + count_2) = 0;
                                                format_team_player_name(teams, record->field_7, record->field_8, frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_4) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_75 = template_index + 3;
                                                value_80 = *(s8 *)(value_75 + (s32)template_text);
                                                if (value_80 != 62) {
                                                    do {
                                                        if (value_80 == 0) {
                                                            break;
                                                        }
                                                        value_75 = value_75 + 1;
                                                        value_80 = *(s8 *)(value_75 + (s32)template_text);
                                                    } while (value_80 != 62);
                                                }
                                                value_79 = *(s8 *)(value_75 + (s32)template_text + 1);
                                                if (value_79 == 123 || value_79 == 91) {
                                                    value_76 = value_75 + 2;
                                                    value_78 = value_76;
                                                    value_77 = *(s8 *)(value_78 + (s32)template_text);
                                                    if (value_77 != 125) {
                                                        do {
                                                            if (value_77 == 0) {
                                                                break;
                                                            }
                                                            value_76 = value_76 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_78 - value_75) = value_77;
                                                            value_78 = value_76;
                                                            value_77 = *(s8 *)(value_78 + (s32)template_text);
                                                        } while (value_77 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_76 - value_75) = 0;
                                                }
                                                word_text = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_74 = *(s8 *)(template_index + (s32)template_text + 3);
                                                if (value_74 != 67 && value_74 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, word_text);
                                                    goto otherwise_4;
                                                }
                                                word_char = *word_text;
                                                value_70 = 0;
                                                value_70 = 0;
                                                if (word_char != 0) {
                                                    value_73 = 0;
                                                    do {
                                                        value_70 = value_70 + 1;
                                                        word_index = value_70;
                                                        *(s8 *)((u32)frame.text_2 + count + value_73) = fold_character(word_char);
                                                        word_char = *(s8 *)(word_index + (s32)word_text);
                                                        value_73 = word_index;
                                                    } while (word_char != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_70) = 0;
                                            }
                                            goto otherwise_4;
                                        case 17:
                                        case 49:
                                            value_69 = *(s8 *)(template_index + (s32)template_text + 2);
                                            *(s32 *)&frame.text[8] = template_index + (s32)template_text + 2;
                                            team_side_2 = record->field_6;
                                            if (value_69 == 50) {
                                                if (team_side_2 != 0) {
                                                    club_id_3 = (s32)teams->field_0;
                                                } else {
                                                    club_id_3 = teams->club_id;
                                                }
                                                club = &clubs[club_id_3];
                                            } else {
                                                if (team_side_2 != 0) {
                                                    club_id_2 = teams->club_id;
                                                } else {
                                                    club_id_2 = (s32)teams->field_0;
                                                }
                                                club = &clubs[club_id_2];
                                            }
                                            frame.prefix_form[0] = 0;
                                            frame.suffix_form[0] = 0;
                                            if (template_index > 1) {
                                                prev_template_char_3 = *(s8 *)(template_index + (s32)template_text - 1);
                                                if (prev_template_char_3 == 125 || prev_template_char_3 == 93) {
                                                    value_64 = template_index - 2;
                                                    if (value_64 >= 0) {
                                                        do {
                                                            value_66 = *(s8 *)(value_64 + (s32)template_text);
                                                            if (value_66 == 123 || value_66 == 91) {
                                                                break;
                                                            }
                                                            value_64 = value_64 - 1;
                                                        } while (value_64 >= 0);
                                                    }
                                                    value_62 = 1;
                                                    value_63 = template_index - value_64 - 1;
                                                    value_62 = 1;
                                                    if (value_63 > 1) {
                                                        value_65 = 1;
                                                        do {
                                                            value_62 = value_62 + 1;
                                                            *(s8 *)((u32)&frame.value_7 + value_65) = *(s8 *)(value_65 + value_64 + (s32)template_text);
                                                            value_65 = (s16)value_62;
                                                        } while (value_65 < value_63);
                                                    }
                                                    *(s8 *)((u32)&frame.value_7 + (s16)value_62) = 0;
                                                }
                                            }
                                            value_56 = template_index + 2;
                                            value_61 = *(s8 *)(value_56 + (s32)template_text);
                                            if (value_61 != 62) {
                                                do {
                                                    if (value_61 == 0) {
                                                        break;
                                                    }
                                                    value_56 = value_56 + 1;
                                                    value_61 = *(s8 *)(value_56 + (s32)template_text);
                                                } while (value_61 != 62);
                                            }
                                            value_60 = *(s8 *)((s32)template_text + value_56 + 1);
                                            if (value_60 == 123 || value_60 == 91) {
                                                value_57 = value_56 + 2;
                                                value_59 = value_57;
                                                value_58 = *(s8 *)(value_59 + (s32)template_text);
                                                if (value_58 != 125) {
                                                    do {
                                                        if (value_58 == 0) {
                                                            break;
                                                        }
                                                        value_57 = value_57 + 1;
                                                        *(s8 *)((u32)&frame.value_6 + value_59 - value_56) = value_58;
                                                        value_59 = value_57;
                                                        value_58 = *(s8 *)(value_59 + (s32)template_text);
                                                    } while (value_58 != 125);
                                                }
                                                *(s8 *)((u32)&frame.value_6 + value_57 - value_56) = 0;
                                            }
                                            club_name_text = apply_word_grammar(club->short_name, frame.prefix_form, frame.suffix_form, club->short_name_gender, club->short_name_gender);
                                            value_55 = *(s8 *)*(s32 *)&frame.text[8];
                                            if (value_55 != 67 && value_55 != 99) {
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, club_name_text);
                                                goto otherwise_4;
                                            }
                                            club_name_char = *club_name_text;
                                            value_51 = 0;
                                            value_51 = 0;
                                            if (club_name_char != 0) {
                                                value_54 = 0;
                                                do {
                                                    value_51 = value_51 + 1;
                                                    club_name_index = value_51;
                                                    *(s8 *)((u32)frame.text_2 + count + value_54) = fold_character(club_name_char);
                                                    club_name_char = *(s8 *)(club_name_index + (s32)club_name_text);
                                                    value_54 = club_name_index;
                                                } while (club_name_char != 0);
                                            }
                                            *(s8 *)((u32)frame.text_2 + count + value_51) = 0;
                                            goto otherwise_4;
                                        case 1:
                                        case 33:
                                            arguments = record->field_9;
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 49) {
                                                arguments = arguments + 1;
                                            }
                                            break;
                                        case 43:
                                            print_to_text((char *)((u32)frame.text_2 + count), string_format, format_ordinal(record->field_9, -1));
                                            goto otherwise_4;
                                        case 11:
                                            arguments = record->field_9;
                                            break;
                                        case 12:
                                        case 44:
                                            team_side = record->field_6;
                                            if (team_side != 0) {
                                                club_id = (s32)teams->field_0;
                                            } else {
                                                club_id = teams->club_id;
                                            }
                                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)((s32)teams + (team_side == 0) * 1573 + 338), (u32)&frame.state, (u32)frame.text);
                                            *(s8 *)((u32)frame.text_2 + count) = 0;
                                            goto otherwise_4;
                                        case 22:
                                        case 54:
                                            yellow_colour_2 = yellow_colour;
                                            *(s16 *)&frame.state = black_colour;
                                            *(s16 *)frame.text = yellow_colour_2;
                                            *(s8 *)((u32)frame.text_2 + count) = 0;
                                            goto otherwise_4;
                                        case 15:
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 102) {
                                                if (teams->referee_index > -1) {
                                                    value_48 = (record->field_7 + record->field_5 + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name_2, 200, 1);
                                                            format_text(commentary_line_buffer, commentary_format_3, frame.out_name_2);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    } else {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name_2, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name_2);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    }
                                                    if (value_49 <= 0 || value_48 > 2) {
                                                        format_text(commentary_line_buffer, commentary_format_2);
                                                        print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                        goto otherwise_4;
                                                    }
                                                    format_record_name((s32)officials + teams->referee_index * 43, frame.out_name_2, 200, 1);
                                                    format_text(commentary_line_buffer, commentary_format_3, frame.out_name_2);
                                                    print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                    goto otherwise_4;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format_2);
                                                goto otherwise_4;
                                            }
                                            yellow_colour_2 = red_colour;
                                            *(s16 *)&frame.state = black_colour;
                                            *(s16 *)frame.text = yellow_colour_2;
                                            *(s8 *)((u32)frame.text_2 + count) = 0;
                                            goto otherwise_4;
                                        case 47:
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 102) {
                                                if (teams->referee_index > -1) {
                                                    value_46 = (record->field_7 + record->field_5 + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name, 200, 1);
                                                            format_text(commentary_line_buffer, commentary_format_3, frame.out_name);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    } else {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    }
                                                    if (value_47 <= 0 || value_46 > 2) {
                                                        format_text(commentary_line_buffer, commentary_format);
                                                        print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                        goto otherwise_4;
                                                    }
                                                    format_record_name((s32)officials + teams->referee_index * 43, frame.out_name, 200, 1);
                                                    format_text(commentary_line_buffer, commentary_format_3, frame.out_name);
                                                    print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                    goto otherwise_4;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format);
                                                goto otherwise_4;
                                            }
                                            yellow_colour_2 = red_colour;
                                            *(s16 *)&frame.state = black_colour;
                                            goto otherwise;
                                        case 0:
                                        case 32:
                                            if (value >= 0) {
                                                competitions_3 = competitions;
                                                frame.prefix_form[0] = 0;
                                                frame.suffix_form[0] = 0;
                                                competition_2 = &competitions_3[value];
                                                if (template_index > 1) {
                                                    prev_template_char_2 = *(s8 *)(template_index + (s32)template_text - 1);
                                                    if (prev_template_char_2 == 125 || prev_template_char_2 == 93) {
                                                        value_42 = template_index - 2;
                                                        if (value_42 >= 0) {
                                                            do {
                                                                value_44 = *(s8 *)(value_42 + (s32)template_text);
                                                                if (value_44 == 123 || value_44 == 91) {
                                                                    break;
                                                                }
                                                                value_42 = value_42 - 1;
                                                            } while (value_42 >= 0);
                                                        }
                                                        value_40 = 1;
                                                        value_41 = template_index - value_42 - 1;
                                                        value_40 = 1;
                                                        if (value_41 > 1) {
                                                            value_43 = 1;
                                                            do {
                                                                value_40 = value_40 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_43) = *(s8 *)(value_43 + value_42 + (s32)template_text);
                                                                value_43 = (s16)value_40;
                                                            } while (value_43 < value_41);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_40) = 0;
                                                    }
                                                }
                                                value_34 = template_index + 2;
                                                value_39 = *(s8 *)(value_34 + (s32)template_text);
                                                if (value_39 != 62) {
                                                    do {
                                                        if (value_39 == 0) {
                                                            break;
                                                        }
                                                        value_34 = value_34 + 1;
                                                        value_39 = *(s8 *)(value_34 + (s32)template_text);
                                                    } while (value_39 != 62);
                                                }
                                                value_38 = *(s8 *)((s32)template_text + value_34 + 1);
                                                if (value_38 == 123 || value_38 == 91) {
                                                    value_35 = value_34 + 2;
                                                    value_37 = value_35;
                                                    value_36 = *(s8 *)(value_37 + (s32)template_text);
                                                    if (value_36 != 125) {
                                                        do {
                                                            if (value_36 == 0) {
                                                                break;
                                                            }
                                                            value_35 = value_35 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_37 - value_34) = value_36;
                                                            value_37 = value_35;
                                                            value_36 = *(s8 *)(value_37 + (s32)template_text);
                                                        } while (value_36 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_35 - value_34) = 0;
                                                }
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, apply_word_grammar(competition_2->short_name, frame.prefix_form, frame.suffix_form, competition_2->short_name_gender, competition_2->short_name_gender));
                                            }
                                            goto otherwise_4;
                                        case 3:
                                        case 35:
                                            if (value >= 0) {
                                                competitions_2 = competitions;
                                                frame.prefix_form[0] = 0;
                                                frame.suffix_form[0] = 0;
                                                competition = &competitions_2[value];
                                                if (template_index > 1) {
                                                    prev_template_char = *(s8 *)(template_index + (s32)template_text - 1);
                                                    if (prev_template_char == 125 || prev_template_char == 93) {
                                                        value_30 = template_index - 2;
                                                        if (value_30 >= 0) {
                                                            do {
                                                                value_32 = *(s8 *)(value_30 + (s32)template_text);
                                                                if (value_32 == 123 || value_32 == 91) {
                                                                    break;
                                                                }
                                                                value_30 = value_30 - 1;
                                                            } while (value_30 >= 0);
                                                        }
                                                        value_28 = 1;
                                                        value_29 = template_index - value_30 - 1;
                                                        value_28 = 1;
                                                        if (value_29 > 1) {
                                                            value_31 = 1;
                                                            do {
                                                                value_28 = value_28 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_31) = *(s8 *)(value_31 + value_30 + (s32)template_text);
                                                                value_31 = (s16)value_28;
                                                            } while (value_31 < value_29);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_28) = 0;
                                                    }
                                                }
                                                value_22 = template_index + 2;
                                                value_27 = *(s8 *)(value_22 + (s32)template_text);
                                                if (value_27 != 62) {
                                                    do {
                                                        if (value_27 == 0) {
                                                            break;
                                                        }
                                                        value_22 = value_22 + 1;
                                                        value_27 = *(s8 *)(value_22 + (s32)template_text);
                                                    } while (value_27 != 62);
                                                }
                                                value_26 = *(s8 *)((s32)template_text + value_22 + 1);
                                                if (value_26 == 123 || value_26 == 91) {
                                                    value_23 = value_22 + 2;
                                                    value_25 = value_23;
                                                    value_24 = *(s8 *)(value_25 + (s32)template_text);
                                                    if (value_24 != 125) {
                                                        do {
                                                            if (value_24 == 0) {
                                                                break;
                                                            }
                                                            value_23 = value_23 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_25 - value_22) = value_24;
                                                            value_25 = value_23;
                                                            value_24 = *(s8 *)(value_25 + (s32)template_text);
                                                        } while (value_24 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_23 - value_22) = 0;
                                                }
                                                format_competition_stage_title(competition, 0, 150, 3, frame.out, 2000);
                                                frame.text[16] = get_stage_title_gender(0, 0, 150, 3);
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, apply_word_grammar(frame.out, frame.prefix_form, frame.suffix_form, *(s32 *)&frame.text[16], *(s32 *)&frame.text[16]));
                                            }
                                            goto otherwise_4;
                                        default:
                                            REPORT_ERROR(match_events_source, 2205);
                                            goto otherwise_4;
                                        }
                                        print_to_text((char *)((u32)frame.text_2 + count), number_format, arguments);
                                        goto otherwise_4;
                                        otherwise:;
                                        *(s16 *)frame.text = yellow_colour_2;
                                        *(s8 *)((u32)frame.text_2 + count) = 0;
                                        otherwise_4:;
                                        tag_char = *(s8 *)(template_index + (s32)template_text);
                                        if (tag_char != 62) {
                                            do {
                                                if (tag_char == 0) {
                                                    break;
                                                }
                                                template_index = template_index + 1;
                                                tag_char = *(s8 *)(template_index + (s32)template_text);
                                            } while (tag_char != 62);
                                        }
                                        if (*(s8 *)(template_index + (s32)template_text) == 0) {
                                            template_index = template_index - 1;
                                        }
                                        count = strlen(frame.text_2);
                                    } else if (template_char != 123 && template_char != 91) {
                                        *(s8 *)((u32)frame.text_2 + count++) = template_char;
                                    } else if (template_char != 125) {
                                        do {
                                            if (template_char == 93 || template_char == 0) {
                                                break;
                                            }
                                            template_index = template_index + 1;
                                            template_char = *(s8 *)(template_index + (s32)template_text);
                                        } while (template_char != 125);
                                    }
                                    template_index = template_index + 1;
                                    count_4 = count;
                                } while (*(s8 *)(template_index + (s32)template_text) != 0);
                            }
                            *(s8 *)((u32)frame.text_2 + count_4) = 0;
                            if (frame.text_2[0] == 33) {
                                frame.text_2[0] = 33;
                            }
                            max_text_width = box_width - 16;
                            if (here::fn_005e5ad0(font, (u32)frame.text_2) > max_text_width) {
                                text_length = strlen(frame.text_2);
                                last_char_index = text_length;
                                if (value_3 != 0) {
                                    break_line_at_middle((char *)((u32)frame.text_2 + (s16)text_length / 5), 0, 1);
                                } else {
                                    do {
                                        last_char_index = last_char_index - 1;
                                        *(s8 *)((u32)frame.text_2 + last_char_index) = 0;
                                        if (here::fn_005e5ad0(font, (u32)frame.text_2) <= max_text_width) {
                                            if (last_char_index > 0) {
                                                pointer = (s8 *)((u32)frame.text_2 + last_char_index);
                                                do {
                                                    if (pointer[-1] == 32) {
                                                        if (last_char_index > 0 && *(s8 *)((u32)&frame.value_5 + last_char_index) == 32) {
                                                            *(s8 *)((u32)frame.text_2 + (s16)(last_char_index - 1)) = 0;
                                                        }
                                                        goto loop_done;
                                                    }
                                                    last_char_index = last_char_index - 1;
                                                    pointer = (s8 *)((u32)frame.text_2 + last_char_index);
                                                    *pointer = 0;
                                                } while (last_char_index > 0);
                                                break;
                                            }
                                            break;
                                        }
                                    } while (last_char_index > 0);
                                    loop_done:;
                                    strcat(frame.text_2, commentary_line_text_1);
                                }
                            }
                            ((T *)&screens)->send_control_word(widget, *(s32 *)frame.text);
                            ((T *)&screens)->send_control_byte(widget, font);
                            ((T *)&screens)->send_control_state(widget, frame.state);
                            screens.send_control_text(widget, frame.text_2);
                            screens.send_control_integer(widget, 48);
                            if (*(s8 *)((u32)g_00b6878b + *(s32 *)&frame.text[12]) != 0) {
                                screens.send_control_number(widget, 0x1001);
                            } else {
                                screens.send_control_number(widget, 1);
                            }
                        } else {
                            return message_lines;
                        }
                    } else {
                        return message_lines;
                    }
                }
                *(s8 *)(current_page + (s32)this + 16) = -1;
                if (record->field_d <= 0 && this->field_2db0 >= 101) {
                    value_12 = *(s16 *)&frame.text[4] * 18;
                    if (*(s8 *)(record->field_2 * 272 + *(s32 *)((u32)commentary_line_tables + value_12) + 4) != 0) {
                        if (*(s8 *)((u32)g_00b6878e + value_12) == 0) {
                            value_14 = (u32)g_00b6b722;
                        } else {
                            value_14 = current_page + (s32)this + 16;
                        }
                        g_00b68780 = value_14;
                        if (value_14 != 0) {
                            *(s8 *)value_14 = -2;
                            value_13 = *(s8 *)((u32)g_00b6878d + value_12);
                            if (value_13 != 0) {
                                if (value_13 == 2) {
                                    kind = record->field_6 == 0;
                                } else {
                                    kind = 2;
                                }
                            } else {
                                kind = record->field_6 != 0;
                            }
                            screens.create_progress_bar(g_00b68780, kind, build_file_path(media_folder, (char *)(record->field_2 * 272 + *(s32 *)((u32)commentary_line_tables + value_12) + 4)), 0);
                        }
                    }
                }
                current_page_2 = current_page;
                this->field_2d6c[current_page_2] = here::fn_0090c510();
                value_8 = *(s16 *)(commentary_line_tables[*(s16 *)&frame.text[4]].event_texts + record->field_2 * 272 + 2) * this->field_2db0;
                result = value_8 * 0x51eb851f;
                this->field_2dac = (s16)(value_8 / 100);
                return result;
            }
        }
        return (u32)teams;
    }
    return 0x2618;
}

// fn_006d8c70 plays
namespace here {
    u32 fn_0090c510();
}

u8 MatchEvents::is_commentary_finished(s32 widgets)
{
    s8 is_waiting;
    u32 now = here::fn_0090c510();
    s16 i = 0;
    while (1) {
        if (((s32 *)widgets)[i] != 0) {
            u32 start_time = this->field_2d6c[i];
            if (now <= this->field_2dac + start_time && now >= start_time) {
                is_waiting = 0;
            } else {
                is_waiting = 1;
            }
            s8 widget_code = *(s8 *)(i + (s32)this + 16);
            if (widget_code != -1) {
                if (widget_code != -2 && screens.get_progress_value(widget_code) == 0) {
                    screens.close_progress_bar(*(s8 *)(i + (s32)this + 16));
                    *(s8 *)(i + (s32)this + 16) = -1;
                } else {
                    break;
                }
            }
            if (is_waiting == 0) {
                break;
            }
        }
        i++;
        if (i >= 16) {
            return 1;
        }
    }
    return 0;
}

// fn_006d8d10 plays
char *MatchEvents::format_commentary_text(CommentaryEvent *record, TacticsScreens2 *teams, s32 value, s16 segment)
{
    u8 whole_frame[7112];
    s8 template_char;
    s8 *source_text;
    s32 message_offset;
    s16 i;
    s16 length;
    s16 length_2;
    s8 tag_char;
    s16 folded_length;
    s8 stage_title_gender;
    Competition *competition;
    Competition *competitions_2;
    s16 count;
    s16 count_2;
    s8 value_7;
    s32 count_30;
    s8 value_9;
    s8 value_10;
    s32 count_3;
    s32 value_11;
    s16 count_4;
    s32 count_20;
    s8 value_13;
    s8 prev_template_char;
    Competition *competition_2;
    Competition *competitions_3;
    s16 count_5;
    s16 count_6;
    s8 value_15;
    s32 count_21;
    s8 value_17;
    s8 value_18;
    s32 count_7;
    s32 value_19;
    s16 count_8;
    s32 count_22;
    s8 value_21;
    s8 prev_template_char_2;
    s32 whole_frame_2;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s16 count_9;
    s8 value_27;
    char *result;
    s32 count_23;
    s8 value_29;
    Club *club;
    s32 club_id;
    s32 club_id_2;
    s16 count_10;
    s16 count_11;
    s8 value_30;
    s32 count_24;
    s8 value_32;
    s8 value_33;
    s32 count_12;
    s32 value_34;
    s16 count_13;
    s32 count_25;
    s8 value_36;
    s8 prev_template_char_3;
    s8 squad_index_2;
    s8 value_39;
    char *result_2;
    s32 count_26;
    s16 count_14;
    s8 value_41;
    s16 count_15;
    s16 count_16;
    s8 value_42;
    s32 count_27;
    s8 value_44;
    s8 value_45;
    s8 player_index;
    s8 value_47;
    s32 count_28;
    s8 value_49;
    s16 count_17;
    s16 count_18;
    s8 value_50;
    s32 count_29;
    s8 value_52;
    s8 value_53;
    s8 team_side_2;
    u32 tag_code;
    s8 template_char_2;
    s8 count_19;
    s16 message_line_count;
    i = 0;
    length = 0;
    length_2 = 0;
    folded_length = 0;
    if (record != 0 && teams != 0) {
        message_offset = (s16)((record->message_code & 0x7fff) - 0x1f40) * 18;
        if (*(s32 *)((u32)commentary_line_tables + message_offset) != 0) {
            message_line_count = *(s16 *)((u32)commentary_line_counts + message_offset);
            if (record->phrase_index > message_line_count - 1) {
                record->phrase_index = message_line_count - 1;
            }
            source_text = (s8 *)*(s32 *)(record->phrase_index * 272 + *(s32 *)((u32)commentary_line_tables + message_offset) + 268);
            if (source_text != 0) {
                if (segment > 0) {
                    count_19 = segment;
                    template_char_2 = *source_text;
                    if (template_char_2 != 0) {
                        do {
                            if (template_char_2 == 124) {
                                count_19--;
                                if (count_19 <= 0) {
                                    source_text++;
                                    break;
                                }
                            }
                            template_char_2 = source_text[1];
                            source_text++;
                        } while (template_char_2 != 0);
                    }
                    if (*source_text == 0) {
                        return 0;
                    }
                }
                if (*source_text != 0) {
                    do {
                        template_char = *(s8 *)(i + (s32)source_text);
                        length_2 = length;
                        if (template_char == 124) {
                            break;
                        }
                        if (template_char == 60) {
                            tag_code = *(s8 *)(i + (s32)source_text + 1) - 67;
                            switch ((s32)tag_code) {
                            case 13:
                            case 45:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    team_side_2 = record->team_side;
                                    if (team_side_2 != -1) {
                                        format_team_player_name(teams, team_side_2, record->squad_index, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                        *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                        count_17 = i + 3;
                                        value_53 = *(s8 *)(count_17 + (s32)source_text);
                                        if (value_53 != 62) {
                                            do {
                                                if (value_53 == 0) {
                                                    break;
                                                }
                                                count_17++;
                                                value_53 = *(s8 *)(count_17 + (s32)source_text);
                                            } while (value_53 != 62);
                                        }
                                        value_52 = *(s8 *)(count_17 + (s32)source_text + 1);
                                        if (value_52 == 123 || value_52 == 91) {
                                            count_18 = count_17 + 2;
                                            count_29 = count_18;
                                            value_50 = *(s8 *)(count_29 + (s32)source_text);
                                            if (value_50 != 125) {
                                                do {
                                                    if (value_50 == 0) {
                                                        break;
                                                    }
                                                    count_18++;
                                                    *(s8 *)((u32)&whole_frame[598] + count_29 - count_17) = value_50;
                                                    count_29 = count_18;
                                                    value_50 = *(s8 *)(count_29 + (s32)source_text);
                                                } while (value_50 != 125);
                                            }
                                            *(s8 *)((u32)&whole_frame[598] + count_18 - count_17) = 0;
                                        }
                                        result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                        value_49 = *(s8 *)(i + (s32)source_text + 3);
                                        if (value_49 != 67 && value_49 != 99) {
                                            print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, result_2);
                                            break;
                                        }
                                        value_47 = *result_2;
                                        count_14 = 0;
                                        count_14 = 0;
                                        if (value_47 != 0) {
                                            count_28 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)folded_commentary_text + (folded_length + count_28)) = fold_character(value_47);
                                                count_28 = count_14;
                                                value_47 = *(s8 *)(count_28 + (s32)result_2);
                                            } while (value_47 != 0);
                                        }
                                    } else {
                                        goto go_on;
                                    }
                                } else {
                                    goto go_on;
                                }
                                again:;
                                *(s8 *)((u32)folded_commentary_text + (count_14 + folded_length)) = 0;
                                break;
                                go_on:;
                                player_index = record->field_7;
                                if (player_index != -1) {
                                    format_team_player_name(teams, player_index, record->field_8, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    count_15 = i + 3;
                                    value_45 = *(s8 *)(count_15 + (s32)source_text);
                                    if (value_45 != 62) {
                                        do {
                                            if (value_45 == 0) {
                                                break;
                                            }
                                            count_15++;
                                            value_45 = *(s8 *)(count_15 + (s32)source_text);
                                        } while (value_45 != 62);
                                    }
                                    value_44 = *(s8 *)(count_15 + (s32)source_text + 1);
                                    if (value_44 == 123 || value_44 == 91) {
                                        count_16 = count_15 + 2;
                                        count_27 = count_16;
                                        value_42 = *(s8 *)(count_27 + (s32)source_text);
                                        if (value_42 != 125) {
                                            do {
                                                if (value_42 == 0) {
                                                    break;
                                                }
                                                count_16++;
                                                *(s8 *)((u32)&whole_frame[598] + count_27 - count_15) = value_42;
                                                count_27 = count_16;
                                                value_42 = *(s8 *)(count_27 + (s32)source_text);
                                            } while (value_42 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_16 - count_15) = 0;
                                    }
                                    result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                    value_41 = *(s8 *)(i + (s32)source_text + 3);
                                    if (value_41 == 67 || value_41 == 99) {
                                        value_39 = *result_2;
                                        count_14 = 0;
                                        if (value_39 != 0) {
                                            count_26 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)folded_commentary_text + (folded_length + count_26)) = fold_character(value_39);
                                                count_26 = count_14;
                                                value_39 = *(s8 *)(count_26 + (s32)result_2);
                                            } while (value_39 != 0);
                                            goto again;
                                        }
                                        count_14 = 0;
                                        goto again;
                                    }
                                } else {
                                    break;
                                }
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, result_2);
                                break;
                            case 17:
                            case 49:
                                squad_index_2 = record->squad_index;
                                if (*(s8 *)(i + (s32)source_text + 2) == 50) {
                                    if (squad_index_2 != 0) {
                                        club_id_2 = (s32)teams->field_0;
                                    } else {
                                        club_id_2 = teams->club_id;
                                    }
                                    club = &clubs[club_id_2];
                                } else {
                                    if (squad_index_2 != 0) {
                                        club_id = teams->club_id;
                                    } else {
                                        club_id = (s32)teams->field_0;
                                    }
                                    club = &clubs[club_id];
                                }
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                if (i > 1) {
                                    prev_template_char_3 = *(s8 *)(i + (s32)source_text - 1);
                                    if (prev_template_char_3 == 125 || prev_template_char_3 == 93) {
                                        count_13 = i - 2;
                                        if (count_13 >= 0) {
                                            do {
                                                value_36 = *(s8 *)(count_13 + (s32)source_text);
                                                if (value_36 == 123 || value_36 == 91) {
                                                    break;
                                                }
                                                count_13--;
                                            } while (count_13 >= 0);
                                        }
                                        count_12 = 1;
                                        value_34 = i - count_13 - 1;
                                        count_12 = 1;
                                        if (value_34 > 1) {
                                            count_25 = 1;
                                            do {
                                                count_12++;
                                                *(s8 *)((u32)&whole_frame[3111] + count_25) = *(s8 *)(count_25 + count_13 + (s32)source_text);
                                                count_25 = (s16)count_12;
                                            } while (count_25 < value_34);
                                        }
                                        *(s8 *)((u32)&whole_frame[3111] + (s16)count_12) = 0;
                                    }
                                }
                                count_10 = i + 2;
                                value_33 = *(s8 *)(count_10 + (s32)source_text);
                                if (value_33 != 62) {
                                    do {
                                        if (value_33 == 0) {
                                            break;
                                        }
                                        count_10++;
                                        value_33 = *(s8 *)(count_10 + (s32)source_text);
                                    } while (value_33 != 62);
                                }
                                value_32 = *(s8 *)((s32)source_text + count_10 + 1);
                                if (value_32 == 123 || value_32 == 91) {
                                    count_11 = count_10 + 2;
                                    count_24 = count_11;
                                    value_30 = *(s8 *)(count_24 + (s32)source_text);
                                    if (value_30 != 125) {
                                        do {
                                            if (value_30 == 0) {
                                                break;
                                            }
                                            count_11++;
                                            *(s8 *)((u32)&whole_frame[598] + count_24 - count_10) = value_30;
                                            count_24 = count_11;
                                            value_30 = *(s8 *)(count_24 + (s32)source_text);
                                        } while (value_30 != 125);
                                    }
                                    *(s8 *)((u32)&whole_frame[598] + count_11 - count_10) = 0;
                                }
                                result = apply_word_grammar(club->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], club->short_name_gender, club->short_name_gender);
                                value_29 = *(s8 *)(i + (s32)source_text + 2);
                                if (value_29 != 67 && value_29 != 99) {
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, result);
                                    break;
                                }
                                value_27 = *result;
                                count_9 = 0;
                                count_9 = 0;
                                if (value_27 != 0) {
                                    count_23 = 0;
                                    do {
                                        count_9++;
                                        *(s8 *)((u32)folded_commentary_text + (folded_length + count_23)) = fold_character(value_27);
                                        count_23 = count_9;
                                        value_27 = *(s8 *)(count_23 + (s32)result);
                                    } while (value_27 != 0);
                                }
                                *(s8 *)((u32)folded_commentary_text + (count_9 + folded_length)) = 0;
                                break;
                            case 1:
                            case 33:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), number_format, record->field_9 + 1);
                                    break;
                                }
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), number_format, record->field_9);
                                break;
                            case 11:
                            case 43:
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, format_ordinal(record->field_9, -1));
                                break;
                            case 47:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->referee_index > -1) {
                                        value_25 = (record->field_7 + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)whole_frame, 200, 1);
                                                format_text(commentary_line_buffer, commentary_format_3, whole_frame);
                                                goto go_on_6;
                                            }
                                        } else {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)whole_frame, 200, 5);
                                                whole_frame_2 = (u32)whole_frame;
                                                goto otherwise;
                                            }
                                        }
                                        if (value_26 <= 0 || value_25 > 2) {
                                            format_text(commentary_line_buffer, commentary_format);
                                            goto go_on_6;
                                        }
                                        format_record_name((s32)officials + teams->referee_index * 43, (char *)whole_frame, 200, 1);
                                        format_text(commentary_line_buffer, commentary_format_3, whole_frame);
                                        goto go_on_6;
                                    }
                                    format_text((char *)((u32)folded_commentary_text + folded_length), commentary_format);
                                    break;
                                }
                                break;
                            case 15:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->referee_index > -1) {
                                        value_23 = (record->field_7 + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 1);
                                                format_text(commentary_line_buffer, commentary_format_3, (u32)*(u8 (*)[200])(s32)&whole_frame[200]);
                                                goto go_on_6;
                                            }
                                        } else {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 5);
                                                whole_frame_2 = (u32)*(u8 (*)[200])(s32)&whole_frame[200];
                                                goto otherwise;
                                            }
                                        }
                                        if (value_24 <= 0 || value_23 > 2) {
                                            format_text(commentary_line_buffer, commentary_format_2);
                                            goto go_on_6;
                                        }
                                        format_record_name((s32)officials + teams->referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 1);
                                        format_text(commentary_line_buffer, commentary_format_3, (u32)*(u8 (*)[200])(s32)&whole_frame[200]);
                                        goto go_on_6;
                                    }
                                    format_text((char *)((u32)folded_commentary_text + folded_length), commentary_format_2);
                                    break;
                                }
                                break;
                            case 0:
                            case 32:
                                if (value >= 0) {
                                    competitions_3 = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    competition_2 = &competitions_3[value];
                                    if (i > 1) {
                                        prev_template_char_2 = *(s8 *)(i + (s32)source_text - 1);
                                        if (prev_template_char_2 == 125 || prev_template_char_2 == 93) {
                                            count_8 = i - 2;
                                            if (count_8 >= 0) {
                                                do {
                                                    value_21 = *(s8 *)(count_8 + (s32)source_text);
                                                    if (value_21 == 123 || value_21 == 91) {
                                                        break;
                                                    }
                                                    count_8--;
                                                } while (count_8 >= 0);
                                            }
                                            count_7 = 1;
                                            value_19 = i - count_8 - 1;
                                            count_7 = 1;
                                            if (value_19 > 1) {
                                                count_22 = 1;
                                                do {
                                                    count_7++;
                                                    *(s8 *)((u32)&whole_frame[3111] + count_22) = *(s8 *)(count_22 + count_8 + (s32)source_text);
                                                    count_22 = (s16)count_7;
                                                } while (count_22 < value_19);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)count_7) = 0;
                                        }
                                    }
                                    count_5 = i + 2;
                                    value_18 = *(s8 *)(count_5 + (s32)source_text);
                                    if (value_18 != 62) {
                                        do {
                                            if (value_18 == 0) {
                                                break;
                                            }
                                            count_5++;
                                            value_18 = *(s8 *)(count_5 + (s32)source_text);
                                        } while (value_18 != 62);
                                    }
                                    value_17 = *(s8 *)((s32)source_text + count_5 + 1);
                                    if (value_17 == 123 || value_17 == 91) {
                                        count_6 = count_5 + 2;
                                        count_21 = count_6;
                                        value_15 = *(s8 *)(count_21 + (s32)source_text);
                                        if (value_15 != 125) {
                                            do {
                                                if (value_15 == 0) {
                                                    break;
                                                }
                                                count_6++;
                                                *(s8 *)((u32)&whole_frame[598] + count_21 - count_5) = value_15;
                                                count_21 = count_6;
                                                value_15 = *(s8 *)(count_21 + (s32)source_text);
                                            } while (value_15 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_6 - count_5) = 0;
                                    }
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, apply_word_grammar(competition_2->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], competition_2->short_name_gender, competition_2->short_name_gender));
                                } else {
                                    break;
                                }
                                break;
                            case 3:
                            case 35:
                                if (value >= 0) {
                                    competitions_2 = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    competition = &competitions_2[value];
                                    if (i > 1) {
                                        prev_template_char = *(s8 *)(i + (s32)source_text - 1);
                                        if (prev_template_char == 125 || prev_template_char == 93) {
                                            count_4 = i - 2;
                                            if (count_4 >= 0) {
                                                do {
                                                    value_13 = *(s8 *)(count_4 + (s32)source_text);
                                                    if (value_13 == 123 || value_13 == 91) {
                                                        break;
                                                    }
                                                    count_4--;
                                                } while (count_4 >= 0);
                                            }
                                            count_3 = 1;
                                            value_11 = i - count_4 - 1;
                                            count_3 = 1;
                                            if (value_11 > 1) {
                                                count_20 = 1;
                                                do {
                                                    count_3++;
                                                    *(s8 *)((u32)&whole_frame[3111] + count_20) = *(s8 *)(count_20 + count_4 + (s32)source_text);
                                                    count_20 = (s16)count_3;
                                                } while (count_20 < value_11);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)count_3) = 0;
                                        }
                                    }
                                    count = i + 2;
                                    value_10 = *(s8 *)(count + (s32)source_text);
                                    if (value_10 != 62) {
                                        do {
                                            if (value_10 == 0) {
                                                break;
                                            }
                                            count++;
                                            value_10 = *(s8 *)(count + (s32)source_text);
                                        } while (value_10 != 62);
                                    }
                                    value_9 = *(s8 *)((s32)source_text + count + 1);
                                    if (value_9 == 123 || value_9 == 91) {
                                        count_2 = count + 2;
                                        count_30 = count_2;
                                        value_7 = *(s8 *)(count_30 + (s32)source_text);
                                        if (value_7 != 125) {
                                            do {
                                                if (value_7 == 0) {
                                                    break;
                                                }
                                                count_2++;
                                                *(s8 *)((u32)&whole_frame[598] + count_30 - count) = value_7;
                                                count_30 = count_2;
                                                value_7 = *(s8 *)(count_30 + (s32)source_text);
                                            } while (value_7 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_2 - count) = 0;
                                    }
                                    format_competition_stage_title(competition, 0, 150, 3, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], 2000);
                                    stage_title_gender = get_stage_title_gender(0, 0, 150, 3);
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, apply_word_grammar((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], stage_title_gender, stage_title_gender));
                                }
                                break;
                            default:
                                REPORT_ERROR(match_events_source, 2832);
                                break;
                            case 12:
                            case 22:
                            case 44:
                            case 54:
                                break;
                            }
                            goto go_on_8;
                            otherwise:;
                            format_text(commentary_line_buffer, referee_title_format, whole_frame_2);
                            go_on_6:;
                            print_to_text((char *)((u32)folded_commentary_text + folded_length), commentary_line_buffer);
                            go_on_8:;
                            tag_char = *(s8 *)(i + (s32)source_text);
                            if (tag_char != 62) {
                                do {
                                    if (tag_char == 0) {
                                        break;
                                    }
                                    i++;
                                    tag_char = *(s8 *)(i + (s32)source_text);
                                } while (tag_char != 62);
                            }
                            if (*(s8 *)(i + (s32)source_text) == 0) {
                                i--;
                            }
                            length = strlen(folded_commentary_text);
                            folded_length = strlen(folded_commentary_text);
                        } else if (template_char != 123 && template_char != 91) {
                            *(s8 *)((u32)folded_commentary_text + length++) = template_char;
                            folded_length = length;
                        } else if (template_char != 125) {
                            do {
                                if (template_char == 93 || template_char == 0) {
                                    break;
                                }
                                i++;
                                template_char = *(s8 *)(i + (s32)source_text);
                            } while (template_char != 125);
                        }
                        i++;
                        length_2 = length;
                    } while (*(s8 *)(i + (s32)source_text) != 0);
                }
                *(s8 *)((u32)folded_commentary_text + length_2) = 0;
                return folded_commentary_text;
            }
        }
    }
    return 0;
}

// fn_006d98b0 plays
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

u8 MatchEvents::save_highlight_events(s32 highlight, s8 is_human)
{
    struct Frame {
        s32 count;
        s32 value;
        s32 value_2;
        u8 unused[4];
        s32 value_3;
        s32 value_4;
        u8 unused_2[512];
    } frame;
    s8 result;
    char *file;
    s32 event_count;
    s32 value_6;
    s32 next_state;
    MatchStats *match_stats_2;
    char *other_file_name;
    char *file_name;
    s32 value_8;
    s32 value_9;
    frame.value = 0;
    frame.value_4 = -1;
    frame.value_3 = -1;
    if (highlight != 0) {
        if (is_human != 0) {
            file_name = save_highlight_events_text_1;
            other_file_name = save_highlight_events_text_2;
        } else {
            file_name = save_highlight_events_text_3;
            other_file_name = save_highlight_events_text_4;
        }
        file = open_file(build_file_path(data_folder, file_name), file_write_mode);
        if (file != 0) {
            fn_00946a22((s32)file, 0, 0);
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_4, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.value_2 = frame.value_4;
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 2908);
                close_file((s32)file);
                return 0;
            }
            if (frame.count >= 2500) {
                close_file((s32)file);
            } else {
                goto go_on_2;
            }
        }
        file = open_file(build_file_path(data_folder, other_file_name), file_write_mode);
        if (file != 0) {
            fn_00946a22((s32)file, 0, 0);
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_3, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.value_2 = frame.value_3;
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 2939);
                close_file((s32)file);
                return 0;
            }
            if (frame.count >= 2500) {
                close_file((s32)file);
            } else {
                goto go_on_2;
            }
        }
        value_9 = frame.value_4;
        if (value_9 == -1 || (value_8 = frame.value_3) != -1 && value_9 <= value_8) {
            other_file_name = file_name;
        }
        file = open_file(build_file_path(data_folder, other_file_name), binary_write_mode);
        if (file == 0) {
            REPORT_ERROR(match_events_source, 2980);
            return 0;
        }
        match_stats_2 = match_stats;
        frame.value = 1;
        frame.count = 0;
        next_state = match_stats_2->state + 1;
        frame.value_2 = next_state;
        match_stats_2->state = next_state;
        write_file((u32)&frame.value, 4, 1, file);
        write_file((u32)&frame.value_2, 4, 1, file);
        write_file((u32)&frame.count, 4, 1, file);
    go_on_2:;
        fn_00946a22((s32)file, 0, 2);
        value_6 = here::fn_00946aae((s32)file);
        event_count = frame.value_2;
        *(s32 *)highlight = value_6;
        *(s32 *)(highlight + 4) = this->highlight_count;
        *(s32 *)(highlight + 8) = event_count;
        *(s8 *)(highlight + 12) = is_human;
        result = write_file((s32)this + 1824, 14, this->highlight_count, file) > 0;
        frame.count++;
        fn_00946a22((s32)file, 8, 0);
        write_file((u32)&frame.count, 4, 1, file);
        close_file((s32)file);
        return result;
    }
    return 0;
}

// fn_006d9c40 plays alone
#include "game.h"
#pragma pack(1)

u8 MatchEvents::load_highlight_events(s32 highlight)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    s8 result;
    char *file;
    char *other_file_name;
    char *file_name;
    frame.value = 0;
    if (highlight != 0) {
        if (*(s8 *)(highlight + 12) != 0) {
            file_name = save_highlight_events_text_1;
            other_file_name = save_highlight_events_text_2;
        } else {
            file_name = save_highlight_events_text_3;
            other_file_name = save_highlight_events_text_4;
        }
        file = open_file(build_file_path(data_folder, file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 3062);
                return 0;
            }
            if (frame.value_2 != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                fn_00946a22((s32)file, *(s32 *)highlight, 0);
                result = read_file((s32)this + 1824, 14, *(s32 *)(highlight + 4), file) > 0;
                this->highlight_count = *(s16 *)(highlight + 4);
                close_file((s32)file);
                return result;
            }
        }
        file = open_file(build_file_path(data_folder, other_file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 3089);
                return 0;
            }
            if (frame.value_2 != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                fn_00946a22((s32)file, *(s32 *)highlight, 0);
                result = read_file((s32)this + 1824, 14, *(s32 *)(highlight + 4), file) > 0;
                this->highlight_count = *(s16 *)(highlight + 4);
                close_file((s32)file);
                return result;
            }
        }
        return 0;
    }
    ;
    return 0;
}

// fn_006d9e50 plays
extern "C" __declspec(noreturn) void fn_00945934(s32);
namespace here {
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_009469e0(s32) throw();
}

void load_commentary_config()
{
    u8 whole_frame[1536];
    s32 file;
    s32 value;
    s32 drive;
    s32 arguments;
    s32 event_index;
    s32 drive_2;
    s32 value_3;
    s32 count;
    s32 ch;
    s32 memory_index;
    s32 memory_index_2;
    s32 memory;
    s32 arguments_2;
    u32 tag_code;
    s32 event_offset;
    s32 count_2;
    s32 file_char;
    s16 event_line_count;
    s32 memory_index_3;
    s32 memory_index_4;
    s32 memory_2;
    s32 arguments_3;
    u32 tag_code_2;
    s32 event_offset_2;
    s32 count_3;
    s32 file_char_2;
    s16 event_line_count_2;
    s32 event_offset_3;
    s32 line_table;
    s32 count_4;
    s32 file_char_3;
    s32 count_5;
    s32 file_char_4;
    s32 value_20;
    s32 event_counter;
    s32 count_6;
    s32 file_char_5;
    s32 event_offset_4;
    s32 file_char_6;
    s32 count_7;
    s32 count_8;
    s32 file_char_7;
    s32 count_9;
    s32 file_char_8;
    s8 value_27;
    s32 count_10;
    s32 file_char_9;
    s32 count_11;
    s32 file_char_10;
    s32 count_12;
    s32 file_char_11;
    s32 count_13;
    s32 file_char_12;
    s32 count_14;
    s32 file_char_13;
    s32 count_15;
    s32 file_char_14;
    s32 event_line_count_3;
    s32 event_offset_5;
    s32 i;
    s32 *line_entry;
    s32 line_table_2;
    u32 value_38;
    u32 value_39;
    s32 current_language;
    s32 commentary_slots_2;
    if (commentary_language_cache != get_current_language()) {
        free_commentary_texts();
    }
    if (is_commentary_loaded == 0) {
        commentary_slots_2 = (u32)commentary_slots;
        do {
            *(s8 *)(commentary_slots_2 - 1) = -1;
            *(s8 *)commentary_slots_2 = 0;
            *(s8 *)(commentary_slots_2 + 1) = 0;
            *(s8 *)(commentary_slots_2 + 2) = 0;
            *(s8 *)(commentary_slots_2 + 6) = 0;
            *(s8 *)(commentary_slots_2 + 3) = 0;
            *(s8 *)(commentary_slots_2 + 4) = 0;
            *(s8 *)(commentary_slots_2 + 5) = 0;
            *(s32 *)(commentary_slots_2 + 7) = 0;
            *(s16 *)(commentary_slots_2 + 11) = 0;
            *(s32 *)(commentary_slots_2 + 13) = 0;
            commentary_slots_2 += 18;
        } while (commentary_slots_2 < (s32)&is_commentary_loaded);
        current_language = get_current_language();
        commentary_language_cache = current_language;
        value_39 = current_language - 2;
        switch ((s32)value_39) {
        case 0:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_1), text_read_mode);
            break;
        case 1:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_2), text_read_mode);
            break;
        case 2:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_3), text_read_mode);
            break;
        case 3:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_4), text_read_mode);
            break;
        case 5:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_5), text_read_mode);
            break;
        case 6:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_6), text_read_mode);
            break;
        case 7:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_7), text_read_mode);
            break;
        case 8:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_8), text_read_mode);
            break;
        case 4:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_9), text_read_mode);
            break;
        case 9:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_10), text_read_mode);
            break;
        case 10:
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_11), text_read_mode);
            break;
        default:
            goto otherwise;
        }
        if (file != 0) {
            is_commentary_loaded = 1;
        } else {
            goto otherwise;
        }
    again:;
        event_index = -1;
        if ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            do {
                ch = here::fn_009469e0(file);
                if (ch != -1) {
                    value_38 = ch - 13;
                    switch ((s32)value_38) {
                    case 48:
                        if (event_index != -1) {
                            event_offset_5 = event_index * 18;
                            line_table_2 = *(s32 *)((u32)commentary_line_tables + event_offset_5);
                            if (line_table_2 != 0) {
                                event_line_count_3 = *(s16 *)((u32)commentary_line_counts + event_offset_5);
                                line_entry = (s32 *)line_table_2;
                                for (i = 0; i < event_line_count_3; i = i + 1, line_entry = line_entry + 68) {
                                    if (line_entry[66] == 0) {
                                        print_to_text(text_buffer, load_commentary_config_text_12, event_index);
                                        REPORT_ERROR(match_events_source, 3306);
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        fn_00945934(-1);
                                    }
                                }
                            } else {
                                print_to_text(text_buffer, load_commentary_config_text_13, event_index);
                                REPORT_ERROR(match_events_source, 3295);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            }
                        }
                        count_15 = 0;
                        do {
                            file_char_14 = here::fn_009469e0(file);
                        } while ((file_char_14 == 32 || file_char_14 == 13) && file_char_14 != -1);
                        if (file_char_14 != 44) {
                            do {
                                if (file_char_14 == 10 || file_char_14 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)text_buffer + count_15) = file_char_14;
                                count_15++;
                                file_char_14 = here::fn_009469e0(file);
                            } while (file_char_14 != 44);
                        }
                        *(s8 *)((u32)text_buffer + count_15) = 0;
                        event_index = fn_00947311((u8 *)text_buffer);
                        if (event_index >= 0 && event_index < 677) {
                            count_14 = 0;
                            do {
                                file_char_13 = here::fn_009469e0(file);
                            } while ((file_char_13 == 32 || file_char_13 == 13) && file_char_13 != -1);
                            if (file_char_13 != 44) {
                                do {
                                    if (file_char_13 == 10 || file_char_13 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_14) = file_char_13;
                                    count_14++;
                                    file_char_13 = here::fn_009469e0(file);
                                } while (file_char_13 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_14) = 0;
                            event_offset_4 = event_index * 18;
                            *(s8 *)((u32)g_00b68788 + event_offset_4) = fn_0094739c(text_buffer);
                            count_13 = 0;
                            file_char_12 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_12 == 32 || file_char_12 == 13) && file_char_12 != -1) {
                                    file_char_12 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_12 != 44) {
                                do {
                                    if (file_char_12 == 10 || file_char_12 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_13) = file_char_12;
                                    count_13++;
                                    file_char_12 = here::fn_009469e0(file);
                                } while (file_char_12 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_13) = 0;
                            *(s8 *)((u32)commentary_slots + event_offset_4) = fn_0094739c(text_buffer);
                            count_12 = 0;
                            file_char_11 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_11 == 32 || file_char_11 == 13) && file_char_11 != -1) {
                                    file_char_11 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_11 != 44) {
                                do {
                                    if (file_char_11 == 10 || file_char_11 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_12) = file_char_11;
                                    count_12++;
                                    file_char_11 = here::fn_009469e0(file);
                                } while (file_char_11 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_12) = 0;
                            *(s8 *)((u32)g_00b6878a + event_offset_4) = fn_0094739c(text_buffer);
                            count_11 = 0;
                            file_char_10 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_10 == 32 || file_char_10 == 13) && file_char_10 != -1) {
                                    file_char_10 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_10 != 44) {
                                do {
                                    if (file_char_10 == 10 || file_char_10 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_11) = file_char_10;
                                    count_11++;
                                    file_char_10 = here::fn_009469e0(file);
                                } while (file_char_10 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_11) = 0;
                            *(s8 *)((u32)g_00b6878b + event_offset_4) = fn_0094739c(text_buffer);
                            count_10 = 0;
                            file_char_9 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_9 == 32 || file_char_9 == 13) && file_char_9 != -1) {
                                    file_char_9 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_9 != 44) {
                                do {
                                    if (file_char_9 == 10 || file_char_9 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_10) = file_char_9;
                                    count_10++;
                                    file_char_9 = here::fn_009469e0(file);
                                } while (file_char_9 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_10) = 0;
                            value_27 = fn_0094739c(text_buffer);
                            *(s8 *)((u32)g_00b6878c + event_offset_4) = value_27;
                            if (value_27 < 0) {
                                *(s8 *)((u32)g_00b6878c + event_offset_4) = 0;
                            }
                            if (*(s8 *)((u32)g_00b6878c + event_offset_4) >= 12) {
                                *(s8 *)((u32)g_00b6878c + event_offset_4) = 11;
                            }
                            count_9 = 0;
                            do {
                                file_char_8 = here::fn_009469e0(file);
                            } while ((file_char_8 == 32 || file_char_8 == 13) && file_char_8 != -1);
                            if (file_char_8 != 44) {
                                do {
                                    if (file_char_8 == 10 || file_char_8 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_9) = file_char_8;
                                    count_9++;
                                    file_char_8 = here::fn_009469e0(file);
                                } while (file_char_8 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_9) = 0;
                            *(s8 *)((u32)g_00b6878d + event_offset_4) = fn_0094739c(text_buffer);
                            count_8 = 0;
                            file_char_7 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_7 == 32 || file_char_7 == 13) && file_char_7 != -1) {
                                    file_char_7 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_7 != 44) {
                                do {
                                    if (file_char_7 == 10 || file_char_7 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_8) = file_char_7;
                                    count_8++;
                                    file_char_7 = here::fn_009469e0(file);
                                } while (file_char_7 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_8) = 0;
                            *(s8 *)((u32)g_00b6878e + event_offset_4) = fn_0094739c(text_buffer);
                            count_7 = 0;
                            file_char_6 = here::fn_009469e0(file);
                            while (1) {
                                if ((file_char_6 == 32 || file_char_6 == 13) && file_char_6 != -1) {
                                    file_char_6 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (file_char_6 != 44) {
                                do {
                                    if (file_char_6 == 10 || file_char_6 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_7) = file_char_6;
                                    count_7++;
                                    file_char_6 = here::fn_009469e0(file);
                                } while (file_char_6 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_7) = 0;
                            *(s8 *)((u32)g_00b6878f + event_offset_4) = fn_0094739c(text_buffer);
                            if (file_char_6 != 10) {
                                do {
                                    if (file_char_6 == -1) {
                                        break;
                                    }
                                    file_char_6 = here::fn_009469e0(file);
                                } while (file_char_6 != 10);
                            }
                            if (*(s8 *)((u32)g_00b6878a + event_offset_4) != 0 && *(s8 *)((u32)g_00b68788 + event_offset_4) == 0) {
                                print_to_text(text_buffer, load_commentary_config_text_14, event_index);
                                REPORT_ERROR(match_events_source, 3392);
                            }
                        } else {
                            print_to_text(text_buffer, load_commentary_config_text_15, event_index);
                            REPORT_ERROR(match_events_source, 3323);
                            shut_down_game();
                            do_nothing_finland_awards();
                            fn_00945934(-1);
                        }
                        break;
                    case 49:
                        if (event_index == -1) {
                            REPORT_ERROR(match_events_source, 3401);
                            shut_down_game();
                            do_nothing_finland_awards();
                            fn_00945934(-1);
                        } else {
                            event_offset_3 = event_index * 18;
                            line_table = fn_00945667(*(s32 *)((u32)commentary_line_tables + event_offset_3), *(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + 272);
                            if (line_table == 0) {
                                REPORT_ERROR(match_events_source, 3408);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                *(s32 *)((u32)commentary_line_tables + event_offset_3) = line_table;
                                count_6 = 0;
                                do {
                                    file_char_5 = here::fn_009469e0(file);
                                } while ((file_char_5 == 32 || file_char_5 == 13) && file_char_5 != -1);
                                if (file_char_5 != 44) {
                                    do {
                                        if (file_char_5 == 10 || file_char_5 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_6) = file_char_5;
                                        count_6++;
                                        file_char_5 = here::fn_009469e0(file);
                                    } while (file_char_5 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_6) = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table) = fn_0094739c(text_buffer);
                                value_20 = *(s16 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table);
                                event_counter = *(s32 *)((u32)match_event_counters + event_offset_3);
                                if (event_counter > value_20) {
                                    value_20 = event_counter;
                                }
                                *(s32 *)((u32)match_event_counters + event_offset_3) = value_20;
                                count_5 = 0;
                                do {
                                    file_char_4 = here::fn_009469e0(file);
                                } while ((file_char_4 == 32 || file_char_4 == 13) && file_char_4 != -1);
                                if (file_char_4 != 44) {
                                    do {
                                        if (file_char_4 == 10 || file_char_4 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_5) = file_char_4;
                                        count_5++;
                                        file_char_4 = here::fn_009469e0(file);
                                    } while (file_char_4 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_5) = 0;
                                count_4 = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 2) = fn_0094739c(text_buffer);
                                file_char_3 = here::fn_009469e0(file);
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 4) = 0;
                                while (1) {
                                    if ((file_char_3 == 32 || file_char_3 == 13) && file_char_3 != -1) {
                                        file_char_3 = here::fn_009469e0(file);
                                    } else {
                                        break;
                                    }
                                }
                                if (file_char_3 != 10) {
                                    do {
                                        if (file_char_3 == -1) {
                                            break;
                                        }
                                        count_4++;
                                        *(s8 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + count_4 + 3) = file_char_3;
                                        file_char_3 = here::fn_009469e0(file);
                                    } while (file_char_3 != 10);
                                }
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + count_4 + 4) = 0;
                                if (here::fn_00945a60((u32)command_line_options, (u32)load_commentary_config_text_16) != 0 && count_4 != 0 && does_file_exist(build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 4))) == 0) {
                                    print_to_text(text_buffer, load_commentary_config_text_17, build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 4)));
                                    show_message(error_title, text_buffer, 0);
                                }
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 264) = 0;
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + event_offset_3) * 272 + line_table + 268) = 0;
                                *(s16 *)((u32)commentary_line_counts + event_offset_3) += 1;
                            }
                        }
                        break;
                    case 58:
                    case 90:
                        if (event_index == -1) {
                            REPORT_ERROR(match_events_source, 3456);
                            shut_down_game();
                            do_nothing_finland_awards();
                            fn_00945934(-1);
                        } else {
                            count_3 = 0;
                            event_offset_2 = event_index * 18;
                            event_line_count_2 = *(s16 *)((u32)commentary_line_counts + event_offset_2);
                            if (event_line_count_2 == 0) {
                                REPORT_ERROR(match_events_source, 3458);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else if (*(s32 *)(event_line_count_2 * 272 + *(s32 *)((u32)commentary_line_tables + event_offset_2) - 8) != 0) {
                                REPORT_ERROR(match_events_source, 3460);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                do {
                                    file_char_2 = here::fn_009469e0(file);
                                } while ((file_char_2 == 32 || file_char_2 == 13) && file_char_2 != -1);
                                if (file_char_2 != 10) {
                                    do {
                                        if (file_char_2 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_3) = file_char_2;
                                        count_3++;
                                        file_char_2 = here::fn_009469e0(file);
                                    } while (file_char_2 != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_3) = 0;
                                memory_2 = allocate(strlen(text_buffer) + 1);
                                if (memory_2 == 0) {
                                    REPORT_ERROR(match_events_source, 3479);
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + event_offset_2) * 272 + *(s32 *)((u32)commentary_line_tables + event_offset_2) - 8) = memory_2;
                                    strcpy((char *)memory_2, text_buffer);
                                    memory_index_3 = 0;
                                    if (*(s8 *)memory_2 != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory_2 + memory_index_3) == 60) {
                                                arguments_3 = *(s8 *)(memory_2 + memory_index_3 + 1);
                                                tag_code_2 = arguments_3 - 67;
                                                switch ((s32)tag_code_2) {
                                                default:
                                                    format_text(text_buffer, load_commentary_config_text_18, arguments_3);
                                                    REPORT_ERROR(match_events_source, 3523);
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            memory_index_4 = memory_index_3 + 1;
                                            if (*(s8 *)(memory_2 + memory_index_3 + 1) == 0) {
                                                break;
                                            }
                                            memory_index_3 = memory_index_4;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    case 69:
                    case 101:
                        if (event_index == -1) {
                            REPORT_ERROR(match_events_source, 3535);
                            shut_down_game();
                            do_nothing_finland_awards();
                            fn_00945934(-1);
                        } else {
                            count_2 = 0;
                            event_offset = event_index * 18;
                            event_line_count = *(s16 *)((u32)commentary_line_counts + event_offset);
                            if (event_line_count == 0) {
                                REPORT_ERROR(match_events_source, 3537);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else if (*(s32 *)(event_line_count * 272 + *(s32 *)((u32)commentary_line_tables + event_offset) - 4) != 0) {
                                REPORT_ERROR(match_events_source, 3539);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                do {
                                    file_char = here::fn_009469e0(file);
                                } while ((file_char == 32 || file_char == 13) && file_char != -1);
                                if (file_char != 10) {
                                    do {
                                        if (file_char == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_2) = file_char;
                                        count_2++;
                                        file_char = here::fn_009469e0(file);
                                    } while (file_char != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_2) = 0;
                                memory = allocate(strlen(text_buffer) + 1);
                                if (memory == 0) {
                                    REPORT_ERROR(match_events_source, 3558);
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + event_offset) * 272 + *(s32 *)((u32)commentary_line_tables + event_offset) - 4) = memory;
                                    strcpy((char *)memory, text_buffer);
                                    memory_index = 0;
                                    if (*(s8 *)memory != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory + memory_index) == 60) {
                                                arguments_2 = *(s8 *)(memory + memory_index + 1);
                                                tag_code = arguments_2 - 67;
                                                switch ((s32)tag_code) {
                                                default:
                                                    format_text(text_buffer, load_commentary_config_text_18, arguments_2);
                                                    REPORT_ERROR(match_events_source, 3602);
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            memory_index_2 = memory_index + 1;
                                            if (*(s8 *)(memory + memory_index + 1) == 0) {
                                                break;
                                            }
                                            memory_index = memory_index_2;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    default:
                        if (ch != 10) {
                            do {
                                if (ch == -1) {
                                    break;
                                }
                                ch = here::fn_009469e0(file);
                            } while (ch != 10);
                        }
                        break;
                    case 0:
                        break;
                    }
                }
            } while ((s8)(*(s8 *)(file + 12) & 16) == 0);
        }
        drive = 0;
        value = (u32)commentary_line_tables;
        arguments = 0;
        do {
            if (*(s32 *)value != drive) {
                *(s32 *)(value + 6) = *(s32 *)(value + 6) * 10;
                drive_2 = drive;
                if (*(s16 *)(value + 4) > (s16)drive) {
                    drive_2 = drive;
                    count = drive;
                    do {
                        value_3 = drive + 272;
                        *(s16 *)(value_3 + *(s32 *)value - 272) = *(s32 *)(value + 6) / *(s16 *)(drive + *(s32 *)value);
                        drive_2 += *(s16 *)(*(s32 *)value + value_3 - 272);
                        count++;
                        drive = value_3;
                    } while (count < *(s16 *)(value + 4));
                    drive = 0;
                }
                *(s32 *)(value + 6) = drive_2;
            } else {
                *(s32 *)value = (u32)match_events_sentinel;
                *(s16 *)(value + 4) = 1;
                print_to_text(text_buffer, load_commentary_config_text_13, arguments);
                REPORT_ERROR(match_events_source, 3654);
            }
            value += 18;
            arguments++;
        } while (value < (s32)g_00b6b72a);
        close_file(file);
        return;
    otherwise:;
        if (is_commentary_loaded == 0) {
            is_commentary_loaded = 1;
            file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_19), text_read_mode);
            if (file == 0) {
                REPORT_ERROR(match_events_source, 3268);
                shut_down_game();
                do_nothing_finland_awards();
                fn_00945934(-1);
            }
        }
        goto again;
    }
}
