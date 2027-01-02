// rb_northern_ireland.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e0d60 exact
void RbNorthernIreland::get_northern_ireland_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_northern_ireland_source, 195);
        return;
    }
    get_nation_adjective(&nations[NORTHERN_IRELAND], out, size, form);
}

// fn_007e0e20 exact
s32 RbNorthernIreland::is_northern_ireland_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u16 points = *(u16 *)(record + 8);
    if (points >= 16 && points < 20) {
        if (out_count != 0) {
            *(s8 *)out_count = 1;
        }
        return 1;
    }
    if (points >= 28 && points < 32) {
        if (out_count != 0) {
            *(s8 *)out_count = 2;
        }
        return 1;
    }
    if (points >= 38 && points < 42) {
        if (out_count != 0) {
            *(s8 *)out_count = 4;
        }
        return 1;
    }
    if (points >= 47 && points < 51) {
        if (out_count != 0) {
            *(s8 *)out_count = 6;
        }
        return 1;
    }
    return 0;
}

// fn_007e0ec0 exact
void RbNorthernIreland::reset_northern_ireland_points()
{
    s32 records = this->field_b;
    for (s32 i = 0; i < this->field_13; i++) {
        *(s16 *)(records + i * 14 + 8) = 0;
    }
}

// fn_007e0ef0 exact
NationRuleBook *NationRuleBook::construct_finnish_cup_rules_rb_northern_ireland(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_finnish_cup_rules_rb_northern_ireland_text_1;
    self->scope_kind = 1;
    self->rule_book_id = 0x16;
    self->field_6 = 0x0a;
    u32 nation_code = NORWAY;
    self->nation_id = nation_code;
    nation_code = EUROPE;
    self->continent_id = nation_code;
    self->second_book_id = 0x16;
    self->domestic_book_id = 0x15;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}
