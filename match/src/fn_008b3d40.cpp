#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_005e8290(s32, s32, s32);
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, ...) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
}
__forceinline T *at(T *self, s32 record, s32 column)
{
    s32 row = *(s32 *)((u8 *)&person_count) - *(s32 *)record - 1;
    if (row < 0 || row >= 16) {
        u8 file_name[256];
        u8 file_type[256];
        here::fn_00944cff((u32)(((u8 *)&training_manager_source)), 0, 0, (s32)file_name, (s32)file_type);
        here::fn_00944c9f((u32)(((u8 *)&message_text)), (u32)(((u8 *)&error_format)), here::fn_0090d130(), file_name, file_type, 1679);
        here::fn_005e8290((u32)(((u8 *)&error_title)), (u32)(((u8 *)&message_text)), 0);
        *(s32 *)((u8 *)&left_button_down) = 0;
        return 0;
    }
    return (T *)((s32)self + 1085 + row * 1550 + column * 155);
}

void TrainingManager::create_default_schedules()
{
    char unused[256];
    char unused_2[256];
    char unused_3[256];
    char unused_4[256];
    char unused_5[256];
    char unused_6[256];
    char unused_7[256];
    char unused_8[256];
    char unused_9[256];
    char unused_10[256];
    char unused_11[256];
    char unused_12[256];
    Person *manager;
    set_default_schedule(0, 0);
    ((TrainingManager *)((s32)this + 155))->set_default_schedule(1, 1);
    ((TrainingManager *)((s32)this + 310))->set_default_schedule(2, 2);
    ((TrainingManager *)((s32)this + 465))->set_default_schedule(3, 3);
    ((TrainingManager *)((s32)this + 620))->set_default_schedule(4, 4);
    ((TrainingManager *)((s32)this + 775))->set_default_schedule(5, 5);
    ((TrainingManager *)((s32)this + 930))->set_default_schedule(6, 6);
    s32 manager_index = 0;
    for (s32 left = 16; left != 0; left--) {
        s32 person_count_2 = person_count;
        s32 value = person_count_2 * 55 - manager_index * 55 - 55;
        manager = (Person *)(*(s32 *)g_00ae23bc + value * 2);
                ((TrainingManager *)at((T *)this, (s32)manager, 0))->set_default_schedule(0, -1);
        ((TrainingManager *)at((T *)this, (s32)manager, 1))->set_default_schedule(1, 0);
        ((TrainingManager *)at((T *)this, (s32)manager, 2))->set_default_schedule(2, 1);
        ((TrainingManager *)at((T *)this, (s32)manager, 3))->set_default_schedule(3, 2);
        ((TrainingManager *)at((T *)this, (s32)manager, 4))->set_default_schedule(4, 3);
        ((TrainingManager *)at((T *)this, (s32)manager, 5))->set_default_schedule(5, 4);
        get_manager_schedule(manager, 6)->set_default_schedule(6, 5);
        get_manager_schedule(manager, 7)->set_default_schedule(7, 6);
        s8 i = 8;
        do {
            get_manager_schedule(manager, i)->set_default_schedule(i, 7);
            i++;
        } while (i < 10);
        manager_index++;
    }
    refresh_schedule_names();
}
