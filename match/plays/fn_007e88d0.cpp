#include "game.h"
struct T {
    Date fn_0054cc30(s32, s32);
    void serve_ban_match(s32, s32, s32);  // fn_00556e90
    s32 get_slot_ban_date(s32, s32, s32);  // fn_0055cae0
};
extern "C" s32 g_00ae28f0;
SLOT(4, V10_0, void, (s32, s32, s32));
SLOT(5, V14_1, s32, (s32, s32, s32, s32));
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 RuleBook::describe_player_ban(Person *person, char *out, s32 size)
{
    struct Frame {
        u8 unused[6];
        s8 value;
        s8 value_2;
        u8 unused_2[8];
        char text[32];
        char text_2[32];
        char text_3[52];
        char out_2[100];
        char text_4[100];
        u8 unused_3[524];
    } frame;
    char text_5[16];
    s8 cards_left;
    Competition *division;
    Club *club;
    s32 record;
    s32 index;
    s32 ban;
    s16 ban_index;
    Date *end_date;
    s32 remaining;
    s8 total;
    s32 matches_left;
    s8 matches;
    Person *person_2;
    s8 count;
    s8 value_3;
    s32 result;
    division = 0;
    club = person->club;
    if (club != 0) {
        division = club->division;
    }
    if (size < 100) {
        REPORT_ERROR(ruling_body_source, 967);
    } else {
        index = ((T *)g_00ae28f0)->get_slot_ban_date(*(s32 *)person, this->field_4, this->field_5);
        if (index != -1) {
            record = (s32)this->records + index * 14;
            ((T *)g_00ae28f0)->serve_ban_match(*(s32 *)person, this->field_5, 0);
            ban_index = *(s16 *)(record + 6);
            if (ban_index != -1) {
                ban = *(s32 *)(g_00ae28f0 + 4) + ban_index * 20;
                count = 0;
                while (1) {
                    value_3 = *(s8 *)(count + ban + 12);
                    if (value_3 != -1 && value_3 != this->field_5) {
                        break;
                    }
                    if (value_3 != this->field_5) {
                        count++;
                        if (count >= 4) {
                            goto L13_l;
                        }
                    } else {
                        goto L13_l;
                    }
                }
                goto L4_l;
            L13_l:;
                ;
                if ((s8)(*(s8 *)(ban + 19) & 2) != 0 && this->field_5 == 0) {
                    format_text(frame.out_2, g_009c3478);
                } else {
                    ((V10_0 *)(s32)this)->call((u32)frame.out_2, 100, 4);
                }
                ((Discipline *)(T *)g_00ae28f0)->describe_ban_reason(ban, frame.text, 30);
                person_2 = g_00ae2c94;
                end_date = (Date *)(ban + 4);
                *(s32 *)(u8 (*)[8])(s32)&text_5[8] = *(s32 *)&game_date;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_5[8] + 4) = (s32)person_2;
                if (date_earlier((u32)(u8 *)(u8 (*)[8])(s32)&text_5[8], (s32)end_date) != 0) {
                    end_date->format_short_numeric_date(frame.text_3, 50, 255);
                    matches = *(s8 *)ban;
                    if (matches > 0) {
                        matches_left = matches - *(s8 *)(ban + 1);
                        if (matches_left == 1) {
                            format_text(out, g_00a7abdc, 100, 100, 100, frame.out_2, frame.text_3, frame.text);
                        } else {
                            format_text(out, g_00a7ab4c, 100, 100, 100, matches_left, frame.out_2, frame.text_3, frame.text);
                            result = 1;
                            return result;
                        }
                    } else {
                        Date date = ((T *)&game_date)->fn_0054cc30(*(s32 *)end_date, end_date->leap);
                        format_time_length(*(s16 *)(ban + 2) - (u16)*(s32 *)&date.year * 365 - date.day, frame.text_2, 30, 0);
                        format_text(out, g_00a7aab8, 100, 100, 100, frame.text_2, frame.out_2, frame.text_3, frame.text);
                        result = 1;
                        return result;
                    }
                } else {
                    total = *(s8 *)ban;
                    if (total > 0) {
                        remaining = total - *(s8 *)(ban + 1);
                        if (remaining == 1) {
                            format_text(out, g_00a7aa64, 100, 100, frame.out_2, frame.text);
                            result = 1;
                            return result;
                        }
                        format_text(out, g_00a7a9fc, 100, 100, remaining, frame.out_2, frame.text);
                        result = 1;
                        return result;
                    }
                    Date &date_2 = *(new (text_5) Date(((T *)&game_date)->fn_0054cc30(*(s32 *)end_date, end_date->leap)));
                    format_time_length(*(s16 *)(ban + 2) - (u16)*(s32 *)((u8 *)&date_2 + 2) * 365 - *(s16 *)&date_2, frame.text_2, 30, 0);
                    format_text(out, g_00a7a990, 100, 100, 100, frame.text_2, frame.out_2, frame.text);
                }
                result = 1;
                return result;
            }
            if (((V14_1 *)(s32)this)->call(record, (u32)&frame.value_2, (u32)&frame.value, (s32)division) != 0) {
                ((V10_0 *)(s32)this)->call((u32)frame.text_4, 100, 4);
                cards_left = frame.value_2;
                if (cards_left > -1) {
                    if (cards_left == 1) {
                        format_text(out, g_00a7a948, 100, 100, frame.text_4);
                        result = 1;
                        return result;
                    }
                    format_text(out, g_00a7a8ec, 100, 100, 100, frame.text_4, cards_left);
                } else {
                    format_text(out, g_00a7a894, 100, 100, 100, frame.text_4, frame.value);
                }
                result = 1;
                return result;
            }
        }
    }
L4_l:;
    ;
    result = 0;
    return result;
}
