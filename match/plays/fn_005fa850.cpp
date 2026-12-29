#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

void HostCountry::update_host_bids(Date *date)
{
    struct Frame {
        char text[8];
        u8 unused[24];
        char text_2[36];
        u8 unused_2[12];
    } frame;
    u8 frame__26[4];
    char frame__0[16];
    char *text_3;
    u32 frame__0_2;
    s32 value;
    char *frame__0_3;
    s32 value_2;
    s32 value_3;
    char *text_4;
    u32 frame__26_2;
    s32 value_4;
    s32 value_5;
    char *frame__26_3;
    s32 value_6;
    s32 value_7;
    char *text_5;
    u32 value_8 = *(s32 *)this + this->host_count * 34 - 34;
    List list;
    s16 year = date->year;
    if (year != 2001) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(1, 6, year, -1);
        s32 day = *(s32 *)frame.text;
        if (*(s16 *)&frame.text[2] == date->year && (s16)day == (*date).day) {
            choose_stadium_nation_hosts();
        }
    }
    text_5 = (char *)*(s32 *)this;
    *(s16 *)&frame.text_2[4] = date->year + 8;
    *(s16 *)&frame.text_2[31] = (*date).day;
    *(s32 *)&frame__26 = here::fn_00946464((u32)frame.text_2, (s32)text_5, this->host_count, 34, (u32)compare_by_year_and_day);
    if (*(s32 *)&frame__26 != 0) {
        frame__26_3 = (char *)*(u32 *)this;
        if (*(u32 *)&frame__26 <= (u32)frame__26_3) {
            frame__26_2 = *(s32 *)&frame__26;
        } else {
            s32 frame__26_4 = *(s32 *)&frame__26;
            do {
                frame__26_2 = frame__26_4 - 34;
                *(s32 *)&frame__26 = frame__26_2;
                u16 value_9 = *(u16 *)(frame__26_2 + 4);
                if (value_9 != (u16)*(s16 *)&frame.text_2[4]) {
                    value_6 = *(s32 *)&frame.text_2[4];
                    value_7 = value_9;
                } else {
                    value_6 = *(s32 *)&frame.text_2[31];
                    value_7 = *(u16 *)(frame__26_2 + 31);
                }
                if (value_7 - (u16)value_6 != 0) {
                    *(s32 *)&frame__26 = frame__26_4;
                    frame__26_2 = frame__26_4;
                    break;
                }
                frame__26_4 = frame__26_2;
            } while (frame__26_2 > (u32)frame__26_3);
        }
        if (frame__26_2 <= value_8) {
            do {
                u16 value_10 = *(u16 *)(frame__26_2 + 4);
                if (value_10 != (u16)*(s16 *)&frame.text_2[4]) {
                    value_4 = *(s32 *)&frame.text_2[4];
                    value_5 = value_10;
                } else {
                    value_4 = *(s32 *)&frame.text_2[31];
                    value_5 = *(u16 *)(frame__26_2 + 31);
                }
                if (value_5 - (u16)value_4 != 0) {
                    break;
                }
                if (*(s8 *)(frame__26_2 + 30) == -2) {
                    *(s8 *)(frame__26_2 + 30) = -1;
                    frame__26_2 = *(s32 *)&frame__26;
                }
                if (*(s8 *)(frame__26_2 + 30) == -1) {
                    ((LinkedList *)&list)->append_item((u32)(u8 *)&frame__26, 4);
                    frame__26_2 = *(s32 *)&frame__26;
                }
                frame__26_2 += 34;
                *(s32 *)&frame__26 = frame__26_2;
            } while (frame__26_2 <= value_8);
        }
    }
    text_4 = (char *)*(s32 *)this;
    s16 host_count = this->host_count;
    *(s16 *)&frame.text_2[4] = date->year + 5;
    *(s32 *)&frame__0 = here::fn_00946464((u32)frame.text_2, (s32)text_4, host_count, 34, (u32)compare_by_year_and_day);
    if (*(s32 *)&frame__0 != 0) {
        frame__0_3 = (char *)*(u32 *)this;
        s32 value_11 = *(s32 *)&frame.text_2[31];
        s32 value_12 = *(s32 *)&frame.text_2[4];
        if (*(u32 *)&frame__0 <= (u32)frame__0_3) {
            frame__0_2 = *(s32 *)&frame__0;
        } else {
            s32 frame__0_4 = *(s32 *)&frame__0;
            do {
                frame__0_2 = frame__0_4 - 34;
                *(s32 *)&frame__0 = frame__0_2;
                u16 value_13 = *(u16 *)(frame__0_2 + 4);
                if (value_13 != (u16)*(s16 *)&frame.text_2[4]) {
                    value_3 = value_13;
                    value_2 = value_12;
                } else {
                    value_3 = *(u16 *)(frame__0_2 + 31);
                    value_2 = value_11;
                }
                if (value_3 - (u16)value_2 != 0) {
                    *(s32 *)&frame__0 = frame__0_4;
                    frame__0_2 = frame__0_4;
                    break;
                }
                frame__0_4 = frame__0_2;
            } while (frame__0_2 > (u32)frame__0_3);
        }
        if (frame__0_2 <= value_8) {
            do {
                u16 value_14 = *(u16 *)(frame__0_2 + 4);
                if (value_14 != (u16)*(s16 *)&frame.text_2[4]) {
                    value = value_14 - (u16)*(s32 *)&frame.text_2[4];
                } else {
                    value = *(u16 *)(frame__0_2 + 31) - (u16)*(s32 *)&frame.text_2[31];
                }
                if (value != 0) {
                    break;
                }
                ((LinkedList *)&list)->append_item((u32)(u8 *)&frame__0, 4);
                s8 value_15 = *(s8 *)(*(s32 *)&frame__0 + 30);
                if (value_15 == -1 || value_15 == -2) {
                    *(s8 *)(*(s32 *)&frame__0 + 30) = random_below(3);
                }
                frame__0_2 = *(s32 *)&frame__0 += 34;
            } while (frame__0_2 <= value_8);
        }
    }
    if (*(s16 *)&frame.text_2[31] == 0) {
        s16 count = 0;
        s16 host_count_2 = this->host_count;
        *(s16 *)&frame.text_2[4] = date->year;
        if (host_count_2 > 0) {
            do {
                s32 value_16 = count * 34;
                s32 value_17 = *(s32 *)this + value_16;
                u16 value_18 = *(u16 *)(value_17 + 4);
                if (value_18 < *(u16 *)&frame.text_2[4] && value_18 != 0) {
                    *(s16 *)(value_17 + 4) = *(s8 *)(value_17 + 33) + value_18;
                    text_3 = (char *)*(s32 *)this;
                    s32 value_19 = value_16 + (s32)text_3 + 30;
                    if (*(s8 *)(value_16 + (s32)text_3 + 30) != -3) {
                        *(s8 *)value_19 = -2;
                    }
                }
                count++;
            } while (count < this->host_count);
        }
        here::fn_00945333(*(s32 *)this, this->host_count, 34, (u32)compare_by_year_and_day);
    }
    announce_hosts((LinkedList *)&list);
}
