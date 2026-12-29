#include "game.h"

s32 compare_nation_names(s32 first, s32 second)
{
    char out_name[200];
    char out_name_2[200];
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    s8 attribute = *(s8 *)first;
    s8 attribute_2 = *(s8 *)second;
    if (attribute < 1 || attribute > 31) {
        return 1;
    }
    if (attribute_2 < 1 || attribute_2 > 31) {
        return -1;
    }
    get_attribute_name(attribute, out_name_2, 200, 1);
    get_attribute_name(attribute_2, out_name, 200, 1);
    return compare_text_folded(out_name_2, out_name, 1, 0);
}
