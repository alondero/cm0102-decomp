#include "game.h"
struct T {
    u32 add_category_entry(s8, s32, u32);  // fn_005ef5e0
};
struct Held70 { s8 name[50]; s8 other[50]; s32 time; u32 stamp; s32 key; Date date; Held70() {} ~Held70() {} };
struct Half { s8 text[50]; };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 T::add_category_entry(s8 category, s32 person, u32 score)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[200];
        char out_name[200];
        u8 unused_2[524];
    } frame;
    s32 result;
    s8 value;
    Club *club;
    Held70 held70;
    if (category < 0 || category > 27 || person == 0) {
        REPORT_ERROR(hall_of_fame_source, 315);
    } else {
        s32 table = (s32)this + category * 0x2ee0;
        s32 last_entry = table + 0x2e68;
        if (score > 0 && score > *(u32 *)(last_entry + 104)) {
            format_person_name((Person *)person, frame.out, 200, 1);
            fn_009466d0((char *)&held70, frame.out, 50);
            club = (Club *)*(s32 *)(person + 57);
            *(s8 *)((u8 *)&held70 + 49) = 0;
            if (club != 0) {
                format_team_name(club, 0, frame.out_name, 200, 1, 1);
            } else {
                *(s8 *)(u8 (*)[200])(s32)frame.out_name = 0;
            }
            s32 club_2 = *(s32 *)(person + 36);
            if (club_2 != 0) {
                format_team_name((Club *)club_2, 0, frame.text_cc, 200, 1, 1);
                value = *(s8 *)(u8 (*)[200])(s32)frame.text_cc;
            } else {
                value = 0;
                *(s8 *)(u8 (*)[200])(s32)frame.text_cc = 0;
            }
            if (*(s8 *)(u8 (*)[200])(s32)frame.out_name != 0) {
                if (value != 0) {
                    print_to_text(frame.out, g_009ce448, frame.out_name, frame.text_cc);
                } else {
                    strcpy(frame.out, frame.out_name);
                }
            } else if (value != 0) {
                strcpy(frame.out, frame.text_cc);
            } else {
                format_text(frame.out, g_009ce438);
            }
            fn_009466d0((char *)(u32)held70.other, frame.out, 50);
            held70.other[49] = 0;
            held70.time = fn_00946ebb(0);
            held70.key = random_seed;
            held70.stamp = score;
            ((ClubRecords2 *)(u32)((u8 *)&held70 + 112))->copy_date(&game_date);
            s32 count = 0;
            s32 value_2 = table + 108;
            while (strcmp((char *)(s8 *)(value_2 - 108), (char *)&held70) != 0 || *(s32 *)value_2 != held70.key || *(s16 *)((u8 *)&held70 + 114) != *(s16 *)(value_2 + 6) || *(s16 *)((u8 *)&held70 + 112) != *(s16 *)(value_2 + 4)) {
                count++;
                value_2 += 120;
                if (count >= 99) {
                    *(Half *)last_entry = *(Half *)held70.name;
                    *(Half *)(last_entry + 50) = *(Half *)held70.other;
                    *(s32 *)(last_entry + 100) = held70.time;
                    *(u32 *)(last_entry + 104) = held70.stamp;
                    *(s32 *)(last_entry + 108) = held70.key;
                    ((ClubRecords2 *)(last_entry + 112))->copy_date((Date *)(u32)((u8 *)&held70 + 112));
                    here::fn_00945333(table, 100, 120, (u32)compare_fame_entries);
                    result = 1;
                    return result;
                }
            }
        }
    }
    result = 0;
    return result;
}
