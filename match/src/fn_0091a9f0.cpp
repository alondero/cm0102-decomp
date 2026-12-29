#include "game.h"

s32 WcEuropeLeague::load_extra_data(char *file)
{
    s32 preset_count;
    s32 record[20];
    char unused[256];
    char unused_2[256];
    char *memory;
    Club *club_table_2;
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1683);
        return 0;
    }
    s32 entrant = 0;
    if (this->host_count == 0) {
        this->last_group = 8;
        this->runners_up_index = 9;
        this->playoff_index = 10;
    } else {
        if (this->host_count == 1) {
            this->last_group = 7;
            this->runners_up_index = 8;
            this->playoff_index = 9;
        } else {
            if (this->host_count == 2) {
                this->last_group = 7;
                this->runners_up_index = 8;
                this->playoff_index = 9;
            } else {
                this->last_group = 6;
                this->runners_up_index = 7;
                this->playoff_index = 8;
            }
        }
    }
    if (read_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1716);
        return 0;
    }
    for (s32 i = 0; i < preset_count; i++) {
        if (read_file((u32)record, 79, 1, file) != 1) {
            REPORT_ERROR(wc_europe_league_source, 1724);
            return 0;
        }
        if (record[3] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1732);
            return 0;
        }
        club_table_2 = clubs;
        record[7] = (s32)&club_table_2[record[3]];
        if (record[4] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1739);
            return 0;
        }
        record[8] = (s32)&club_table_2[record[4]];
        if (record[0] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1747);
            return 0;
        }
        record[5] = (s32)&competitions[record[0]];
        if (record[1] == -1) {
            record[6] = 0;
        } else {
            record[6] = (s32)&stadiums[record[1]];
        }
        this->preset_fixtures->append_item((u32)record, 79);
    }
    if (read_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1773);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1781);
        return 0;
    }
    if (this->entrant_count != 0) {
        memory = (char *)allocate(this->entrant_count * 4);
        this->entrants = memory;
        if (memory == 0) {
            REPORT_ERROR(wc_europe_league_source, 1792);
            return 0;
        }
        s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
        if (read_count != this->entrant_count) {
            REPORT_ERROR(wc_europe_league_source, 1800);
            return 0;
        }
        for (s32 j = 0; j < this->entrant_count; j++) {
            if (((s32 *)this->entrants)[j] != -1) {
                entrant = 0;
                ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
            } else {
                ((s32 *)this->entrants)[j] = entrant;
            }
        }
    }
    return 1;
}
