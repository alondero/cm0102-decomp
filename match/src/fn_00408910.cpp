#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(13, V34_0, void, (s32));
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::create_playoff_cups()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club **pair;
    s32 fixtures_b;
    s32 unused;
    s32 unused_2;
    s16 team;
    s32 cup;
    s16 place;
    s32 fixtures;
    Club *new_cup;
    s32 unused_3;
    s16 i;
    cup = *(s32 *)(this->child_stages + 12);
    pair = (Club **)allocate(8);
    if (pair == 0) {
        REPORT_ERROR(arg_second_source, 1031);
        return;
    }
    ((V34_0 *)((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION])->call(0);
    *pair = &clubs[*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION] + 24) + 323)];
    for (i = 0; i < *(s16 *)(cup + 62); i++) {
        if (*(s8 *)(*(s32 *)(cup + 167) + i * 6 + 5) == 2) {
            pair[1] = (Club *)*(s32 *)(*(s32 *)(cup + 167) + i * 6);
            break;
        }
    }
    fixtures = ((V3c_1 *)(s32)this)->call(4, (u32)&value_2, (u32)&value, 0);
    new_cup = (Club *)(u32)(new fn_00522e00((s32)this, 2, (s32)pair, value_2, (s32)this->competition, fixtures, this->year, 4, 1, value, 20, 1, 0, 0, 0));
    *(s32 *)(this->child_stages + 16) = (s32)new_cup;
    if (*(s32 *)(this->child_stages + 16) == 0) {
        REPORT_ERROR(arg_second_source, 1067);
        return;
    }
    ((Cup *)*(s32 *)(this->child_stages + 16))->advance_to_round(0);
    free_memory(fixtures);
    *pair = &clubs[*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION] + 24) + 304)];
    g_00adae04 = 2;
    here::fn_00945333(this->average_table, this->average_count, 19, (u32)compare_by_sort_column);
    for (place = 0; place < this->average_count; place++) {
        for (team = 0; team < *(s16 *)(cup + 62); team++) {
            if (*(s32 *)*(s32 *)(*(s32 *)(cup + 167) + team * 6) == *(s32 *)(place * 19 + this->average_table) && *(s8 *)(*(s32 *)(cup + 167) + team * 6 + 5) != 1 && *(s8 *)(*(s32 *)(cup + 167) + team * 6 + 5) != 2) {
                if (team >= *(s16 *)(cup + 62)) {
                    break;
                }
                pair[1] = (Club *)*(s32 *)(*(s32 *)(cup + 167) + team * 6);
                goto L27_l;
            }
        }
    }
L27_l:;
    ;
    here::fn_00945333(this->average_table, this->average_count, 19, (u32)compare_by_score_descending);
    fixtures_b = ((V3c_1 *)(s32)this)->call(5, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->child_stages + 20) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)pair, value_2, (s32)this->competition, fixtures_b, this->year, 5, 1, value, 20, 1, 0, 0, 0));
    if (*(s32 *)(this->child_stages + 20) == 0) {
        REPORT_ERROR(arg_second_source, 1130);
        return;
    }
    ((Cup *)*(s32 *)(this->child_stages + 20))->advance_to_round(0);
    free_memory(fixtures_b);
    free_memory((s32)pair);
    this->current_stage = (Club *)5;
}
