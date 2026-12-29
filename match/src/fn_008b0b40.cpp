#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 TrainingEditSession::commit_training()
{
    Person *person;
    s8 i = 0;
    s32 schedule = (s32)this + 250;
    do {
        memcpy((s32 *)training_manager->get_manager_schedule(this->field_806->manager, i), (s32 *)schedule, 155);
        i++;
        schedule += 155;
    } while (i < 10);
    s32 entry = (s32)this;
    for (s32 left = 50; left != 0; left--) {
        person = (Person *)*(s32 *)entry;
        if (person != 0) {
            training_manager->set_person_schedule(person, *(s8 *)(entry + 4));
        }
        entry += 5;
    }
    training_manager->set_manager_coaches(this->field_806->manager, (s32)this + 1955);
    return 1;
}
