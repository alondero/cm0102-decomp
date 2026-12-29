#include "game.h"
extern "C" u8 g_00b63c98[];

s32 NewsObject::deliver_news(char *news, Person *person, s32 value)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    s32 *entry;
    char *human_table;
    char *item_memory;
    char *items;
    char *grown;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x1f3f);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(news_source, 0x1f47);
        return 0;
    }
    news[4] = ((NewsObject2 *)news)->is_blocking_news(person);
    *(s32 *)(news + 218) = 0;
    s32 human_index = *(s32 *)person - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x1f58);
        return 0;
    }
    human_table = (char *)self[2];
    s32 entry_offset = human_index * 12 + (s32)human_table;
    entry = (s32 *)entry_offset;
    if (*(s32 *)entry_offset == -1) {
        *entry = self[1];
        entry[1] = self[1];
        s32 new_capacity = self[1] += 100;
        grown = (char *)fn_00945667(*self, new_capacity * 223);
        *self = (s32)grown;
        if (grown == 0) {
            REPORT_ERROR(news_source, 0x1f6d);
            return 0;
        }
        for (s32 i = 0; i < 100; i++) {
            *(s32 *)(*entry * 223 + i * 223 + *self + 214) = 0;
            *(s32 *)(*entry * 223 + i * 223 + *self + 218) = 1;
        }
    }
    if (*(s32 *)(news + 214) == 0) {
        s32 new_id = self[4] + 1;
        self[4] = new_id;
        *(s32 *)(news + 214) = new_id;
    }
    s32 next_slot = entry[1];
    s32 first_slot = *entry;
    s32 last_slot = next_slot - 1;
    if (last_slot < first_slot) {
        last_slot = first_slot + 99;
    }
    items = (char *)*self;
    if (*(s32 *)(last_slot * 223 + (s32)items + 214) != *(s32 *)(news + 214)) {
        if (*(s32 *)(next_slot * 223 + (s32)items + 218) == 0) {
            entry[2]--;
        }
        ((NewsObject2 *)(next_slot * 223 + *self))->copy_from((NewsObject2 *)news);
        s32 slot = entry[1];
        s32 base = *entry;
        s32 advanced = slot + 1;
        s32 limit = base + 100;
        entry[1] = advanced;
        if (advanced == limit) {
            entry[1] = base;
        }
        if (g_00dd6bec != 0 || ((HumanManager *)*(s32 *)g_00b63c98)->get_holiday_value(person) != 0) {
            item_memory = (char *)*self;
            ((NewsObject2 *)(slot * 223 + (s32)item_memory))->answer_news_automatically(person, (s32)person->club);
            s32 nation_team = (s32)person->national_job_nation;
            if (nation_team != 0) {
                ((NewsObject2 *)(slot * 223 + *self))->answer_news_automatically(person, nation_team);
            }
        }
        entry[2]++;
    }
    return 1;
}
