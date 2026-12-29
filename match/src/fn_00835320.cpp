#include "game.h"
struct fn_0063c5e0 { u8 body[0xb2]; fn_0063c5e0(u16, s32); };
struct fn_0065f670 { u8 body[0xb2]; fn_0065f670(u16, s32); };
struct fn_0064aa70 { u8 body[0xee]; fn_0064aa70(u16, s32); };
struct fn_0064ec20 { u8 body[0xee]; fn_0064ec20(s16, s32); };
struct fn_00652e90 { u8 body[0xee]; fn_00652e90(u16, s32); };
struct fn_00657350 { u8 body[0xee]; fn_00657350(u16, s32); };
struct fn_0065b4e0 { u8 body[0xee]; fn_0065b4e0(u16, s32); };
struct fn_006406d0 { u8 body[0xef]; fn_006406d0(u16, s32); };
struct fn_00645810 { u8 body[0xef]; fn_00645810(u16, s32); };
struct fn_0063cc40 { u8 body[0xf6]; fn_0063cc40(u16, s32); };
struct fn_0063e900 { u8 body[0xf6]; fn_0063e900(u16, s32); };

s32 create_italian_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x34af);
        return 0;
    }
    *(s8 *)(nation + 52) = 8;
    *(s16 *)(nation + 55) = 6;
    *(s16 *)(nation + 50) = 6;
    *(s16 *)(nation + 53) = game_year;
    *(s16 *)(nation + 70) = 6;
    *(s16 *)(nation + 65) = 8;
    *(s8 *)(nation + 67) = 5;
    *(s16 *)(nation + 68) = game_year + 1;
    s16 year = game_year;
    if ((s8)(*(s8 *)(*(s32 *)nation + 284) & 4) != 0) {
        *(s32 *)(nation + 12) = 11;
    } else {
        *(s32 *)(nation + 12) = 8;
    }
    list = (char *)allocate_zeroed(*(s32 *)(nation + 12) * 4, 1);
    *(s32 *)(nation + 16) = (s32)list;
    if (list == 0) {
        split_path(setup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x34ce, g_00a8211c);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    ((s32 *)*(s32 *)(nation + 16))[0] = (s32)(new fn_006406d0(year, (s32)&competitions[ITALIAN_SERIE_A]));
    ((s32 *)*(s32 *)(nation + 16))[1] = (s32)(new fn_00645810(year, (s32)&competitions[ITALIAN_SERIE_B]));
    ((s32 *)*(s32 *)(nation + 16))[2] = (s32)(new fn_0064aa70(year, (s32)&competitions[ITALIAN_SERIE_C1_A]));
    ((s32 *)*(s32 *)(nation + 16))[3] = (s32)(new fn_0064ec20(year, (s32)&competitions[ITALIAN_SERIE_C1_B]));
    s8 count = 4;
    if ((s8)(*(s8 *)(*(s32 *)nation + 284) & 4) != 0) {
        ((s32 *)*(s32 *)(nation + 16))[4] = (s32)(new fn_00652e90(year, (s32)&competitions[ITALIAN_SERIE_C2_A]));
        ((s32 *)*(s32 *)(nation + 16))[5] = (s32)(new fn_00657350(year, (s32)&competitions[ITALIAN_SERIE_C2_B]));
        ((s32 *)*(s32 *)(nation + 16))[6] = (s32)(new fn_0065b4e0(year, (s32)&competitions[ITALIAN_SERIE_C2_C]));
        count = 7;
    }
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(new fn_0063e900(year, (s32)&competitions[ITALIAN_CUP]));
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(new fn_0063cc40(year, (s32)&competitions[ITALIAN_SERIE_C_CUP]));
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(new fn_0065f670(year, (s32)&competitions[ITALIAN_SUPER_CUP]));
    ((s32 *)*(s32 *)(nation + 16))[count++] = (s32)(new fn_0063c5e0(year, (s32)&competitions[ITALIAN_SERIE_C1_SUPER_CUP]));
    Date date(20, 5, 2001, -1);
    *(s16 *)(nation + 21) = date.day;
    *(s16 *)(nation + 27) = year;
    *(s8 *)(nation + 29) = 1;
    *(s32 *)(nation + 38) = (s32)&competitions[ITALIAN_SUPER_CUP];
    return 1;
}
