#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(push,1)
struct LL { s32 head; u8 pad[2]; s32 next; };
struct OO { u8 pad[167]; LL *list; };
#pragma pack(pop)

void ItaSerC1b::start_playoffs()
{
    u8 frame[4];
    s32 seeds;
    s32 value;
    s32 value_2;
    s32 *playoff_clubs;
    char *text;
    text = (char *)*(s32 *)g_00adadfc;
    *(s8 *)&seeds = 4;
    s32 unused = ITALIAN_SERIE_C1_SUPER_CUP;
    *(s8 *)((u8 *)&seeds + 1) = 1;
    s32 unused_2 = this->table;
    *(s8 *)((u8 *)&seeds + 2) = 3;
    *(s8 *)((u8 *)&seeds + 3) = 2;
    OO *o = ((OO **)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_SUPER_CUP];
    if (o->list->head != 0) {
        o->list->next = **(s32 **)(s32)&this->table;
    } else {
        o->list->head = **(s32 **)(s32)&this->table;
    }
    playoff_clubs = (s32 *)allocate(16);
    if (playoff_clubs == 0) {
        REPORT_ERROR(ita_ser_c1b_source, 641);
        return;
    }
    *playoff_clubs = *(s32 *)(this->table + 236);
    playoff_clubs[1] = *(s32 *)(this->table + 59);
    playoff_clubs[2] = *(s32 *)(this->table + 177);
    playoff_clubs[3] = *(s32 *)(this->table + 118);
    s32 value_3 = ((V3c_0 *)(s32)this)->call(0, (u32)&value_2, (u32)&value, 0);
    *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, this->field_bf, (s32)playoff_clubs, value_2, this->competition, value_3, this->year, 0, 1, value, 20, 0, 0, 0, (u32)&seeds));
    if (*(s32 *)this->stages == 0) {
        REPORT_ERROR(ita_ser_c1b_source, 661);
        return;
    }
    ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
    free_memory(value_3);
    s32 value_4 = ((V3c_0 *)(s32)this)->call(1, (u32)&value_2, (u32)&value, 0);
    *playoff_clubs = *(s32 *)(this->table + 944);
    playoff_clubs[1] = *(s32 *)(this->table + 767);
    playoff_clubs[2] = *(s32 *)(this->table + 885);
    playoff_clubs[3] = *(s32 *)(this->table + 826);
    *(s8 *)&seeds = 16;
    *(s8 *)((u8 *)&seeds + 1) = 13;
    *(s8 *)((u8 *)&seeds + 2) = 15;
    *(s8 *)((u8 *)&seeds + 3) = 14;
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, this->field_bf, (s32)playoff_clubs, value_2, this->competition, value_4, this->year, 1, 1, value, 20, 0, 0, 0, (u32)&seeds));
    free_memory(value_4);
    free_memory((s32)playoff_clubs);
    if (*(s32 *)(this->stages + 4) == 0) {
        REPORT_ERROR(ita_ser_c1b_source, 696);
        return;
    }
    ((Cup *)*(s32 *)(this->stages + 4))->advance_to_round(0);
    this->current_stage = 1;
}
