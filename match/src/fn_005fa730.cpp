#include "game.h"

u8 HostCountry::get_host_nations(s32 competition, s16 year, s32 first_out, s32 second_out, s32 allow_undecided)
{
    s32 value;
    s32 value_2 = (s32)this->field_0;
    s16 host_count = this->host_count;
    for (s16 i = 0; i < host_count; i++, value_2 += 34) {
            if (*(s32 *)value_2 == competition) {
                s16 value_3 = *(s16 *)(value_2 + 4);
                if (value_3 == year || value_3 == 0) {
                    s8 value_4 = *(s8 *)(value_2 + 30);
                    if (value_4 > -1) {
                        *(s32 *)first_out = *(s32 *)(value_2 + *(s8 *)(value_2 + 30) * 8 + 6);
                        value = *(s32 *)(value_2 + *(s8 *)(value_2 + 30) * 8 + 10);
                    } else if (value_4 == -3 || value_4 == -1 || allow_undecided != 0) {
                        *(s32 *)first_out = *(s32 *)(value_2 + 6);
                        value = *(s32 *)(value_2 + 10);
                    } else {
                        continue;
                    }
                    *(s32 *)second_out = value;
                    return (*(s32 *)first_out != -1) + (value != -1);
                }
            }
    }
    return 0;
}
