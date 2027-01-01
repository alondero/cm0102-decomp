// spain_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00858e70 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 SpainAwards::build_entry_schedule()
{
    SpainAwards *self = this;
    u32(__fastcall *method)(u32, u32, u32, u32, u32);
    u32 result;
    u32 table = self->field_0;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x3cu);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    self->field_a3 = result;
    return 1;
}

// fn_00858ea0 exact
struct fn_00768290_007682b0 { virtual void fn_00858f30(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00858ea0 : fn_00768290_007682b0 { fn_00858ea0(s32); virtual void fn_008592c0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_008593e0(); };
#pragma pack(pop)

fn_00858ea0::fn_00858ea0(s32 file)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    char frame[12];
    *(s32 *)(self + 14) = (s32)&nations[SPAIN];
    *(s32 *)(self + 19) = 18;
    *(s8 *)(self + 18) = 1;
    if (file == 0 || ((NationAwards *)self)->load_from_file((char *)file) == 0) {
        ((SpainAwards *)self)->create_awards((char *)file);
    }
}

// fn_00858f30 exact
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

MonthAward *SpainAwards::create_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s32 nation = this->field_13;
    s32 count = 0;
    this->statistics = 8;
    s32 *awards = (s32 *)allocate(32);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spain_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 102);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->competition[0] = (s32)new fn_0092fe80(nation, count++, SPANISH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)file, 0);
        this->competition[1] = (s32)new fn_0092fe80(nation, count++, SPANISH_PLAYER_OF_THE_YEAR, 0x1f40, 0x1194, -1, 1, 0, 0, (s32)file, 1);
        this->competition[2] = (s32)new fn_008af520(nation, count++, SPANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SPANISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        this->competition[3] = (s32)new fn_0092fe80(nation, count++, SPANISH_FIRST_DIVISION_TOP_GOALSCORER, 0x1f40, 0x157c, SPANISH_FIRST_DIVISION, 1, 0, 1, (s32)file, 1);
        this->competition[4] = (s32)new fn_0092fe80(nation, count++, SPANISH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x1770, 3000, SPANISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1);
        this->competition[5] = (s32)new fn_008af520(nation, count++, SPANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SPANISH_SECOND_DIVISION, 1, 0, (s32)file, 1);
        this->competition[6] = (s32)new fn_0092fe80(nation, count++, SPANISH_SECOND_DIVISION_TOP_GOALSCORER, 4000, 2700, SPANISH_SECOND_DIVISION, 1, 0, 1, (s32)file, 1);
        result = (MonthAward *)new fn_0092fe80(nation, count, SPANISH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 3000, 1500, SPANISH_SECOND_DIVISION, 1, 0, 0, (s32)file, 1);
        this->competition[7] = (s32)result;
    }
    return result;
}
