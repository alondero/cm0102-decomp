#include "game.h"

u32 Cup::record_match_result_intertoto_cup(u32 input, u32 argument)
{
    u32 self = (u32)this;
    s8 b;
    u32 object;
    UefaSeeding *receiver;
    s8 a = *(s8 *)(input + 0x47);
    if ((u8)a != 0xff) {
        b = *(s8 *)(input + 0x48);
    } else {
        a = *(s8 *)(input + 0x43);
        b = *(s8 *)(input + 0x44);
    }
    if (a > b) {
        object = *(u32 *)(input + 0x1c);
        object = *(u32 *)(object + 0x53);
        receiver = g_00de1f58;
        receiver->add_nation_points((Nation *)object, 2);
    } else {
        if (a < b) {
            object = *(u32 *)(input + 0x20);
            object = *(u32 *)(object + 0x53);
            receiver = g_00de1f58;
            receiver->add_nation_points((Nation *)object, 2);
        } else {
            object = *(u32 *)(input + 0x1c);
            object = *(u32 *)(object + 0x53);
            receiver = g_00de1f58;
            receiver->add_nation_points((Nation *)object, 1);
            object = *(u32 *)(input + 0x20);
            object = *(u32 *)(object + 0x53);
            receiver = g_00de1f58;
            receiver->add_nation_points((Nation *)object, 1);
        }
    }
    return ((Cup *)self)->apply_match_result(input, argument);
}
