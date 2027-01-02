// match_events.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006d6f70 plays
struct T {
    s32 build_pitch_snapshot(s32);  // fn_006d1770
    s16 pick_event_variant(s32, s32, s8);  // fn_006d5d80
    s32 combine_with_previous_event(s32, s32);  // fn_006d60b0
    s32 add_match_event(s16, s32, s8, s8, s8, s8, s32);  // fn_006d6f70
};

s32 T::add_match_event(s16 event_id, s32 engine, s8 player, s8 team, s8 other_player, s8 other_team, s32 extra)
{
    MatchEng2 *self = (MatchEng2 *)this;
    u8 event_record[16];
    u32 event_offset;
    s32 combined_event;
    s32 result_3;
    s16 marked_event_count;
    s32 return_value;
    s8 pending_side;
    s32 event_row_offset;
    s32 value_4;
    s8 value_5;
    s32 next_archive_position;
    s16 archive_position;
    s32 value_7;
    s32 tail_slot_address;
    s16 queue_tail;
    s32 scan_event_index;
    s16 rollback_limit;
    s32 scan_index;
    s32 previous_scan_index;
    s16 head_index;
    s32 value_15;
    s16 copy_index;
    s16 newest_index;
    s16 archive_index;
    s8 scanned_event_class;
    s32 scan_slot_address;
    s8 buffer_wrapped;
    s32 result_5;
    s32 copy_slot_address;
    s8 held_back_count;
    s32 result_6;
    s8 snapshot_enabled;
    s8 discard_pending_flag;
    s8 takes_side_flag;
    s8 result_7;
    s8 result_8;
    s16 new_event_count;
    s8 new_event_class;
    s16 event_index;
    s16 next_queue_tail;
    s16 copied_event_id;
    s16 i;
    s16 commentary_line_count;
    s32 cumulative_weight;
    s32 random_roll;
    s8 event_minute;
    u8 current_minute;
    s32 period_end;
    s32 zero;
    Club *stadium_2;
    MatchFixture *preferences_2;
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
                                combined_event = ((T *)self)->combine_with_previous_event((u32)event_record, engine);
                                if ((s16)combined_event > 0) {
                                    return self->replace_last_event(combined_event, (MatchEng *)engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], *(s32 *)&event_record[7], *(s32 *)&event_record[8], *(s32 *)&event_record[9]);
                                }
                                if ((s16)combined_event < 0) {
                                    event_id = -combined_event;
                                }
                            }
                            preferences_2 = ((MatchEng *)engine)->fixture;
                            if (preferences_2 != 0) {
                                stadium_2 = (Club *)preferences_2->stadium;
                                if (stadium_2 == 0 || stadium_2->short_name[20] == 0) {
                                    event_id = self->pick_event_variant((MatchEventRecord *)event_record, *(s32 *)&((MatchEng *)engine)->weather_conditions, ((MatchEng *)engine)->pitch_condition);
                                }
                            }
                            event_index = (event_id & 0x7fff) - 0x1f40;
                            if (event_index >= 0 && event_index < 677) {
                                new_event_class = *(s8 *)((u32)commentary_event_classes + event_index * 18);
                            } else {
                                new_event_class = 0;
                            }
                            *(s32 *)(engine + event_id * 4 + team * 4000 - 0x7ae2) = 1;
                            period_end = ((MatchEng *)engine)->period_end_clock;
                            if (((MatchEng *)engine)->match_mode != 0) {
                                current_minute = *(s8 *)&((MatchEng *)engine)->match_clock;
                            } else {
                                current_minute = ((MatchEng *)engine)->match_clock / 11;
                            }
                            if (period_end != self->last_period_end_clock) {
                                zero = 0;
                                self->last_period_end_clock = period_end;
                                self->event_count = 0;
                                self->read_slot = 0;
                                self->archive_slot = 0;
                                self->has_pending_lines = 0;
                                self->has_ring_wrapped = 0;
                            } else {
                                zero = 0;
                            }
                            if (period_end <= 990) {
                                if (period_end != 990) {
                                    if (period_end >= zero) {
                                        if (period_end > 1) {
                                            if (period_end == 495) {
                                                event_minute = 44;
                                            } else {
                                                event_minute = team;
                                            }
                                        } else {
                                            event_minute = current_minute;
                                        }
                                    } else {
                                        event_minute = team;
                                    }
                                } else {
                                    event_minute = 89;
                                }
                            } else if (period_end != 1155) {
                                if (period_end == 1320) {
                                    event_minute = 119;
                                } else {
                                    event_minute = team;
                                }
                            } else {
                                event_minute = 104;
                            }
                            if (event_minute >= current_minute) {
                                event_minute = current_minute;
                            }
                            event_row_offset = event_id * 18 - 0x23280;
                            *(s8 *)((s32)self + self->event_count * 14 + 52) = event_minute;
                            *(s16 *)((s32)self + self->event_count * 14 + 50) = 0;
                            if (*(s16 *)((u32)commentary_line_counts + event_row_offset) > 1) {
                                random_roll = random_below(*(s32 *)((u32)match_event_counters + event_row_offset));
                                commentary_line_count = *(s16 *)((u32)commentary_line_counts + event_row_offset);
                                cumulative_weight = 0;
                                for (i = 0; i < commentary_line_count; i++) {
                                    cumulative_weight += *(s16 *)(i * 272 + *(s32 *)((u32)commentary_line_tables + event_row_offset));
                                    if (random_roll < cumulative_weight) {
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
                            snapshot_enabled = self->field_3;
                            result_6 = (u8)snapshot_enabled;
                            if (snapshot_enabled != 0) {
                                result_6 = ((T *)engine)->build_pitch_snapshot((s32)self + self->event_count * 134 + 216);
                            }
                            held_back_count = *(s8 *)((u32)commentary_event_lookback_counts + event_row_offset);
                            result_5 = (u8)held_back_count;
                            if (held_back_count <= 0 && *(s8 *)((u32)commentary_event_takes_side_flags + event_row_offset) == 0) {
                                value_15 = engine;
                                if (self->event_team_side == -1) {
                                    goto go_on_2;
                                }
                            }
                            newest_index = self->event_count;
                            result_5 = (u16)held_back_count;
                            copy_index = newest_index;
                            value_15 = engine;
                            if (held_back_count > 1) {
                                archive_index = self->archive_slot;
                                value_15 = (u16)archive_index;
                                result_5 = held_back_count - 1;
                                copy_index = newest_index;
                                do {
                                    if (archive_index != copy_index) {
                                        copy_index--;
                                        if (copy_index < 0) {
                                            copy_index = 11;
                                        }
                                    }
                                    result_5--;
                                } while (result_5 != 0);
                            }
                            if (self->archive_slot == copy_index && copy_index != newest_index) {
                                copy_index++;
                                if (copy_index >= 12) {
                                    copy_index = 0;
                                }
                            }
                            if (self->archived_event_count < 700) {
                                do {
                                    value_15 = copy_index;
                                    copy_slot_address = value_15 * 14 + (s32)self;
                                    copied_event_id = *(s16 *)(copy_slot_address + 48);
                                    result_5 = copy_slot_address;
                                    if (copied_event_id >= 0x1f40 && copied_event_id < 0x21e5) {
                                        *(s8 *)((s32)self + self->archived_event_count * 14 + 1828) = *(s8 *)(result_5 + 52);
                                        *(s16 *)((s32)self + self->archived_event_count * 14 + 1824) = *(s16 *)(result_5 + 48);
                                        *(s8 *)((s32)self + self->archived_event_count * 14 + 1829) = *(s8 *)(result_5 + 53);
                                        *(s8 *)((s32)self + self->archived_event_count * 14 + 1830) = *(s8 *)(result_5 + 54);
                                        *(s8 *)((s32)self + self->archived_event_count * 14 + 1831) = *(s8 *)(result_5 + 55);
                                        *(s8 *)((s32)self + self->archived_event_count * 14 + 1832) = *(s8 *)((s32)self + value_15 * 14 + 56);
                                        *(s32 *)((s32)self + self->archived_event_count * 14 + 1833) = *(s32 *)(result_5 + 57);
                                        value_15 = self->archived_event_count * 7;
                                        self->field_722[value_15] = *(s16 *)(result_5 + 50);
                                        result_5 = self->archived_event_count;
                                        *(s8 *)((s32)self + result_5 * 14 + 1837) = -1;
                                        self->archived_event_count++;
                                        if (copy_index != self->event_count) {
                                            copy_index++;
                                            if (!(copy_index >= 12)) {
                                                continue;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else if (copied_event_id == 0) {
                                        copy_index++;
                                        if (copy_index < 12) {
                                            continue;
                                        }
                                    } else {
                                        return result_5;
                                    }
                                    copy_index = 0;
                                } while (self->archived_event_count < 700);
                            }
                            self->archive_slot = copy_index;
                            go_on_2:;
                            discard_pending_flag = *(s8 *)((u32)commentary_event_discards_pending + event_row_offset);
                            scan_event_index = (u8)discard_pending_flag;
                            if (discard_pending_flag != 0) {
                                head_index = self->event_count;
                                scan_index = (u16)head_index - 1;
                                if ((s16)scan_index < 0) {
                                    scan_index = 11;
                                }
                                buffer_wrapped = self->has_ring_wrapped;
                                scan_event_index = (u8)buffer_wrapped;
                                rollback_limit = self->read_slot;
                                if (buffer_wrapped == 0) {
                                    if (buffer_wrapped == 0) {
                                        if (rollback_limit != head_index) {
                                            rollback_limit = 0;
                                        } else {
                                            goto go_on_3;
                                        }
                                    } else {
                                        rollback_limit = 0;
                                    }
                                }
                                while (1) {
                                    scan_slot_address = (s16)scan_index * 14 + (s32)self;
                                    scan_event_index = (u16)(*(s16 *)(scan_slot_address + 48) & 0x7fff) - 0x1f40;
                                    if ((s16)scan_event_index >= 0 && (s16)scan_event_index < 677 && *(s8 *)((u32)commentary_event_classes + (s16)scan_event_index * 18) == 1) {
                                        break;
                                    }
                                    if ((s16)scan_event_index >= 0 && (s16)scan_event_index < 677) {
                                        scanned_event_class = *(s8 *)((u32)commentary_event_classes + (s16)scan_event_index * 18);
                                        scan_event_index = scanned_event_class;
                                        if (scanned_event_class == 2) {
                                            break;
                                        }
                                    }
                                    if (self->highlight_level != 0) {
                                        *(s16 *)(scan_slot_address + 48) = 0;
                                        scan_event_index = (u8)((s16)scan_index == rollback_limit);
                                        previous_scan_index = scan_index - 1;
                                        if ((s16)previous_scan_index < 0) {
                                            previous_scan_index = 11;
                                        }
                                        if ((s16)scan_index == rollback_limit) {
                                            break;
                                        }
                                        scan_index = previous_scan_index;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            go_on_3:;
                            queue_tail = self->read_slot;
                            value_7 = (u16)queue_tail;
                            if (queue_tail == self->event_count && self->has_ring_wrapped != 0) {
                                next_queue_tail = queue_tail + 1;
                                self->read_slot = next_queue_tail;
                                if (next_queue_tail >= 12) {
                                    self->read_slot = 0;
                                }
                                *(s8 *)((s32)self + self->read_slot * 14 + 61) = -1;
                                tail_slot_address = self->read_slot * 14 + (s32)self;
                                *(s16 *)(tail_slot_address + 48) = *(s16 *)(tail_slot_address + 48) & 0x7fff;
                                value_7 = tail_slot_address + 48;
                            }
                            self->event_count++;
                            if (self->event_count >= 12) {
                                self->event_count = 0;
                                self->has_ring_wrapped = 1;
                            }
                            archive_position = self->archive_slot;
                            next_archive_position = (u16)archive_position;
                            new_event_count = self->event_count;
                            if (archive_position == new_event_count) {
                                next_archive_position++;
                                self->archive_slot = next_archive_position;
                                if ((s16)next_archive_position >= 12) {
                                    self->archive_slot = 0;
                                }
                            }
                            value_5 = self->highlight_level;
                            value_4 = (u8)value_5;
                            if (value_5 != 0 && (value_5 != 3 || new_event_class != 1) && new_event_class != 2) {
                                value_4 = event_row_offset;
                                if (*(s8 *)((u32)commentary_event_takes_side_flags + event_row_offset) == 0) {
                                    goto go_on_4;
                                }
                            }
                            self->has_pending_lines = 1;
                            self->side_event_position = new_event_count;
                            takes_side_flag = *(s8 *)((u32)commentary_event_takes_side_flags + event_row_offset);
                            event_row_offset = (u8)takes_side_flag;
                            if (takes_side_flag != 0) {
                                event_row_offset = (u8)team;
                                self->other_side_followed = 0;
                                self->event_team_side = team;
                            }
                            go_on_4:;
                            if (self->other_side_followed != 0) {
                                self->event_team_side = -1;
                                self->other_side_followed = 0;
                            }
                            pending_side = self->event_team_side;
                            return_value = (u8)pending_side;
                            if (pending_side != -1) {
                                self->side_event_position = new_event_count;
                                self->has_pending_lines = 1;
                                if (team != pending_side) {
                                    self->other_side_followed = 1;
                                }
                            }
                            if (event_id == 0x2153) {
                                if (((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x219f) != 0) {
                                    return_value = ((T *)self)->add_match_event(0x219f, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                } else {
                                    return_value = ((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x21a0);
                                    if (return_value != 0) {
                                        return_value = ((T *)self)->add_match_event(0x21a0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                    }
                                }
                            } else if (event_id != 0x21bf) {
                                if (event_id == 0x21c0) {
                                    return return_value;
                                }
                            } else {
                                return return_value;
                            }
                            result_8 = self->has_pending_lines;
                            if (result_8 != 0) {
                                result_7 = self->other_side_followed;
                                if (result_7 != 0) {
                                    marked_event_count = self->side_event_position;
                                    result_3 = (u16)marked_event_count;
                                    if (marked_event_count == self->event_count) {
                                        if (event_id > 0x1f86 && event_id < 0x1fbe) {
                                            return result_3;
                                        }
                                        if (event_id <= 0x2021 || event_id >= 0x20d0) {
                                            if (event_id <= 0x2131) {
                                                if (event_id < 0x2130) {
                                                    event_offset = event_id - 0x1f46;
                                                    switch ((s32)event_offset) {
                                                    case 0:
                                                    case 1:
                                                        if (engine != 0 && ((MatchEng *)engine)->last_shot_minute == ((MatchEng *)engine)->match_clock / 11) {
                                                            return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->last_shot_team == 0), -1, -1, 0);
                                                        }
                                                        return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                                    case 47:
                                                    case 51:
                                                        break;
                                                    default:
                                                        return event_offset;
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
                                                        return event_offset;
                                                    }
                                                }
                                                return ((T *)self)->add_match_event(0x21bf, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                            switch (event_id) {
                                            default:
                                                return event_id - 0x2147;
                                            case 8510:
                                            case 8519:
                                                if (engine != 0 && ((MatchEng *)engine)->last_shot_minute == ((MatchEng *)engine)->match_clock / 11) {
                                                    return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->last_shot_team == 0), -1, -1, 0);
                                                }
                                                return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                        }
                                        if (engine != 0 && ((MatchEng *)engine)->last_shot_minute == ((MatchEng *)engine)->match_clock / 11) {
                                            return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(((MatchEng *)engine)->last_shot_team == 0), -1, -1, 0);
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
CommentaryLine *MatchEng2::get_next_commentary_line(s32 out_text)
{
    CommentaryLine *record;
    s32 line_entry;
    s16 line_count;
    s32 line_record_address;
    s16 line_count_2;
    s32 table_offset;
    s16 position;
    s16 i;
    char *text;
    s8 next_segment;
    char *text_2;
    s8 segment;
    s16 new_line_count;
    if (this->has_pending_lines == 0) {
        return 0;
    }
    i = 0;
    position = 0;
    if (out_text != 0) {
        *(s32 *)out_text = (s32)this + this->read_slot * 134 + 216;
    }
    line_record_address = this->read_slot * 14 + (s32)this;
    record = (CommentaryLine *)(line_record_address + 48);
    if (*(s16 *)(line_record_address + 48) == 0) {
        while (1) {
            new_line_count = this->read_slot += 1;
            if (new_line_count >= 12) {
                this->read_slot = 0;
            }
            *(s8 *)((s32)this + this->read_slot * 14 + 61) = -1;
            *(s16 *)((s32)this + this->read_slot * 14 + 48) = *(s16 *)((s32)this + this->read_slot * 14 + 48) & 0x7fff;
            line_count = this->read_slot;
            if (line_count != this->event_count) {
                if (line_count != this->side_event_position) {
                    line_entry = line_count * 14 + (s32)this;
                    record = (CommentaryLine *)(line_entry + 48);
                    if (*(s16 *)(line_entry + 48) != 0) {
                        break;
                    }
                } else {
                    this->has_pending_lines = 0;
                    return 0;
                }
            } else {
                this->last_period_end_clock = -1;
                this->has_pending_lines = 0;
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
        this->read_slot++;
        if (this->read_slot >= 12) {
            this->read_slot = 0;
        }
        *(s8 *)((s32)this + this->read_slot * 14 + 61) = -1;
        *(s16 *)((s32)this + this->read_slot * 14 + 48) = *(s16 *)((s32)this + this->read_slot * 14 + 48) & 0x7fff;
        line_count_2 = this->read_slot;
        if (line_count_2 == this->event_count) {
            this->last_period_end_clock = -1;
            this->has_pending_lines = 0;
        }
        if (line_count_2 == this->side_event_position) {
            this->has_pending_lines = 0;
        }
    }
    return record;
}

// fn_006d7b00 plays
#pragma pack(1)
namespace here {
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    s32 get_text_width(s32, s32);  // fn_005e5ad0
    s32 get_tick_count();  // fn_0090c510
}

u32 MatchEvents::show_commentary_line(Block113 *record, MatchReportSheet *teams, s32 value, s16 widget, s32 box_width, s8 value_3, s16 font, s32 value_4)
{
    struct Frame {
        s32 state;
        u8 unused[4];
        char text[20];
        u8 unused_2[4];
        char word[200];
        char out_name[200];
        char out_name_2[199];
        s8 byte_before_line_text;
        char text_2[2000];
        char text_3[298];
        s16 suffix_form_base;
        char suffix_form[2000];
        char text_4[300];
        u8 unused_3[511];
        s8 prefix_form_base;
        char prefix_form[2000];
        char out[2000];
    } frame;
    s32 result;
    s32 percent_scaled_duration;
    s32 result_2;
    s8 lines_to_skip;
    s8 line_choice;
    s32 message_lines;
    s32 table_row_offset;
    s16 current_page_2;
    s32 kind;
    s32 media_row_offset;
    s8 bar_side_mode;
    s32 bar_flag_address;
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
    s16 stage_tag_end;
    s16 stage_suffix_end;
    s8 stage_suffix_char;
    s32 stage_suffix_read;
    s8 stage_after_tag_char;
    s8 stage_tag_char;
    s32 stage_prefix_end;
    s32 stage_prefix_span;
    s16 stage_prefix_start;
    s32 stage_prefix_copy_pos;
    s8 stage_prefix_start_char;
    s8 prev_template_char;
    Competition *competition_2;
    Competition *competitions_3;
    s16 competition_tag_end;
    s16 competition_suffix_end;
    s8 competition_suffix_char;
    s32 competition_suffix_read;
    s8 competition_after_tag_char;
    s8 competition_tag_char;
    s32 competition_prefix_end;
    s32 competition_prefix_span;
    s16 competition_prefix_start;
    s32 competition_prefix_copy_pos;
    s8 competition_prefix_start_char;
    s8 prev_template_char_2;
    s8 second_referee_roll;
    s32 club_id;
    s8 second_referee_roll_checked;
    s8 referee_roll;
    s8 referee_roll_checked;
    s16 yellow_colour_2;
    s8 team_side;
    s32 arguments;
    char *club_name_text;
    s16 club_fold_length;
    s8 club_name_char;
    s32 club_name_index;
    s32 club_fold_pos;
    s8 club_case_code;
    Club *club;
    s32 club_id_2;
    s32 club_id_3;
    s16 club_tag_end;
    s16 club_suffix_end;
    s8 club_suffix_char;
    s32 club_suffix_read;
    s8 club_after_tag_char;
    s8 club_tag_char;
    s32 club_prefix_end;
    s32 club_prefix_span;
    s16 club_prefix_start;
    s32 club_prefix_copy_pos;
    s8 club_prefix_start_char;
    s8 prev_template_char_3;
    s8 team_side_2;
    s8 club_selector_char;
    s16 second_player_fold_length;
    s8 word_char;
    char *word_text;
    s32 word_index;
    s32 second_player_fold_pos;
    s8 second_player_case_code;
    s16 second_player_tag_end;
    s16 second_player_suffix_end;
    s8 second_player_suffix_char;
    s32 second_player_suffix_read;
    s8 second_player_after_tag_char;
    s8 second_player_tag_char;
    s16 count_2;
    s8 next_template_char;
    s8 *next_template_ptr;
    s16 player_fold_length;
    s8 word_char_2;
    char *word_text_2;
    s32 word_index_2;
    s32 player_fold_pos;
    s8 player_case_code;
    s16 player_tag_end;
    s16 player_suffix_end;
    s8 player_suffix_char;
    s32 player_suffix_read;
    s8 player_after_tag_char;
    s8 player_tag_char;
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
                    table_row_offset = *(s16 *)&frame.text[4] * 18;
                    template_index = 0;
                    count = 0;
                    *(s32 *)&frame.text[12] = table_row_offset;
                    message_lines = *(s32 *)((u32)commentary_line_tables + table_row_offset);
                    if (message_lines != 0) {
                        if (*(s32 *)(record->event_text_index * 272 + message_lines + 264) != 0) {
                            team_side_3 = record->team_side;
                            if (team_side_3 != 0) {
                                club_id = teams->club_id;
                            } else {
                                club_id = (s32)teams->home_club_id;
                            }
                            here::get_club_colours((s32)&clubs[club_id], *(s8 *)(team_side_3 * 1573 + (s32)teams + 338), (u32)&frame.state, (u32)frame.text);
                            line_choice = record->field_d;
                            result_2 = (u8)line_choice;
                            template_text = (s8 *)*(s32 *)(record->event_text_index * 272 + *(s32 *)((u32)commentary_line_tables + table_row_offset) + 264);
                            if (line_choice > 0) {
                                template_char_2 = *template_text;
                                if (template_char_2 != 0) {
                                    do {
                                        if (template_char_2 == 124) {
                                            lines_to_skip = result_2 - 1;
                                            result_2 = (u8)lines_to_skip;
                                            if (lines_to_skip <= 0) {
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
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 49 && record->player_index != -1) {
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
                                                format_team_player_name(teams, record->player_index, record->team_side, frame.word, 200, (s8)((s16)here::get_text_width(font, (u32)frame.text_3) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                player_tag_end = template_index + 3;
                                                player_tag_char = *(s8 *)(player_tag_end + (s32)template_text);
                                                if (player_tag_char != 62) {
                                                    do {
                                                        if (player_tag_char == 0) {
                                                            break;
                                                        }
                                                        player_tag_end = player_tag_end + 1;
                                                        player_tag_char = *(s8 *)(player_tag_end + (s32)template_text);
                                                    } while (player_tag_char != 62);
                                                }
                                                player_after_tag_char = *(s8 *)(player_tag_end + (s32)template_text + 1);
                                                if (player_after_tag_char == 123 || player_after_tag_char == 91) {
                                                    player_suffix_end = player_tag_end + 2;
                                                    player_suffix_read = player_suffix_end;
                                                    player_suffix_char = *(s8 *)(player_suffix_read + (s32)template_text);
                                                    if (player_suffix_char != 125) {
                                                        do {
                                                            if (player_suffix_char == 0) {
                                                                break;
                                                            }
                                                            player_suffix_end = player_suffix_end + 1;
                                                            *(s8 *)((u32)&frame.suffix_form_base + player_suffix_read - player_tag_end) = player_suffix_char;
                                                            player_suffix_read = player_suffix_end;
                                                            player_suffix_char = *(s8 *)(player_suffix_read + (s32)template_text);
                                                        } while (player_suffix_char != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.suffix_form_base + player_suffix_end - player_tag_end) = 0;
                                                }
                                                word_text_2 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                player_case_code = *(s8 *)(template_index + (s32)template_text + 3);
                                                if (player_case_code != 67 && player_case_code != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, word_text_2);
                                                    goto otherwise_4;
                                                }
                                                word_char_2 = *word_text_2;
                                                player_fold_length = 0;
                                                player_fold_length = 0;
                                                if (word_char_2 != 0) {
                                                    player_fold_pos = 0;
                                                    do {
                                                        player_fold_length = player_fold_length + 1;
                                                        word_index_2 = player_fold_length;
                                                        *(s8 *)((u32)frame.text_2 + count + player_fold_pos) = fold_character(word_char_2);
                                                        word_char_2 = *(s8 *)(word_index_2 + (s32)word_text_2);
                                                        player_fold_pos = word_index_2;
                                                    } while (word_char_2 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + player_fold_length) = 0;
                                                goto otherwise_4;
                                            }
                                            if (record->other_player_index != -1) {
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
                                                format_team_player_name(teams, record->other_player_index, record->field_8, frame.word, 200, (s8)((s16)here::get_text_width(font, (u32)frame.text_4) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                second_player_tag_end = template_index + 3;
                                                second_player_tag_char = *(s8 *)(second_player_tag_end + (s32)template_text);
                                                if (second_player_tag_char != 62) {
                                                    do {
                                                        if (second_player_tag_char == 0) {
                                                            break;
                                                        }
                                                        second_player_tag_end = second_player_tag_end + 1;
                                                        second_player_tag_char = *(s8 *)(second_player_tag_end + (s32)template_text);
                                                    } while (second_player_tag_char != 62);
                                                }
                                                second_player_after_tag_char = *(s8 *)(second_player_tag_end + (s32)template_text + 1);
                                                if (second_player_after_tag_char == 123 || second_player_after_tag_char == 91) {
                                                    second_player_suffix_end = second_player_tag_end + 2;
                                                    second_player_suffix_read = second_player_suffix_end;
                                                    second_player_suffix_char = *(s8 *)(second_player_suffix_read + (s32)template_text);
                                                    if (second_player_suffix_char != 125) {
                                                        do {
                                                            if (second_player_suffix_char == 0) {
                                                                break;
                                                            }
                                                            second_player_suffix_end = second_player_suffix_end + 1;
                                                            *(s8 *)((u32)&frame.suffix_form_base + second_player_suffix_read - second_player_tag_end) = second_player_suffix_char;
                                                            second_player_suffix_read = second_player_suffix_end;
                                                            second_player_suffix_char = *(s8 *)(second_player_suffix_read + (s32)template_text);
                                                        } while (second_player_suffix_char != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.suffix_form_base + second_player_suffix_end - second_player_tag_end) = 0;
                                                }
                                                word_text = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                second_player_case_code = *(s8 *)(template_index + (s32)template_text + 3);
                                                if (second_player_case_code != 67 && second_player_case_code != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, word_text);
                                                    goto otherwise_4;
                                                }
                                                word_char = *word_text;
                                                second_player_fold_length = 0;
                                                second_player_fold_length = 0;
                                                if (word_char != 0) {
                                                    second_player_fold_pos = 0;
                                                    do {
                                                        second_player_fold_length = second_player_fold_length + 1;
                                                        word_index = second_player_fold_length;
                                                        *(s8 *)((u32)frame.text_2 + count + second_player_fold_pos) = fold_character(word_char);
                                                        word_char = *(s8 *)(word_index + (s32)word_text);
                                                        second_player_fold_pos = word_index;
                                                    } while (word_char != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + second_player_fold_length) = 0;
                                            }
                                            goto otherwise_4;
                                        case 17:
                                        case 49:
                                            club_selector_char = *(s8 *)(template_index + (s32)template_text + 2);
                                            *(s32 *)&frame.text[8] = template_index + (s32)template_text + 2;
                                            team_side_2 = record->team_side;
                                            if (club_selector_char == 50) {
                                                if (team_side_2 != 0) {
                                                    club_id_3 = (s32)teams->home_club_id;
                                                } else {
                                                    club_id_3 = teams->club_id;
                                                }
                                                club = &clubs[club_id_3];
                                            } else {
                                                if (team_side_2 != 0) {
                                                    club_id_2 = teams->club_id;
                                                } else {
                                                    club_id_2 = (s32)teams->home_club_id;
                                                }
                                                club = &clubs[club_id_2];
                                            }
                                            frame.prefix_form[0] = 0;
                                            frame.suffix_form[0] = 0;
                                            if (template_index > 1) {
                                                prev_template_char_3 = *(s8 *)(template_index + (s32)template_text - 1);
                                                if (prev_template_char_3 == 125 || prev_template_char_3 == 93) {
                                                    club_prefix_start = template_index - 2;
                                                    if (club_prefix_start >= 0) {
                                                        do {
                                                            club_prefix_start_char = *(s8 *)(club_prefix_start + (s32)template_text);
                                                            if (club_prefix_start_char == 123 || club_prefix_start_char == 91) {
                                                                break;
                                                            }
                                                            club_prefix_start = club_prefix_start - 1;
                                                        } while (club_prefix_start >= 0);
                                                    }
                                                    club_prefix_end = 1;
                                                    club_prefix_span = template_index - club_prefix_start - 1;
                                                    club_prefix_end = 1;
                                                    if (club_prefix_span > 1) {
                                                        club_prefix_copy_pos = 1;
                                                        do {
                                                            club_prefix_end = club_prefix_end + 1;
                                                            *(s8 *)((u32)&frame.prefix_form_base + club_prefix_copy_pos) = *(s8 *)(club_prefix_copy_pos + club_prefix_start + (s32)template_text);
                                                            club_prefix_copy_pos = (s16)club_prefix_end;
                                                        } while (club_prefix_copy_pos < club_prefix_span);
                                                    }
                                                    *(s8 *)((u32)&frame.prefix_form_base + (s16)club_prefix_end) = 0;
                                                }
                                            }
                                            club_tag_end = template_index + 2;
                                            club_tag_char = *(s8 *)(club_tag_end + (s32)template_text);
                                            if (club_tag_char != 62) {
                                                do {
                                                    if (club_tag_char == 0) {
                                                        break;
                                                    }
                                                    club_tag_end = club_tag_end + 1;
                                                    club_tag_char = *(s8 *)(club_tag_end + (s32)template_text);
                                                } while (club_tag_char != 62);
                                            }
                                            club_after_tag_char = *(s8 *)((s32)template_text + club_tag_end + 1);
                                            if (club_after_tag_char == 123 || club_after_tag_char == 91) {
                                                club_suffix_end = club_tag_end + 2;
                                                club_suffix_read = club_suffix_end;
                                                club_suffix_char = *(s8 *)(club_suffix_read + (s32)template_text);
                                                if (club_suffix_char != 125) {
                                                    do {
                                                        if (club_suffix_char == 0) {
                                                            break;
                                                        }
                                                        club_suffix_end = club_suffix_end + 1;
                                                        *(s8 *)((u32)&frame.suffix_form_base + club_suffix_read - club_tag_end) = club_suffix_char;
                                                        club_suffix_read = club_suffix_end;
                                                        club_suffix_char = *(s8 *)(club_suffix_read + (s32)template_text);
                                                    } while (club_suffix_char != 125);
                                                }
                                                *(s8 *)((u32)&frame.suffix_form_base + club_suffix_end - club_tag_end) = 0;
                                            }
                                            club_name_text = apply_word_grammar(club->short_name, frame.prefix_form, frame.suffix_form, club->short_name_gender, club->short_name_gender);
                                            club_case_code = *(s8 *)*(s32 *)&frame.text[8];
                                            if (club_case_code != 67 && club_case_code != 99) {
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, club_name_text);
                                                goto otherwise_4;
                                            }
                                            club_name_char = *club_name_text;
                                            club_fold_length = 0;
                                            club_fold_length = 0;
                                            if (club_name_char != 0) {
                                                club_fold_pos = 0;
                                                do {
                                                    club_fold_length = club_fold_length + 1;
                                                    club_name_index = club_fold_length;
                                                    *(s8 *)((u32)frame.text_2 + count + club_fold_pos) = fold_character(club_name_char);
                                                    club_name_char = *(s8 *)(club_name_index + (s32)club_name_text);
                                                    club_fold_pos = club_name_index;
                                                } while (club_name_char != 0);
                                            }
                                            *(s8 *)((u32)frame.text_2 + count + club_fold_length) = 0;
                                            goto otherwise_4;
                                        case 1:
                                        case 33:
                                            arguments = record->text_argument;
                                            if (*(s8 *)(template_index + (s32)template_text + 2) == 49) {
                                                arguments = arguments + 1;
                                            }
                                            break;
                                        case 43:
                                            print_to_text((char *)((u32)frame.text_2 + count), string_format, format_ordinal(record->text_argument, -1));
                                            goto otherwise_4;
                                        case 11:
                                            arguments = record->text_argument;
                                            break;
                                        case 12:
                                        case 44:
                                            team_side = record->team_side;
                                            if (team_side != 0) {
                                                club_id = (s32)teams->home_club_id;
                                            } else {
                                                club_id = teams->club_id;
                                            }
                                            here::get_club_colours((s32)&clubs[club_id], *(s8 *)((s32)teams + (team_side == 0) * 1573 + 338), (u32)&frame.state, (u32)frame.text);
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
                                                    referee_roll = (record->other_player_index + record->player_index + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        referee_roll_checked = referee_roll;
                                                        if (referee_roll == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name_2, 200, 1);
                                                            format_text(commentary_line_buffer, commentary_format_3, frame.out_name_2);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    } else {
                                                        referee_roll_checked = referee_roll;
                                                        if (referee_roll == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name_2, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name_2);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    }
                                                    if (referee_roll_checked <= 0 || referee_roll > 2) {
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
                                                    second_referee_roll = (record->other_player_index + record->player_index + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        second_referee_roll_checked = second_referee_roll;
                                                        if (second_referee_roll == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name, 200, 1);
                                                            format_text(commentary_line_buffer, commentary_format_3, frame.out_name);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    } else {
                                                        second_referee_roll_checked = second_referee_roll;
                                                        if (second_referee_roll == 0) {
                                                            format_record_name((s32)officials + teams->referee_index * 43, frame.out_name, 200, 5);
                                                            format_text(commentary_line_buffer, referee_title_format, frame.out_name);
                                                            print_to_text((char *)((u32)frame.text_2 + count), commentary_line_buffer);
                                                            goto otherwise_4;
                                                        }
                                                    }
                                                    if (second_referee_roll_checked <= 0 || second_referee_roll > 2) {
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
                                                        competition_prefix_start = template_index - 2;
                                                        if (competition_prefix_start >= 0) {
                                                            do {
                                                                competition_prefix_start_char = *(s8 *)(competition_prefix_start + (s32)template_text);
                                                                if (competition_prefix_start_char == 123 || competition_prefix_start_char == 91) {
                                                                    break;
                                                                }
                                                                competition_prefix_start = competition_prefix_start - 1;
                                                            } while (competition_prefix_start >= 0);
                                                        }
                                                        competition_prefix_end = 1;
                                                        competition_prefix_span = template_index - competition_prefix_start - 1;
                                                        competition_prefix_end = 1;
                                                        if (competition_prefix_span > 1) {
                                                            competition_prefix_copy_pos = 1;
                                                            do {
                                                                competition_prefix_end = competition_prefix_end + 1;
                                                                *(s8 *)((u32)&frame.prefix_form_base + competition_prefix_copy_pos) = *(s8 *)(competition_prefix_copy_pos + competition_prefix_start + (s32)template_text);
                                                                competition_prefix_copy_pos = (s16)competition_prefix_end;
                                                            } while (competition_prefix_copy_pos < competition_prefix_span);
                                                        }
                                                        *(s8 *)((u32)&frame.prefix_form_base + (s16)competition_prefix_end) = 0;
                                                    }
                                                }
                                                competition_tag_end = template_index + 2;
                                                competition_tag_char = *(s8 *)(competition_tag_end + (s32)template_text);
                                                if (competition_tag_char != 62) {
                                                    do {
                                                        if (competition_tag_char == 0) {
                                                            break;
                                                        }
                                                        competition_tag_end = competition_tag_end + 1;
                                                        competition_tag_char = *(s8 *)(competition_tag_end + (s32)template_text);
                                                    } while (competition_tag_char != 62);
                                                }
                                                competition_after_tag_char = *(s8 *)((s32)template_text + competition_tag_end + 1);
                                                if (competition_after_tag_char == 123 || competition_after_tag_char == 91) {
                                                    competition_suffix_end = competition_tag_end + 2;
                                                    competition_suffix_read = competition_suffix_end;
                                                    competition_suffix_char = *(s8 *)(competition_suffix_read + (s32)template_text);
                                                    if (competition_suffix_char != 125) {
                                                        do {
                                                            if (competition_suffix_char == 0) {
                                                                break;
                                                            }
                                                            competition_suffix_end = competition_suffix_end + 1;
                                                            *(s8 *)((u32)&frame.suffix_form_base + competition_suffix_read - competition_tag_end) = competition_suffix_char;
                                                            competition_suffix_read = competition_suffix_end;
                                                            competition_suffix_char = *(s8 *)(competition_suffix_read + (s32)template_text);
                                                        } while (competition_suffix_char != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.suffix_form_base + competition_suffix_end - competition_tag_end) = 0;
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
                                                        stage_prefix_start = template_index - 2;
                                                        if (stage_prefix_start >= 0) {
                                                            do {
                                                                stage_prefix_start_char = *(s8 *)(stage_prefix_start + (s32)template_text);
                                                                if (stage_prefix_start_char == 123 || stage_prefix_start_char == 91) {
                                                                    break;
                                                                }
                                                                stage_prefix_start = stage_prefix_start - 1;
                                                            } while (stage_prefix_start >= 0);
                                                        }
                                                        stage_prefix_end = 1;
                                                        stage_prefix_span = template_index - stage_prefix_start - 1;
                                                        stage_prefix_end = 1;
                                                        if (stage_prefix_span > 1) {
                                                            stage_prefix_copy_pos = 1;
                                                            do {
                                                                stage_prefix_end = stage_prefix_end + 1;
                                                                *(s8 *)((u32)&frame.prefix_form_base + stage_prefix_copy_pos) = *(s8 *)(stage_prefix_copy_pos + stage_prefix_start + (s32)template_text);
                                                                stage_prefix_copy_pos = (s16)stage_prefix_end;
                                                            } while (stage_prefix_copy_pos < stage_prefix_span);
                                                        }
                                                        *(s8 *)((u32)&frame.prefix_form_base + (s16)stage_prefix_end) = 0;
                                                    }
                                                }
                                                stage_tag_end = template_index + 2;
                                                stage_tag_char = *(s8 *)(stage_tag_end + (s32)template_text);
                                                if (stage_tag_char != 62) {
                                                    do {
                                                        if (stage_tag_char == 0) {
                                                            break;
                                                        }
                                                        stage_tag_end = stage_tag_end + 1;
                                                        stage_tag_char = *(s8 *)(stage_tag_end + (s32)template_text);
                                                    } while (stage_tag_char != 62);
                                                }
                                                stage_after_tag_char = *(s8 *)((s32)template_text + stage_tag_end + 1);
                                                if (stage_after_tag_char == 123 || stage_after_tag_char == 91) {
                                                    stage_suffix_end = stage_tag_end + 2;
                                                    stage_suffix_read = stage_suffix_end;
                                                    stage_suffix_char = *(s8 *)(stage_suffix_read + (s32)template_text);
                                                    if (stage_suffix_char != 125) {
                                                        do {
                                                            if (stage_suffix_char == 0) {
                                                                break;
                                                            }
                                                            stage_suffix_end = stage_suffix_end + 1;
                                                            *(s8 *)((u32)&frame.suffix_form_base + stage_suffix_read - stage_tag_end) = stage_suffix_char;
                                                            stage_suffix_read = stage_suffix_end;
                                                            stage_suffix_char = *(s8 *)(stage_suffix_read + (s32)template_text);
                                                        } while (stage_suffix_char != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.suffix_form_base + stage_suffix_end - stage_tag_end) = 0;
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
                            if (here::get_text_width(font, (u32)frame.text_2) > max_text_width) {
                                text_length = strlen(frame.text_2);
                                last_char_index = text_length;
                                if (value_3 != 0) {
                                    break_line_at_middle((char *)((u32)frame.text_2 + (s16)text_length / 5), 0, 1);
                                } else {
                                    do {
                                        last_char_index = last_char_index - 1;
                                        *(s8 *)((u32)frame.text_2 + last_char_index) = 0;
                                        if (here::get_text_width(font, (u32)frame.text_2) <= max_text_width) {
                                            if (last_char_index > 0) {
                                                pointer = (s8 *)((u32)frame.text_2 + last_char_index);
                                                do {
                                                    if (pointer[-1] == 32) {
                                                        if (last_char_index > 0 && *(s8 *)((u32)&frame.byte_before_line_text + last_char_index) == 32) {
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
                            screens.send_control_word(widget, *(s32 *)frame.text);
                            screens.send_control_byte(widget, font);
                            screens.send_control_state(widget, frame.state);
                            screens.send_control_text(widget, frame.text_2);
                            screens.send_control_integer(widget, 48);
                            if (*(s8 *)((u32)commentary_event_flash_flags + *(s32 *)&frame.text[12]) != 0) {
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
                if (record->field_d <= 0 && this->text_duration_percent >= 101) {
                    media_row_offset = *(s16 *)&frame.text[4] * 18;
                    if (*(s8 *)(record->event_text_index * 272 + *(s32 *)((u32)commentary_line_tables + media_row_offset) + 4) != 0) {
                        if (*(s8 *)((u32)commentary_event_page_bar_flags + media_row_offset) == 0) {
                            bar_flag_address = (u32)shared_commentary_bar_slot;
                        } else {
                            bar_flag_address = current_page + (s32)this + 16;
                        }
                        commentary_bar_slot_pointer = bar_flag_address;
                        if (bar_flag_address != 0) {
                            *(s8 *)bar_flag_address = -2;
                            bar_side_mode = *(s8 *)((u32)commentary_event_bar_side_modes + media_row_offset);
                            if (bar_side_mode != 0) {
                                if (bar_side_mode == 2) {
                                    kind = record->team_side == 0;
                                } else {
                                    kind = 2;
                                }
                            } else {
                                kind = record->team_side != 0;
                            }
                            screens.create_progress_bar(commentary_bar_slot_pointer, kind, build_file_path(media_folder, (char *)(record->event_text_index * 272 + *(s32 *)((u32)commentary_line_tables + media_row_offset) + 4)), 0);
                        }
                    }
                }
                current_page_2 = current_page;
                this->field_2d6c[current_page_2] = here::get_tick_count();
                percent_scaled_duration = *(s16 *)(commentary_line_tables[*(s16 *)&frame.text[4]].event_texts + record->event_text_index * 272 + 2) * this->text_duration_percent;
                result = percent_scaled_duration * 0x51eb851f;
                this->field_2dac = (s16)(percent_scaled_duration / 100);
                return result;
            }
        }
        return (u32)teams;
    }
    return 0x2618;
}

// fn_006d8c70 plays
namespace here {
    u32 get_tick_count();  // fn_0090c510
}

u8 MatchEng2::is_commentary_finished(s32 widgets)
{
    s8 is_waiting;
    u32 now = here::get_tick_count();
    s16 i = 0;
    while (1) {
        if (((s32 *)widgets)[i] != 0) {
            u32 start_time = ((MatchEvents *)this)->field_2d6c[i];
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
char *MatchEvents::format_commentary_text(CommentaryEvent *record, MatchReportSheet *teams, s32 competition_index, s16 segment)
{
    u8 whole_frame[7112];
    s8 template_char;
    s8 *source_text;
    s32 message_offset;
    s16 i;
    s16 length;
    s16 output_end;
    s8 tag_char;
    s16 folded_length;
    s8 stage_title_gender;
    Competition *stage_competition;
    Competition *stage_competition_table;
    s16 stage_end_pos;
    s16 stage_suffix_pos;
    s8 stage_suffix_char;
    s32 stage_suffix_read_pos;
    s8 stage_brace_char;
    s8 stage_scan_char;
    s32 stage_prefix_count;
    s32 stage_prefix_length;
    s16 stage_prefix_start;
    s32 stage_prefix_pos;
    s8 stage_back_char;
    s8 stage_prev_char;
    Competition *named_competition;
    Competition *competition_table_2;
    s16 competition_end_pos;
    s16 competition_suffix_pos;
    s8 competition_suffix_char;
    s32 competition_suffix_read_pos;
    s8 competition_brace_char;
    s8 competition_scan_char;
    s32 competition_prefix_count;
    s32 competition_prefix_length;
    s16 competition_prefix_start;
    s32 competition_prefix_pos;
    s8 competition_back_char;
    s8 competition_prev_char;
    s32 referee_name_address;
    s8 official_variant;
    s8 official_variant_check;
    s8 referee_variant;
    s8 referee_variant_check;
    s16 club_folded_count;
    s8 club_name_char;
    char *club_text;
    s32 club_folded_read_pos;
    s8 club_case_char;
    Club *club;
    s32 club_id;
    s32 club_id_2;
    s16 club_end_pos;
    s16 club_suffix_pos;
    s8 club_suffix_char;
    s32 club_suffix_read_pos;
    s8 club_brace_char;
    s8 club_scan_char;
    s32 club_prefix_count;
    s32 club_prefix_length;
    s16 club_prefix_start;
    s32 club_prefix_pos;
    s8 club_back_char;
    s8 club_prev_char;
    s8 club_selector;
    s8 other_name_char;
    char *inflected_name;
    s32 other_folded_read_pos;
    s16 folded_count;
    s8 other_case_char;
    s16 other_end_pos;
    s16 other_suffix_pos;
    s8 other_suffix_char;
    s32 other_suffix_read_pos;
    s8 other_brace_char;
    s8 other_scan_char;
    s8 other_team_side;
    s8 subject_name_char;
    s32 subject_folded_read_pos;
    s8 subject_case_char;
    s16 subject_end_pos;
    s16 subject_suffix_pos;
    s8 subject_suffix_char;
    s32 subject_suffix_read_pos;
    s8 subject_brace_char;
    s8 subject_scan_char;
    s8 subject_team_side;
    u32 tag_code;
    s8 skip_char;
    s8 segments_to_skip;
    s16 message_line_count;
    i = 0;
    length = 0;
    output_end = 0;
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
                    segments_to_skip = segment;
                    skip_char = *source_text;
                    if (skip_char != 0) {
                        do {
                            if (skip_char == 124) {
                                segments_to_skip--;
                                if (segments_to_skip <= 0) {
                                    source_text++;
                                    break;
                                }
                            }
                            skip_char = source_text[1];
                            source_text++;
                        } while (skip_char != 0);
                    }
                    if (*source_text == 0) {
                        return 0;
                    }
                }
                if (*source_text != 0) {
                    do {
                        template_char = *(s8 *)(i + (s32)source_text);
                        output_end = length;
                        if (template_char == 124) {
                            break;
                        }
                        if (template_char == 60) {
                            tag_code = *(s8 *)(i + (s32)source_text + 1) - 67;
                            switch ((s32)tag_code) {
                            case 13:
                            case 45:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    subject_team_side = record->team_side;
                                    if (subject_team_side != -1) {
                                        format_team_player_name(teams, subject_team_side, record->squad_index, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                        *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                        subject_end_pos = i + 3;
                                        subject_scan_char = *(s8 *)(subject_end_pos + (s32)source_text);
                                        if (subject_scan_char != 62) {
                                            do {
                                                if (subject_scan_char == 0) {
                                                    break;
                                                }
                                                subject_end_pos++;
                                                subject_scan_char = *(s8 *)(subject_end_pos + (s32)source_text);
                                            } while (subject_scan_char != 62);
                                        }
                                        subject_brace_char = *(s8 *)(subject_end_pos + (s32)source_text + 1);
                                        if (subject_brace_char == 123 || subject_brace_char == 91) {
                                            subject_suffix_pos = subject_end_pos + 2;
                                            subject_suffix_read_pos = subject_suffix_pos;
                                            subject_suffix_char = *(s8 *)(subject_suffix_read_pos + (s32)source_text);
                                            if (subject_suffix_char != 125) {
                                                do {
                                                    if (subject_suffix_char == 0) {
                                                        break;
                                                    }
                                                    subject_suffix_pos++;
                                                    *(s8 *)((u32)&whole_frame[598] + subject_suffix_read_pos - subject_end_pos) = subject_suffix_char;
                                                    subject_suffix_read_pos = subject_suffix_pos;
                                                    subject_suffix_char = *(s8 *)(subject_suffix_read_pos + (s32)source_text);
                                                } while (subject_suffix_char != 125);
                                            }
                                            *(s8 *)((u32)&whole_frame[598] + subject_suffix_pos - subject_end_pos) = 0;
                                        }
                                        inflected_name = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                        subject_case_char = *(s8 *)(i + (s32)source_text + 3);
                                        if (subject_case_char != 67 && subject_case_char != 99) {
                                            print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, inflected_name);
                                            break;
                                        }
                                        subject_name_char = *inflected_name;
                                        folded_count = 0;
                                        folded_count = 0;
                                        if (subject_name_char != 0) {
                                            subject_folded_read_pos = 0;
                                            do {
                                                folded_count++;
                                                *(s8 *)((u32)folded_commentary_text + (folded_length + subject_folded_read_pos)) = fold_character(subject_name_char);
                                                subject_folded_read_pos = folded_count;
                                                subject_name_char = *(s8 *)(subject_folded_read_pos + (s32)inflected_name);
                                            } while (subject_name_char != 0);
                                        }
                                    } else {
                                        goto go_on;
                                    }
                                } else {
                                    goto go_on;
                                }
                                again:;
                                *(s8 *)((u32)folded_commentary_text + (folded_count + folded_length)) = 0;
                                break;
                                go_on:;
                                other_team_side = record->other_team_side;
                                if (other_team_side != -1) {
                                    format_team_player_name(teams, other_team_side, record->field_8, (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    other_end_pos = i + 3;
                                    other_scan_char = *(s8 *)(other_end_pos + (s32)source_text);
                                    if (other_scan_char != 62) {
                                        do {
                                            if (other_scan_char == 0) {
                                                break;
                                            }
                                            other_end_pos++;
                                            other_scan_char = *(s8 *)(other_end_pos + (s32)source_text);
                                        } while (other_scan_char != 62);
                                    }
                                    other_brace_char = *(s8 *)(other_end_pos + (s32)source_text + 1);
                                    if (other_brace_char == 123 || other_brace_char == 91) {
                                        other_suffix_pos = other_end_pos + 2;
                                        other_suffix_read_pos = other_suffix_pos;
                                        other_suffix_char = *(s8 *)(other_suffix_read_pos + (s32)source_text);
                                        if (other_suffix_char != 125) {
                                            do {
                                                if (other_suffix_char == 0) {
                                                    break;
                                                }
                                                other_suffix_pos++;
                                                *(s8 *)((u32)&whole_frame[598] + other_suffix_read_pos - other_end_pos) = other_suffix_char;
                                                other_suffix_read_pos = other_suffix_pos;
                                                other_suffix_char = *(s8 *)(other_suffix_read_pos + (s32)source_text);
                                            } while (other_suffix_char != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + other_suffix_pos - other_end_pos) = 0;
                                    }
                                    inflected_name = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                    other_case_char = *(s8 *)(i + (s32)source_text + 3);
                                    if (other_case_char == 67 || other_case_char == 99) {
                                        other_name_char = *inflected_name;
                                        folded_count = 0;
                                        if (other_name_char != 0) {
                                            other_folded_read_pos = 0;
                                            do {
                                                folded_count++;
                                                *(s8 *)((u32)folded_commentary_text + (folded_length + other_folded_read_pos)) = fold_character(other_name_char);
                                                other_folded_read_pos = folded_count;
                                                other_name_char = *(s8 *)(other_folded_read_pos + (s32)inflected_name);
                                            } while (other_name_char != 0);
                                            goto again;
                                        }
                                        folded_count = 0;
                                        goto again;
                                    }
                                } else {
                                    break;
                                }
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, inflected_name);
                                break;
                            case 17:
                            case 49:
                                club_selector = record->squad_index;
                                if (*(s8 *)(i + (s32)source_text + 2) == 50) {
                                    if (club_selector != 0) {
                                        club_id_2 = (s32)teams->home_club_id;
                                    } else {
                                        club_id_2 = teams->club_id;
                                    }
                                    club = &clubs[club_id_2];
                                } else {
                                    if (club_selector != 0) {
                                        club_id = teams->club_id;
                                    } else {
                                        club_id = (s32)teams->home_club_id;
                                    }
                                    club = &clubs[club_id];
                                }
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                if (i > 1) {
                                    club_prev_char = *(s8 *)(i + (s32)source_text - 1);
                                    if (club_prev_char == 125 || club_prev_char == 93) {
                                        club_prefix_start = i - 2;
                                        if (club_prefix_start >= 0) {
                                            do {
                                                club_back_char = *(s8 *)(club_prefix_start + (s32)source_text);
                                                if (club_back_char == 123 || club_back_char == 91) {
                                                    break;
                                                }
                                                club_prefix_start--;
                                            } while (club_prefix_start >= 0);
                                        }
                                        club_prefix_count = 1;
                                        club_prefix_length = i - club_prefix_start - 1;
                                        club_prefix_count = 1;
                                        if (club_prefix_length > 1) {
                                            club_prefix_pos = 1;
                                            do {
                                                club_prefix_count++;
                                                *(s8 *)((u32)&whole_frame[3111] + club_prefix_pos) = *(s8 *)(club_prefix_pos + club_prefix_start + (s32)source_text);
                                                club_prefix_pos = (s16)club_prefix_count;
                                            } while (club_prefix_pos < club_prefix_length);
                                        }
                                        *(s8 *)((u32)&whole_frame[3111] + (s16)club_prefix_count) = 0;
                                    }
                                }
                                club_end_pos = i + 2;
                                club_scan_char = *(s8 *)(club_end_pos + (s32)source_text);
                                if (club_scan_char != 62) {
                                    do {
                                        if (club_scan_char == 0) {
                                            break;
                                        }
                                        club_end_pos++;
                                        club_scan_char = *(s8 *)(club_end_pos + (s32)source_text);
                                    } while (club_scan_char != 62);
                                }
                                club_brace_char = *(s8 *)((s32)source_text + club_end_pos + 1);
                                if (club_brace_char == 123 || club_brace_char == 91) {
                                    club_suffix_pos = club_end_pos + 2;
                                    club_suffix_read_pos = club_suffix_pos;
                                    club_suffix_char = *(s8 *)(club_suffix_read_pos + (s32)source_text);
                                    if (club_suffix_char != 125) {
                                        do {
                                            if (club_suffix_char == 0) {
                                                break;
                                            }
                                            club_suffix_pos++;
                                            *(s8 *)((u32)&whole_frame[598] + club_suffix_read_pos - club_end_pos) = club_suffix_char;
                                            club_suffix_read_pos = club_suffix_pos;
                                            club_suffix_char = *(s8 *)(club_suffix_read_pos + (s32)source_text);
                                        } while (club_suffix_char != 125);
                                    }
                                    *(s8 *)((u32)&whole_frame[598] + club_suffix_pos - club_end_pos) = 0;
                                }
                                club_text = apply_word_grammar(club->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], club->short_name_gender, club->short_name_gender);
                                club_case_char = *(s8 *)(i + (s32)source_text + 2);
                                if (club_case_char != 67 && club_case_char != 99) {
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, club_text);
                                    break;
                                }
                                club_name_char = *club_text;
                                club_folded_count = 0;
                                club_folded_count = 0;
                                if (club_name_char != 0) {
                                    club_folded_read_pos = 0;
                                    do {
                                        club_folded_count++;
                                        *(s8 *)((u32)folded_commentary_text + (folded_length + club_folded_read_pos)) = fold_character(club_name_char);
                                        club_folded_read_pos = club_folded_count;
                                        club_name_char = *(s8 *)(club_folded_read_pos + (s32)club_text);
                                    } while (club_name_char != 0);
                                }
                                *(s8 *)((u32)folded_commentary_text + (club_folded_count + folded_length)) = 0;
                                break;
                            case 1:
                            case 33:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), number_format, record->message_number + 1);
                                    break;
                                }
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), number_format, record->message_number);
                                break;
                            case 11:
                            case 43:
                                print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, format_ordinal(record->message_number, -1));
                                break;
                            case 47:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->referee_index > -1) {
                                        referee_variant = (record->other_team_side + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            referee_variant_check = referee_variant;
                                            if (referee_variant == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)whole_frame, 200, 1);
                                                format_text(commentary_line_buffer, commentary_format_3, whole_frame);
                                                goto go_on_6;
                                            }
                                        } else {
                                            referee_variant_check = referee_variant;
                                            if (referee_variant == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)whole_frame, 200, 5);
                                                referee_name_address = (u32)whole_frame;
                                                goto otherwise;
                                            }
                                        }
                                        if (referee_variant_check <= 0 || referee_variant > 2) {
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
                                        official_variant = (record->other_team_side + record->team_side + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            official_variant_check = official_variant;
                                            if (official_variant == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 1);
                                                format_text(commentary_line_buffer, commentary_format_3, (u32)*(u8 (*)[200])(s32)&whole_frame[200]);
                                                goto go_on_6;
                                            }
                                        } else {
                                            official_variant_check = official_variant;
                                            if (official_variant == 0) {
                                                format_record_name((s32)officials + teams->referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 5);
                                                referee_name_address = (u32)*(u8 (*)[200])(s32)&whole_frame[200];
                                                goto otherwise;
                                            }
                                        }
                                        if (official_variant_check <= 0 || official_variant > 2) {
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
                                if (competition_index >= 0) {
                                    competition_table_2 = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    named_competition = &competition_table_2[competition_index];
                                    if (i > 1) {
                                        competition_prev_char = *(s8 *)(i + (s32)source_text - 1);
                                        if (competition_prev_char == 125 || competition_prev_char == 93) {
                                            competition_prefix_start = i - 2;
                                            if (competition_prefix_start >= 0) {
                                                do {
                                                    competition_back_char = *(s8 *)(competition_prefix_start + (s32)source_text);
                                                    if (competition_back_char == 123 || competition_back_char == 91) {
                                                        break;
                                                    }
                                                    competition_prefix_start--;
                                                } while (competition_prefix_start >= 0);
                                            }
                                            competition_prefix_count = 1;
                                            competition_prefix_length = i - competition_prefix_start - 1;
                                            competition_prefix_count = 1;
                                            if (competition_prefix_length > 1) {
                                                competition_prefix_pos = 1;
                                                do {
                                                    competition_prefix_count++;
                                                    *(s8 *)((u32)&whole_frame[3111] + competition_prefix_pos) = *(s8 *)(competition_prefix_pos + competition_prefix_start + (s32)source_text);
                                                    competition_prefix_pos = (s16)competition_prefix_count;
                                                } while (competition_prefix_pos < competition_prefix_length);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)competition_prefix_count) = 0;
                                        }
                                    }
                                    competition_end_pos = i + 2;
                                    competition_scan_char = *(s8 *)(competition_end_pos + (s32)source_text);
                                    if (competition_scan_char != 62) {
                                        do {
                                            if (competition_scan_char == 0) {
                                                break;
                                            }
                                            competition_end_pos++;
                                            competition_scan_char = *(s8 *)(competition_end_pos + (s32)source_text);
                                        } while (competition_scan_char != 62);
                                    }
                                    competition_brace_char = *(s8 *)((s32)source_text + competition_end_pos + 1);
                                    if (competition_brace_char == 123 || competition_brace_char == 91) {
                                        competition_suffix_pos = competition_end_pos + 2;
                                        competition_suffix_read_pos = competition_suffix_pos;
                                        competition_suffix_char = *(s8 *)(competition_suffix_read_pos + (s32)source_text);
                                        if (competition_suffix_char != 125) {
                                            do {
                                                if (competition_suffix_char == 0) {
                                                    break;
                                                }
                                                competition_suffix_pos++;
                                                *(s8 *)((u32)&whole_frame[598] + competition_suffix_read_pos - competition_end_pos) = competition_suffix_char;
                                                competition_suffix_read_pos = competition_suffix_pos;
                                                competition_suffix_char = *(s8 *)(competition_suffix_read_pos + (s32)source_text);
                                            } while (competition_suffix_char != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + competition_suffix_pos - competition_end_pos) = 0;
                                    }
                                    print_to_text((char *)((u32)folded_commentary_text + folded_length), string_format, apply_word_grammar(named_competition->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], named_competition->short_name_gender, named_competition->short_name_gender));
                                } else {
                                    break;
                                }
                                break;
                            case 3:
                            case 35:
                                if (competition_index >= 0) {
                                    stage_competition_table = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    stage_competition = &stage_competition_table[competition_index];
                                    if (i > 1) {
                                        stage_prev_char = *(s8 *)(i + (s32)source_text - 1);
                                        if (stage_prev_char == 125 || stage_prev_char == 93) {
                                            stage_prefix_start = i - 2;
                                            if (stage_prefix_start >= 0) {
                                                do {
                                                    stage_back_char = *(s8 *)(stage_prefix_start + (s32)source_text);
                                                    if (stage_back_char == 123 || stage_back_char == 91) {
                                                        break;
                                                    }
                                                    stage_prefix_start--;
                                                } while (stage_prefix_start >= 0);
                                            }
                                            stage_prefix_count = 1;
                                            stage_prefix_length = i - stage_prefix_start - 1;
                                            stage_prefix_count = 1;
                                            if (stage_prefix_length > 1) {
                                                stage_prefix_pos = 1;
                                                do {
                                                    stage_prefix_count++;
                                                    *(s8 *)((u32)&whole_frame[3111] + stage_prefix_pos) = *(s8 *)(stage_prefix_pos + stage_prefix_start + (s32)source_text);
                                                    stage_prefix_pos = (s16)stage_prefix_count;
                                                } while (stage_prefix_pos < stage_prefix_length);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)stage_prefix_count) = 0;
                                        }
                                    }
                                    stage_end_pos = i + 2;
                                    stage_scan_char = *(s8 *)(stage_end_pos + (s32)source_text);
                                    if (stage_scan_char != 62) {
                                        do {
                                            if (stage_scan_char == 0) {
                                                break;
                                            }
                                            stage_end_pos++;
                                            stage_scan_char = *(s8 *)(stage_end_pos + (s32)source_text);
                                        } while (stage_scan_char != 62);
                                    }
                                    stage_brace_char = *(s8 *)((s32)source_text + stage_end_pos + 1);
                                    if (stage_brace_char == 123 || stage_brace_char == 91) {
                                        stage_suffix_pos = stage_end_pos + 2;
                                        stage_suffix_read_pos = stage_suffix_pos;
                                        stage_suffix_char = *(s8 *)(stage_suffix_read_pos + (s32)source_text);
                                        if (stage_suffix_char != 125) {
                                            do {
                                                if (stage_suffix_char == 0) {
                                                    break;
                                                }
                                                stage_suffix_pos++;
                                                *(s8 *)((u32)&whole_frame[598] + stage_suffix_read_pos - stage_end_pos) = stage_suffix_char;
                                                stage_suffix_read_pos = stage_suffix_pos;
                                                stage_suffix_char = *(s8 *)(stage_suffix_read_pos + (s32)source_text);
                                            } while (stage_suffix_char != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + stage_suffix_pos - stage_end_pos) = 0;
                                    }
                                    format_competition_stage_title(stage_competition, 0, 150, 3, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], 2000);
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
                            format_text(commentary_line_buffer, referee_title_format, referee_name_address);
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
                        output_end = length;
                    } while (*(s8 *)(i + (s32)source_text) != 0);
                }
                *(s8 *)((u32)folded_commentary_text + output_end) = 0;
                return folded_commentary_text;
            }
        }
    }
    return 0;
}

// fn_006d98b0 plays
#pragma pack(1)
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

u8 MatchEvents::save_highlight_events(s32 highlight, s8 is_human)
{
    struct Frame {
        s32 count;
        s32 file_version;
        s32 highlight_stamp;
        u8 unused[4];
        s32 second_file_stamp;
        s32 first_file_stamp;
        u8 unused_2[512];
    } frame;
    s8 result;
    char *file;
    s32 file_stamp;
    s32 file_position;
    s32 next_stamp;
    MatchStats *stats;
    char *other_file_name;
    char *file_name;
    s32 second_stamp;
    s32 first_stamp;
    frame.file_version = 0;
    frame.first_file_stamp = -1;
    frame.second_file_stamp = -1;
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
            seek_in_file((s32)file, 0, 0);
            read_file((u32)&frame.file_version, 4, 1, file);
            read_file((u32)&frame.first_file_stamp, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.highlight_stamp = frame.first_file_stamp;
            if (frame.file_version != 1) {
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
            seek_in_file((s32)file, 0, 0);
            read_file((u32)&frame.file_version, 4, 1, file);
            read_file((u32)&frame.second_file_stamp, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.highlight_stamp = frame.second_file_stamp;
            if (frame.file_version != 1) {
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
        first_stamp = frame.first_file_stamp;
        if (first_stamp == -1 || (second_stamp = frame.second_file_stamp) != -1 && first_stamp <= second_stamp) {
            other_file_name = file_name;
        }
        file = open_file(build_file_path(data_folder, other_file_name), binary_write_mode);
        if (file == 0) {
            REPORT_ERROR(match_events_source, 2980);
            return 0;
        }
        stats = match_stats;
        frame.file_version = 1;
        frame.count = 0;
        next_stamp = stats->state + 1;
        frame.highlight_stamp = next_stamp;
        stats->state = next_stamp;
        write_file((u32)&frame.file_version, 4, 1, file);
        write_file((u32)&frame.highlight_stamp, 4, 1, file);
        write_file((u32)&frame.count, 4, 1, file);
    go_on_2:;
        seek_in_file((s32)file, 0, 2);
        file_position = here::get_file_offset((s32)file);
        file_stamp = frame.highlight_stamp;
        *(s32 *)highlight = file_position;
        *(s32 *)(highlight + 4) = this->highlight_count;
        *(s32 *)(highlight + 8) = file_stamp;
        *(s8 *)(highlight + 12) = is_human;
        result = write_file((s32)this + 1824, 14, this->highlight_count, file) > 0;
        frame.count++;
        seek_in_file((s32)file, 8, 0);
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
        s32 file_version;
        s32 stored_highlight_key;
        u8 unused[512];
    } frame;
    s8 result;
    char *file;
    char *other_file_name;
    char *file_name;
    frame.file_version = 0;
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
            read_file((u32)&frame.file_version, 4, 1, file);
            read_file((u32)&frame.stored_highlight_key, 4, 1, file);
            if (frame.file_version != 1) {
                REPORT_ERROR(match_events_source, 3062);
                return 0;
            }
            if (frame.stored_highlight_key != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                seek_in_file((s32)file, *(s32 *)highlight, 0);
                result = read_file((s32)this + 1824, 14, *(s32 *)(highlight + 4), file) > 0;
                this->highlight_count = *(s16 *)(highlight + 4);
                close_file((s32)file);
                return result;
            }
        }
        file = open_file(build_file_path(data_folder, other_file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.file_version, 4, 1, file);
            read_file((u32)&frame.stored_highlight_key, 4, 1, file);
            if (frame.file_version != 1) {
                REPORT_ERROR(match_events_source, 3089);
                return 0;
            }
            if (frame.stored_highlight_key != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                seek_in_file((s32)file, *(s32 *)highlight, 0);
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
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    s32 read_file_character(s32) throw();  // fn_009469e0
}

void load_commentary_config()
{
    char unused[1536];
    s32 commentary_file;
    s32 event_entry_address;
    s32 line_byte_offset;
    s32 event_number;
    s32 event_index;
    s32 frequency_total;
    s32 next_line_offset;
    s32 lines_done;
    s32 line_tag;
    s32 r_text_position;
    s32 r_next_position;
    s32 r_text_copy;
    s32 r_tag_letter;
    u32 r_tag_case;
    s32 r_entry_offset;
    s32 r_text_length;
    s32 r_text_char;
    s16 r_line_count;
    s32 g_text_position;
    s32 g_next_position;
    s32 g_text_copy;
    s32 g_tag_letter;
    u32 g_tag_case;
    s32 g_entry_offset;
    s32 g_text_length;
    s32 g_text_char;
    s16 g_line_count;
    s32 phrase_entry_offset;
    s32 grown_line_table;
    s32 sound_name_length;
    s32 sound_name_char;
    s32 second_number_length;
    s32 second_number_char;
    s32 highest_frequency;
    s32 previous_highest_frequency;
    s32 frequency_length;
    s32 frequency_char;
    s32 header_entry_offset;
    s32 eighth_setting_char;
    s32 eighth_setting_length;
    s32 seventh_setting_length;
    s32 seventh_setting_char;
    s32 sixth_setting_length;
    s32 sixth_setting_char;
    s8 fifth_setting;
    s32 fifth_setting_length;
    s32 fifth_setting_char;
    s32 fourth_setting_length;
    s32 fourth_setting_char;
    s32 third_setting_length;
    s32 third_setting_char;
    s32 second_setting_length;
    s32 second_setting_char;
    s32 first_setting_length;
    s32 first_setting_char;
    s32 event_name_length;
    s32 event_name_char;
    s32 previous_line_count;
    s32 previous_entry_offset;
    s32 checked_line;
    s32 *previous_line_fields;
    s32 previous_line_table;
    u32 tag_case;
    u32 language_case;
    s32 current_language;
    s32 slot_field_address;
    if (commentary_language_cache != get_current_language()) {
        free_commentary_texts();
    }
    if (is_commentary_loaded == 0) {
        slot_field_address = (u32)commentary_slots;
        do {
            *(s8 *)(slot_field_address - 1) = -1;
            *(s8 *)slot_field_address = 0;
            *(s8 *)(slot_field_address + 1) = 0;
            *(s8 *)(slot_field_address + 2) = 0;
            *(s8 *)(slot_field_address + 6) = 0;
            *(s8 *)(slot_field_address + 3) = 0;
            *(s8 *)(slot_field_address + 4) = 0;
            *(s8 *)(slot_field_address + 5) = 0;
            *(s32 *)(slot_field_address + 7) = 0;
            *(s16 *)(slot_field_address + 11) = 0;
            *(s32 *)(slot_field_address + 13) = 0;
            slot_field_address += 18;
        } while (slot_field_address < (s32)&is_commentary_loaded);
        current_language = get_current_language();
        commentary_language_cache = current_language;
        language_case = current_language - 2;
        switch ((s32)language_case) {
        case 0:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_1), text_read_mode);
            break;
        case 1:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_2), text_read_mode);
            break;
        case 2:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_3), text_read_mode);
            break;
        case 3:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_4), text_read_mode);
            break;
        case 5:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_5), text_read_mode);
            break;
        case 6:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_6), text_read_mode);
            break;
        case 7:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_7), text_read_mode);
            break;
        case 8:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_8), text_read_mode);
            break;
        case 4:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_9), text_read_mode);
            break;
        case 9:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_10), text_read_mode);
            break;
        case 10:
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_11), text_read_mode);
            break;
        default:
            goto otherwise;
        }
        if (commentary_file != 0) {
            is_commentary_loaded = 1;
        } else {
            goto otherwise;
        }
    again:;
        event_index = -1;
        if ((s8)(*(s8 *)(commentary_file + 12) & 16) == 0) {
            do {
                line_tag = here::read_file_character(commentary_file);
                if (line_tag != -1) {
                    tag_case = line_tag - 13;
                    switch ((s32)tag_case) {
                    case 48:
                        if (event_index != -1) {
                            previous_entry_offset = event_index * 18;
                            previous_line_table = *(s32 *)((u32)commentary_line_tables + previous_entry_offset);
                            if (previous_line_table != 0) {
                                previous_line_count = *(s16 *)((u32)commentary_line_counts + previous_entry_offset);
                                previous_line_fields = (s32 *)previous_line_table;
                                for (checked_line = 0; checked_line < previous_line_count; checked_line = checked_line + 1, previous_line_fields = previous_line_fields + 68) {
                                    if (previous_line_fields[66] == 0) {
                                        print_to_text(text_buffer, load_commentary_config_text_12, event_index);
                                        REPORT_ERROR(match_events_source, 3306);
                                        shut_down_game();
                                        do_nothing_at_all();
                                        exit_program(-1);
                                    }
                                }
                            } else {
                                print_to_text(text_buffer, load_commentary_config_text_13, event_index);
                                REPORT_ERROR(match_events_source, 3295);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            }
                        }
                        event_name_length = 0;
                        do {
                            event_name_char = here::read_file_character(commentary_file);
                        } while ((event_name_char == 32 || event_name_char == 13) && event_name_char != -1);
                        if (event_name_char != 44) {
                            do {
                                if (event_name_char == 10 || event_name_char == -1) {
                                    break;
                                }
                                *(s8 *)((u32)text_buffer + event_name_length) = event_name_char;
                                event_name_length++;
                                event_name_char = here::read_file_character(commentary_file);
                            } while (event_name_char != 44);
                        }
                        *(s8 *)((u32)text_buffer + event_name_length) = 0;
                        event_index = parse_decimal_number((u8 *)text_buffer);
                        if (event_index >= 0 && event_index < 677) {
                            first_setting_length = 0;
                            do {
                                first_setting_char = here::read_file_character(commentary_file);
                            } while ((first_setting_char == 32 || first_setting_char == 13) && first_setting_char != -1);
                            if (first_setting_char != 44) {
                                do {
                                    if (first_setting_char == 10 || first_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + first_setting_length) = first_setting_char;
                                    first_setting_length++;
                                    first_setting_char = here::read_file_character(commentary_file);
                                } while (first_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + first_setting_length) = 0;
                            header_entry_offset = event_index * 18;
                            *(s8 *)((u32)commentary_event_classes + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            second_setting_length = 0;
                            second_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((second_setting_char == 32 || second_setting_char == 13) && second_setting_char != -1) {
                                    second_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (second_setting_char != 44) {
                                do {
                                    if (second_setting_char == 10 || second_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + second_setting_length) = second_setting_char;
                                    second_setting_length++;
                                    second_setting_char = here::read_file_character(commentary_file);
                                } while (second_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + second_setting_length) = 0;
                            *(s8 *)((u32)commentary_slots + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            third_setting_length = 0;
                            third_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((third_setting_char == 32 || third_setting_char == 13) && third_setting_char != -1) {
                                    third_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (third_setting_char != 44) {
                                do {
                                    if (third_setting_char == 10 || third_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + third_setting_length) = third_setting_char;
                                    third_setting_length++;
                                    third_setting_char = here::read_file_character(commentary_file);
                                } while (third_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + third_setting_length) = 0;
                            *(s8 *)((u32)commentary_event_takes_side_flags + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            fourth_setting_length = 0;
                            fourth_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((fourth_setting_char == 32 || fourth_setting_char == 13) && fourth_setting_char != -1) {
                                    fourth_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (fourth_setting_char != 44) {
                                do {
                                    if (fourth_setting_char == 10 || fourth_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + fourth_setting_length) = fourth_setting_char;
                                    fourth_setting_length++;
                                    fourth_setting_char = here::read_file_character(commentary_file);
                                } while (fourth_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + fourth_setting_length) = 0;
                            *(s8 *)((u32)commentary_event_flash_flags + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            fifth_setting_length = 0;
                            fifth_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((fifth_setting_char == 32 || fifth_setting_char == 13) && fifth_setting_char != -1) {
                                    fifth_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (fifth_setting_char != 44) {
                                do {
                                    if (fifth_setting_char == 10 || fifth_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + fifth_setting_length) = fifth_setting_char;
                                    fifth_setting_length++;
                                    fifth_setting_char = here::read_file_character(commentary_file);
                                } while (fifth_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + fifth_setting_length) = 0;
                            fifth_setting = forward_to_parse_decimal(text_buffer);
                            *(s8 *)((u32)commentary_event_lookback_counts + header_entry_offset) = fifth_setting;
                            if (fifth_setting < 0) {
                                *(s8 *)((u32)commentary_event_lookback_counts + header_entry_offset) = 0;
                            }
                            if (*(s8 *)((u32)commentary_event_lookback_counts + header_entry_offset) >= 12) {
                                *(s8 *)((u32)commentary_event_lookback_counts + header_entry_offset) = 11;
                            }
                            sixth_setting_length = 0;
                            do {
                                sixth_setting_char = here::read_file_character(commentary_file);
                            } while ((sixth_setting_char == 32 || sixth_setting_char == 13) && sixth_setting_char != -1);
                            if (sixth_setting_char != 44) {
                                do {
                                    if (sixth_setting_char == 10 || sixth_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + sixth_setting_length) = sixth_setting_char;
                                    sixth_setting_length++;
                                    sixth_setting_char = here::read_file_character(commentary_file);
                                } while (sixth_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + sixth_setting_length) = 0;
                            *(s8 *)((u32)commentary_event_bar_side_modes + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            seventh_setting_length = 0;
                            seventh_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((seventh_setting_char == 32 || seventh_setting_char == 13) && seventh_setting_char != -1) {
                                    seventh_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (seventh_setting_char != 44) {
                                do {
                                    if (seventh_setting_char == 10 || seventh_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + seventh_setting_length) = seventh_setting_char;
                                    seventh_setting_length++;
                                    seventh_setting_char = here::read_file_character(commentary_file);
                                } while (seventh_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + seventh_setting_length) = 0;
                            *(s8 *)((u32)commentary_event_page_bar_flags + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            eighth_setting_length = 0;
                            eighth_setting_char = here::read_file_character(commentary_file);
                            while (1) {
                                if ((eighth_setting_char == 32 || eighth_setting_char == 13) && eighth_setting_char != -1) {
                                    eighth_setting_char = here::read_file_character(commentary_file);
                                } else {
                                    break;
                                }
                            }
                            if (eighth_setting_char != 44) {
                                do {
                                    if (eighth_setting_char == 10 || eighth_setting_char == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + eighth_setting_length) = eighth_setting_char;
                                    eighth_setting_length++;
                                    eighth_setting_char = here::read_file_character(commentary_file);
                                } while (eighth_setting_char != 44);
                            }
                            *(s8 *)((u32)text_buffer + eighth_setting_length) = 0;
                            *(s8 *)((u32)commentary_event_discards_pending + header_entry_offset) = forward_to_parse_decimal(text_buffer);
                            if (eighth_setting_char != 10) {
                                do {
                                    if (eighth_setting_char == -1) {
                                        break;
                                    }
                                    eighth_setting_char = here::read_file_character(commentary_file);
                                } while (eighth_setting_char != 10);
                            }
                            if (*(s8 *)((u32)commentary_event_takes_side_flags + header_entry_offset) != 0 && *(s8 *)((u32)commentary_event_classes + header_entry_offset) == 0) {
                                print_to_text(text_buffer, load_commentary_config_text_14, event_index);
                                REPORT_ERROR(match_events_source, 3392);
                            }
                        } else {
                            print_to_text(text_buffer, load_commentary_config_text_15, event_index);
                            REPORT_ERROR(match_events_source, 3323);
                            shut_down_game();
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                        break;
                    case 49:
                        if (event_index == -1) {
                            REPORT_ERROR(match_events_source, 3401);
                            shut_down_game();
                            do_nothing_at_all();
                            exit_program(-1);
                        } else {
                            phrase_entry_offset = event_index * 18;
                            grown_line_table = resize_memory_block(*(s32 *)((u32)commentary_line_tables + phrase_entry_offset), *(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + 272);
                            if (grown_line_table == 0) {
                                REPORT_ERROR(match_events_source, 3408);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            } else {
                                *(s32 *)((u32)commentary_line_tables + phrase_entry_offset) = grown_line_table;
                                frequency_length = 0;
                                do {
                                    frequency_char = here::read_file_character(commentary_file);
                                } while ((frequency_char == 32 || frequency_char == 13) && frequency_char != -1);
                                if (frequency_char != 44) {
                                    do {
                                        if (frequency_char == 10 || frequency_char == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + frequency_length) = frequency_char;
                                        frequency_length++;
                                        frequency_char = here::read_file_character(commentary_file);
                                    } while (frequency_char != 44);
                                }
                                *(s8 *)((u32)text_buffer + frequency_length) = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table) = forward_to_parse_decimal(text_buffer);
                                highest_frequency = *(s16 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table);
                                previous_highest_frequency = *(s32 *)((u32)match_event_counters + phrase_entry_offset);
                                if (previous_highest_frequency > highest_frequency) {
                                    highest_frequency = previous_highest_frequency;
                                }
                                *(s32 *)((u32)match_event_counters + phrase_entry_offset) = highest_frequency;
                                second_number_length = 0;
                                do {
                                    second_number_char = here::read_file_character(commentary_file);
                                } while ((second_number_char == 32 || second_number_char == 13) && second_number_char != -1);
                                if (second_number_char != 44) {
                                    do {
                                        if (second_number_char == 10 || second_number_char == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + second_number_length) = second_number_char;
                                        second_number_length++;
                                        second_number_char = here::read_file_character(commentary_file);
                                    } while (second_number_char != 44);
                                }
                                *(s8 *)((u32)text_buffer + second_number_length) = 0;
                                sound_name_length = 0;
                                *(s16 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 2) = forward_to_parse_decimal(text_buffer);
                                sound_name_char = here::read_file_character(commentary_file);
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 4) = 0;
                                while (1) {
                                    if ((sound_name_char == 32 || sound_name_char == 13) && sound_name_char != -1) {
                                        sound_name_char = here::read_file_character(commentary_file);
                                    } else {
                                        break;
                                    }
                                }
                                if (sound_name_char != 10) {
                                    do {
                                        if (sound_name_char == -1) {
                                            break;
                                        }
                                        sound_name_length++;
                                        *(s8 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + sound_name_length + 3) = sound_name_char;
                                        sound_name_char = here::read_file_character(commentary_file);
                                    } while (sound_name_char != 10);
                                }
                                *(s8 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + sound_name_length + 4) = 0;
                                if (here::find_substring((u32)command_line_options, (u32)load_commentary_config_text_16) != 0 && sound_name_length != 0 && does_file_exist(build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 4))) == 0) {
                                    print_to_text(text_buffer, load_commentary_config_text_17, build_file_path(media_folder, (char *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 4)));
                                    show_message(error_title, text_buffer, 0);
                                }
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 264) = 0;
                                *(s32 *)(*(s16 *)((u32)commentary_line_counts + phrase_entry_offset) * 272 + grown_line_table + 268) = 0;
                                *(s16 *)((u32)commentary_line_counts + phrase_entry_offset) += 1;
                            }
                        }
                        break;
                    case 58:
                    case 90:
                        if (event_index == -1) {
                            REPORT_ERROR(match_events_source, 3456);
                            shut_down_game();
                            do_nothing_at_all();
                            exit_program(-1);
                        } else {
                            g_text_length = 0;
                            g_entry_offset = event_index * 18;
                            g_line_count = *(s16 *)((u32)commentary_line_counts + g_entry_offset);
                            if (g_line_count == 0) {
                                REPORT_ERROR(match_events_source, 3458);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            } else if (*(s32 *)(g_line_count * 272 + *(s32 *)((u32)commentary_line_tables + g_entry_offset) - 8) != 0) {
                                REPORT_ERROR(match_events_source, 3460);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            } else {
                                do {
                                    g_text_char = here::read_file_character(commentary_file);
                                } while ((g_text_char == 32 || g_text_char == 13) && g_text_char != -1);
                                if (g_text_char != 10) {
                                    do {
                                        if (g_text_char == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + g_text_length) = g_text_char;
                                        g_text_length++;
                                        g_text_char = here::read_file_character(commentary_file);
                                    } while (g_text_char != 10);
                                }
                                *(s8 *)((u32)text_buffer + g_text_length) = 0;
                                g_text_copy = allocate(strlen(text_buffer) + 1);
                                if (g_text_copy == 0) {
                                    REPORT_ERROR(match_events_source, 3479);
                                    shut_down_game();
                                    do_nothing_at_all();
                                    exit_program(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + g_entry_offset) * 272 + *(s32 *)((u32)commentary_line_tables + g_entry_offset) - 8) = g_text_copy;
                                    strcpy((char *)g_text_copy, text_buffer);
                                    g_text_position = 0;
                                    if (*(s8 *)g_text_copy != 0) {
                                        while (1) {
                                            if (*(s8 *)(g_text_copy + g_text_position) == 60) {
                                                g_tag_letter = *(s8 *)(g_text_copy + g_text_position + 1);
                                                g_tag_case = g_tag_letter - 67;
                                                switch ((s32)g_tag_case) {
                                                default:
                                                    format_text(text_buffer, load_commentary_config_text_18, g_tag_letter);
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
                                            g_next_position = g_text_position + 1;
                                            if (*(s8 *)(g_text_copy + g_text_position + 1) == 0) {
                                                break;
                                            }
                                            g_text_position = g_next_position;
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
                            do_nothing_at_all();
                            exit_program(-1);
                        } else {
                            r_text_length = 0;
                            r_entry_offset = event_index * 18;
                            r_line_count = *(s16 *)((u32)commentary_line_counts + r_entry_offset);
                            if (r_line_count == 0) {
                                REPORT_ERROR(match_events_source, 3537);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            } else if (*(s32 *)(r_line_count * 272 + *(s32 *)((u32)commentary_line_tables + r_entry_offset) - 4) != 0) {
                                REPORT_ERROR(match_events_source, 3539);
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            } else {
                                do {
                                    r_text_char = here::read_file_character(commentary_file);
                                } while ((r_text_char == 32 || r_text_char == 13) && r_text_char != -1);
                                if (r_text_char != 10) {
                                    do {
                                        if (r_text_char == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + r_text_length) = r_text_char;
                                        r_text_length++;
                                        r_text_char = here::read_file_character(commentary_file);
                                    } while (r_text_char != 10);
                                }
                                *(s8 *)((u32)text_buffer + r_text_length) = 0;
                                r_text_copy = allocate(strlen(text_buffer) + 1);
                                if (r_text_copy == 0) {
                                    REPORT_ERROR(match_events_source, 3558);
                                    shut_down_game();
                                    do_nothing_at_all();
                                    exit_program(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)commentary_line_counts + r_entry_offset) * 272 + *(s32 *)((u32)commentary_line_tables + r_entry_offset) - 4) = r_text_copy;
                                    strcpy((char *)r_text_copy, text_buffer);
                                    r_text_position = 0;
                                    if (*(s8 *)r_text_copy != 0) {
                                        while (1) {
                                            if (*(s8 *)(r_text_copy + r_text_position) == 60) {
                                                r_tag_letter = *(s8 *)(r_text_copy + r_text_position + 1);
                                                r_tag_case = r_tag_letter - 67;
                                                switch ((s32)r_tag_case) {
                                                default:
                                                    format_text(text_buffer, load_commentary_config_text_18, r_tag_letter);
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
                                            r_next_position = r_text_position + 1;
                                            if (*(s8 *)(r_text_copy + r_text_position + 1) == 0) {
                                                break;
                                            }
                                            r_text_position = r_next_position;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    default:
                        if (line_tag != 10) {
                            do {
                                if (line_tag == -1) {
                                    break;
                                }
                                line_tag = here::read_file_character(commentary_file);
                            } while (line_tag != 10);
                        }
                        break;
                    case 0:
                        break;
                    }
                }
            } while ((s8)(*(s8 *)(commentary_file + 12) & 16) == 0);
        }
        line_byte_offset = 0;
        event_entry_address = (u32)commentary_line_tables;
        event_number = 0;
        do {
            if (*(s32 *)event_entry_address != line_byte_offset) {
                *(s32 *)(event_entry_address + 6) = *(s32 *)(event_entry_address + 6) * 10;
                frequency_total = line_byte_offset;
                if (*(s16 *)(event_entry_address + 4) > (s16)line_byte_offset) {
                    frequency_total = line_byte_offset;
                    lines_done = line_byte_offset;
                    do {
                        next_line_offset = line_byte_offset + 272;
                        *(s16 *)(next_line_offset + *(s32 *)event_entry_address - 272) = *(s32 *)(event_entry_address + 6) / *(s16 *)(line_byte_offset + *(s32 *)event_entry_address);
                        frequency_total += *(s16 *)(*(s32 *)event_entry_address + next_line_offset - 272);
                        lines_done++;
                        line_byte_offset = next_line_offset;
                    } while (lines_done < *(s16 *)(event_entry_address + 4));
                    line_byte_offset = 0;
                }
                *(s32 *)(event_entry_address + 6) = frequency_total;
            } else {
                *(s32 *)event_entry_address = (u32)match_events_sentinel;
                *(s16 *)(event_entry_address + 4) = 1;
                print_to_text(text_buffer, load_commentary_config_text_13, event_number);
                REPORT_ERROR(match_events_source, 3654);
            }
            event_entry_address += 18;
            event_number++;
        } while (event_entry_address < (s32)commentary_event_tables_end);
        close_file(commentary_file);
        return;
    otherwise:;
        if (is_commentary_loaded == 0) {
            is_commentary_loaded = 1;
            commentary_file = (s32)open_file(build_file_path(extra_data_folder, load_commentary_config_text_19), text_read_mode);
            if (commentary_file == 0) {
                REPORT_ERROR(match_events_source, 3268);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
        }
        goto again;
    }
}
