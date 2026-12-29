#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
};
#pragma pack(1)

u32 run_nation_set_up()
{
    struct Frame {
        char text[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        u8 unused[512];
    } frame;
    s32 entry = (u32)nation_slot_handlers;
    while (entry < (s32)(u32)nation_handlers_end) {
        s32 value = *(s32 *)(entry - 8);
        if (value == 0 || *(s8 *)(value + 284) != 0) {
            s32 value_2 = *(s32 *)entry;
            if (value_2 != 0) {
                if (((s32 (*)(s32))value_2)(entry - 8) == 0) {
                    REPORT_ERROR(key_nation_source, 476);
                    return 0;
                }
                ((T *)(entry + 34))->copy_date((u32)frame.text_3, ((T *)frame.text_4)->set_date(*(s16 *)(entry + 42), *(s8 *)(entry + 44), *(s16 *)(entry + 45), *(s16 *)(entry + 47)));
                ((T *)(entry + 49))->copy_date((u32)frame.text_2, ((T *)frame.text)->set_date(*(s16 *)(entry + 57), *(s8 *)(entry + 59), *(s16 *)(entry + 60), *(s16 *)(entry + 62)));
            }
        }
        entry += 72;
    }
    return 1;
}
