#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s32, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void ItaSerA::start_tiebreak_playoffs()
{
    s32 self = (s32)this;
    struct { s16 pad; s8 n2; s8 n1; s32 count; u8 t[20]; s32 a; s32 b; u8 c[72]; } block;
    s8 &pointer = block.n2;
    s8 &pointer_2 = block.n1;
    s32 &count = block.count;
    s32 &pointer_3 = block.a;
    s32 &pointer_4 = block.b;
    u8 *playoff_clubs = block.c;
    s8 *count_2;
    UefaSeeding *uefa_seeding;
    Nation *nation;
    s32 left_button_down_2 = 0;
    nation = (Nation *)*(s32 *)(*(s32 *)(self + 4) + 93);
    uefa_seeding = g_00de1f58;
    count = 0;
    block.t[0] = 1;
    *(s8 *)(block.t + 1) = 0;
    *(s8 *)(block.t + 1 + 1) = 0;
    *(s8 *)(block.t + 1 + 2) = 0;
    *(s8 *)(block.t + 1 + 3) = 0;
    *(s8 *)(block.t + 1 + 4) = 0;
    *(s8 *)(block.t + 1 + 5) = 0;
    *(s8 *)(block.t + 1 + 6) = 0;
    *(s8 *)(block.t + 1 + 7) = 0;
    *(s8 *)(block.t + 1 + 8) = 0;
    *(s8 *)(block.t + 1 + 9) = 0;
    *(s8 *)(block.t + 1 + 10) = 0;
    *(s8 *)(block.t + 1 + 11) = 0;
    *(s8 *)(block.t + 1 + 12) = 0;
    *(s8 *)(block.t + 1 + 13) = 0;
    *(s8 *)(block.t + 1 + 14) = 0;
    *(s8 *)(block.t + 1 + 15) = 0;
    *(s8 *)(block.t + 17) = 0;
    uefa_seeding->get_nation_places(nation, (u32)&pointer_2, (u32)&pointer);
    s8 value = *&pointer_2;
    if (value > 1) {
        memset((s32 *)(block.t + 1), 2, value - 1);
    }
    s8 value_2 = *&pointer;
    if (value_2 > 0) {
        memset((s32 *)((u32)block.t + value), 3, value_2);
    }
    *(s16 *)((u32)block.t + *&pointer + value) = 1028;
    s8 value_3 = *(s8 *)(self + 193);
    if (value_3 > 0) {
        s32 count_3 = value_3;
        count_2 = (s8 *)(u32)(block.t + 17);
        do {
            *count_2 = 5;
            count_2--;
            count_3--;
        } while (count_3 != 0);
    }
    for (s16 place = 0; place < *(s16 *)(self + 62); place++) {
        if (place < *(s16 *)(self + 62) - 1) {
            s32 value_4 = *(s32 *)(self + 177);
            s32 value_5 = place * 59;
            if (*(s16 *)(value_4 + value_5 + 25) == *(s16 *)(value_4 + value_5 + 84)) {
                if (*(s8 *)((u32)block.t + place) != *(s8 *)((u32)block.t + place + 1)) {
                    ((s32 *)playoff_clubs)[(s16)count] = *(s32 *)(value_4 + value_5);
                    s32 value_6 = count += 1;
                    s32 count_4 = count;
                    ((s32 *)playoff_clubs)[(s16)value_6] = *(s32 *)(place * 59 + value_4 + 59);
                    s32 count_5 = count_4 + 1;
                    *(s8 *)(value_4 + value_5 + 58) = place + 2;
                    s32 value_7 = *(s32 *)(self + 177);
                    count = count_5;
                    *(s8 *)(value_7 + value_5 + 116) = place++ + 1;
                    left_button_down_2 = 0;
                    *(s8 *)(*(s32 *)(self + 177) + value_5 + 55) = 1;
                    *(s8 *)(*(s32 *)(self + 177) + value_5 + 114) = 1;
                    continue;
                }
                left_button_down_2 = 0;
            }
        }
        if (place > (s16)left_button_down_2) {
            s32 value_8 = place * 59;
            s32 value_9 = *(s32 *)(self + 177);
            s32 value_10 = value_9 + value_8;
            if (*(s16 *)(value_9 + value_8 + 25) == *(s16 *)(value_10 - 34)) {
                *(s8 *)(value_10 + 58) = place + 1;
                *(s8 *)(*(s32 *)(self + 177) + value_8 + 57) = *(s8 *)(*(s32 *)(self + 177) + value_8 + 58);
            }
        }
    }
    s32 count_6 = count;
    s8 value_11 = (s16)count_6 / 2;
    *(s8 *)(self + 238) = value_11;
    if (value_11 == (s8)left_button_down_2) {
        *(s32 *)(self + 44) = left_button_down_2;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = left_button_down_2;
        ((V94_0 *)self)->call();
    } else {
        s32 round_dates = ((V3c_1 *)self)->call(left_button_down_2, (u32)&pointer_3, (u32)&pointer_4, left_button_down_2);
        s32 playoff = (u32)(new fn_00522e00(self, count_6, (u32)playoff_clubs, *&pointer_3, *(s32 *)(self + 4), round_dates, *(s16 *)(self + 64), left_button_down_2, 1, *&pointer_4, 20, left_button_down_2, left_button_down_2, left_button_down_2, left_button_down_2));
        *(s32 *)*(s32 *)(self + 12) = playoff;
        if (*(s32 *)*(s32 *)(self + 12) == left_button_down_2) {
            {
                char file_name[256];
                char file_type[256];
                split_path(ita_ser_a_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 910);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
        } else {
            free_memory(round_dates);
            ((Cup *)*(s32 *)*(s32 *)(self + 12))->advance_to_round(left_button_down_2);
            *(s32 *)(self + 48) = left_button_down_2;
            *(s8 *)(self + 197) = 6;
        }
    }
}
