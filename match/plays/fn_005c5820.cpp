#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b7431c;
struct fn_00765bf0 { u8 body[0xbc]; fn_00765bf0(s32, s32, s32, u16, s32, s32); };
struct fn_00766500 { u8 body[0xf6]; fn_00766500(u16, s32, s32, s32, u8, u8, s32, s32, u16, s32, u16); };
extern "C" double sqrt(double);
#pragma pack(1)
void before() {}

void Friendly::schedule_friendly_clubs(s32 entry, s32 allowed, Club *club)
{
    struct Frame {
        u8 unused[4];
        char text[12];
        char text_2[8];
        u8 unused_2[1048];
    } frame;
    s32 value;
    s32 unused_3;
    s16 value_2;
    s16 value_3;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s32 index;
    Club *club_2;
    s32 value_4;
    s32 unused_4;
    s32 value_5;
    s16 value_6;
    Colour *colour;
    char *text_3;
    s32 value_7;
    char *text_4;
    s16 value_8;
    s8 i;
    s8 score;
    s8 count;
    s32 can_play_friendly_on_date_2;
    Club *club_3;
    s8 count_2;
    s16 value_9;
    s16 value_10;
    s8 slot;
    s8 slot_b;
    s8 value_11;
    double number;
    double number_2;
    s32 value_12;
    s32 value_13;
    City *city;
    Stadium *stadium;
    Club *club_4;
    double number_3;
    s32 value_14;
    s32 reputation;
    Nation *nation_2;
    Nation *nation_3;
    s32 can_play_friendly_on_date_3;
    s8 kind;
    Club *club_b;
    Club *club_5;
    s16 count_3;
    index = 0;
    club_2 = (Club *)*(s32 *)entry;
    *(s32 *)&frame.text[4] = (s32)this;
    *(s32 *)frame.text = (s32)club_2;
    score = 0;
    nation = club_2->nation;
    if (nation != 0) {
        *(s32 *)&frame.text[8] = (s32)nation->continent;
    } else {
        *(s32 *)&frame.text[8] = 0;
    }
    count_3 = *(s16 *)(entry + 19);
    slot = 1;
    frame.text_2[0] = 1;
    if (count_3 > 1) {
        do {
            club_5 = (Club *)*(s32 *)(entry + slot * 4 + 21);
            slot_b = slot;
            if ((s32)club_5 != index) {
                slot_b = slot;
                if (*(s8 *)(slot + entry + 37) == 1) {
                    if ((is_managed_by_human(club_5, index, 1, (Person *)index, index) == 0 || *(s32 *)(entry + slot * 4 + 21) == (s32)club) && (is_managed_by_human((Club *)*(s32 *)(entry + slot * 4 + 21), index, 1, (Person *)index, index) != 0 || allowed != index || *(s32 *)(entry + slot * 4 + 21) == (s32)club)) {
                        club_b = (Club *)*(s32 *)(entry + slot * 4 + 21);
                        kind = *(s8 *)(entry + 12);
                        *(s32 *)&frame.text_2[4] = *(s32 *)club_b;
                        can_play_friendly_on_date_3 = ((Friendly *)*(s32 *)&frame.text[4])->can_play_friendly_on_date((Date *)(entry + 4), club_b, kind);
                        if (can_play_friendly_on_date_3 == 0) {
                            *(s32 *)(entry + slot * 4 + 21) = index;
                            value_11 = 4;
                            *(s8 *)(slot + entry + 37) = can_play_friendly_on_date_3;
                        } else {
                            club_4 = (Club *)*(s32 *)(entry + slot * 4 + 21);
                            nation_3 = club_4->nation;
                            if (nation_3 != 0) {
                                nation_2 = (Nation *)*(s32 *)(*(s32 *)frame.text + 83);
                                if (nation_2 != 0) {
                                    number = 1.65;
                                    if (nation_3 != nation_2) {
                                        number = 1.5262499999999999;
                                    }
                                    if (nation_3->actual_region != nation_2->actual_region) {
                                        number = number * 0.85;
                                    }
                                    if (nation_3->continent != nation_2->continent) {
                                        number = number * 0.85;
                                    }
                                    stadium = club_4->stadium;
                                    if (stadium != 0) {
                                        city = stadium->city;
                                        if (city != 0) {
                                            value_13 = *(s32 *)(*(s32 *)frame.text + 105);
                                            if (value_13 != 0) {
                                                value_12 = *(s32 *)(value_13 + 56);
                                                if (value_12 != 0) {
                                                    number_2 = *(double *)&city->name[39] - *(double *)(value_12 + 43);
                                                    number_3 = *(double *)&city->name[31] - *(double *)(value_12 + 35);
                                                    number = number * ((double)club_4->min_attendance / ((sqrt(number_3 * number_3 + number_2 * number_2) * 0.55 + 1.0) * 60000.0) + 1.0);
                                                }
                                            }
                                        }
                                    }
                                    reputation = club_4->reputation;
                                    value_14 = *(s16 *)(*(s32 *)frame.text + 128);
                                    if ((double)reputation / number > (double)value_14) {
                                        if ((double)(reputation - value_14) > number * 600.0) {
                                            goto L28_l;
                                        }
                                    }
                                    value_11 = 3;
                                    index = 0;
                                    *(s8 *)(slot + entry + 37) = 3;
                                    goto L33_l;
                                }
                            }
                        L28_l:;
                            ;
                            *(s32 *)(entry + slot * 4 + 21) = 0;
                            value_11 = 4;
                            *(s8 *)(slot + entry + 37) = 0;
                            index = 0;
                        }
                        if (is_managed_by_human((Club *)*(s32 *)entry, index, 1, (Person *)index, index) == 0) {
                            ((Friendly *)*(s32 *)&frame.text[4])->pick_friendly_nation_club(entry, *(s32 *)frame.text_2);
                            ((Friendly *)*(s32 *)&frame.text[4])->add_friendly_news_club((Club *)entry);
                        }
                    L33_l:;
                        ;
                        Message message(10, index);
                        ((NewsObject *)&message)->set_value(index, *(s32 *)*(s32 *)entry);
                        ((NewsObject *)&message)->set_value(1, *(s32 *)&frame.text_2[4]);
                        ((NewsObject *)&message)->set_value(2, *(s16 *)(entry + 4));
                        ((NewsObject *)&message)->set_value(3, *(u16 *)(entry + 6));
                        ((NewsObject *)&message)->set_value(4, value_11);
                        ((NewsObject *)&message)->set_value(5, *(s8 *)(entry + 100));
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)entry);
                        slot_b = frame.text_2[0];
                    } else {
                        goto L37_l;
                    }
                }
            }
            if (*(s32 *)(entry + slot * 4 + 21) != index) {
                if (*(s8 *)(slot + entry + 37) == 3) {
                    score++;
                    slot = slot_b;
                } else {
                    slot = slot_b;
                }
            } else {
                slot = slot_b;
            }
        L37_l:;
            ;
            slot++;
            value_10 = *(s16 *)(entry + 19);
            frame.text_2[0] = slot;
        } while (slot < value_10);
    }
    value_9 = *(s16 *)(entry + 19);
    if (score == value_9 - 1 && *(s32 *)(entry + 101) == index) {
        count = 0;
        if (value_9 > (s16)index) {
            do {
                count_2 = 0;
                if (*(s16 *)(entry + 19) > (s16)index) {
                    do {
                        if (count != count_2 && *(s32 *)(entry + count * 4 + 21) == *(s32 *)(entry + count_2 * 4 + 21)) {
                            *(s32 *)(entry + count * 4 + 21) = index;
                            *(s8 *)(count + entry + 37) = 0;
                            score--;
                            break;
                        }
                        count_2++;
                    } while (count_2 < *(s16 *)(entry + 19));
                }
                club_3 = (Club *)*(s32 *)(entry + count * 4 + 21);
                if ((s32)club_3 != index) {
                    can_play_friendly_on_date_2 = ((Friendly *)*(s32 *)&frame.text[4])->can_play_friendly_on_date((Date *)(entry + 4), club_3, *(s8 *)(entry + 12));
                    if (can_play_friendly_on_date_2 == 0) {
                        *(s32 *)(entry + count * 4 + 21) = index;
                        *(s8 *)(count + entry + 37) = can_play_friendly_on_date_2;
                        score--;
                    }
                }
                count++;
            } while (count < *(s16 *)(entry + 19));
        }
    }
    value_8 = *(s16 *)(entry + 19);
    if (score == value_8 - 1 && *(s32 *)(entry + 101) == index) {
        for (i = 1; i < value_8; i++) {
            if (*(s32 *)(*(s32 *)(entry + i * 4 + 21) + 83) != (s32)nation) {
                nation = (Nation *)index;
            }
        }
        text_3 = (char *)(entry + 49);
        competition = (Competition *)(*(s16 *)(*(s32 *)&frame.text[4] + 175) * 107 + *(s8 *)(entry + 100) * 107 + (s32)competitions);
        value_7 = strlen(text_3) + 1;
        text_4 = text_3;
        *(s32 *)&frame.text_2[4] = (s32)competition->name;
        strcpy((char *)(s8 *)*(s32 *)&frame.text_2[4], text_4);
        strcpy(competition->short_name, text_3);
        strcpy(competition->code, g_009cd0f0);
        *(s32 *)competition = *(s16 *)(*(s32 *)&frame.text[4] + 175) + *(s8 *)(entry + 100);
        continent = (Continent *)*(s32 *)&frame.text[8];
        competition->continent = continent;
        competition->nation = nation;
        competition->foreground = (Colour *)*(s32 *)(*(s32 *)entry + 131);
        colour = (Colour *)*(s32 *)(*(s32 *)entry + 135);
        competition->reputation = 0;
        competition->background = colour;
        if (*(s8 *)(entry + 12) == 1) {
            value_6 = *(s16 *)(entry + 15);
            value_5 = (u16)(*(s16 *)(entry + 17) | value_6);
            if (value_6 == 128) {
                value_5 = value_5 | 2;
            }
            if (nation != 0) {
                frame.text[8] = 1;
            } else {
                frame.text[8] = continent != 0 ? 2 : 4;
            }
            value_4 = (u32)(new fn_00765bf0(entry + 21, (s32)competition, entry + 4, *(s16 *)(entry + 6), *(s32 *)&frame.text[8], value_5));
            *(s32 *)(entry + 101) = value_4;
            if (value_4 == 0) {
                REPORT_ERROR(friendly_source, 2752);
            }
            *(s32 *)(g_00adadfc + *(s16 *)(*(s32 *)&frame.text[4] + 175) * 4 + *(s8 *)(entry + 100) * 4) = *(s32 *)(entry + 101);
            ((Cup *)*(s32 *)(entry + 101))->advance_to_round(0);
        } else {
            value_3 = *(s16 *)(entry + 15);
            value_2 = *(s16 *)(entry + 17) | value_3;
            frame.text[1] = 1;
            frame.text[2] = 2;
            frame.text[3] = 3;
            frame.text_2[0] = 0;
            frame.text_2[1] = 0;
            frame.text_2[2] = 0;
            frame.text_2[3] = 0;
            if (value_3 == 128) {
                value_2 = value_2 | 2;
            }
            if (nation != 0) {
                frame.text[8] = 1;
            } else {
                frame.text[8] = continent != 0 ? 2 : 4;
            }
            frame.text[0] = *(s8 *)(entry + 14);
            value = (u32)(new fn_00766500(*(s16 *)(entry + 19), entry + 21, (s32)competition, entry + 4, *(s8 *)(entry + 13), 1, (u32)frame.text, (u32)frame.text_2, *(s16 *)(entry + 6), *(s32 *)&frame.text[8], value_2));
            *(s32 *)(entry + 101) = value;
            if (value == 0) {
                REPORT_ERROR(friendly_source, 2795);
            }
            *(s32 *)(g_00adadfc + *(s16 *)(*(s32 *)&frame.text[4] + 175) * 4 + *(s8 *)(entry + 100) * 4) = *(s32 *)(entry + 101);
        }
    }
}
