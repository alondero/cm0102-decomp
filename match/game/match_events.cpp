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
    s32 result_2;
    s32 result_3;
    s16 value;
    s32 result_4;
    s8 value_2;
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
    s16 value_14;
    s32 value_15;
    s16 count_2;
    s16 value_16;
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
    s16 value_26;
    s8 value_27;
    s16 value_28;
    s16 value_29;
    s16 value_30;
    s16 i;
    s16 value_31;
    s32 value_32;
    s32 result_9;
    s8 max_minute;
    u8 minute;
    s32 value_33;
    s32 value_34;
    Club *disliked_club;
    Preferences *preferences_2;
    s8 value_35;
    if (team >= 0) {
        if (team <= 1) {
            if (other_team >= -1) {
                if (other_team <= 1) {
                    if (event_id >= 0x1f40) {
                        if (event_id < 0x21e5) {
                            *(s8 *)&event_record[6] = team;
                            *(s16 *)event_record = event_id;
                            *(s32 *)&event_record[9] = extra;
                            value_35 = ((MatchEng *)engine)->match_period;
                            *(s8 *)&event_record[5] = player;
                            *(s8 *)&event_record[7] = other_player;
                            *(s8 *)&event_record[8] = other_team;
                            *(s8 *)&event_record[13] = -1;
                            if (value_35 != 2) {
                                result_2 = ((T *)self)->combine_with_previous_event((u32)event_record, engine);
                                if ((s16)result_2 > 0) {
                                    return self->replace_last_event(result_2, (MatchEng *)engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], *(s32 *)&event_record[7], *(s32 *)&event_record[8], *(s32 *)&event_record[9]);
                                }
                                if ((s16)result_2 < 0) {
                                    event_id = -result_2;
                                }
                            }
                            preferences_2 = (Preferences *)((MatchEng *)engine)->fixture;
                            if (preferences_2 != 0) {
                                disliked_club = preferences_2->disliked_clubs[2];
                                if (disliked_club == 0 || disliked_club->short_name[20] == 0) {
                                    event_id = ((T *)self)->pick_event_variant((u32)event_record, *(s32 *)&((MatchEng *)engine)->weather_conditions, ((MatchEng *)engine)->pitch_condition);
                                }
                            }
                            value_28 = (event_id & 0x7fff) - 0x1f40;
                            if (value_28 >= 0 && value_28 < 677) {
                                value_27 = *(s8 *)((u32)g_00b68788 + value_28 * 18);
                            } else {
                                value_27 = 0;
                            }
                            *(s32 *)(engine + event_id * 4 + team * 4000 - 0x7ae2) = 1;
                            value_33 = ((MatchEng *)engine)->period_end_clock;
                            if (((MatchEng *)engine)->match_mode != 0) {
                                minute = *(s8 *)&((MatchEng *)engine)->match_clock;
                            } else {
                                minute = ((MatchEng *)engine)->match_clock / 11;
                            }
                            if (value_33 != self->field_2d68) {
                                value_34 = 0;
                                self->field_2d68 = value_33;
                                self->event_count = 0;
                                self->field_c = 0;
                                self->field_e = 0;
                                self->field_5 = 0;
                                self->field_2 = 0;
                            } else {
                                value_34 = 0;
                            }
                            if (value_33 <= 990) {
                                if (value_33 != 990) {
                                    if (value_33 >= value_34) {
                                        if (value_33 > 1) {
                                            if (value_33 == 495) {
                                                max_minute = 44;
                                                goto go_on;
                                            }
                                        } else {
                                            max_minute = minute;
                                            goto go_on;
                                        }
                                    }
                                } else {
                                    max_minute = 89;
                                    goto go_on;
                                }
                            } else if (value_33 != 1155) {
                                if (value_33 == 1320) {
                                    max_minute = 119;
                                    goto go_on;
                                }
                            } else {
                                max_minute = 104;
                                goto go_on;
                            }
                            max_minute = team;
                        go_on:;
                            if (max_minute >= minute) {
                                max_minute = minute;
                            }
                            value_3 = event_id * 18 - 0x23280;
                            *(s8 *)((s32)self + self->event_count * 14 + 52) = max_minute;
                            *(s16 *)((s32)self + self->event_count * 14 + 50) = 0;
                            if (*(s16 *)((u32)commentary_line_counts + value_3) > 1) {
                                result_9 = random_below(*(s32 *)((u32)match_event_counters + value_3));
                                value_31 = *(s16 *)((u32)commentary_line_counts + value_3);
                                value_32 = 0;
                                for (i = 0; i < value_31; i++) {
                                    value_32 += *(s16 *)(i * 272 + *(s32 *)((u32)commentary_line_tables + value_3));
                                    if (result_9 < value_32) {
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
                            value_16 = self->event_count;
                            result_5 = (u16)value_22;
                            count_2 = value_16;
                            value_15 = engine;
                            if (value_22 > 1) {
                                value_17 = self->field_e;
                                value_15 = (u16)value_17;
                                result_5 = value_22 - 1;
                                count_2 = value_16;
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
                            if (self->field_e == count_2 && count_2 != value_16) {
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
                                            if (count_2 >= 12) {
                                            } else {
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
                                value_14 = self->event_count;
                                value_12 = (u16)value_14 - 1;
                                if ((s16)value_12 < 0) {
                                    value_12 = 11;
                                }
                                value_20 = self->field_2;
                                value_10 = (u8)value_20;
                                value_11 = self->field_c;
                                if (value_20 == 0) {
                                    if (value_20 == 0) {
                                        if (value_11 != value_14) {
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
                            value_26 = self->event_count;
                            if (value_6 == value_26) {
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
                            self->field_a = value_26;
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
                            value_2 = self->event_team_side;
                            result_4 = (u8)value_2;
                            if (value_2 != -1) {
                                self->field_a = value_26;
                                self->field_5 = 1;
                                if (team != value_2) {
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
                                                        goto go_on_5;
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
                                    go_on_5:;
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
    s16 value_5;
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
            value_5 = this->line_count += 1;
            if (value_5 >= 12) {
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

u32 MatchEvents::show_commentary_line(Block113 *record, TacticsScreens2 *teams, s32 value, s16 widget, s32 value_2, s8 value_3, s16 font, s32 value_4)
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
    s32 result_3;
    s32 value_11;
    s16 current_page_2;
    s32 kind;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s8 *pointer;
    s32 value_17;
    s8 value_18;
    s8 *pointer_2;
    s16 value_19;
    s16 count;
    s16 value_20;
    s8 value_21;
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
    s8 value_33;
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
    s8 value_45;
    s8 value_46;
    s32 club_id;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s16 yellow_colour_2;
    s8 value_50;
    s32 arguments;
    char *result_4;
    s16 value_51;
    s8 value_52;
    s32 value_53;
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
    s8 value_67;
    s8 value_68;
    s8 value_69;
    s16 value_70;
    s8 value_71;
    char *result_5;
    s32 value_72;
    s32 value_73;
    s8 value_74;
    s16 value_75;
    s16 value_76;
    s8 value_77;
    s32 value_78;
    s8 value_79;
    s8 value_80;
    s16 count_2;
    s8 value_81;
    s8 *pointer_3;
    s16 value_82;
    s8 value_83;
    char *result_6;
    s32 value_84;
    s32 value_85;
    s8 value_86;
    s16 value_87;
    s16 value_88;
    s8 value_89;
    s32 value_90;
    s8 value_91;
    s8 value_92;
    s16 count_3;
    s8 value_93;
    s8 *pointer_4;
    u32 value_94;
    s8 value_95;
    s8 value_96;
    s32 value_97;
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
                    screens.create_progress_bar(current_page_3 + (s32)this + 32, 2, build_file_path(media_folder, g_00a159a0), 1);
                }
                value_97 = (u16)(record->field_0 & 0x7fff) - 0x1f40;
                *(s32 *)&frame.text[4] = value_97;
                if ((s16)value_97 >= 0 && (s16)value_97 < 677 && *(s8 *)((u32)commentary_slots + (s16)value_97 * 18) == 0) {
                    value_20 = 0;
                    value_11 = *(s16 *)&frame.text[4] * 18;
                    value_19 = 0;
                    count = 0;
                    *(s32 *)&frame.text[12] = value_11;
                    result_3 = *(s32 *)((u32)commentary_line_tables + value_11);
                    if (result_3 != 0) {
                        if (*(s32 *)(record->field_2 * 272 + result_3 + 264) != 0) {
                            value_96 = record->field_6;
                            if (value_96 != 0) {
                                club_id = teams->club_id;
                            } else {
                                club_id = (s32)teams->field_0;
                            }
                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)(value_96 * 1573 + (s32)teams + 338), (u32)&frame.state, (u32)frame.text);
                            value_10 = record->field_d;
                            result_2 = (u8)value_10;
                            pointer_2 = (s8 *)*(s32 *)(record->field_2 * 272 + *(s32 *)((u32)commentary_line_tables + value_11) + 264);
                            if (value_10 > 0) {
                                value_95 = *pointer_2;
                                if (value_95 != 0) {
                                    do {
                                        if (value_95 == 124) {
                                            value_9 = result_2 - 1;
                                            result_2 = (u8)value_9;
                                            if (value_9 <= 0) {
                                                pointer_2 = pointer_2 + 1;
                                                break;
                                            }
                                        }
                                        value_95 = pointer_2[1];
                                        pointer_2 = pointer_2 + 1;
                                    } while (value_95 != 0);
                                }
                                if (*pointer_2 == 0) {
                                    return result_2;
                                }
                            }
                            if (*pointer_2 != 0) {
                                do {
                                    value_18 = *(s8 *)(value_19 + (s32)pointer_2);
                                    value_20 = count;
                                    if (value_18 == 124) {
                                        break;
                                    }
                                    if (value_18 == 60) {
                                        value_94 = *(s8 *)(value_19 + (s32)pointer_2 + 1) - 67;
                                        switch ((s32)value_94) {
                                        case 13:
                                        case 45:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 49 && record->field_5 != -1) {
                                                value_93 = *pointer_2;
                                                pointer_4 = pointer_2;
                                                if (value_93 != 0) {
                                                    count_3 = 0;
                                                    do {
                                                        if (value_93 == 124) {
                                                            break;
                                                        }
                                                        pointer_4 = pointer_4 + 1;
                                                        *(s8 *)((u32)frame.text_3 + count_3++) = value_93;
                                                        value_93 = *pointer_4;
                                                    } while (value_93 != 0);
                                                } else {
                                                    count_3 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_3 + count_3) = 0;
                                                format_team_player_name(teams, record->field_5, record->field_6, frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_3) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_87 = value_19 + 3;
                                                value_92 = *(s8 *)(value_87 + (s32)pointer_2);
                                                if (value_92 != 62) {
                                                    do {
                                                        if (value_92 == 0) {
                                                            break;
                                                        }
                                                        value_87 = value_87 + 1;
                                                        value_92 = *(s8 *)(value_87 + (s32)pointer_2);
                                                    } while (value_92 != 62);
                                                }
                                                value_91 = *(s8 *)(value_87 + (s32)pointer_2 + 1);
                                                if (value_91 == 123 || value_91 == 91) {
                                                    value_88 = value_87 + 2;
                                                    value_90 = value_88;
                                                    value_89 = *(s8 *)(value_90 + (s32)pointer_2);
                                                    if (value_89 != 125) {
                                                        do {
                                                            if (value_89 == 0) {
                                                                break;
                                                            }
                                                            value_88 = value_88 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_90 - value_87) = value_89;
                                                            value_90 = value_88;
                                                            value_89 = *(s8 *)(value_90 + (s32)pointer_2);
                                                        } while (value_89 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_88 - value_87) = 0;
                                                }
                                                result_6 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_86 = *(s8 *)(value_19 + (s32)pointer_2 + 3);
                                                if (value_86 != 67 && value_86 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, result_6);
                                                    goto otherwise_4;
                                                }
                                                value_83 = *result_6;
                                                value_82 = 0;
                                                value_82 = 0;
                                                if (value_83 != 0) {
                                                    value_85 = 0;
                                                    do {
                                                        value_82 = value_82 + 1;
                                                        value_84 = value_82;
                                                        *(s8 *)((u32)frame.text_2 + count + value_85) = fold_character(value_83);
                                                        value_83 = *(s8 *)(value_84 + (s32)result_6);
                                                        value_85 = value_84;
                                                    } while (value_83 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_82) = 0;
                                                goto otherwise_4;
                                            }
                                            if (record->field_7 != -1) {
                                                value_81 = *pointer_2;
                                                pointer_3 = pointer_2;
                                                if (value_81 != 0) {
                                                    count_2 = 0;
                                                    do {
                                                        if (value_81 == 124) {
                                                            break;
                                                        }
                                                        pointer_3 = pointer_3 + 1;
                                                        *(s8 *)((u32)frame.text_4 + count_2++) = value_81;
                                                        value_81 = *pointer_3;
                                                    } while (value_81 != 0);
                                                } else {
                                                    count_2 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_4 + count_2) = 0;
                                                format_team_player_name(teams, record->field_7, record->field_8, frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_4) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_75 = value_19 + 3;
                                                value_80 = *(s8 *)(value_75 + (s32)pointer_2);
                                                if (value_80 != 62) {
                                                    do {
                                                        if (value_80 == 0) {
                                                            break;
                                                        }
                                                        value_75 = value_75 + 1;
                                                        value_80 = *(s8 *)(value_75 + (s32)pointer_2);
                                                    } while (value_80 != 62);
                                                }
                                                value_79 = *(s8 *)(value_75 + (s32)pointer_2 + 1);
                                                if (value_79 == 123 || value_79 == 91) {
                                                    value_76 = value_75 + 2;
                                                    value_78 = value_76;
                                                    value_77 = *(s8 *)(value_78 + (s32)pointer_2);
                                                    if (value_77 != 125) {
                                                        do {
                                                            if (value_77 == 0) {
                                                                break;
                                                            }
                                                            value_76 = value_76 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_78 - value_75) = value_77;
                                                            value_78 = value_76;
                                                            value_77 = *(s8 *)(value_78 + (s32)pointer_2);
                                                        } while (value_77 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_76 - value_75) = 0;
                                                }
                                                result_5 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_74 = *(s8 *)(value_19 + (s32)pointer_2 + 3);
                                                if (value_74 != 67 && value_74 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, result_5);
                                                    goto otherwise_4;
                                                }
                                                value_71 = *result_5;
                                                value_70 = 0;
                                                value_70 = 0;
                                                if (value_71 != 0) {
                                                    value_73 = 0;
                                                    do {
                                                        value_70 = value_70 + 1;
                                                        value_72 = value_70;
                                                        *(s8 *)((u32)frame.text_2 + count + value_73) = fold_character(value_71);
                                                        value_71 = *(s8 *)(value_72 + (s32)result_5);
                                                        value_73 = value_72;
                                                    } while (value_71 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_70) = 0;
                                            }
                                            goto otherwise_4;
                                        case 17:
                                        case 49:
                                            value_69 = *(s8 *)(value_19 + (s32)pointer_2 + 2);
                                            *(s32 *)&frame.text[8] = value_19 + (s32)pointer_2 + 2;
                                            value_68 = record->field_6;
                                            if (value_69 == 50) {
                                                if (value_68 != 0) {
                                                    club_id_3 = (s32)teams->field_0;
                                                } else {
                                                    club_id_3 = teams->club_id;
                                                }
                                                club = &clubs[club_id_3];
                                            } else {
                                                if (value_68 != 0) {
                                                    club_id_2 = teams->club_id;
                                                } else {
                                                    club_id_2 = (s32)teams->field_0;
                                                }
                                                club = &clubs[club_id_2];
                                            }
                                            frame.prefix_form[0] = 0;
                                            frame.suffix_form[0] = 0;
                                            if (value_19 > 1) {
                                                value_67 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                if (value_67 == 125 || value_67 == 93) {
                                                    value_64 = value_19 - 2;
                                                    if (value_64 >= 0) {
                                                        do {
                                                            value_66 = *(s8 *)(value_64 + (s32)pointer_2);
                                                            if (value_66 == 123 || value_66 == 91) {
                                                                break;
                                                            }
                                                            value_64 = value_64 - 1;
                                                        } while (value_64 >= 0);
                                                    }
                                                    value_62 = 1;
                                                    value_63 = value_19 - value_64 - 1;
                                                    value_62 = 1;
                                                    if (value_63 > 1) {
                                                        value_65 = 1;
                                                        do {
                                                            value_62 = value_62 + 1;
                                                            *(s8 *)((u32)&frame.value_7 + value_65) = *(s8 *)(value_65 + value_64 + (s32)pointer_2);
                                                            value_65 = (s16)value_62;
                                                        } while (value_65 < value_63);
                                                    }
                                                    *(s8 *)((u32)&frame.value_7 + (s16)value_62) = 0;
                                                }
                                            }
                                            value_56 = value_19 + 2;
                                            value_61 = *(s8 *)(value_56 + (s32)pointer_2);
                                            if (value_61 != 62) {
                                                do {
                                                    if (value_61 == 0) {
                                                        break;
                                                    }
                                                    value_56 = value_56 + 1;
                                                    value_61 = *(s8 *)(value_56 + (s32)pointer_2);
                                                } while (value_61 != 62);
                                            }
                                            value_60 = *(s8 *)((s32)pointer_2 + value_56 + 1);
                                            if (value_60 == 123 || value_60 == 91) {
                                                value_57 = value_56 + 2;
                                                value_59 = value_57;
                                                value_58 = *(s8 *)(value_59 + (s32)pointer_2);
                                                if (value_58 != 125) {
                                                    do {
                                                        if (value_58 == 0) {
                                                            break;
                                                        }
                                                        value_57 = value_57 + 1;
                                                        *(s8 *)((u32)&frame.value_6 + value_59 - value_56) = value_58;
                                                        value_59 = value_57;
                                                        value_58 = *(s8 *)(value_59 + (s32)pointer_2);
                                                    } while (value_58 != 125);
                                                }
                                                *(s8 *)((u32)&frame.value_6 + value_57 - value_56) = 0;
                                            }
                                            result_4 = apply_word_grammar(club->short_name, frame.prefix_form, frame.suffix_form, club->short_name_gender, club->short_name_gender);
                                            value_55 = *(s8 *)*(s32 *)&frame.text[8];
                                            if (value_55 != 67 && value_55 != 99) {
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, result_4);
                                                goto go_on_7;
                                            }
                                            value_52 = *result_4;
                                            value_51 = 0;
                                            value_51 = 0;
                                            if (value_52 != 0) {
                                                value_54 = 0;
                                                do {
                                                    value_51 = value_51 + 1;
                                                    value_53 = value_51;
                                                    *(s8 *)((u32)frame.text_2 + count + value_54) = fold_character(value_52);
                                                    value_52 = *(s8 *)(value_53 + (s32)result_4);
                                                    value_54 = value_53;
                                                } while (value_52 != 0);
                                            }
                                            *(s8 *)((u32)frame.text_2 + count + value_51) = 0;
                                            goto otherwise_4;
                                        case 1:
                                        case 33:
                                            arguments = record->field_9;
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 49) {
                                                arguments = arguments + 1;
                                            }
                                            break;
                                        case 43:
                                            print_to_text((char *)((u32)frame.text_2 + count), string_format, format_ordinal(record->field_9, -1));
                                            goto go_on_7;
                                        case 11:
                                            arguments = record->field_9;
                                            break;
                                        case 12:
                                        case 44:
                                            value_50 = record->field_6;
                                            if (value_50 != 0) {
                                                club_id = (s32)teams->field_0;
                                            } else {
                                                club_id = teams->club_id;
                                            }
                                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)((s32)teams + (value_50 == 0) * 1573 + 338), (u32)&frame.state, (u32)frame.text);
                                            *(s8 *)((u32)frame.text_2 + count) = 0;
                                            goto otherwise_4;
                                        case 22:
                                        case 54:
                                            yellow_colour_2 = yellow_colour;
                                            *(s16 *)&frame.state = black_colour;
                                            goto otherwise;
                                        case 15:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 102) {
                                                if (teams->referee_index > -1) {
                                                    value_48 = (record->field_7 + record->field_5 + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            goto go_on;
                                                        }
                                                    } else {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], frame.out_name_2, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name_2);
                                                            goto go_on_2;
                                                        }
                                                    }
                                                    if (value_49 <= 0 || value_48 > 2) {
                                                        format_text(commentary_line_buffer, commentary_format_2);
                                                        goto go_on_3;
                                                    }
                                                go_on:;
                                                    format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], frame.out_name_2, 200, 1);
                                                    format_text(commentary_line_buffer, commentary_format_3, frame.out_name_2);
                                                go_on_2:;
                                                go_on_3:;
                                                    print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                    goto otherwise_4;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format_2);
                                                goto otherwise_4;
                                            }
                                            goto otherwise_3;
                                        case 47:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 102) {
                                                if (teams->referee_index > -1) {
                                                    value_46 = (record->field_7 + record->field_5 + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            goto go_on_4;
                                                        }
                                                    } else {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], frame.out_name, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name);
                                                            goto go_on_5;
                                                        }
                                                    }
                                                    if (value_47 <= 0 || value_46 > 2) {
                                                        format_text(commentary_line_buffer, commentary_format);
                                                        goto go_on_6;
                                                    }
                                                go_on_4:;
                                                    format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], frame.out_name, 200, 1);
                                                    format_text(commentary_line_buffer, commentary_format_3, frame.out_name);
                                                go_on_5:;
                                                go_on_6:;
                                                    print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                    goto otherwise_4;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format);
                                                goto otherwise_4;
                                            }
                                            goto otherwise_3;
                                        case 0:
                                        case 32:
                                            if (value >= 0) {
                                                competitions_3 = competitions;
                                                frame.prefix_form[0] = 0;
                                                frame.suffix_form[0] = 0;
                                                competition_2 = &competitions_3[value];
                                                if (value_19 > 1) {
                                                    value_45 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                    if (value_45 == 125 || value_45 == 93) {
                                                        value_42 = value_19 - 2;
                                                        if (value_42 >= 0) {
                                                            do {
                                                                value_44 = *(s8 *)(value_42 + (s32)pointer_2);
                                                                if (value_44 == 123 || value_44 == 91) {
                                                                    break;
                                                                }
                                                                value_42 = value_42 - 1;
                                                            } while (value_42 >= 0);
                                                        }
                                                        value_40 = 1;
                                                        value_41 = value_19 - value_42 - 1;
                                                        value_40 = 1;
                                                        if (value_41 > 1) {
                                                            value_43 = 1;
                                                            do {
                                                                value_40 = value_40 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_43) = *(s8 *)(value_43 + value_42 + (s32)pointer_2);
                                                                value_43 = (s16)value_40;
                                                            } while (value_43 < value_41);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_40) = 0;
                                                    }
                                                }
                                                value_34 = value_19 + 2;
                                                value_39 = *(s8 *)(value_34 + (s32)pointer_2);
                                                if (value_39 != 62) {
                                                    do {
                                                        if (value_39 == 0) {
                                                            break;
                                                        }
                                                        value_34 = value_34 + 1;
                                                        value_39 = *(s8 *)(value_34 + (s32)pointer_2);
                                                    } while (value_39 != 62);
                                                }
                                                value_38 = *(s8 *)((s32)pointer_2 + value_34 + 1);
                                                if (value_38 == 123 || value_38 == 91) {
                                                    value_35 = value_34 + 2;
                                                    value_37 = value_35;
                                                    value_36 = *(s8 *)(value_37 + (s32)pointer_2);
                                                    if (value_36 != 125) {
                                                        do {
                                                            if (value_36 == 0) {
                                                                break;
                                                            }
                                                            value_35 = value_35 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_37 - value_34) = value_36;
                                                            value_37 = value_35;
                                                            value_36 = *(s8 *)(value_37 + (s32)pointer_2);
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
                                                if (value_19 > 1) {
                                                    value_33 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                    if (value_33 == 125 || value_33 == 93) {
                                                        value_30 = value_19 - 2;
                                                        if (value_30 >= 0) {
                                                            do {
                                                                value_32 = *(s8 *)(value_30 + (s32)pointer_2);
                                                                if (value_32 == 123 || value_32 == 91) {
                                                                    break;
                                                                }
                                                                value_30 = value_30 - 1;
                                                            } while (value_30 >= 0);
                                                        }
                                                        value_28 = 1;
                                                        value_29 = value_19 - value_30 - 1;
                                                        value_28 = 1;
                                                        if (value_29 > 1) {
                                                            value_31 = 1;
                                                            do {
                                                                value_28 = value_28 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_31) = *(s8 *)(value_31 + value_30 + (s32)pointer_2);
                                                                value_31 = (s16)value_28;
                                                            } while (value_31 < value_29);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_28) = 0;
                                                    }
                                                }
                                                value_22 = value_19 + 2;
                                                value_27 = *(s8 *)(value_22 + (s32)pointer_2);
                                                if (value_27 != 62) {
                                                    do {
                                                        if (value_27 == 0) {
                                                            break;
                                                        }
                                                        value_22 = value_22 + 1;
                                                        value_27 = *(s8 *)(value_22 + (s32)pointer_2);
                                                    } while (value_27 != 62);
                                                }
                                                value_26 = *(s8 *)((s32)pointer_2 + value_22 + 1);
                                                if (value_26 == 123 || value_26 == 91) {
                                                    value_23 = value_22 + 2;
                                                    value_25 = value_23;
                                                    value_24 = *(s8 *)(value_25 + (s32)pointer_2);
                                                    if (value_24 != 125) {
                                                        do {
                                                            if (value_24 == 0) {
                                                                break;
                                                            }
                                                            value_23 = value_23 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_25 - value_22) = value_24;
                                                            value_25 = value_23;
                                                            value_24 = *(s8 *)(value_25 + (s32)pointer_2);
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
                                    go_on_7:;
                                        goto otherwise_4;
                                    otherwise:;
                                        *(s16 *)frame.text = yellow_colour_2;
                                        *(s8 *)((u32)frame.text_2 + count) = 0;
                                        goto otherwise_4;
                                    otherwise_3:;
                                        yellow_colour_2 = red_colour;
                                        *(s16 *)&frame.state = black_colour;
                                        goto otherwise;
                                    otherwise_4:;
                                        value_21 = *(s8 *)(value_19 + (s32)pointer_2);
                                        if (value_21 != 62) {
                                            do {
                                                if (value_21 == 0) {
                                                    break;
                                                }
                                                value_19 = value_19 + 1;
                                                value_21 = *(s8 *)(value_19 + (s32)pointer_2);
                                            } while (value_21 != 62);
                                        }
                                        if (*(s8 *)(value_19 + (s32)pointer_2) == 0) {
                                            value_19 = value_19 - 1;
                                        }
                                        count = strlen(frame.text_2);
                                    } else if (value_18 != 123 && value_18 != 91) {
                                        *(s8 *)((u32)frame.text_2 + count++) = value_18;
                                    } else if (value_18 != 125) {
                                        do {
                                            if (value_18 == 93 || value_18 == 0) {
                                                break;
                                            }
                                            value_19 = value_19 + 1;
                                            value_18 = *(s8 *)(value_19 + (s32)pointer_2);
                                        } while (value_18 != 125);
                                    }
                                    value_19 = value_19 + 1;
                                    value_20 = count;
                                } while (*(s8 *)(value_19 + (s32)pointer_2) != 0);
                            }
                            *(s8 *)((u32)frame.text_2 + value_20) = 0;
                            if (frame.text_2[0] == 33) {
                                frame.text_2[0] = 33;
                            }
                            value_17 = value_2 - 16;
                            if (here::fn_005e5ad0(font, (u32)frame.text_2) > value_17) {
                                value_16 = strlen(frame.text_2);
                                value_15 = value_16;
                                if (value_3 != 0) {
                                    break_line_at_middle((char *)((u32)frame.text_2 + (s16)value_16 / 5), 0, 1);
                                } else {
                                    do {
                                        value_15 = value_15 - 1;
                                        *(s8 *)((u32)frame.text_2 + value_15) = 0;
                                        if (here::fn_005e5ad0(font, (u32)frame.text_2) <= value_17) {
                                            if (value_15 > 0) {
                                                pointer = (s8 *)((u32)frame.text_2 + value_15);
                                                do {
                                                    if (pointer[-1] == 32) {
                                                        if (value_15 > 0 && *(s8 *)((u32)&frame.value_5 + value_15) == 32) {
                                                            *(s8 *)((u32)frame.text_2 + (s16)(value_15 - 1)) = 0;
                                                        }
                                                        goto loop_done;
                                                    }
                                                    value_15 = value_15 - 1;
                                                    pointer = (s8 *)((u32)frame.text_2 + value_15);
                                                    *pointer = 0;
                                                } while (value_15 > 0);
                                                break;
                                            }
                                            break;
                                        }
                                    } while (value_15 > 0);
                                loop_done:;
                                    strcat(frame.text_2, g_00a159ac);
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
                            return result_3;
                        }
                    } else {
                        return result_3;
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
    s8 value_2;
    s8 *source_text;
    s32 value_3;
    s16 i;
    s16 length;
    s16 value_4;
    s8 value_5;
    s16 value_6;
    s8 stage_title_gender;
    Competition *competition;
    Competition *competitions_2;
    s16 count;
    s16 count_2;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    s32 count_3;
    s32 value_11;
    s16 count_4;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    Competition *competition_2;
    Competition *competitions_3;
    s16 count_5;
    s16 count_6;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 count_7;
    s32 value_19;
    s16 count_8;
    s32 value_20;
    s8 value_21;
    s8 value_22;
    s32 whole_frame_2;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s16 count_9;
    s8 value_27;
    char *result;
    s32 value_28;
    s8 value_29;
    Club *club;
    s32 club_id;
    s32 club_id_2;
    s16 count_10;
    s16 count_11;
    s8 value_30;
    s32 value_31;
    s8 value_32;
    s8 value_33;
    s32 count_12;
    s32 value_34;
    s16 count_13;
    s32 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    char *result_2;
    s32 value_40;
    s16 count_14;
    s8 value_41;
    s16 count_15;
    s16 count_16;
    s8 value_42;
    s32 value_43;
    s8 value_44;
    s8 value_45;
    s8 value_46;
    s8 value_47;
    s32 value_48;
    s8 value_49;
    s16 count_17;
    s16 count_18;
    s8 value_50;
    s32 value_51;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    u32 value_55;
    s8 value_56;
    s8 count_19;
    s16 value_57;
    i = 0;
    length = 0;
    value_4 = 0;
    value_6 = 0;
    if (record != 0 && teams != 0) {
        value_3 = (s16)((record->message_code & 0x7fff) - 0x1f40) * 18;
        if (*(s32 *)((u32)commentary_line_tables + value_3) != 0) {
            value_57 = *(s16 *)((u32)commentary_line_counts + value_3);
            if (record->phrase_index > value_57 - 1) {
                record->phrase_index = value_57 - 1;
            }
            source_text = (s8 *)*(s32 *)(record->phrase_index * 272 + *(s32 *)((u32)commentary_line_tables + value_3) + 268);
            if (source_text != 0) {
                if (segment > 0) {
                    count_19 = segment;
                    value_56 = *source_text;
                    if (value_56 != 0) {
                        do {
                            if (value_56 == 124) {
                                count_19--;
                                if (count_19 <= 0) {
                                    source_text++;
                                    break;
                                }
                            }
                            value_56 = source_text[1];
                            source_text++;
                        } while (value_56 != 0);
                    }
                    if (*source_text == 0) {
                        return 0;
                    }
                }
                if (*source_text != 0) {
                    do {
                        value_2 = *(s8 *)(i + (s32)source_text);
                        value_4 = length;
                        if (value_2 == 124) {
                            break;
                        }
                        if (value_2 == 60) {
                            value_55 = *(s8 *)(i + (s32)source_text + 1) - 67;
                            switch ((s32)value_55) {
                            case 13:
                            case 45:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    value_54 = record->team_side;
                                    if (value_54 != -1) {
                                        format_team_player_name(teams, value_54, record->squad_index, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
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
                                            value_51 = count_18;
                                            value_50 = *(s8 *)(value_51 + (s32)source_text);
                                            if (value_50 != 125) {
                                                do {
                                                    if (value_50 == 0) {
                                                        break;
                                                    }
                                                    count_18++;
                                                    *(s8 *)((u32)&whole_frame[598] + value_51 - count_17) = value_50;
                                                    value_51 = count_18;
                                                    value_50 = *(s8 *)(value_51 + (s32)source_text);
                                                } while (value_50 != 125);
                                            }
                                            *(s8 *)((u32)&whole_frame[598] + count_18 - count_17) = 0;
                                        }
                                        result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                        value_49 = *(s8 *)(i + (s32)source_text + 3);
                                        if (value_49 != 67 && value_49 != 99) {
                                            goto go_on_2;
                                        }
                                        value_47 = *result_2;
                                        count_14 = 0;
                                        count_14 = 0;
                                        if (value_47 != 0) {
                                            value_48 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)folded_commentary_text + (value_6 + value_48)) = fold_character(value_47);
                                                value_48 = count_14;
                                                value_47 = *(s8 *)(value_48 + (s32)result_2);
                                            } while (value_47 != 0);
                                        }
                                    } else {
                                        goto go_on;
                                    }
                                } else {
                                    goto go_on;
                                }
                            again:;
                                *(s8 *)((u32)folded_commentary_text + (count_14 + value_6)) = 0;
                                break;
                            go_on:;
                                value_46 = record->field_7;
                                if (value_46 != -1) {
                                    format_team_player_name(teams, value_46, record->field_8, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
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
                                        value_43 = count_16;
                                        value_42 = *(s8 *)(value_43 + (s32)source_text);
                                        if (value_42 != 125) {
                                            do {
                                                if (value_42 == 0) {
                                                    break;
                                                }
                                                count_16++;
                                                *(s8 *)((u32)&whole_frame[598] + value_43 - count_15) = value_42;
                                                value_43 = count_16;
                                                value_42 = *(s8 *)(value_43 + (s32)source_text);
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
                                            value_40 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)folded_commentary_text + (value_6 + value_40)) = fold_character(value_39);
                                                value_40 = count_14;
                                                value_39 = *(s8 *)(value_40 + (s32)result_2);
                                            } while (value_39 != 0);
                                            goto again;
                                        }
                                        count_14 = 0;
                                        goto again;
                                    }
                                } else {
                                    break;
                                }
                            go_on_2:;
                                print_to_text((char *)((u32)folded_commentary_text + value_6), string_format, result_2);
                                break;
                            case 17:
                            case 49:
                                value_38 = record->squad_index;
                                if (*(s8 *)(i + (s32)source_text + 2) == 50) {
                                    if (value_38 != 0) {
                                        club_id_2 = (s32)teams->field_0;
                                    } else {
                                        club_id_2 = teams->club_id;
                                    }
                                    club = &clubs[club_id_2];
                                } else {
                                    if (value_38 != 0) {
                                        club_id = teams->club_id;
                                    } else {
                                        club_id = (s32)teams->field_0;
                                    }
                                    club = &clubs[club_id];
                                }
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                if (i > 1) {
                                    value_37 = *(s8 *)(i + (s32)source_text - 1);
                                    if (value_37 == 125 || value_37 == 93) {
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
                                            value_35 = 1;
                                            do {
                                                count_12++;
                                                *(s8 *)((u32)&whole_frame[3111] + value_35) = *(s8 *)(value_35 + count_13 + (s32)source_text);
                                                value_35 = (s16)count_12;
                                            } while (value_35 < value_34);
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
                                    value_31 = count_11;
                                    value_30 = *(s8 *)(value_31 + (s32)source_text);
                                    if (value_30 != 125) {
                                        do {
                                            if (value_30 == 0) {
                                                break;
                                            }
                                            count_11++;
                                            *(s8 *)((u32)&whole_frame[598] + value_31 - count_10) = value_30;
                                            value_31 = count_11;
                                            value_30 = *(s8 *)(value_31 + (s32)source_text);
                                        } while (value_30 != 125);
                                    }
                                    *(s8 *)((u32)&whole_frame[598] + count_11 - count_10) = 0;
                                }
                                result = apply_word_grammar(club->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], club->short_name_gender, club->short_name_gender);
                                value_29 = *(s8 *)(i + (s32)source_text + 2);
                                if (value_29 != 67 && value_29 != 99) {
                                    print_to_text((char *)((u32)folded_commentary_text + value_6), string_format, result);
                                    goto go_on_8;
                                }
                                value_27 = *result;
                                count_9 = 0;
                                count_9 = 0;
                                if (value_27 != 0) {
                                    value_28 = 0;
                                    do {
                                        count_9++;
                                        *(s8 *)((u32)folded_commentary_text + (value_6 + value_28)) = fold_character(value_27);
                                        value_28 = count_9;
                                        value_27 = *(s8 *)(value_28 + (s32)result);
                                    } while (value_27 != 0);
                                }
                                *(s8 *)((u32)folded_commentary_text + (count_9 + value_6)) = 0;
                                break;
                            case 1:
                            case 33:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    print_to_text((char *)((u32)folded_commentary_text + value_6), number_format, record->field_9 + 1);
                                    goto go_on_8;
                                }
                                print_to_text((char *)((u32)folded_commentary_text + value_6), number_format, record->field_9);
                                goto go_on_8;
                            case 11:
                            case 43:
                                print_to_text((char *)((u32)folded_commentary_text + value_6), string_format, format_ordinal(record->field_9, -1));
                                break;
                            case 47:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->referee_index > -1) {
                                        value_25 = (record->field_7 + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                goto go_on_3;
                                            }
                                        } else {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], (char *)whole_frame, 200, 5);
                                                whole_frame_2 = (u32)whole_frame;
                                                goto otherwise;
                                            }
                                        }
                                        if (value_26 <= 0 || value_25 > 2) {
                                            format_text(commentary_line_buffer, commentary_format);
                                            goto go_on_6;
                                        }
                                    go_on_3:;
                                        format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], (char *)whole_frame, 200, 1);
                                        format_text(commentary_line_buffer, commentary_format_3, whole_frame);
                                        goto go_on_5;
                                    }
                                    format_text((char *)((u32)folded_commentary_text + value_6), commentary_format);
                                    goto go_on_7;
                                }
                                break;
                            case 15:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->referee_index > -1) {
                                        value_23 = (record->field_7 + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                goto go_on_4;
                                            }
                                        } else {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 5);
                                                whole_frame_2 = (u32)*(u8 (*)[200])(s32)&whole_frame[200];
                                                goto otherwise;
                                            }
                                        }
                                        if (value_24 <= 0 || value_23 > 2) {
                                            format_text(commentary_line_buffer, commentary_format_2);
                                            goto go_on_6;
                                        }
                                    go_on_4:;
                                        format_record_name((s32)&((OfficialListEntry *)officials)[teams->referee_index], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 1);
                                        format_text(commentary_line_buffer, commentary_format_3, (u32)*(u8 (*)[200])(s32)&whole_frame[200]);
                                        goto go_on_5;
                                    }
                                    format_text((char *)((u32)folded_commentary_text + value_6), commentary_format_2);
                                    goto go_on_7;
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
                                        value_22 = *(s8 *)(i + (s32)source_text - 1);
                                        if (value_22 == 125 || value_22 == 93) {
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
                                                value_20 = 1;
                                                do {
                                                    count_7++;
                                                    *(s8 *)((u32)&whole_frame[3111] + value_20) = *(s8 *)(value_20 + count_8 + (s32)source_text);
                                                    value_20 = (s16)count_7;
                                                } while (value_20 < value_19);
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
                                        value_16 = count_6;
                                        value_15 = *(s8 *)(value_16 + (s32)source_text);
                                        if (value_15 != 125) {
                                            do {
                                                if (value_15 == 0) {
                                                    break;
                                                }
                                                count_6++;
                                                *(s8 *)((u32)&whole_frame[598] + value_16 - count_5) = value_15;
                                                value_16 = count_6;
                                                value_15 = *(s8 *)(value_16 + (s32)source_text);
                                            } while (value_15 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_6 - count_5) = 0;
                                    }
                                    print_to_text((char *)((u32)folded_commentary_text + value_6), string_format, apply_word_grammar(competition_2->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], competition_2->short_name_gender, competition_2->short_name_gender));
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
                                        value_14 = *(s8 *)(i + (s32)source_text - 1);
                                        if (value_14 == 125 || value_14 == 93) {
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
                                                value_12 = 1;
                                                do {
                                                    count_3++;
                                                    *(s8 *)((u32)&whole_frame[3111] + value_12) = *(s8 *)(value_12 + count_4 + (s32)source_text);
                                                    value_12 = (s16)count_3;
                                                } while (value_12 < value_11);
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
                                        value_8 = count_2;
                                        value_7 = *(s8 *)(value_8 + (s32)source_text);
                                        if (value_7 != 125) {
                                            do {
                                                if (value_7 == 0) {
                                                    break;
                                                }
                                                count_2++;
                                                *(s8 *)((u32)&whole_frame[598] + value_8 - count) = value_7;
                                                value_8 = count_2;
                                                value_7 = *(s8 *)(value_8 + (s32)source_text);
                                            } while (value_7 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_2 - count) = 0;
                                    }
                                    format_competition_stage_title(competition, 0, 150, 3, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], 2000);
                                    stage_title_gender = get_stage_title_gender(0, 0, 150, 3);
                                    print_to_text((char *)((u32)folded_commentary_text + value_6), string_format, apply_word_grammar((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], stage_title_gender, stage_title_gender));
                                }
                                goto go_on_8;
                            default:
                                REPORT_ERROR(match_events_source, 2832);
                                goto go_on_8;
                            case 12:
                            case 22:
                            case 44:
                            case 54:
                                goto go_on_8;
                            }
                            goto go_on_8;
                        otherwise:;
                            format_text(commentary_line_buffer, referee_title_format, whole_frame_2);
                        go_on_5:;
                        go_on_6:;
                            print_to_text((char *)((u32)folded_commentary_text + value_6), commentary_line_buffer);
                        go_on_7:;
                        go_on_8:;
                            value_5 = *(s8 *)(i + (s32)source_text);
                            if (value_5 != 62) {
                                do {
                                    if (value_5 == 0) {
                                        break;
                                    }
                                    i++;
                                    value_5 = *(s8 *)(i + (s32)source_text);
                                } while (value_5 != 62);
                            }
                            if (*(s8 *)(i + (s32)source_text) == 0) {
                                i--;
                            }
                            length = strlen(folded_commentary_text);
                            value_6 = strlen(folded_commentary_text);
                        } else if (value_2 != 123 && value_2 != 91) {
                            *(s8 *)((u32)folded_commentary_text + length++) = value_2;
                            value_6 = length;
                        } else if (value_2 != 125) {
                            do {
                                if (value_2 == 93 || value_2 == 0) {
                                    break;
                                }
                                i++;
                                value_2 = *(s8 *)(i + (s32)source_text);
                            } while (value_2 != 125);
                        }
                        i++;
                        value_4 = length;
                    } while (*(s8 *)(i + (s32)source_text) != 0);
                }
                *(s8 *)((u32)folded_commentary_text + value_4) = 0;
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

u8 MatchEvents::save_highlight_events(Block48 *highlight, s8 is_human)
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
    s32 value_7;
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
            file_name = g_00a15a8c;
            other_file_name = g_00a15a78;
        } else {
            file_name = g_00a15a60;
            other_file_name = g_00a15a48;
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
        value_7 = match_stats_2->state + 1;
        frame.value_2 = value_7;
        match_stats_2->state = value_7;
        write_file((u32)&frame.value, 4, 1, file);
        write_file((u32)&frame.value_2, 4, 1, file);
        write_file((u32)&frame.count, 4, 1, file);
    go_on_2:;
        fn_00946a22((s32)file, 0, 2);
        value_6 = here::fn_00946aae((s32)file);
        event_count = frame.value_2;
        highlight->field_0 = value_6;
        highlight->field_4 = this->highlight_count;
        highlight->field_8 = event_count;
        highlight->field_c = is_human;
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

u8 MatchEvents::load_highlight_events(Block48 *highlight)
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
        if (highlight->field_c != 0) {
            file_name = g_00a15a8c;
            other_file_name = g_00a15a78;
        } else {
            file_name = g_00a15a60;
            other_file_name = g_00a15a48;
        }
        file = open_file(build_file_path(data_folder, file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 3062);
                return 0;
            }
            if (frame.value_2 != highlight->field_8) {
                close_file((s32)file);
            } else {
                fn_00946a22((s32)file, highlight->field_0, 0);
                result = read_file((s32)this + 1824, 14, highlight->field_4, file) > 0;
                this->highlight_count = *(s16 *)((s32)highlight + 4);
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
            if (frame.value_2 != highlight->field_8) {
                close_file((s32)file);
            } else {
                fn_00946a22((s32)file, highlight->field_0, 0);
                result = read_file((s32)this + 1824, 14, highlight->field_4, file) > 0;
                this->highlight_count = *(s16 *)((s32)highlight + 4);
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
    Row18_48 *value;
    s32 drive;
    s32 arguments;
    s32 event_index;
    s32 value_2;
    s32 value_3;
    s32 count;
    s32 ch;
    s32 value_4;
    s32 value_5;
    s32 memory;
    s32 arguments_2;
    u32 value_6;
    s32 value_7;
    s32 count_2;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    s32 memory_2;
    s32 arguments_3;
    u32 value_12;
    s32 value_13;
    s32 count_3;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 value_17;
    s32 count_4;
    s32 value_18;
    s32 count_5;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 count_6;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 count_7;
    s32 count_8;
    s32 value_25;
    s32 count_9;
    s32 value_26;
    s8 value_27;
    s32 count_10;
    s32 value_28;
    s32 count_11;
    s32 value_29;
    s32 count_12;
    s32 value_30;
    s32 count_13;
    s32 value_31;
    s32 count_14;
    s32 value_32;
    s32 count_15;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 i;
    s32 *value_36;
    s32 value_37;
    u32 value_38;
    u32 value_39;
    s32 current_language;
    s32 value_40;
    if (commentary_language_cache != get_current_language()) {
        free_commentary_texts();
    }
    if (is_commentary_loaded == 0) {
        value_40 = (u32)commentary_slots;
        do {
            *(s8 *)(value_40 - 1) = -1;
            *(s8 *)value_40 = 0;
            *(s8 *)(value_40 + 1) = 0;
            *(s8 *)(value_40 + 2) = 0;
            *(s8 *)(value_40 + 6) = 0;
            *(s8 *)(value_40 + 3) = 0;
            *(s8 *)(value_40 + 4) = 0;
            *(s8 *)(value_40 + 5) = 0;
            *(s32 *)(value_40 + 7) = 0;
            *(s16 *)(value_40 + 11) = 0;
            *(s32 *)(value_40 + 13) = 0;
            value_40 += 18;
        } while (value_40 < (s32)&is_commentary_loaded);
        current_language = get_current_language();
        commentary_language_cache = current_language;
        value_39 = current_language - 2;
        switch ((s32)value_39) {
        case 0:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15cec), text_read_mode);
            break;
        case 1:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15cdc), text_read_mode);
            break;
        case 2:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15ccc), text_read_mode);
            break;
        case 3:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15cbc), text_read_mode);
            break;
        case 5:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15cac), text_read_mode);
            break;
        case 6:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c9c), text_read_mode);
            break;
        case 7:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c8c), text_read_mode);
            break;
        case 8:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c7c), text_read_mode);
            break;
        case 4:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c6c), text_read_mode);
            break;
        case 9:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c5c), text_read_mode);
            break;
        case 10:
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c4c), text_read_mode);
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
                            value_35 = event_index * 18;
                            value_37 = *(s32 *)((u32)commentary_line_tables + value_35);
                            if (value_37 != 0) {
                                value_34 = *(s16 *)((u32)commentary_line_counts + value_35);
                                value_36 = (s32 *)value_37;
                                for (i = 0; i < value_34; i = i + 1, value_36 = value_36 + 68) {
                                    if (value_36[66] == 0) {
                                        print_to_text(text_buffer, g_00a15af0, event_index);
                                        REPORT_ERROR(match_events_source, 3306);
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        fn_00945934(-1);
                                    }
                                }
                            } else {
                                print_to_text(text_buffer, g_00a15b38, event_index);
                                REPORT_ERROR(match_events_source, 3295);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            }
                        }
                        count_15 = 0;
                        do {
                            value_33 = here::fn_009469e0(file);
                        } while ((value_33 == 32 || value_33 == 13) && value_33 != -1);
                        if (value_33 != 44) {
                            do {
                                if (value_33 == 10 || value_33 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)text_buffer + count_15) = value_33;
                                count_15++;
                                value_33 = here::fn_009469e0(file);
                            } while (value_33 != 44);
                        }
                        *(s8 *)((u32)text_buffer + count_15) = 0;
                        event_index = fn_00947311((u8 *)text_buffer);
                        if (event_index >= 0 && event_index < 677) {
                            count_14 = 0;
                            do {
                                value_32 = here::fn_009469e0(file);
                            } while ((value_32 == 32 || value_32 == 13) && value_32 != -1);
                            if (value_32 != 44) {
                                do {
                                    if (value_32 == 10 || value_32 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_14) = value_32;
                                    count_14++;
                                    value_32 = here::fn_009469e0(file);
                                } while (value_32 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_14) = 0;
                            value_23 = event_index * 18;
                            *(s8 *)((u32)g_00b68788 + value_23) = fn_0094739c(text_buffer);
                            count_13 = 0;
                            value_31 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_31 == 32 || value_31 == 13) && value_31 != -1) {
                                    value_31 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_31 != 44) {
                                do {
                                    if (value_31 == 10 || value_31 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_13) = value_31;
                                    count_13++;
                                    value_31 = here::fn_009469e0(file);
                                } while (value_31 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_13) = 0;
                            *(s8 *)((u32)commentary_slots + value_23) = fn_0094739c(text_buffer);
                            count_12 = 0;
                            value_30 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_30 == 32 || value_30 == 13) && value_30 != -1) {
                                    value_30 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_30 != 44) {
                                do {
                                    if (value_30 == 10 || value_30 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_12) = value_30;
                                    count_12++;
                                    value_30 = here::fn_009469e0(file);
                                } while (value_30 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_12) = 0;
                            *(s8 *)((u32)g_00b6878a + value_23) = fn_0094739c(text_buffer);
                            count_11 = 0;
                            value_29 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_29 == 32 || value_29 == 13) && value_29 != -1) {
                                    value_29 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_29 != 44) {
                                do {
                                    if (value_29 == 10 || value_29 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_11) = value_29;
                                    count_11++;
                                    value_29 = here::fn_009469e0(file);
                                } while (value_29 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_11) = 0;
                            *(s8 *)((u32)g_00b6878b + value_23) = fn_0094739c(text_buffer);
                            count_10 = 0;
                            value_28 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_28 == 32 || value_28 == 13) && value_28 != -1) {
                                    value_28 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_28 != 44) {
                                do {
                                    if (value_28 == 10 || value_28 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_10) = value_28;
                                    count_10++;
                                    value_28 = here::fn_009469e0(file);
                                } while (value_28 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_10) = 0;
                            value_27 = fn_0094739c(text_buffer);
                            *(s8 *)((u32)g_00b6878c + value_23) = value_27;
                            if (value_27 < 0) {
                                *(s8 *)((u32)g_00b6878c + value_23) = 0;
                            }
                            if (*(s8 *)((u32)g_00b6878c + value_23) >= 12) {
                                *(s8 *)((u32)g_00b6878c + value_23) = 11;
                            }
                            count_9 = 0;
                            do {
                                value_26 = here::fn_009469e0(file);
                            } while ((value_26 == 32 || value_26 == 13) && value_26 != -1);
                            if (value_26 != 44) {
                                do {
                                    if (value_26 == 10 || value_26 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_9) = value_26;
                                    count_9++;
                                    value_26 = here::fn_009469e0(file);
                                } while (value_26 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_9) = 0;
                            *(s8 *)((u32)g_00b6878d + value_23) = fn_0094739c(text_buffer);
                            count_8 = 0;
                            value_25 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_25 == 32 || value_25 == 13) && value_25 != -1) {
                                    value_25 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_25 != 44) {
                                do {
                                    if (value_25 == 10 || value_25 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_8) = value_25;
                                    count_8++;
                                    value_25 = here::fn_009469e0(file);
                                } while (value_25 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_8) = 0;
                            *(s8 *)((u32)g_00b6878e + value_23) = fn_0094739c(text_buffer);
                            count_7 = 0;
                            value_24 = here::fn_009469e0(file);
                            while (1) {
                                if ((value_24 == 32 || value_24 == 13) && value_24 != -1) {
                                    value_24 = here::fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_24 != 44) {
                                do {
                                    if (value_24 == 10 || value_24 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_7) = value_24;
                                    count_7++;
                                    value_24 = here::fn_009469e0(file);
                                } while (value_24 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_7) = 0;
                            *(s8 *)((u32)g_00b6878f + value_23) = fn_0094739c(text_buffer);
                            if (value_24 != 10) {
                                do {
                                    if (value_24 == -1) {
                                        break;
                                    }
                                    value_24 = here::fn_009469e0(file);
                                } while (value_24 != 10);
                            }
                            if (*(s8 *)((u32)g_00b6878a + value_23) != 0 && *(s8 *)((u32)g_00b68788 + value_23) == 0) {
                                print_to_text(text_buffer, g_00a15bf0, event_index);
                                REPORT_ERROR(match_events_source, 3392);
                            }
                        } else {
                            print_to_text(text_buffer, g_00a15aa0, event_index);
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
                            value_16 = event_index * 18;
                            value_17 = fn_00945667(*(s32 *)((u32)commentary_line_tables + value_16), *(s16 *)((u32)commentary_line_counts + value_16) * 272 + 272);
                            if (value_17 == 0) {
                                REPORT_ERROR(match_events_source, 3408);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                *(s32 *)((u32)commentary_line_tables + value_16) = value_17;
                                count_6 = 0;
                                do {
                                    value_22 = here::fn_009469e0(file);
                                } while ((value_22 == 32 || value_22 == 13) && value_22 != -1);
                                if (value_22 != 44) {
                                    do {
                                        if (value_22 == 10 || value_22 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_6) = value_22;
                                        count_6++;
                                        value_22 = here::fn_009469e0(file);
                                    } while (value_22 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_6) = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17) = fn_0094739c(text_buffer);
                                value_20 = *(s16 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17);
                                value_21 = *(s32 *)((u32)match_event_counters + value_16);
                                if (value_21 > value_20) {
                                    value_20 = value_21;
                                }
                                *(s32 *)((u32)match_event_counters + value_16) = value_20;
                                count_5 = 0;
                                do {
                                    value_19 = here::fn_009469e0(file);
                                } while ((value_19 == 32 || value_19 == 13) && value_19 != -1);
                                if (value_19 != 44) {
                                    do {
                                        if (value_19 == 10 || value_19 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_5) = value_19;
                                        count_5++;
                                        value_19 = here::fn_009469e0(file);
                                    } while (value_19 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_5) = 0;
                                count_4 = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 2) = fn_0094739c(text_buffer);
                                value_18 = here::fn_009469e0(file);
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 4) = 0;
                                while (1) {
                                    if ((value_18 == 32 || value_18 == 13) && value_18 != -1) {
                                        value_18 = here::fn_009469e0(file);
                                    } else {
                                        break;
                                    }
                                }
                                if (value_18 != 10) {
                                    do {
                                        if (value_18 == -1) {
                                            break;
                                        }
                                        count_4++;
                                        *(s8 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + count_4 + 3) = value_18;
                                        value_18 = here::fn_009469e0(file);
                                    } while (value_18 != 10);
                                }
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + count_4 + 4) = 0;
                                if (here::fn_00945a60((u32)command_line_options, (u32)g_00a15be0) != 0 && count_4 != 0 && does_file_exist(build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 4))) == 0) {
                                    print_to_text(text_buffer, g_00a15bac, build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 4)));
                                    show_message(error_title, text_buffer, 0);
                                }
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 264) = 0;
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + value_16) * 272 + value_17 + 268) = 0;
                                *(s16 *)((u32)commentary_line_counts + value_16) += 1;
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
                            value_13 = event_index * 18;
                            value_15 = *(s16 *)((u32)commentary_line_counts + value_13);
                            if (value_15 == 0) {
                                REPORT_ERROR(match_events_source, 3458);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else if (*(s32 *)(value_15 * 272 + *(s32 *)((u32)commentary_line_tables + value_13) - 8) != 0) {
                                REPORT_ERROR(match_events_source, 3460);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                do {
                                    value_14 = here::fn_009469e0(file);
                                } while ((value_14 == 32 || value_14 == 13) && value_14 != -1);
                                if (value_14 != 10) {
                                    do {
                                        if (value_14 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_3) = value_14;
                                        count_3++;
                                        value_14 = here::fn_009469e0(file);
                                    } while (value_14 != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_3) = 0;
                                memory_2 = allocate(strlen(text_buffer) + 1);
                                if (memory_2 == 0) {
                                    REPORT_ERROR(match_events_source, 3479);
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + value_13) * 272 + *(s32 *)((u32)commentary_line_tables + value_13) - 8) = memory_2;
                                    strcpy((char *)memory_2, text_buffer);
                                    value_10 = 0;
                                    if (*(s8 *)memory_2 != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory_2 + value_10) == 60) {
                                                arguments_3 = *(s8 *)(memory_2 + value_10 + 1);
                                                value_12 = arguments_3 - 67;
                                                switch ((s32)value_12) {
                                                default:
                                                    format_text(text_buffer, g_00a15b74, arguments_3);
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
                                            value_11 = value_10 + 1;
                                            if (*(s8 *)(memory_2 + value_10 + 1) == 0) {
                                                break;
                                            }
                                            value_10 = value_11;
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
                            value_7 = event_index * 18;
                            value_9 = *(s16 *)((u32)commentary_line_counts + value_7);
                            if (value_9 == 0) {
                                REPORT_ERROR(match_events_source, 3537);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else if (*(s32 *)(value_9 * 272 + *(s32 *)((u32)commentary_line_tables + value_7) - 4) != 0) {
                                REPORT_ERROR(match_events_source, 3539);
                                shut_down_game();
                                do_nothing_finland_awards();
                                fn_00945934(-1);
                            } else {
                                do {
                                    value_8 = here::fn_009469e0(file);
                                } while ((value_8 == 32 || value_8 == 13) && value_8 != -1);
                                if (value_8 != 10) {
                                    do {
                                        if (value_8 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_2) = value_8;
                                        count_2++;
                                        value_8 = here::fn_009469e0(file);
                                    } while (value_8 != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_2) = 0;
                                memory = allocate(strlen(text_buffer) + 1);
                                if (memory == 0) {
                                    REPORT_ERROR(match_events_source, 3558);
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + value_7) * 272 + *(s32 *)((u32)commentary_line_tables + value_7) - 4) = memory;
                                    strcpy((char *)memory, text_buffer);
                                    value_4 = 0;
                                    if (*(s8 *)memory != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory + value_4) == 60) {
                                                arguments_2 = *(s8 *)(memory + value_4 + 1);
                                                value_6 = arguments_2 - 67;
                                                switch ((s32)value_6) {
                                                default:
                                                    format_text(text_buffer, g_00a15b74, arguments_2);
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
                                            value_5 = value_4 + 1;
                                            if (*(s8 *)(memory + value_4 + 1) == 0) {
                                                break;
                                            }
                                            value_4 = value_5;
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
        value = (Row18_48 *)commentary_line_tables;
        arguments = 0;
        do {
            if (value->field_0 != drive) {
                value->field_6 = value->field_6 * 10;
                value_2 = drive;
                if (value->field_4 > (s16)drive) {
                    value_2 = drive;
                    count = drive;
                    do {
                        value_3 = drive + 272;
                        *(s16 *)(value_3 + value->field_0 - 272) = value->field_6 / *(s16 *)(drive + value->field_0);
                        value_2 += *(s16 *)(value->field_0 + value_3 - 272);
                        count++;
                        drive = value_3;
                    } while (count < value->field_4);
                    drive = 0;
                }
                value->field_6 = value_2;
            } else {
                value->field_0 = (u32)match_events_sentinel;
                value->field_4 = 1;
                print_to_text(text_buffer, g_00a15b38, arguments);
                REPORT_ERROR(match_events_source, 3654);
            }
            value++;
            arguments++;
        } while ((s32)value < (s32)g_00b6b72a);
        close_file(file);
        return;
    otherwise:;
        if (is_commentary_loaded == 0) {
            is_commentary_loaded = 1;
            file = (s32)open_file(build_file_path(extra_data_folder, g_00a15c3c), text_read_mode);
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
