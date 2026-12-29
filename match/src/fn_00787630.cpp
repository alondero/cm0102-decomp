#include "game.h"

void NewsObject::clear_person_news(Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 *entry;
    Club *club;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x24c1);
        return;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x24cc);
        return;
    }
    entry = (s32 *)((s32)this->human_news + human_index * 12);
    club = person->club;
    if (club != 0) {
        answer_all_news(person, club);
    }
    s32 nation_team = (s32)person->national_job_nation;
    if (nation_team != 0) {
        answer_all_news(person, (Club *)nation_team);
    }
    s32 first_slot = *entry;
    entry[2] = 0;
    entry[1] = first_slot;
    if (first_slot != -1) {
        for (s32 i = 0; i < 100; i++) {
            *(s32 *)(i * 223 + *entry * 223 + (s32)this->field_0 + 214) = 0;
            *(s32 *)(i * 223 + *entry * 223 + (s32)this->field_0 + 218) = 1;
        }
    }
}
