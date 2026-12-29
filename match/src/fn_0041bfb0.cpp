#include "game.h"

void show_random_background()
{
    s16 count = 0;
    if (*screens.get_page_caption() == 92 || *screens.get_page_caption() == 0) {
        if (g_00989858 != 0) {
            s16 result = random_below(6);
            while (count < 6) {
                if (*(s32 *)((u32)picture_lists + result * 10) != 0 && result != 2) {
                    s16 result_2 = random_below(*(s16 *)((u32)section_picture_counts + result * 10));
                    if (*(s32 *)(*(s32 *)((u32)picture_lists + result * 10) + result_2 * 16 + 8) != 0) {
                        s16 result_3 = random_below(*(s16 *)(*(s32 *)((u32)picture_lists + result * 10) + result_2 * 16 + 4));
                        if (((s32 *)*(s32 *)(*(s32 *)((u32)picture_lists + result * 10) + result_2 * 16 + 8))[result_3] != 0) {
                            screens.set_page_caption(build_file_path(pictures_folder, (char *)((s32 *)*(s32 *)(*(s32 *)((u32)picture_lists + result * 10) + result_2 * 16 + 8))[result_3]));
                            return;
                        }
                    }
                }
                count++;
                result++;
                if (result >= 6) {
                    result = 0;
                }
            }
        }
        screens.set_page_caption(g_00989adc);
    }
}
