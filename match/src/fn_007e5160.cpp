#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};

s32 write_person_record(Person *person, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(record_utils_source, 443);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 451);
        return 0;
    }
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)person);
    ((T *)news)->set_value((*(s8 *)index)++, (s32)person->first_name);
    ((T *)news)->set_value((*(s8 *)index)++, (s32)person->second_name);
    ((T *)news)->set_value((*(s8 *)index)++, (s32)person->common_name);
    s16 birth_day = person->date_of_birth.day;
    ((T *)news)->set_value((*(s8 *)index)++, birth_day);
    u16 birth_year = *(u16 *)&person->date_of_birth.year;
    ((T *)news)->set_value((*(s8 *)index)++, birth_year);
    return 1;
}
