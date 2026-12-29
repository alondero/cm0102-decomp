#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void UsaMls::create_playoff_round()
{
    s32 whole_frame[280];
    u8 frame[4];
    Cup *playoff;
    Preferences *teams;
    s32 *group_list;
    group_list = (s32 *)this->stages;
    s32 first_group = *group_list;
    s32 second_group = group_list[1];
    teams = (Preferences *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(usa_mls_source, 1421);
    } else {
        s32 table = this->table;
        whole_frame[3] = *(s32 *)table;
        *(s16 *)*(u8 (*)[68])(s32)&whole_frame[4] = *(s16 *)(table + 25);
        *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2) = *(s32 *)*(s32 *)(first_group + 177);
        *(s16 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 6) = *(s16 *)(*(s32 *)(first_group + 177) + 25);
        *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8) = *(s32 *)*(s32 *)(second_group + 177);
        *(s16 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 12) = *(s16 *)(*(s32 *)(second_group + 177) + 25);
        here::fn_00945333((u32)&whole_frame[3], 3, 6, (u32)compare_squad_ratings);
        teams->favourite_clubs[0] = (Club *)whole_frame[3];
        teams->favourite_clubs[2] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2);
        teams->disliked_clubs[1] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8);
        s32 base = this->table;
        s8 i = 0;
        s32 source = base + 84;
        s32 offset = 59;
        s32 remaining = 3;
        while (1) {
            s32 next_offset = offset + 59;
            s32 first_slot = i * 6;
            *(s32 *)((u32)&whole_frame[3] + first_slot) = *(s32 *)(offset + base);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + first_slot) = *(s16 *)source;
            s32 second_slot = (s8)(i + 1) * 6;
            *(s32 *)((u32)&whole_frame[3] + second_slot) = *(s32 *)(*(s32 *)(first_group + 177) + next_offset - 59);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + second_slot) = *(s16 *)(*(s32 *)(first_group + 177) + next_offset - 34);
            s32 third_slot = (s8)(i + 2) * 6;
            i += 3;
            *(s32 *)((u32)&whole_frame[3] + third_slot) = *(s32 *)(*(s32 *)(second_group + 177) + next_offset - 59);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + third_slot) = *(s16 *)(*(s32 *)(second_group + 177) + next_offset - 34);
            source += 59;
            remaining--;
            if (remaining == 0) {
                break;
            }
            offset = next_offset;
        }
        here::fn_00945333((u32)&whole_frame[3], 9, 6, (u32)compare_squad_ratings);
        teams->favourite_staff[0] = (Person *)whole_frame[3];
        teams->disliked_clubs[2] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2);
        teams->disliked_clubs[0] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8);
        teams->favourite_clubs[1] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 14);
        *(s32 *)teams = *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 20);
        s32 rounds = ((V3c_0 *)(s32)this)->call(2, (u32)whole_frame, (u32)&whole_frame[2], 0);
        s32 cup = (u32)(new fn_00522e00((s32)this, 8, (s32)teams, *whole_frame, (s32)this->competition, rounds, this->year, 2, 1, whole_frame[2], 18, 1, 0, 0, 0));
        *(s32 *)(this->stages + 8) = cup;
        free_memory(rounds);
        playoff = (Cup *)*(s32 *)(this->stages + 8);
        if (playoff == 0) {
            REPORT_ERROR(usa_mls_source, 1476);
        } else {
            playoff->advance_to_round(0);
        }
    }
}
