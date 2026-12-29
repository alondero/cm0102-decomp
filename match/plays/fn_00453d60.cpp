#include "game.h"
struct T {

};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" s32 g_00b63c98;

void open_club_screen(Club *club, s32 reserves, s32 keep_state, s32 alternate_view, s32 extra_flag)
{
    char local_fc__0[240];
    u8 frame[16];
    s32 value;
    s32 value_2;
    s32 *squad;
    s32 value_3;
    s32 value_4;
    s8 count;
    s32 left;
    s16 value_5;
    s16 value_6;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s16 value_10;
    s32 value_11;
    s32 is_human_club_2;
    ClubScreens2 *settings;
    s32 left_2;
    s32 *local_fc__0_2;
    s32 count_2;
    *(s32 *)frame = 65;
    *(s32 *)&frame[4] = 8;
    *(s8 *)&frame[12] = 6;
    *(s32 *)&frame[8] = 0x154a21;
    *(s8 *)&frame[13] = -1;
    *(s8 *)&frame[14] = -1;
    count_2 = 0;
    if (club != 0 && has_internal_reserves(club) == 0) {
        reserves = 0;
    }
    if (keep_state != 0) {
        local_fc__0_2 = (s32 *)local_fc__0;
        for (left_2 = 60; left_2 != 0; left_2--) {
            *local_fc__0_2 = ((Scrman *)(u8 *)&screens)->get_page_value(count_2);
            count_2++;
            local_fc__0_2++;
        }
    }
    if (club != 0 && is_managed_by_current_human(club, 0, 1) != 0) {
        settings = ((HumanManager *)(T *)g_00b63c98)->get_screen_settings(0);
    } else {
        settings = (ClubScreens2 *)frame;
    }
    if (((Scrman *)(u8 *)&screens)->open_page((u32)draw_club_screen, (char *)(u32)on_club_screen_input, 0, (char *)(u32)free_club_page_data, 0) != 0) {
        ((Scrman *)(u8 *)&screens)->set_page_value(0, (s32)club, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(1, reserves, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(2, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(3, 0, 0);
        if (alternate_view != 0) {
            ((Scrman *)(u8 *)&screens)->set_page_value(4, 5, 0);
        } else {
            ((Scrman *)(u8 *)&screens)->set_page_value(4, 1, 0);
        }
        ((Scrman *)(u8 *)&screens)->set_page_value(5, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(6, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(7, *(s32 *)settings, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(8, settings->field_4, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(9, settings->field_c, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(10, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(11, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(12, *(u16 *)&game_year, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(13, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(14, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(15, 1, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(16, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(17, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(18, 1, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(19, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(20, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(21, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(22, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(23, *(u16 *)&game_year, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(24, settings->field_8, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(25, settings->field_d, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(26, settings->field_e, 0);
        if (alternate_view != 0) {
            ((Scrman *)(u8 *)&screens)->set_page_value(27, 2, 0);
        } else {
            ((Scrman *)(u8 *)&screens)->set_page_value(27, 1, 0);
        }
        ((Scrman *)(u8 *)&screens)->set_page_value(28, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(29, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(30, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(31, 0, 0);
        if (keep_state != 0) {
            ((Scrman *)(u8 *)&screens)->set_page_value(4, *(s32 *)((u8 *)&local_fc__0 + 16), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(7, *(s32 *)((u8 *)&local_fc__0 + 28), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(8, *(s32 *)((u8 *)&local_fc__0 + 32), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(9, *(s32 *)((u8 *)&local_fc__0 + 36), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(16, *(s32 *)((u8 *)&local_fc__0 + 64), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(17, *(s32 *)((u8 *)&local_fc__0 + 68), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(18, *(s32 *)((u8 *)&local_fc__0 + 72), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(24, *(s32 *)((u8 *)&local_fc__0 + 96), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(25, *(s32 *)((u8 *)&local_fc__0 + 100), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(26, *(s32 *)((u8 *)&local_fc__0 + 104), 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(27, *(s32 *)((u8 *)&local_fc__0 + 108), 0);
        }
        if (extra_flag != 0) {
            ((Scrman *)(u8 *)&screens)->set_page_value(7, *(s32 *)settings | 2048, 0);
        }
        value_5 = -0x2710;
        value_3 = 0;
        count = 0;
        value_11 = 0xd8f0;
        value_9 = -0x2710;
        value = 0;
        count = 0;
        if (club != 0) {
            squad = (s32 *)club->squad;
            value = 0;
            value_4 = 0;
            for (left = 50; left != 0; left--) {
                value_2 = *squad;
                if (value_2 != 0 && *(s32 *)(value_2 + 97) != 0) {
                    is_human_club_2 = is_human_club(club);
                    value_7 = value_2 + 97;
                    if (is_human_club_2 != 0) {
                        value_8 = *(s16 *)(*(s32 *)value_7 + 13);
                    } else {
                        value_8 = *(s16 *)(*(s32 *)value_7 + 11);
                    }
                    value_6 = value_8 + *(s16 *)(*(s32 *)value_7 + 5) * 10;
                    if (count < 3) {
                        count++;
                    }
                    value_10 = value_11;
                    if (value_6 > value_10) {
                        value_11 = (u16)value_6;
                        value = value_3;
                        value_3 = value_4;
                        value_5 = value_9;
                        value_9 = value_10;
                        value_4 = value_2;
                    } else if (value_6 > value_9) {
                        value_5 = value_9;
                        value = value_3;
                        value_9 = value_6;
                        value_3 = value_2;
                    } else if (value_6 > value_5) {
                        value_5 = value_6;
                        value = value_2;
                    }
                }
                squad++;
            }
            if (count > 0) {
                ((Scrman *)(u8 *)&screens)->set_page_value(32, *(s32 *)value_4, 0);
                goto L47_l;
            }
        } else {
            value_3 = 0;
        }
        ((Scrman *)(u8 *)&screens)->set_page_value(32, -1, 0);
    L47_l:;
        ;
        if (count > 1) {
            ((Scrman *)(u8 *)&screens)->set_page_value(33, *(s32 *)value_3, 0);
        } else {
            ((Scrman *)(u8 *)&screens)->set_page_value(33, -1, 0);
        }
        if (count > 2) {
            ((Scrman *)(u8 *)&screens)->set_page_value(34, *(s32 *)value, 0);
        } else {
            ((Scrman *)(u8 *)&screens)->set_page_value(34, -1, 0);
        }
    }
}
