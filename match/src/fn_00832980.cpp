#include "game.h"
struct T {
    Date fn_0054c770(s32);
};
struct fn_00427430 { u8 body[0xb2]; fn_00427430(s32, s32); };
struct fn_004259a0 { u8 body[0xee]; fn_004259a0(s32, s32); };
struct fn_00429850 { u8 body[0xee]; fn_00429850(s32, s32); };
struct fn_0042be40 { u8 body[0xee]; fn_0042be40(s32, s32); };
struct fn_0042f2d0 { u8 body[0xee]; fn_0042f2d0(s32, s32); };
struct fn_004304b0 { u8 body[0xee]; fn_004304b0(s32, s32); };
struct fn_004317c0 { u8 body[0xee]; fn_004317c0(s32, s32); };
struct fn_00432b50 { u8 body[0xee]; fn_00432b50(s32, s32); };
struct fn_00433d50 { u8 body[0xee]; fn_00433d50(s32, s32); };
struct fn_00435340 { u8 body[0xee]; fn_00435340(s32, s32); };
struct fn_004363f0 { u8 body[0xee]; fn_004363f0(s32, s32); };
struct fn_00437400 { u8 body[0xee]; fn_00437400(s32, s32); };
struct fn_004388f0 { u8 body[0xee]; fn_004388f0(s32, s32); };
struct fn_00439a40 { u8 body[0xee]; fn_00439a40(s32, s32); };
struct fn_0043b130 { u8 body[0xee]; fn_0043b130(s32, s32); };
struct fn_0043c280 { u8 body[0xee]; fn_0043c280(s32, s32); };
struct fn_0042d2c0 { u8 body[0xf2]; fn_0042d2c0(s32, s32); };
void before() {}

s32 create_norwegian_comps(s32 nation)
{
    char file_name[256];
    char file_type[256];
    s32 result;
    char *list;
    if (nation == 0) {
        REPORT_ERROR(setup_source, 0x31e6);
        result = 0;
    } else {
        Date date = ((T *)&g_00dd6ec8)->fn_0054c770(4);
        s32 year = *(s32 *)&date.year;
        *(s16 *)(nation + 55) = 6;
        *(s16 *)(nation + 50) = 18;
        *(s8 *)(nation + 52) = 0;
        *(s16 *)(nation + 53) = year;
        *(s16 *)(nation + 70) = 6;
        *(s16 *)(nation + 65) = 14;
        *(s8 *)(nation + 67) = 11;
        *(s16 *)(nation + 68) = year;
        *(s32 *)(nation + 12) = 17;
        list = (char *)allocate_zeroed(68, 1);
        *(s32 *)(nation + 16) = (s32)list;
        if (list == 0) {
            split_path(setup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x3205, g_00a81f44);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            result = 0;
        } else {
            *(s32 *)*(s32 *)(nation + 16) = (s32)(u32)(new fn_00429850(year, (s32)&competitions[BRAZILIAN_NATIONAL_FIRST_DIVISION]));
            *(s32 *)(*(s32 *)(nation + 16) + 4) = (s32)(u32)(new fn_0042be40(year, (s32)&competitions[BRAZILIAN_NATIONAL_SECOND_DIVISION]));
            *(s32 *)(*(s32 *)(nation + 16) + 8) = (s32)(u32)(new fn_0042d2c0(year, (s32)&competitions[BRAZILIAN_NATIONAL_THIRD_DIVISION]));
            *(s32 *)(*(s32 *)(nation + 16) + 12) = (s32)(u32)(new fn_0042f2d0(year, (s32)&competitions[BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 16) = (s32)(u32)(new fn_004304b0(year, (s32)&competitions[BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 20) = (s32)(u32)(new fn_004317c0(year, (s32)&competitions[BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 24) = (s32)(u32)(new fn_00432b50(year, (s32)&competitions[BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 28) = (s32)(u32)(new fn_00433d50(year, (s32)&competitions[BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 32) = (s32)(u32)(new fn_00435340(year, (s32)&competitions[BRAZILIAN_NORTH_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 36) = (s32)(u32)(new fn_004363f0(year, (s32)&competitions[BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 40) = (s32)(u32)(new fn_00437400(year, (s32)&competitions[BRAZILIAN_PARANA_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 44) = (s32)(u32)(new fn_004388f0(year, (s32)&competitions[BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 48) = (s32)(u32)(new fn_00439a40(year, (s32)&competitions[BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 52) = (s32)(u32)(new fn_0043b130(year, (s32)&competitions[BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 56) = (s32)(u32)(new fn_0043c280(year, (s32)&competitions[BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP]));
            *(s32 *)(*(s32 *)(nation + 16) + 60) = (s32)(u32)(new fn_00427430(year, (s32)&competitions[BRAZILIAN_CUP]));
            *(s32 *)(*(s32 *)(nation + 16) + 64) = (s32)(u32)(new fn_004259a0(year, (s32)&competitions[BRAZILIAN_CHAMPIONS_CUP]));
            Date date_2(12, 0, 2001, -1);
            *(s16 *)(nation + 21) = date_2.day;
            *(s16 *)(nation + 27) = year;
            *(s8 *)(nation + 29) = 1;
            *(s32 *)(nation + 38) = 0;
            result = 1;
        }
    }
    return result;
}
