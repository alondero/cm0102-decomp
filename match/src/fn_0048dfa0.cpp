#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];

char *Comp::format_club_group_label(char *out, Club *club, s32 stage_index)
{
    char unused[256];
    char unused_2[256];
    Nation *nation;
    s8 value;
    Competition *division;
    char *result;
    s32 position;
    s32 stage;
    s32 i;
    Friendly *friendly;
    print_to_text(out, empty_text);
    friendly = (Friendly *)*(s32 *)g_00ae2c74;
    i = 0;
    if (friendly != 0 && this->competition == friendly->competition) {
        stage = (s32)this;
    } else {
        stage = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition];
        if (stage_index < -1 || stage_index > *(s32 *)(stage + 48)) {
            REPORT_ERROR(comp_source, 1543);
            goto L21_l;
        }
        if (stage_index > -1) {
            stage = ((s32 *)*(s32 *)(stage + 12))[stage_index];
        }
    }
    if (*(s8 *)(stage + 67) == 2) {
        position = 0;
        for (i = 0; i < *(s16 *)(stage + 62); i++) {
            if (*(s32 *)((WcAsiaLeague *)stage)->get_team_entry(position++) == (s32)club) {
                break;
            }
        }
        result = format_ordinal(position, -1);
        strcpy(out, result);
        return out;
    }
    value = this->field_42;
    if (value == 1) {
        division = club->division;
        if (division != 0) {
            strcpy(out, division->code);
            return out;
        }
    } else {
        if (value == 2) {
            nation = club->nation;
            if (nation != 0) {
                strcpy(out, nation->code);
                return out;
            }
        }
    }
L21_l:;
    ;
    return out;
}
