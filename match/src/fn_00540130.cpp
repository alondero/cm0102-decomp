#include "game.h"
void before() {}
inline s32 after(const Date &a, const Date &b)
{
    if ((u16)a.year > (u16)b.year) return 1;
    if ((u16)a.year < (u16)b.year) return 0;
    return a.day > b.day;
}
inline s32 before(const Date &a, const Date &b)
{
    if ((u16)a.year < (u16)b.year) return 1;
    if ((u16)a.year > (u16)b.year) return 0;
    return a.day < b.day;
}

s32 compare_people_by_age(s32 left, s32 right)
{
    char out[2000];
    char local_fac__0[2000];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Date date;
    Date date_2;
    person_4 = (Person *)*(s32 *)left;
    person_3 = (Person *)*(s32 *)right;
    if (person_4 != 0) {
        ((ClubRecords2 *)&date)->copy_date(&person_4->date_of_birth);
    }
    if (person_3 != 0) {
        ((ClubRecords2 *)&date_2)->copy_date(&person_3->date_of_birth);
    }
    if (after(date_2, date)) return -1;
    if (before(date_2, date)) return 1;
    person_2 = (Person *)*(s32 *)left;
    person = (Person *)*(s32 *)right;
    *(s8 *)&out = 0;
    if (person_2 != 0) {
        format_person_name(person_2, out, 2000, 4);
    }
    *(s8 *)&local_fac__0 = 0;
    if (person != 0) {
        format_person_name(person, local_fac__0, 2000, 4);
    }
    return compare_text_folded(out, local_fac__0, 1, 0);
}
