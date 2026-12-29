#include "game.h"
struct T {
    s32 append_file_record(s32, s32, s32);  // fn_0058e340
};
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
namespace here {
    s32 fn_005e8290(s32, s32, s32);
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, ...) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
}
__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        here::fn_00944cff((u32)(((u8 *)&staff_records_source)), 0, 0, (s32)file_name, (s32)file_type);
        here::fn_00944c9f((u32)(((u8 *)&message_text)), (u32)(((u8 *)&error_format)), here::fn_0090d130(), file_name, file_type, 4112);
        here::fn_005e8290((u32)(((u8 *)&error_title)), (u32)(((u8 *)&message_text)), 0);
        *(s32 *)((u8 *)&left_button_down) = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void StaffRecords::record_final_places(Cup *competition)
{
    Held0t38 held0t38;
    ((ClubRecords2 *)&held0t38)->copy_date(&game_date);
    *(s8 *)((u8 *)&held0t38 + 12) = 10;
    *(s32 *)((u8 *)&held0t38 + 13) = competition->competition->id;
    s32 manager = competition->field_3a;
    *(s32 *)((u8 *)&held0t38 + 17) = manager;
    for (s16 i = 0; i < competition->team_count; i++) {
        Club *club = (Club *)*(s32 *)((WcAsiaLeague *)competition)->get_team_entry(i);
        *(s32 *)((u8 *)&held0t38 + 8) = club->id;
        *(s32 *)((u8 *)&held0t38 + 21) = i + 1;
        manager = (s32)club->manager;
        if (manager != 0) {
            add((T *)this, manager, (u32)&held0t38);
        }
    }
    return;
}
