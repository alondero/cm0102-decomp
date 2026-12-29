#include "match.h"
// Emulator: differs, but only with more than twenty matches, for which neither function has room
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ita_ser_b_source[];  // g_009ea384
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void advance_to_round(s32);  // fn_0051c800
    void fn_00646bb0();  // start_tiebreak_playoffs
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00646bb0()
{
    u8 whole_frame[616];
    s32 self = (s32)this;
    u8 frame[4];
    u8 kinds[20];
    u8 *const pointer = kinds + 1;



    s32 drive;
    s32 round_dates;
    s32 playoff;
    s32 unused;
    s16 playoff_count;
    s8 pair_count;
    s16 value;
    s16 place;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    *(s8 *)pointer = 2;
    *(s8 *)(pointer + 1) = 2;
    *(s8 *)(pointer + 2) = 2;
    *(s8 *)(pointer + 15) = 3;
    *(s8 *)(pointer + 16) = 3;
    *(s8 *)(pointer + 17) = 3;
    *(s8 *)(pointer + 18) = 3;
    value = *(s16 *)(self + 62);
    place = 0;
    kinds[0] = 1;
    *(s8 *)(pointer + 3) = 0;
    *(s8 *)(pointer + 4) = 0;
    *(s8 *)(pointer + 5) = 0;
    *(s8 *)(pointer + 6) = 0;
    *(s8 *)(pointer + 7) = 0;
    *(s8 *)(pointer + 8) = 0;
    *(s8 *)(pointer + 9) = 0;
    *(s8 *)(pointer + 10) = 0;
    *(s8 *)(pointer + 11) = 0;
    *(s8 *)(pointer + 12) = 0;
    *(s8 *)(pointer + 13) = 0;
    *(s8 *)(pointer + 14) = 0;
    if (value > 0) {
        drive = 0;
        playoff_count = 0;
        do {
            if (place < value - 1) {
                value_6 = *(s32 *)(self + 177);
                value_5 = place * 59;
                if (*(s16 *)(value_6 + value_5 + 25) == *(s16 *)(value_6 + value_5 + 84)) {
                    if (*(s8 *)((u32)kinds + place) != *(s8 *)((u32)pointer + place)) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + playoff_count * 4) = *(s32 *)(value_6 + value_5);
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + (s16)(playoff_count + 1) * 4) = *(s32 *)(place * 59 + value_6 + 59);
                        playoff_count += 2;
                        *(s8 *)(value_6 + value_5 + 58) = place + 2;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 116) = place++ + 1;
                        drive = 0;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 55) = 1;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 114) = 1;
                        goto L9_l;
                    }
                    drive = 0;
                }
            }
            if (place > (s16)drive) {
                value_2 = place * 59;
                value_4 = *(s32 *)(self + 177);
                value_3 = value_4 + value_2;
                if (*(s16 *)(value_4 + value_2 + 25) == *(s16 *)(value_3 - 34)) {
                    *(s8 *)(value_3 + 58) = place + 1;
                    *(s8 *)(*(s32 *)(self + 177) + value_2 + 57) = *(s8 *)(*(s32 *)(self + 177) + value_2 + 58);
                }
            }
        L9_l:;
            ;
            value = *(s16 *)(self + 62);
            place++;
        } while (place < value);
    } else {
        drive = 0;
        playoff_count = 0;
    }
    pair_count = playoff_count / 2;
    *(s8 *)(self + 238) = pair_count;
    if (pair_count == (s8)drive) {
        *(s32 *)(self + 44) = drive;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = drive;
    } else {
        round_dates = ((V3c_0 *)self)->call(drive, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), drive);
        playoff = (u32)new fn_00522e00(self, playoff_count, (u32)(*(u8 (*)[80])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), round_dates, *(s16 *)(self + 64), drive, 1, *&(*(s32 *)(whole_frame + 8)), 20, drive, drive, drive, drive);
        *(s32 *)*(s32 *)(self + 12) = playoff;
        if (*(s32 *)*(s32 *)(self + 12) == drive) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ita_ser_b_source, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 654);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
        } else {
            free_memory(round_dates);
            ((T *)*(s32 *)*(s32 *)(self + 12))->advance_to_round(drive);
            *(s32 *)(self + 48) = drive;
            *(s8 *)(self + 197) = 6;
        }
    }
}
