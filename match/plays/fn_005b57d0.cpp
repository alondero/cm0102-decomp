#include "game.h"
struct T {
    u32 set_man_status(s8, s8);  // fn_005b57d0
};

u32 T::set_man_status(s8 index, s8 value)
{
    u8 whole_frame[512];
    s8 status;
    s32 status_ptr;
    u32 value_2 = value - 1;
    switch ((s32)value_2) {
    case 0:
    case 1:
    case 3:
        status_ptr = index + (s32)this + 1460;
        status = *(s8 *)(index + (s32)this + 1460) & 248;
        break;
    case 7:
    case 15:
        status_ptr = index + (s32)this + 1460;
        status = *(s8 *)(index + (s32)this + 1460) & 231;
        break;
    default:
        REPORT_ERROR(formation_source, 1983);
        return 0;
    }
    *(s8 *)status_ptr = status | value;
    ((Formation *)this)->is_side_loaded = 0;
    return 1;
}
