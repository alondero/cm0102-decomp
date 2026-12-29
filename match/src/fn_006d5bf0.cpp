#include "game.h"

MatchEng2 *MatchEng2::init_match_events(s8 play_sound)
{
    MatchEng2 *self = this;
    s32 *sound_time;
    s8 *sound_slot;
    self->field_a = -1;
    self->field_2d68 = -1;
    self->field_6 = 0;
    self->event_count = 0;
    self->field_c = 0;
    self->field_e = 0;
    self->field_5 = 0;
    self->field_2 = 0;
    self->field_0 = 1;
    self->field_2db0 = 125;
    self->field_1 = -1;
    self->field_3 = 0;
    self->field_2dac = 0;
    self->field_4 = 0;
    *(s16 *)g_00b68670 = 1;
    g_00b68672 = 700;
    g_00b68674 = 0;
    g_00b68778 = empty_text;
    g_00b6877c = empty_text;
    load_commentary_config();
    sound_slot = (s8 *)((s32)self + 32);
    sound_time = (s32 *)((s32)self + 0x2d6c);
    for (s32 left = 16; left != 0; left--) {
        sound_slot[-16] = -1;
        *sound_slot = -1;
        *sound_time = 0;
        sound_time++;
        sound_slot++;
    }
    if (play_sound != 0) {
        s16 current_page_2 = current_page;
        screens.create_progress_bar(current_page_2 + (s32)self + 32, 2, build_file_path(media_folder, g_00a159a0), 1);
    }
    return self;
}
