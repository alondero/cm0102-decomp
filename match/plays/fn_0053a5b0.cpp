#include "game.h"

PersonName *pick_common_name(Nation *nation)
{
    PersonName *common_names_2;
    PersonName *person_name;
    s32 result = g_009b59b4;
    if (result == -1) {
        s32 common_name_count_2 = common_name_count;
        s32 count = 0;
        if (common_name_count_2 > 0) {
            common_names_2 = common_names;
            person_name = common_names_2;
            do {
                if (person_name->name[0] == 0) {
                    g_009b59b4 = count;
                    if (count == -1) {
                        break;
                    }
                    return &common_names_2[count];
                }
                count++;
                person_name++;
            } while (count < common_name_count_2);
        }
        result = random_below(common_name_count_2);
    }
    return &common_names[result];
}
