#include "game.h"

s32 EuroChampQual::load_extra_data(char *file)
{
    s32 match_count;
    s32 values[20];
    char unused[256];
    char unused_2[256];
    s32 value;
    Club *clubs_2;
    if (read_file((u32)&match_count, 4, 1, file) != 1) {
        value = 0;
        REPORT_ERROR(euro_champ_qual_source, 1610);
        return 0;
    }
    value = 0;
    for (s32 index = 0; index < match_count; index++) {
        if (read_file((u32)values, 79, 1, file) != 1) {
            REPORT_ERROR(euro_champ_qual_source, 1618);
            return 0;
        }
        s32 value_2 = values[3];
        if (value_2 == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1626);
            return 0;
        }
        clubs_2 = clubs;
        s32 value_3 = values[4];
        values[7] = (s32)&clubs_2[value_2];
        if (value_3 == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1633);
            return 0;
        }
        values[8] = (s32)&clubs_2[value_3];
        s32 value_4 = values[0];
        if (value_4 == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1641);
            return 0;
        }
        s32 value_5 = values[1];
        values[5] = (s32)&competitions[value_4];
        if (value_5 == -1) {
            values[6] = 0;
        } else {
            values[6] = (s32)&stadiums[value_5];
        }
        this->match_list->append_item((u32)values, 79);
    }
    if (read_file((s32)&this->field_f6, 1, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1667);
        return 0;
    }
    if (read_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1674);
        return 0;
    }
    return 1;
}
