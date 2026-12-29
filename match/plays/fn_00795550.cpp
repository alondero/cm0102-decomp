#include "game.h"
struct T {

};
#pragma pack(push, 1)
struct Note {
    s32 staff;
    s8 text[255];
    Date made;
    Date reminder;
    s8 reason;
};
#pragma pack(pop)
void before() {}
/* A manager's note on a player, as the list of notes keeps it. */

void Notes::add_dated_staff_note(Person *manager, Person *person, char *note_text, Date *reminder_date, Date *made_date, s8 reason_2)
{
    Note note;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0 && manager_slot < 16) {
        note.staff = person->id;
        fn_009466d0((char *)(u32)note.text, note_text, 255);
        note.text[254] = 0;
        ((ClubRecords2 *)(T *)&note.made)->copy_date(made_date);
        note.reason = reason_2;
        ((ClubRecords2 *)(T *)&note.reminder)->copy_date(reminder_date);
        this[manager_slot].field_0->append_item((u32)&note, sizeof note);
    }
}
