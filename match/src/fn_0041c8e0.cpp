#include "game.h"

u32 set_section_background(s32 section, s32 no_fallback)
{
    if (*screens.get_page_caption() != 92 && *screens.get_page_caption() != 0) {
        return 0;
    }
    if (g_00989858 == 0) {
        screens.set_page_caption(g_00989adc);
        return 1;
    }
    if (*(s32 *)((u32)picture_lists + section * 10) != 0) {
        s16 entry = random_below(*(s16 *)((u32)section_picture_counts + section * 10));
        if (entry != -1 && *(s32 *)(entry * 16 + *(s32 *)((u32)picture_lists + section * 10) + 8) != 0) {
            s16 picture = random_below(*(s16 *)(entry * 16 + *(s32 *)((u32)picture_lists + section * 10) + 4));
            if (((s32 *)*(s32 *)(entry * 16 + *(s32 *)((u32)picture_lists + section * 10) + 8))[picture] != 0) {
                screens.set_page_caption(build_file_path(pictures_folder, (char *)((s32 *)*(s32 *)(entry * 16 + *(s32 *)((u32)picture_lists + section * 10) + 8))[picture]));
                return 1;
            }
        }
    }
    if (no_fallback != 0) {
        return 0;
    }
    show_random_background();
    return 1;
}
