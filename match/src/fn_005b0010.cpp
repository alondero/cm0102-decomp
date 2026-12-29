#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 FogOfWar::read_fog_table(char *file)
{
    s32 count;
    if (read_buffered((char *)&count, 4, 1, file) != 1) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(fog_of_war_source, 560);
                return 0;
            }
        }
    }
    s32 person_count_2 = count;
    if (person_count_2 >= 0 && person_count_2 <= person_count) {
        this->person_record = (Person *)(*(s32 *)g_00ae23bc + person_count_2 * 110);
        if (read_buffered((char *)*(s32 *)this, 9, person_count, file) != person_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(fog_of_war_source, 574);
                    return 0;
                }
            }
        }
        return 1;
    }
    {
        char unused_5[256];
        {
            char unused_6[256];
            REPORT_ERROR(fog_of_war_source, 565);
            return 0;
        }
    }
}
