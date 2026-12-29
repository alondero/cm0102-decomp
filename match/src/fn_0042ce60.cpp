#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}
void before() {}

u32 BraNatSecond::start_playoff_cup()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    s32 *entrants;
    Cup *cup;
    entrants = (s32 *)allocate(16);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_nat_second_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 607);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *entrants = *(s32 *)this->field_b1;
        entrants[1] = *(s32 *)(this->field_b1 + 177);
        entrants[2] = *(s32 *)(this->field_b1 + 59);
        entrants[3] = *(s32 *)(this->field_b1 + 118);
        s32 schedule = ((V3c_0 *)(s32)this)->call(0, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)this->field_c = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)entrants, *(s32 *)&frame__0, this->field_4, schedule, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
        here::fn_009452ca(schedule);
        cup = (Cup *)*(s32 *)this->field_c;
        if (cup == 0) {
            REPORT_ERROR(bra_nat_second_source, 630);
            result = here::fn_009452ca((s32)entrants);
        } else {
            cup->advance_to_round(0);
            result = here::fn_009452ca((s32)entrants);
            this->field_30 = 0;
        }
    }
    return result;
}
