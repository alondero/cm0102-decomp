#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void WcAfricanCup::rank_entrants()
{
    u8 whole_frame[512];
    s32 sorted;
    s16 i;
    s8 format;
    i = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_african_cup_source, 1366);
        return;
    }
    sorted = allocate(this->entrant_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(wc_african_cup_source, 1374);
        return;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrant_clubs, this->entrant_count * 4);
    here::fn_00945333(sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[g_009cfa08], 0);
    if (this->entrant_count > 0) {
        do {
            format = this->format;
            if (format == 0) {
                if (i < 5) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 6);
                } else if (i < 15) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 11);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 16);
                } else if (i < 25) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 26);
                }
            } else {
                if (format == 1) {
                    if (i < 4) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                        goto L90_l;
                    }
                    if (i < 8) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 5);
                        goto L90_l;
                    }
                    if (i < 12) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 9);
                        goto L90_l;
                    }
                    if (i < 16) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                        goto L90_l;
                    }
                    if (i < 20) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 17);
                        goto L90_l;
                    }
                    if (i < 24) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                        goto L90_l;
                    }
                } else if (format == 2) {
                    if (i < 3) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                        goto L90_l;
                    }
                    if (i < 6) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 4);
                        goto L90_l;
                    }
                    if (i < 12) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 7);
                        goto L90_l;
                    }
                    if (i < 18) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                        goto L90_l;
                    }
                    if (i < 24) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 19);
                        goto L90_l;
                    }
                } else {
                    if (format == 3) {
                        if (i < 2) {
                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                        }
                        if (i < 4) {
                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 3);
                        } else {
                            if (i < 8) {
                                this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 5);
                            } else {
                                if (i < 12) {
                                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 9);
                                } else {
                                    if (i < 16) {
                                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                                    } else {
                                        if (i < 20) {
                                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 17);
                                        } else {
                                            if (i < 24) {
                                                this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                                            } else {
                                                this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 25);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    goto L90_l;
                }
                this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 25);
            }
        L90_l:;
            ;
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)sorted)[i++] + 83), this->competition);
        } while (i < this->entrant_count);
    }
    free_memory(sorted);
}
