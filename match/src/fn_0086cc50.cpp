#include "game.h"
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
void before() {}

void StaffRecords::record_retirement(Person *person, Person *club)
{
    Club *old_club;
    Held0t38 held0t38;
    ((ClubRecords2 *)&held0t38)->copy_date(&game_date);
    *(s8 *)((u8 *)&held0t38 + 12) = 6;
    old_club = person->club;
    if (old_club != 0) {
        *(s32 *)((u8 *)&held0t38 + 8) = *(s32 *)old_club;
    } else {
        *(s32 *)((u8 *)&held0t38 + 8) = -1;
    }
    *(s32 *)((u8 *)&held0t38 + 13) = *(s32 *)club;
    *(s32 *)((u8 *)&held0t38 + 17) = *(s8 *)&person->year_of_birth;
    if (person == 0 || (u32)&held0t38 == 0) {
        REPORT_ERROR(staff_records_source, 0x1010);
    } else {
        ((FileLlist *)*(s32 *)this)->append_file_record((s32)this->person_history + *(s32 *)person * 8, (s32)this->person_history + *(s32 *)person * 8 + 4, (char *)&held0t38);
    }
}
