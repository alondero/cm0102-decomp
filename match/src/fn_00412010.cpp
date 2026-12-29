#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 AusNsl::create_finals_group()
{
    u8 frame__24[4];
    char frame__c[24];
    s32 frame__8;
    s32 frame__4;
    u8 frame__0[4];
    s32 result;
    League *group;
    *(s8 *)&frame__0 = 2;
    *(s8 *)((u8 *)&frame__0 + 1) = 0;
    s32 value = this->field_b1;
    *(s8 *)((u8 *)&frame__0 + 2) = 0;
    *(s8 *)((u8 *)&frame__0 + 3) = 0;
    *(s32 *)&frame__c = *(s32 *)value;
    *(s32 *)((u8 *)&frame__c + 4) = *(s32 *)(value + 59);
    *(s32 *)((u8 *)&frame__c + 8) = *(s32 *)(value + 118);
    *(s32 *)((u8 *)&frame__c + 12) = *(s32 *)(value + 177);
    *(s32 *)((u8 *)&frame__c + 16) = *(s32 *)(value + 236);
    *(s32 *)((u8 *)&frame__c + 20) = *(s32 *)(value + 295);
    s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&frame__8, (u32)&frame__4, 0);
    *(s32 *)this->field_c = (s32)(u32)(new fn_0068b100((s32)this, 6, (u32)(u8 *)&frame__c, 1, (s32)this->competition, fixtures, frame__8, this->field_c2, this->field_c3, this->field_c4, (s32)&this->field_c5, (u32)(u8 *)&frame__0, this->year, 0, frame__4, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
    free_memory(fixtures);
    group = (League *)*(s32 *)this->field_c;
    if (group == 0) {
        REPORT_ERROR(aus_nsl_source, 808);
        result = 0;
    } else {
        group->send_group_draw_news();
        this->field_30 = 0;
        result = 1;
    }
    return result;
}
