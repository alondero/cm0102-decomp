#include "game.h"
extern "C" s32 memcmp(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 HallOfFame::merge_entry(s8 category, s32 entry)
{
    u8 whole_frame[512];
    if (category < 0 || category > 27 || entry == 0) {
        REPORT_ERROR(hall_of_fame_source, 399);
    } else {
        s32 value = category * 0x2ee0 + (s32)this;
        s32 count = 0;
        s32 value_2 = value;
        while (1) {
            if (memcmp((s32 *)value_2, (s32 *)entry, 120) != 0) {
                count++;
                value_2 += 120;
                if (count >= 99) {
                    HallOfFame *value_3 = (HallOfFame *)(value + 0x2e68);
                    u32 value_4 = *(u32 *)(entry + 104);
                    if (value_4 > 0 && value_4 > (u32)value_3->field_68) {
                        value_3->copy_entry(entry);
                        here::fn_00945333(value, 100, 120, (u32)compare_fame_entries);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    }
    return 0;
}
