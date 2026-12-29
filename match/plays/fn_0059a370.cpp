#include "game.h"
struct fn_005961c0_005a8f60 { u8 body[0x167]; fn_005961c0_005a8f60(); ~fn_005961c0_005a8f60(); };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
void before() {}

Finance *Finance::construct_finances(char *save_name)
{
    u8 whole_frame[1664];
    s32 self = (s32)this;
    u8 frame[4];
    s32 count;
    s32 value;
    Club *clubs_2;
    char *text;
    s32 unused;
    s32 club_count_2;
    s32 value_2;
    s8 value_3;
    s32 arguments;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4)) != 0) {
            value_3 = 0;
            if (*(s8 *)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) != 0) {
                arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4);
                do {
                    if (GetDriveTypeA(arguments) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[860], g_00987e00, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[860], (u32)*(u8 (*)[276])(s32)&whole_frame[1376], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1376]);
                        } else {
                        L9_l:;
                            ;
                            club_count_2 = club_count;
                            text = (char *)(u32)(new fn_005961c0_005a8f60[club_count_2]);
                            count = 0;
                            *(s32 *)self = (s32)text;
                            if (text == 0) {
                                REPORT_ERROR(finance_source, 3869);
                            } else if (save_name == 0 || ((Finance *)self)->load_finances(save_name) == 0) {
                                clubs_2 = clubs;
                                value = *(s32 *)self;
                                if (club_count > 0) {
                                    do {
                                        ((Finance *)value)->init_club_finance(clubs_2);
                                        count++;
                                        clubs_2++;
                                        value += 359;
                                    } while (count < club_count);
                                }
                            }
                            return (Finance *)self;
                        }
                    }
                    value_3 += 4;
                    value_2 = value_3;
                    arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + value_2;
                } while (*(s8 *)((u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + value_2) != 0);
            }
        }
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], g_00987df4);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], g_00987dc4);
        show_message((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], 1);
    }
    goto L9_l;
}
