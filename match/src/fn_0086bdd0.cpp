#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
s16 strip_stage_code_digit(u16);  // fn_004b0870
s32 is_human_club(s32);  // fn_0053b900
s8 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void record_individual_award(s32, s32, s16, s16, s8);  // fn_0086bdd0
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4112);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
        ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void T::record_individual_award(s32 club, s32 competition, s16 award, s16 value, s8 weight)
{
    s32 self = (s32)this;
    s32 value_2;
    s32 value_3;
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1795);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 3;
        *(s32 *)((u8 *)&held0t38 + 8) = *(s32 *)club;
        if (competition != 0) {
            *(s32 *)((u8 *)&held0t38 + 13) = *(s32 *)competition;
        } else {
            *(s32 *)((u8 *)&held0t38 + 13) = -1;
        }
        *(s32 *)((u8 *)&held0t38 + 17) = award;
        *(s32 *)((u8 *)&held0t38 + 21) = strip_stage_code_digit(value);
        if (*(s32 *)(club + 207) != 0) {
            add((T *)self, *(s32 *)(club + 207), (u32)(u8 *)&held0t38);
            s32 record_2 = ((T *)self)->get_staff_record(*(s32 *)(club + 207), 1);
            if (record_2 != 0) {
                *&value_2 = *(s16 *)(competition + 105);
                *&value_3 = weight;
                s32 points = (s32)(pow((float)*&value_2, 2.0) * (double)*&value_3);
                *(s32 *)(record_2 + 182) += points;
                *(s32 *)(record_2 + 202) += points;
                if (is_human_club(club) != 0) {
                    *(s32 *)(record_2 + 190) += points;
                } else {
                    *(s32 *)(record_2 + 186) += points;
                }
            }
        }
    }
}
