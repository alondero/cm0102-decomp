#include "game.h"

u32 load_fonts(Person *charset)
{
    char *path;
    if (is_display_disabled != 0) {
        return 0;
    }
    set_current_font(charset);
    if (((FogOfWar *)g_00aebdf4)->load_font_2(3) == 0) {
        return 0;
    }
    if (((FogOfWar *)&small_text_renderer)->load_font_2(0) == 0) {
        return 0;
    }
    if (((FogOfWar *)&text_renderer)->load_font_2(1) == 0) {
        return 0;
    }
    if (((FogOfWar *)&large_text_renderer)->load_font_2(2) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cda30);
    if (load_font(1, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cda1c);
    if (load_font(2, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cda0c);
    if (load_font(3, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cd9fc);
    if (load_font(4, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cd9ec);
    if (load_font(5, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cd9d4);
    if (load_font(6, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, g_009cd9bc);
    u32 result = load_font(7, path);
    return result != 0;
}
