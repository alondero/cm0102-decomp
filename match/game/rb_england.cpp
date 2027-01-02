// rb_england.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007dd2e0 exact
void RbEngland::get_england_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_england_source, 219);
        return;
    }
    get_nation_adjective(&nations[ENGLAND], out, size, form);
}

// fn_007dd3a0 exact
s32 RbEngland::is_england_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    Club *day;
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u8 yellows = *(u8 *)(record + 4);
    if (yellows != 4 && yellows != 9 && yellows != 14 && yellows != 19) {
        return 0;
    }
    day = (Club *)*(s32 *)&game_date;
    if ((s16)(s32)day > 100 && (s16)(s32)day < 171 && yellows < 5) {
        return 0;
    }
    return 1;
}

// fn_007dd400 exact
NationRuleBook *NationRuleBook::construct_asia_rules_rb_england(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_asia_rules_rb_england_text_1;
    self->scope_kind = 2;
    self->rule_book_id = 1;
    self->field_6 = 0x0a;
    self->nation_id = 0xffffffffu;
    self->continent_id = EUROPE;
    *(s8 *)&self->domestic_book_id = -1;
    *(s8 *)&self->second_book_id = -1;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}
