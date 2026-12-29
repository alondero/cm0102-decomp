#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(push, 1)
struct En { s32 id; u8 p[55]; };
#pragma pack(pop)
struct V0_1 {  virtual void call(s32); };
namespace here {
    s32 fn_009452ca(s32) throw();
}

s32 League::split_scottish_premier()
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 result;
    s32 clubs_2 = allocate(24);
    if (clubs_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(sco_prm_source, (char *)clubs_2, (char *)clubs_2, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 930);
            result = show_message(error_title, message_text, clubs_2);
            left_button_down = clubs_2;
        }
        return result;
    }
    for (s32 i = 0; i < 6; i++) {
        ((s32 *)clubs_2)[i] = (*(En **)(self + 177))[i].id;
    }
    s32 top_rounds = ((V3c_0 *)self)->call(0, (u32)&value_2, (u32)&value, 0);
    s32 top_half = (u32)(new fn_0068b100(self, 6, clubs_2, 1, *(s32 *)(self + 4), top_rounds, value_2, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), -1, value, 20, 1, 0, 3, -1, 0, 2));
    if (top_half != 0) {
        ((V0_1 *)top_half)->call(1);
    }
    here::fn_009452ca(top_rounds);
    for (s32 j = 0; j < 6; j++) {
        { u8 *at = (u8 *)(self + 62); ((s32 *)clubs_2)[j] = *(s32 *)((*(s16 *)at - j) * 59 + *(s32 *)(self + 177) - 59); }
    }
    s32 bottom_rounds = ((V3c_0 *)self)->call(1, (u32)&value_2, (u32)&value, 0);
    s32 bottom_half = (u32)(new fn_0068b100(self, 6, clubs_2, 1, *(s32 *)(self + 4), bottom_rounds, value_2, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), -1, value, 20, 1, 0, 3, -1, 0, 2));
    if (bottom_half != 0) {
        ((V0_1 *)bottom_half)->call(1);
    }
    here::fn_009452ca(clubs_2);
    s32 result_2 = here::fn_009452ca(bottom_rounds);
    *(s16 *)(self + 60) = 4;
    *(s32 *)(self + 163) = (u32)compare_split_group;
    return result_2;
}
