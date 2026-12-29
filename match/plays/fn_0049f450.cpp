#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_0049f450 { u8 gap_0[0x26]; Blank m_26; u8 gap_27[0x268]; Blank m_28f; ~fn_0049f450(); };
#pragma pack(pop)
void before() {}

fn_0049f450::~fn_0049f450()
{
    CompStats *self = (CompStats *)this;
    u8 frame[4];
    char *totals;
    FileLlist *history_file;
    char *player_records;
    char *club_records_2;
    club_records_2 = self->club_records;
    if (club_records_2 != 0) {
        free_memory((s32)club_records_2);
        self->club_records = 0;
        self->club_record_capacity = 0;
        self->club_record_count = 0;
        self->club_sort_stat = -2;
    }
    player_records = self->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        self->player_records = 0;
        self->player_record_capacity = 0;
        self->player_record_count = 0;
        self->player_sort_stat = -2;
    }
    if (competition_stats_count == 1) {
        history_file = (FileLlist *)record_history_file;
        if (history_file != 0) {
            history_file->destroy_file_list();
            delete_object((s32)history_file);
            record_history_file = 0;
        }
    }
    totals = (char *)*(s32 *)self;
    if (totals != 0) {
        free_memory((s32)totals);
        *(s32 *)self = 0;
    }
    competition_stats_count--;
    ((T *)&self->field_38a)->do_nothing();
    ((T *)&self->field_372)->do_nothing();
    ((T *)&self->field_35a)->do_nothing();
    ((T *)&self->field_342)->do_nothing();
    ((T *)&self->field_121)->do_nothing();
    ((T *)&self->field_109)->do_nothing();
    ((T *)&self->field_f1)->do_nothing();
    ((T *)&self->field_d9)->do_nothing();
}
