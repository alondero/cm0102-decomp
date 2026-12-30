// rb_wales.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e4650 exact
void RbWales::get_wales_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_wales_source, 185);
        return;
    }
    get_nation_adjective(&nations[WALES], out, size, form);
}
