#include "game.h"
extern "C" u8 g_00ae23bc[];
struct Pair { s32 a, b; };
namespace here {
    s32 fn_005b7d20(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 TrainingManager::add_learning_record(s32 record)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *records;
    s32 positions = here::fn_005b7d20(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)record * 110 + 97));
    if ((s16)(*(s16 *)(record + 4) & positions) == 0) {
        s32 capacity = this->learning_capacity;
        if (capacity == this->learning_record_count) {
            records = this->learning_records;
            s32 new_capacity = capacity + 10;
            this->learning_capacity = new_capacity;
            if (records == 0) {
                allocate_2 = (char *)allocate(new_capacity * 8);
            } else {
                allocate_2 = (char *)fn_00945667((s32)records, new_capacity * 8);
            }
            this->learning_records = allocate_2;
            if (allocate_2 == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(training_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 2419);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
        }
        *(Pair *)((s32)this->learning_records + this->learning_record_count++ * 8) = *(Pair *)record;
        here::fn_00945333((s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
        s32 result_2 = (s32)this->player_schedules + *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)record * 110 + 97) * 6 + 5;
        *(s8 *)result_2 = *(s8 *)result_2 | 16;
        return result_2;
    }
    return positions;
}
