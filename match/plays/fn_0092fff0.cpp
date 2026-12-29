#include "game.h"
struct fn_00417440 { u8 body[0x40]; fn_00417440(s32, s32); };
void before() {}

u32 YearAward::load_from_disk(s32 database, char *file)
{
    u8 whole_frame[1040];
    u8 frame[4];
    s32 result;
    AwardShortlist2 *shortlist;
    s32 unused;
    if (read_buffered((char *)&this->field_23, 4, 1, file) != 1) {
        split_path(year_award_source, 0, 0, (char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260]);
        print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[260], 112, g_00ad5978);
    } else if (read_buffered((char *)&this->field_27, 4, 1, file) != 1) {
        split_path(year_award_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], (char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4));
        print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[260], (u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), 119, g_00ad5940);
    } else {
        if (database != 0) {
            shortlist = (AwardShortlist2 *)new fn_00417440(database, (s32)file);
            this->shortlist = (s32)shortlist;
            if (shortlist == 0) {
                split_path(year_award_source, (char *)shortlist, (char *)shortlist, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[772], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[516]);
                print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[772], (u32)*(u8 (*)[256])(s32)&whole_frame[516], 129, g_00ad5900);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                goto L15_l;
            }
        }
        result = 1;
        return result;
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
L15_l:;
    ;
    result = 0;
    return result;
}
