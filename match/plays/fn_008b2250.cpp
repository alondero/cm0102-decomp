#include "game.h"
extern "C" s32 g_00b63d28;
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {

};

void TrainingManager::set_person_schedule(Person *person, s8 schedule)
{
    u8 whole_frame[512];
    char *records;
    s32 *record;
    Player *player;
    char *player_schedules;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            player_schedules = this->player_schedules;
            s32 value = *(s32 *)player * 6 + (s32)player_schedules;
            s32 state = value;
            if (schedule != *(s8 *)value) {
                update_player_training(person, 0);
                *(s8 *)state = schedule;
            }
            ((Injury *)(T *)g_00b63d28)->set_injury_record_level(person, get_player_schedule(person)->get_total_workload());
            update_position_learning(person);
            s32 old_count = this->learning_record_count;
            for (s32 i = 0; i < this->learning_record_count; i++) {
                s32 learning_record_count = this->learning_record_count;
                records = this->learning_records;
                record = (s32 *)((s32)records + i * 8);
                if (*(s8 *)((s32)records + i * 8 + 7) == 0) {
                    *record = *(s32 *)((s32)records + learning_record_count * 8 - 8);
                    record[1] = *(s32 *)((s32)records + learning_record_count * 8 - 4);
                    this->learning_record_count--;
                }
            }
            s32 new_count = this->learning_record_count;
            if (old_count != new_count) {
                here::fn_00945333((s32)this->learning_records, new_count, 8, (u32)compare_person_ids);
            }
            return;
        }
    }
    REPORT_ERROR(training_manager_source, 747);
}
