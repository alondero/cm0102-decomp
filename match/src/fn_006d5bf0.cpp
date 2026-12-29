#include "game.h"

MatchEng2 *MatchEng2::init_match_events(s8 play_sound)
{
    s32 self = (s32)this;
    s32 *sound_time;
    s8 *sound_slot;
    *(s16 *)(self + 10) = -1;
    *(s32 *)(self + 0x2d68) = -1;
    *(s16 *)(self + 6) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 12) = 0;
    *(s16 *)(self + 14) = 0;
    *(s8 *)(self + 5) = 0;
    *(s8 *)(self + 2) = 0;
    *(s8 *)self = 1;
    *(s8 *)(self + 0x2db0) = 125;
    *(s8 *)(self + 1) = -1;
    *(s8 *)(self + 3) = 0;
    *(s32 *)(self + 0x2dac) = 0;
    *(s8 *)(self + 4) = 0;
    *(s16 *)g_00b68670 = 1;
    g_00b68672 = 700;
    g_00b68674 = 0;
    g_00b68778 = empty_text;
    g_00b6877c = empty_text;
    load_commentary_config();
    sound_slot = (s8 *)(self + 32);
    sound_time = (s32 *)(self + 0x2d6c);
    for (s32 left = 16; left != 0; left--) {
        sound_slot[-16] = -1;
        *sound_slot = -1;
        *sound_time = 0;
        sound_time++;
        sound_slot++;
    }
    if (play_sound != 0) {
        s16 current_page_2 = current_page;
        screens.create_progress_bar(current_page_2 + self + 32, 2, build_file_path(media_folder, g_00a159a0), 1);
    }
    return (MatchEng2 *)self;
}
