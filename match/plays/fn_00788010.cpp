#include "game.h"
struct T {
    s32 set_value_on_pages(s32, s32, s32, s32);  // fn_007ff130
};

u32 open_news_page(Person *manager, s32 news_index)
{
    u8 whole_frame[512];
    char *page_text;
    s32 answer;
    s32 result = screens.open_page_on_seats(manager, (u32)draw_news_page, (char *)(u32)on_news_page_click, 0, (char *)(u32)free_history_records_nir_charity, 0);
    if (result != 0) {
        page_text = allocate_object(30);
        if (page_text == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(g_00a694ac, page_text, page_text, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 102);
                answer = show_message(error_title, message_text, (s32)page_text);
                left_button_down = (s32)page_text;
            }
            return answer;
        }
        for (s32 i = 0; i < 30; i++) {
            if (i == 29) {
                page_text[29] = 0;
            } else {
                *(s8 *)(i + (s32)page_text) = 32;
            }
        }
        print_to_text(page_text, g_00a6949c);
        ((T *)&screens)->set_value_on_pages((s32)manager, 0, news_index, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 1, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 2, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 3, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 4, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 5, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 6, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 7, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 8, (s32)page_text, 1);
        for (s32 row = 11; row <= 32; row += 3) {
            ((T *)&screens)->set_value_on_pages((s32)manager, row - 2, 0, 0);
            ((T *)&screens)->set_value_on_pages((s32)manager, row - 1, 0, 0);
            ((T *)&screens)->set_value_on_pages((s32)manager, row, 0, 0);
        }
        return ((T *)&screens)->set_value_on_pages((s32)manager, 59, 0, 0);
    }
    return result;
}
