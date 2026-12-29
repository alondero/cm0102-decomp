#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 WcEuropeLeague::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    s32 entrant_count;
    Club *entrant;
    Club *entrant_2;
    Club *entrant_3;
    Club *entrant_4;
    Club *entrant_5;
    Club *entrant_6;
    Club *entrant_7;
    Club *entrant_8;
    Club *entrant_9;
    Club *entrant_10;
    Club *entrant_11;
    Club *entrant_12;
    Club *entrant_13;
    Club *entrant_14;
    Club *entrant_15;
    Club *entrant_16;
    Club *entrant_17;
    Club *entrant_18;
    Club *entrant_19;
    Club *entrant_20;
    Club *entrant_21;
    Club *entrant_22;
    Club *entrant_23;
    Club *entrant_24;
    Club *entrant_25;
    Club *entrant_26;
    Club *entrant_27;
    Club *entrant_28;
    Club *entrant_29;
    Club *entrant_30;
    s32 result;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_europe_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1952);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::fn_00945333((s32)this->entrants, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[g_009cfa10], 0);
    s32 count = this->entrant_count;
    s16 rank = 0;
    s32 entry_index = 0;
    if (count > 0) {
        do {
            s8 host_count = this->host_count;
            if (host_count == 0) {
                if (rank < 10) {
                    entrant_30 = (Club *)((s32 *)this->entrants)[entry_index];
                    this->statistics->add_club_result(entrant_30, 1);
                } else {
                    if (rank < 15) {
                        entrant_29 = (Club *)((s32 *)this->entrants)[entry_index];
                        this->statistics->add_club_result(entrant_29, 11);
                    } else {
                        if (rank < 19) {
                            entrant_28 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_28, 16);
                        } else {
                            if (rank < 20) {
                                entrant_27 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_27, 20);
                            } else {
                                if (rank < 30) {
                                    entrant_26 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_26, 21);
                                } else {
                                    if (rank < 40) {
                                        entrant_25 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_25, 31);
                                    } else {
                                        entrant_24 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_24, 41);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (host_count == 1) {
                    if (rank < 9) {
                        entrant_23 = (Club *)((s32 *)this->entrants)[entry_index];
                        this->statistics->add_club_result(entrant_23, 1);
                    } else {
                        if (rank < 14) {
                            entrant_22 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_22, 10);
                        } else {
                            if (rank < 18) {
                                entrant_21 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_21, 15);
                            } else {
                                if (rank < 27) {
                                    entrant_20 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_20, 19);
                                } else {
                                    if (rank < 36) {
                                        entrant_19 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_19, 28);
                                    } else {
                                        if (rank < 45) {
                                            entrant_18 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_18, 37);
                                        } else {
                                            entrant_17 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_17, 46);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (host_count == 2) {
                        if (rank < 9) {
                            entrant_16 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_16, 1);
                        } else {
                            if (rank < 13) {
                                entrant_15 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_15, 10);
                            } else {
                                if (rank < 16) {
                                    entrant_14 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_14, 14);
                                } else {
                                    if (rank < 18) {
                                        entrant_13 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_13, 17);
                                    } else {
                                        if (rank < 27) {
                                            entrant_12 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_12, 19);
                                        } else {
                                            if (rank < 36) {
                                                entrant_11 = (Club *)((s32 *)this->entrants)[entry_index];
                                                this->statistics->add_club_result(entrant_11, 28);
                                            } else {
                                                if (rank < 45) {
                                                    entrant_10 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_10, 37);
                                                } else {
                                                    entrant_9 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_9, 46);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (host_count == 3) {
                            if (rank < 8) {
                                entrant_8 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_8, 1);
                            } else {
                                if (rank < 12) {
                                    entrant_7 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_7, 9);
                                } else {
                                    if (rank < 15) {
                                        entrant_6 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_6, 13);
                                    } else {
                                        if (rank < 16) {
                                            entrant_5 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_5, 16);
                                        } else {
                                            if (rank < 24) {
                                                entrant_4 = (Club *)((s32 *)this->entrants)[entry_index];
                                                this->statistics->add_club_result(entrant_4, 17);
                                            } else {
                                                if (rank < 32) {
                                                    entrant_3 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_3, 25);
                                                } else {
                                                    if (rank < 40) {
                                                        entrant_2 = (Club *)((s32 *)this->entrants)[entry_index];
                                                        this->statistics->add_club_result(entrant_2, 33);
                                                    } else {
                                                        entrant = (Club *)((s32 *)this->entrants)[entry_index];
                                                        this->statistics->add_club_result(entrant, 41);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)this->entrants)[entry_index] + 83), this->competition);
            entrant_count = this->entrant_count;
            rank++;
            entry_index = rank;
        } while (entry_index < entrant_count);
        return entrant_count;
    }
    return count;
}
