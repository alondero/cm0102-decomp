#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    u32 is_event_applicable(s16);  // fn_00717470
};
extern "C" s32 g_00b6b7c8;
void before() {}

u32 T::is_event_applicable(s16 event_id)
{
    s32 self = (s32)this;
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
        match = (MatchEng *)*(s32 *)(self + 414);
        if (*(s32 *)((s32)match + event_id * 4 + *(s8 *)(self + 39) * 4000 - 0x7ae2) == 0) {
            person = *(s32 *)(self + 105);
            if (person == 0 || *(s32 *)person < person_count) {
                value_8 = event_id - 0x219e;
                switch ((s32)value_8) {
                case 0:
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        value_7 = match->match_clock / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (value_7 > 0x1964) {
                            value_7 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= value_7) {
                            do {
                                if (((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, topic_4, (u32)&week_ahead) != 0) {
                                    goto L104_l;
                                }
                                topic_4++;
                            } while (topic_4 <= 29);
                            topic_3 = 30;
                            while (topic_3 <= 39) {
                                if (((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, topic_3, (u32)&week_ahead) != 0) {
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
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        value_6 = match->match_clock / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (value_6 > 0x1964) {
                            value_6 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= value_6 && ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)person, (Club *)*(s32 *)(self + 249), -1, 52, (u32)&week_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 20:
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        value_5 = match->match_clock / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (value_5 > 0x1964) {
                            value_5 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= value_5 && ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)person, (Club *)*(s32 *)(self + 249), -1, 51, (u32)&month_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 25:
                    if (*(s8 *)(self + 48) != 0 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        value_4 = match->match_clock / 11 - *(s8 *)(self + 31);
                        if (value_4 >= 55) {
                            value_3 = value_4 * 33 + 4000;
                            if (value_3 > 0x1964) {
                                value_3 = 0x1964;
                            }
                            if (*(s16 *)(self + 53) <= value_3) {
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 1:
                    if (*(s16 *)(self + 53) >= random_below(2000) + 0x1b58) {
                        do {
                            if (((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, topic_2, (u32)&week_ahead) != 0) {
                                goto L104_l;
                            }
                            topic_2++;
                        } while (topic_2 <= 29);
                        return 0;
                    }
                    return 0;
                case 2:
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 90 || *(s16 *)(self + 53) <= random_below(2000) + 0x1b58) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->has_pending_media_entry((Person *)*(s32 *)(self + 105));
                    break;
                case 3:
                    if (self != (s32)match->pass_receiver || match->previous_passer == 0 || *(u8 *)(self + 10) <= 4 || *(s16 *)(self + 57) <= 250) {
                        return 0;
                    }
                    match_clock_2 = match->match_clock;
                    if ((match_clock_2 / 11 - *(s8 *)(self + 31)) / *(u8 *)(self + 10) >= random_below(6) + 12) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, 82, (u32)&week_ahead);
                    break;
                case 4:
                    if (self != (s32)match->pass_receiver || match->previous_passer == 0) {
                        return 0;
                    }
                    value_2 = *(u8 *)(self + 10);
                    if (value_2 >= 3 || value_2 <= 0) {
                        return 0;
                    }
                    match_clock = match->match_clock;
                    if (match_clock / 11 <= random_below(25) + 50 || (*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11 - *(s8 *)(self + 31)) / *(u8 *)(self + 10) <= 30) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, 82, (u32)&week_ahead);
                    break;
                case 18:
                    if (*(s16 *)(self + 53) <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, 52, (u32)&week_ahead);
                    break;
                case 21:
                    if (*(s16 *)(self + 53) <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = ((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, 51, (u32)&month_ahead);
                    break;
                case 22:
                    if (*(s16 *)(self + 53) >= random_below(2000) + 0x1b58) {
                        topic = 40;
                        while (topic <= 59) {
                            if (((Media *)(T *)g_00b6b7c8)->find_media_entry((Person *)*(s32 *)(self + 105), (Club *)*(s32 *)(self + 249), -1, topic, (u32)&week_ahead) != 0) {
                                goto L104_l;
                            }
                            topic++;
                        }
                        return 0;
                    }
                    return 0;
                case 23:
                    if (*(s16 *)(self + 53) > random_below(1000) + 0x1f40 && *(s8 *)(self + 48) != 0) {
                        return 1;
                    }
                    return 0;
                case 24:
                    if (*(s16 *)(self + 53) > random_below(2000) + 0x1c52 && *(s8 *)(self + 12) == 1) {
                        match_eng_2 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_2->match_clock / 11 - *(s8 *)(self + 31) > 65 && *(s8 *)(self + 48) != 0) {
                            *(s32 *)(*(s8 *)(self + 39) * 4000 + (s32)match_eng_2 + 3058) = 1;
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 26:
                    if (*(s16 *)(self + 53) < 0x1964 && *(u8 *)(self + 20) > random_below(3)) {
                        match_eng = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng != 0) {
                            outfield_slot_value = match_eng->get_outfield_slot_value((MatchPl *)self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 4) != 0 && *(s8 *)(*(s32 *)(self + 109) + 17) > random_below(4) + 15 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 23) < random_below(6)) {
                            value = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0);
                            if (value / 11 - *(s8 *)(self + 31) > random_below(50) + 30) {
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
