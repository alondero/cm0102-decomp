#include "game.h"
#pragma pack(push, 1)
struct fn_0076a710 { u8 gap_0[0x28]; List m_28; ~fn_0076a710(); };
#pragma pack(pop)

fn_0076a710::~fn_0076a710()
{
    NationalTeams *self = (NationalTeams *)this;
    char frame[12];
    char *nation_flags;
    char *pending;
    char *youth_candidates;
    char *candidates;
    char *nation_heads;
    FifaRankings *rankings;
    rankings = self->field_1c;
    if (rankings != 0) {
        rankings->destroy_fifa_rankings();
        delete_object((s32)rankings);
    }
    s32 match_list = (s32)self->field_0;
    if (match_list != 0) {
        ((CompScreens *)match_list)->delete_all_items();
        delete_object(match_list);
    }
    s32 nation_records = self->nation_records;
    if (nation_records != 0) {
        free_memory(nation_records);
    }
    nation_heads = self->nation_competitions;
    if (nation_heads != 0) {
        free_memory((s32)nation_heads);
    }
    candidates = self->senior_candidates;
    if (candidates != 0) {
        free_memory((s32)candidates);
    }
    youth_candidates = self->youth_candidates;
    if (youth_candidates != 0) {
        free_memory((s32)youth_candidates);
    }
    if (self->release_records != 0) {
        s32 i = 0;
        if (club_count - nation_count * 2 > 0) {
            s32 offset = 0;
            do {
                s32 item = *(s32 *)((s32)self->release_records + offset);
                if (item != 0) {
                    free_memory(item);
                }
                i++;
                offset += 6;
            } while (i < club_count - nation_count * 2);
        }
        free_memory((s32)self->release_records);
    }
    pending = self->pending_fixtures;
    if (pending != 0) {
        free_memory((s32)pending);
    }
    nation_flags = self->field_36;
    if (nation_flags != 0) {
        free_memory((s32)nation_flags);
    }
}
