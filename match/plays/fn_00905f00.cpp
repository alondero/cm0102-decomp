#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 EUROPEAN_CHAMPIONS_CUP;  // g_009cf6e8
extern "C" s32 UEFA_CUP;  // g_009cf6f0
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 g_00b7431c;
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_qualifier_clubs();  // fn_00906410
struct T {
    s32 set_value(s32, s32);  // fn_00785790
    s32 send_to_nation_clubs(s32, s32);  // fn_00786520
    u32 send_europe_qualifiers_news();  // fn_00905f00
};

u32 T::send_europe_qualifiers_news()
{
    s32 self = (s32)this;
    u8 local_96c__0[2400];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v12 = *(s32 *)clubs;
    v11 = *(s32 *)club_count - *(s32 *)nation_count * 2;
    v3 = 0;
    v4 = 0;
    v7 = 0;
    v9 = 0;
    v8 = 0;
    v3 = 0;
    if (v11 > 0) {
        v13 = EUROPE;
        do {
            v15 = *(s32 *)(v12 + 83);
            if (v15 != 0 && *(s32 *)(v12 + 475) != -1 && *(s8 *)(v15 + 284) != 0) {
                v14 = *(s32 *)(v15 + 113);
                if (v14 != 0 && *(s32 *)v14 == v13) {
                    *(s32 *)((u32)local_96c__0 + v3++ * 4) = v12;
                }
            }
            v12 = v12 + 581;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v2 = v3;
    fn_00945333((u32)local_96c__0, v2, 4, (u32)compare_qualifier_clubs);
    Message o_frame(47, 0);
    v1 = ((T *)(u32)(u8 *)&o_frame)->set_value(30, game_year);
    if (v2 > 0) {
        v6 = (u32)local_96c__0;
        do {
            v5 = *(s32 *)v6;
            if (*(s32 *)(v5 + 83) != v4) {
                if (v4 != 0) {
                    ((T *)(u32)(u8 *)&o_frame)->set_value(v9, -1);
                    ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v8 + 10), -1);
                    ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v7 + 20), -1);
                    ((T *)g_00b7431c)->send_to_nation_clubs((u32)(u8 *)&o_frame, v4);
                    v9 = 0;
                    v8 = 0;
                    v7 = 0;
                }
                v4 = *(s32 *)(v5 + 83);
                ((T *)(u32)(u8 *)&o_frame)->set_value(31, *(s32 *)v4);
            }
            v10 = *(s32 *)(v5 + 475);
            if (v10 == EUROPEAN_CHAMPIONS_CUP) {
                ((T *)(u32)(u8 *)&o_frame)->set_value(v9++, *(s32 *)v5);
            } else if (v10 == UEFA_CUP) {
                ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v8 + 10), *(s32 *)v5);
                v8 = v8 + 1;
            } else if (v10 == INTER_TOTO_CUP) {
                ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v7 + 20), *(s32 *)v5);
                v7 = v7 + 1;
            }
            v6 = v6 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = v2;
        if (v4 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->set_value(v9, -1);
            ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v8 + 10), -1);
            ((T *)(u32)(u8 *)&o_frame)->set_value((s8)(v7 + 20), -1);
            v1 = ((T *)g_00b7431c)->send_to_nation_clubs((u32)(u8 *)&o_frame, v4);
        }
    }
    return v1;
}
