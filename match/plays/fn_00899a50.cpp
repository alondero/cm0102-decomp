#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct fn_008a7440 { u8 body[0xc4e2]; fn_008a7440(s32, s32, s32, s32, s32, s32); };
namespace here {
    void fn_00453c10();
    void fn_006ebd60();
}
void before() {}

void open_tactics_screen(Club *club, s32 view, MatchEng *match, s32 flag_4, s32 opponent, s32 flag_6)
{
    char text[264];
    u8 frame[4];
    s32 *state;
    if (club == 0) {
        REPORT_ERROR(tactics_screens_source, 380);
        return;
    }
    if (flag_4 != 0 && flag_6 != 0) {
        REPORT_ERROR(tactics_screens_source, 387);
        return;
    }
    state = (s32 *)(u32)(new fn_008a7440((s32)club, (s32)match, view, flag_4, opponent, flag_6));
    s32 draw = (u32)redraw_tactics_screen;
    if (view == 0) {
        draw = (u32)draw_tactics_screen;
    }
    if (state[912] != 0) {
        if (screens.open_page(draw, (char *)(u32)on_tactics_click, 0, (char *)(u32)free_tactics_screen, 0) == 0) {
            *(s32 *)&text = (s32)state;
            if (state != 0) {
                s32 value = (s32)state + 0x8682;
                *(s32 *)((u8 *)&text + 4) = value;
                fn_009462bb(value + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                s32 value_2 = (s32)state + 0x4a63;
                *(s32 *)((u8 *)&text + 4) = value_2;
                fn_009462bb(value_2 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                s32 value_3 = (s32)(state + 913);
                *(s32 *)((u8 *)&text + 4) = value_3;
                fn_009462bb(value_3 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
                fn_009462bb((s32)state + 311, 1573, 2, (u32)here::fn_00453c10);
                delete_object((s32)state);
            }
            return;
        }
    } else if (screens.open_page(draw, (char *)(u32)on_tactics_click, 1, 0, (char *)(u32)close_tactics_screen_applying) == 0) {
        *(s32 *)((u8 *)&text + 4) = (s32)state;
        if (state != 0) {
            s32 value_4 = (s32)state + 0x8682;
            *(s32 *)&text = value_4;
            fn_009462bb(value_4 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
            s32 value_5 = (s32)state + 0x4a63;
            *(s32 *)&text = value_5;
            fn_009462bb(value_5 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
            s32 value_6 = (s32)(state + 913);
            *(s32 *)&text = value_6;
            fn_009462bb(value_6 + 0x18f1, 446, 20, (u32)here::fn_006ebd60);
            fn_009462bb((s32)state + 311, 1573, 2, (u32)here::fn_00453c10);
            delete_object((s32)state);
        }
        return;
    }
    s32 in_match = state[1];
    screens.set_page_value(0, (s32)state, 0);
    screens.set_page_value(1, (s32)club, 0);
    screens.set_page_value(2, (s32)match, 0);
    screens.set_page_value(3, view, 0);
    screens.set_page_value(4, flag_4, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, opponent, 0);
    screens.set_page_value(8, flag_6, 0);
    screens.set_page_value(9, -1, 0);
    screens.set_page_value(10, (s8)(in_match != 0 ? 6 : 2), 0);
}
