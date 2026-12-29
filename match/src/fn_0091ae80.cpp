#include "game.h"
namespace here {
    s32 fn_00946c06(s32, s32) throw();
    s32 fn_00946c1e(s32, s32) throw();
}

void WcEuropeLeague::save_extra_data(char *file)
{
    char text[8];
    char text_2[8];
    char unused[256];
    char unused_2[256];
    char *preset;
    LinkedList *presets;
    s32 entrant = 0;
    s32 preset_count = 0;
    write_file((s32)&this->host_count, 1, 1, file);
    if (here::fn_00946c1e((s32)file, (u32)text_2) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1843);
        return;
    }
    if (write_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1853);
        return;
    }
    this->preset_fixtures->field_a = this->preset_fixtures->field_2;
    preset = (char *)this->preset_fixtures->next_item();
    if (preset != 0) {
        do {
            write_file((s32)preset, 79, 1, file);
            presets = this->preset_fixtures;
            preset_count++;
            preset = (char *)presets->next_item();
        } while (preset != 0);
    }
    if (here::fn_00946c1e((s32)file, (u32)text) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1868);
        return;
    }
    if (here::fn_00946c06((s32)file, (u32)text_2) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1875);
        return;
    }
    if (write_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1880);
        return;
    }
    if (here::fn_00946c06((s32)file, (u32)text) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1887);
        return;
    }
    if (write_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1894);
        return;
    }
    write_file((s32)&this->entrant_count, 4, 1, file);
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != 0) {
            ((s32 *)this->entrants)[i] = *(s32 *)((s32 *)this->entrants)[i];
        } else {
            ((s32 *)this->entrants)[i] = -1;
        }
    }
    write_file((s32)this->entrants, 4, this->entrant_count, file);
    for (s32 j = 0; j < this->entrant_count; j++) {
        if (((s32 *)this->entrants)[j] != -1) {
            entrant = 0;
            ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
        } else {
            ((s32 *)this->entrants)[j] = entrant;
        }
    }
}
