#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void WcAsiaLeague::rank_entrants()
{
    u8 whole_frame[512];
    s16 i;
    s8 host_count;
    i = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_asia_league_source, 1723);
        return;
    }
    here::fn_00945333((s32)this->entrants, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[g_009cfa0c], 0);
    if (this->entrant_count > 0) {
        do {
            host_count = this->host_count;
            if (host_count == 0) {
                if (i < 4) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                    goto L84_l;
                }
                if (i < 5) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                    goto L84_l;
                }
                if (i < 6) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 6);
                    goto L84_l;
                }
                if (i < 8) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                    goto L84_l;
                }
                if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                    goto L84_l;
                }
            } else {
                if (host_count == 1) {
                    if (i < 2) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                        goto L84_l;
                    }
                    if (i < 3) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                        goto L84_l;
                    }
                    if (i < 4) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 4);
                        goto L84_l;
                    }
                    if (i < 6) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                        goto L84_l;
                    }
                    if (i < 8) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                        goto L84_l;
                    }
                } else if (host_count == 2) {
                    if (i < 2) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                        goto L84_l;
                    }
                    if (i < 3) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                        goto L84_l;
                    }
                    if (i < 4) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 4);
                        goto L84_l;
                    }
                    if (i < 6) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                        goto L84_l;
                    }
                    if (i < 8) {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                        goto L84_l;
                    }
                } else {
                    if (host_count == 3) {
                        if (i < 1) {
                            this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                        } else {
                            if (i < 2) {
                                this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 2);
                            } else {
                                if (i < 4) {
                                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                                } else {
                                    if (i < 6) {
                                        this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                                    } else {
                                        if (i < 8) {
                                            this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                                        } else {
                                            if (i < 10) {
                                                this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                                            } else {
                                                if (i < 20) {
                                                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                                                } else {
                                                    goto L55_l;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    goto L84_l;
                }
                if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                    goto L84_l;
                }
            }
            if (i < 20) {
                this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                goto L84_l;
            }
        L55_l:;
            ;
            if (i < 30) {
                this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 21);
            } else {
                this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 31);
            }
        L84_l:;
            ;
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)this->entrants)[i++] + 83), this->competition);
        } while (i < this->entrant_count);
    }
}
