#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 ENGLISH_PREMIER_DIVISION[];  // g_009cf5bc
extern "C" u8 ENGLISH_FIRST_DIVISION[];  // g_009cf5c0
extern "C" u8 ENGLISH_SECOND_DIVISION[];  // g_009cf5c4
extern "C" u8 ENGLISH_THIRD_DIVISION[];  // g_009cf5c8
extern "C" u8 ENGLISH_CONFERENCE[];  // g_009cf69c
extern "C" u8 ENGLISH_FA_TROPHY[];  // g_009cf6a0
extern "C" u8 ENGLISH_FA_CUP[];  // g_009cf74c
extern "C" u8 ENGLISH_LEAGUE_CUP[];  // g_009cf750
extern "C" u8 ENGLISH_CHARITY_SHIELD[];  // g_009cf754
extern "C" u8 ENGLISH_AUTOGLASS_TROPHY[];  // g_009cf758
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a81fe4[];
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct fn_0056d380 { u8 body[0xb2]; fn_0056d380(u16, s32); };
struct fn_00570c00 { u8 body[0xb2]; fn_00570c00(u16, s32); };
struct fn_0056c2a0 { u8 body[0xb3]; fn_0056c2a0(u16, s32); };
struct fn_0056f040 { u8 body[0xb5]; fn_0056f040(u16, s32); };
struct fn_0056aa30 { u8 body[0xba]; fn_0056aa30(u16, s32); };
struct fn_0056db60 { u8 body[0xee]; fn_0056db60(u16, s32); };
struct fn_00571680 { u8 body[0xee]; fn_00571680(u16, s32); };
struct fn_00573380 { u8 body[0xee]; fn_00573380(u16, s32); };
struct fn_005754a0 { u8 body[0xee]; fn_005754a0(u16, s32); };
struct fn_00576dd0 { u8 body[0xee]; fn_00576dd0(u16, s32); };

s32 fn_00833750(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)setup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x32c1);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    *(s16 *)(a1 + 55) = 5;
    *(s16 *)(a1 + 50) = 10;
    *(s8 *)(a1 + 52) = 7;
    *(s16 *)(a1 + 53) = *(s16 *)game_year;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 24;
    *(s8 *)(a1 + 67) = 4;
    *(s16 *)(a1 + 68) = *(s16 *)game_year + 1;
    s16 v1 = *(s16 *)game_year;
    if ((s8)(*(s8 *)(*(s32 *)a1 + 284) & 4) != 0) {
        *(s32 *)(a1 + 12) = 10;
    } else {
        *(s32 *)(a1 + 12) = 8;
    }
    s32 v25 = allocate_zeroed(*(s32 *)(a1 + 12) * 4, 1);
    *(s32 *)(a1 + 16) = v25;
    if (v25 == 0) {
        split_path((u32)setup_source, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)local_10c__0, (u32)local_30c__0, 0x32e0, (u32)g_00a81fe4);
        format_text((u32)message_title, (u32)error_title_2);
        format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
        show_message((u32)message_title, (u32)message_body, 0);
        return 0;
    }
#define LIST(i) (*(s32 *)(*(s32 *)(a1 + 16) + (i) * 4))
#define COMP(cls, g) (s32)(u32)new cls(v1, *(s32 *)g * 107 + *(s32 *)competitions)
    LIST(0) = COMP(fn_00573380, ENGLISH_PREMIER_DIVISION);
    LIST(1) = COMP(fn_00571680, ENGLISH_FIRST_DIVISION);
    LIST(2) = COMP(fn_005754a0, ENGLISH_SECOND_DIVISION);
    LIST(3) = COMP(fn_00576dd0, ENGLISH_THIRD_DIVISION);
    s8 v5 = 4;
    if (*(s32 *)(a1 + 12) == 10) {
        LIST(v5++) = COMP(fn_0056db60, ENGLISH_CONFERENCE);
    }
    LIST(v5++) = COMP(fn_0056f040, ENGLISH_FA_CUP);
    LIST(v5++) = COMP(fn_0056c2a0, ENGLISH_LEAGUE_CUP);
    LIST(v5++) = COMP(fn_0056aa30, ENGLISH_AUTOGLASS_TROPHY);
    LIST(v5++) = COMP(fn_0056d380, ENGLISH_CHARITY_SHIELD);
    if (*(s32 *)(a1 + 12) == 10) {
        LIST(v5++) = COMP(fn_00570c00, ENGLISH_FA_TROPHY);
    }
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)ENGLISH_CHARITY_SHIELD * 107 + *(s32 *)competitions;
    return 1;
}
