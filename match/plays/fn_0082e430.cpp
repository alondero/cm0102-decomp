#include "game.h"
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
SLOT(7, V1c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_007a1710();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 save_game(char *path, s32 mode)
{
    char joined_8[5700];
    struct Frame {
        s32 value;
        s32 value_2;
        char path_2[260];
        s32 drive;
        u8 unused[8];
        char out[200];
        char file_type[256];
        char file_name[256];
        char folder[260];
        char folder_2[260];
        char file_type_2[256];
        char file_name_2[256];
        u8 unused_2[3968];
    } frame;
    s32 value_3;
    s32 count;
    s32 count_2;
    s32 second;
    SquadManager *squad_numbers_2;
    TrainingManager *training_manager_2;
    SimulatedStats *simulated_stats_2;
    OfficialsManager *officials_2_2;
    ManagerManager *manager_manager_2;
    Media *media;
    PlayerRegen *player_regen_2;
    TransferManager *transfer_manager;
    Finance *finance;
    ContractManager *contract_manager_2_2;
    FixMan *fixture_manager_2;
    StadiumObject *stadium_object;
    NationalTeams *competition_manager_2;
    Injury *injury;
    Notes *notes;
    Dispute *dispute_manager_2;
    Awol *awol;
    Fine *fine;
    AwardManager *award_manager_2;
    Discipline *discipline;
    HostCountry *host_countries_2;
    Tactics *tactics_manager_2;
    ClubRecords *club_records_2;
    ClubHistory *club_history_2;
    PlayerStats *player_stats_2;
    MatchStats *match_stats_2;
    StaffRecords *staff_records_2;
    ContractManager2 *contract_manager_3;
    UefaSeeding *uefa_seeding;
    Friendly *friendly;
    NewsObject *news_object;
    ScoutManager *scout_manager_2;
    HumanManager *human_manager;
    s32 result;
    s32 result_2;
    s32 result_3;
    Nation *nation;
    char *file;
    s32 step;
    char *temp_folder;
    save_version = -0x3e047;
    Date &o_frame_163c = *(new (&joined_8[5684]) Date);
    if ((game_settings->options & 0x20000000) != 0) {
        if (get_free_disk_megabytes(0) < 25) {
            g_00dd7134 = 1;
        } else if (g_009cd1fc != 0 && here::fn_007a1710() < 1) {
            g_00dd7138 = 1;
        } else {
            goto L8_l;
        }
        if (path != 0) {
            fn_0094643a(path);
            count = 0;
            goto L249_l;
        }
        goto L254_l;
    }
L8_l:;
    ;
    temp_folder = build_file_path(data_folder, empty_text);
    strcpy(frame.folder, temp_folder);
    if (path == 0) {
        REPORT_ERROR(setup_source, 0x2958);
        count = 0;
    } else {
        if ((game_settings->options & 0x20000000) != 0) {
            split_path(path, (char *)&frame.drive, frame.folder_2, frame.file_name_2, frame.file_type_2);
            fn_00945b13(frame.path_2, (char *)&frame.drive, frame.folder_2, g_00a81cf4, frame.file_type_2);
        } else {
            strcpy(frame.path_2, path);
        }
        if (does_file_exist(frame.path_2) != 0 && fn_0094643a(frame.path_2) == -1) {
            count = 0;
        } else {
            if ((game_settings->options & 0x40000000) != 0) {
                if (get_free_disk_megabytes(0) < 25) {
                    g_00dd7134 = 1;
                    fn_0094643a(path);
                    count = 0;
                    goto L249_l;
                }
                if (g_009cd1fc != 0) {
                    count = 1;
                    if (here::fn_007a1710() < 1) {
                        g_00dd7138 = 1;
                        fn_0094643a(path);
                        count = 0;
                        goto L249_l;
                    }
                    goto L23_l;
                }
            }
            count = 1;
        L23_l:;
            ;
            if ((game_settings->options & 0x8000) != 0) {
                write_database(frame.path_2, mode, 3);
            } else {
                write_database(frame.path_2, mode, 4);
            }
            value_3 = count;
            step = 2;
            second = count;
            count_2 = count;
            do {
                if (count_2 == step) {
                    if (get_free_disk_megabytes(0) >= 25) {
                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                            g_00dd7138 = count;
                            if ((u32)frame.path_2 != 0) {
                                fn_0094643a(frame.path_2);
                            }
                            goto L254_l;
                        }
                        format_text(frame.out, g_00a81ce0);
                        screens.send_message_packet(frame.out, count, second, -1);
                        if ((game_settings->options & 0x8000) != 0) {
                            file = open_zip_entry(frame.path_2, save_entry_name, count, mode, 3);
                        } else {
                            file = open_zip_entry(frame.path_2, save_entry_name, count, mode, 4);
                        }
                        frame.value = (s32)file;
                        if (file != 0) {
                            if (write_buffered((char *)&save_version, 4, count, file) == count) {
                                fill_save_game_summary((u32)((u8 *)(u8 (*)[5684])(s32)joined_8 + 1744));
                                if (write_buffered((char *)(u32)((u8 *)(u8 (*)[5684])(s32)joined_8 + 1744), 3956, count, (char *)frame.value) == count) {
                                    if (write_buffered((char *)&random_seed, 4, count, (char *)frame.value) == count) {
                                        if (write_buffered(g_00dd7114, count, count, (char *)frame.value) == count) {
                                            if (write_buffered((char *)&g_00dd6ec8, 8, count, (char *)frame.value) == count) {
                                                if (write_buffered((char *)&game_date, 8, count, (char *)frame.value) == count) {
                                                    if (write_buffered((char *)&time_of_day, count, count, (char *)frame.value) == count) {
                                                        if (write_buffered((char *)second_game_date, 8, count, (char *)frame.value) == count) {
                                                            if (write_buffered(g_00ae2cfc, count, count, (char *)frame.value) == count) {
                                                                if (write_buffered((char *)&selected_league_count, 4, count, (char *)frame.value) == count) {
                                                                    if (write_buffered((char *)&background_league_count, 4, count, (char *)frame.value) == count) {
                                                                        nation = main_nation;
                                                                        if (nation != 0) {
                                                                            frame.value_2 = *(s32 *)nation;
                                                                        } else {
                                                                            frame.value_2 = -1;
                                                                        }
                                                                        if (write_buffered((char *)&frame.value_2, 4, count, (char *)frame.value) == count) {
                                                                            if (write_buffered((char *)&person_contract_count, 4, count, (char *)frame.value) == count) {
                                                                                result_3 = write_buffered(person_contract_index, 79, person_contract_count, (char *)frame.value);
                                                                                if (result_3 == person_contract_count) {
                                                                                    result_2 = write_buffered(g_00ae2d14, 6, g_00ae2d18, (char *)frame.value);
                                                                                    if (result_2 == g_00ae2d18) {
                                                                                        result = write_buffered(sorted_club_ids, 4, club_count, (char *)frame.value);
                                                                                        if (result == club_count) {
                                                                                            flush_buffered((u32)&frame.value);
                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                    goto L292_l;
                                                                                                }
                                                                                                screens.send_message_packet(frame.out, 2, second, -1);
                                                                                                human_manager = (HumanManager *)(g_00b63c98);
                                                                                                if (human_manager != 0) {
                                                                                                    human_manager->save_managers_to_file(frame.path_2);
                                                                                                }
                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                        goto L299_l;
                                                                                                    }
                                                                                                    screens.send_message_packet(frame.out, 3, second, -1);
                                                                                                    scout_manager_2 = (ScoutManager *)*(s32 *)&scout_manager;
                                                                                                    if (scout_manager_2 != 0) {
                                                                                                        scout_manager_2->save_scout_manager(frame.path_2);
                                                                                                    }
                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                            goto L303_l;
                                                                                                        }
                                                                                                        screens.send_message_packet(frame.out, 4, second, -1);
                                                                                                        news_object = (NewsObject *)(g_00b7431c);
                                                                                                        if (news_object != 0) {
                                                                                                            news_object->save_to_file(frame.path_2);
                                                                                                        }
                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                goto L292_l;
                                                                                                            }
                                                                                                            screens.send_message_packet(frame.out, 5, second, -1);
                                                                                                            friendly = (Friendly *)(g_00ae2c74);
                                                                                                            if (friendly != 0) {
                                                                                                                ((V1c_0 *)(s32)friendly)->call(count);
                                                                                                            }
                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                    goto L299_l;
                                                                                                                }
                                                                                                                screens.send_message_packet(frame.out, 6, second, -1);
                                                                                                                uefa_seeding = g_00de1f58;
                                                                                                                if (uefa_seeding != 0) {
                                                                                                                    uefa_seeding->save_uefa_seeding();
                                                                                                                }
                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                        goto L303_l;
                                                                                                                    }
                                                                                                                    screens.send_message_packet(frame.out, 7, second, -1);
                                                                                                                    contract_manager_3 = (ContractManager2 *)contract_manager;
                                                                                                                    if (contract_manager_3 != 0) {
                                                                                                                        contract_manager_3->save_conmebol_seeding();
                                                                                                                    }
                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                            goto L292_l;
                                                                                                                        }
                                                                                                                        screens.send_message_packet(frame.out, 8, second, -1);
                                                                                                                        staff_records_2 = staff_records;
                                                                                                                        if (staff_records_2 != 0) {
                                                                                                                            staff_records_2->save(frame.path_2);
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                goto L299_l;
                                                                                                                            }
                                                                                                                            screens.send_message_packet(frame.out, 9, second, -1);
                                                                                                                            match_stats_2 = (MatchStats *)match_stats;
                                                                                                                            if (match_stats_2 != 0) {
                                                                                                                                match_stats_2->save_match_stats_index(frame.path_2);
                                                                                                                            }
                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                    goto L303_l;
                                                                                                                                }
                                                                                                                                screens.send_message_packet(frame.out, 10, second, -1);
                                                                                                                                player_stats_2 = (PlayerStats *)player_stats;
                                                                                                                                if (player_stats_2 != 0) {
                                                                                                                                    player_stats_2->save_player_stats(frame.path_2);
                                                                                                                                }
                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                        goto L292_l;
                                                                                                                                    }
                                                                                                                                    screens.send_message_packet(frame.out, 11, second, -1);
                                                                                                                                    club_history_2 = (ClubHistory *)club_history;
                                                                                                                                    if (club_history_2 != 0) {
                                                                                                                                        club_history_2->save(frame.path_2);
                                                                                                                                    }
                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                            goto L299_l;
                                                                                                                                        }
                                                                                                                                        screens.send_message_packet(frame.out, 12, second, -1);
                                                                                                                                        club_records_2 = club_records;
                                                                                                                                        if (club_records_2 != 0) {
                                                                                                                                            club_records_2->save(frame.path_2);
                                                                                                                                        }
                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                goto L303_l;
                                                                                                                                            }
                                                                                                                                            screens.send_message_packet(frame.out, 13, second, -1);
                                                                                                                                            tactics_manager_2 = tactics_manager;
                                                                                                                                            if (tactics_manager_2 != 0) {
                                                                                                                                                tactics_manager_2->save_tactics(frame.path_2);
                                                                                                                                            }
                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                    goto L292_l;
                                                                                                                                                }
                                                                                                                                                screens.send_message_packet(frame.out, 14, second, -1);
                                                                                                                                                host_countries_2 = host_countries;
                                                                                                                                                if (host_countries_2 != 0) {
                                                                                                                                                    host_countries_2->save_host_countries();
                                                                                                                                                }
                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                        goto L299_l;
                                                                                                                                                    }
                                                                                                                                                    screens.send_message_packet(frame.out, 15, second, -1);
                                                                                                                                                    discipline = (Discipline *)(g_00ae28f0);
                                                                                                                                                    if (discipline != 0) {
                                                                                                                                                        discipline->save_discipline(frame.path_2);
                                                                                                                                                    }
                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                            goto L303_l;
                                                                                                                                                        }
                                                                                                                                                        screens.send_message_packet(frame.out, 16, second, -1);
                                                                                                                                                        award_manager_2 = award_manager;
                                                                                                                                                        if (award_manager_2 != 0) {
                                                                                                                                                            award_manager_2->save_awards(frame.path_2);
                                                                                                                                                        }
                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < 25) {
                                                                                                                                                                g_00dd7138 = count;
                                                                                                                                                                count = 0;
                                                                                                                                                                goto L249_l;
                                                                                                                                                            }
                                                                                                                                                            screens.send_message_packet(frame.out, 17, second, -1);
                                                                                                                                                            fine = (Fine *)g_00ae2a3c;
                                                                                                                                                            if (fine != 0) {
                                                                                                                                                                fine->save_fines(frame.path_2);
                                                                                                                                                            }
                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                    goto L292_l;
                                                                                                                                                                }
                                                                                                                                                                screens.send_message_packet(frame.out, 18, second, -1);
                                                                                                                                                                awol = (Awol *)(g_00ad9c6c);
                                                                                                                                                                if (awol != 0) {
                                                                                                                                                                    awol->save_awol(frame.path_2);
                                                                                                                                                                }
                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                        goto L299_l;
                                                                                                                                                                    }
                                                                                                                                                                    screens.send_message_packet(frame.out, 19, second, -1);
                                                                                                                                                                    dispute_manager_2 = dispute_manager;
                                                                                                                                                                    if (dispute_manager_2 != 0) {
                                                                                                                                                                        dispute_manager_2->save_dispute_file(frame.path_2);
                                                                                                                                                                    }
                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                            goto L303_l;
                                                                                                                                                                        }
                                                                                                                                                                        screens.send_message_packet(frame.out, 20, second, -1);
                                                                                                                                                                        notes = g_00b7433c;
                                                                                                                                                                        if (notes != 0) {
                                                                                                                                                                            notes->save_notes(frame.path_2);
                                                                                                                                                                        }
                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                goto L292_l;
                                                                                                                                                                            }
                                                                                                                                                                            screens.send_message_packet(frame.out, 21, second, -1);
                                                                                                                                                                            injury = (Injury *)(g_00b63d28);
                                                                                                                                                                            if (injury != 0) {
                                                                                                                                                                                injury->save_injuries(frame.path_2);
                                                                                                                                                                            }
                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                    goto L299_l;
                                                                                                                                                                                }
                                                                                                                                                                                screens.send_message_packet(frame.out, 22, second, -1);
                                                                                                                                                                                competition_manager_2 = competition_manager;
                                                                                                                                                                                if (competition_manager_2 != 0) {
                                                                                                                                                                                    competition_manager_2->save_to_file(frame.path_2);
                                                                                                                                                                                }
                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                        goto L303_l;
                                                                                                                                                                                    }
                                                                                                                                                                                    screens.send_message_packet(frame.out, 23, second, -1);
                                                                                                                                                                                    stadium_object = g_00dd7ef4;
                                                                                                                                                                                    if (stadium_object != 0) {
                                                                                                                                                                                        stadium_object->save();
                                                                                                                                                                                    }
                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                            goto L292_l;
                                                                                                                                                                                        }
                                                                                                                                                                                        screens.send_message_packet(frame.out, 24, second, -1);
                                                                                                                                                                                        fixture_manager_2 = fixture_manager;
                                                                                                                                                                                        if (fixture_manager_2 != 0) {
                                                                                                                                                                                            fixture_manager_2->save_fixture_file(count);
                                                                                                                                                                                        }
                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                g_00dd7138 = count;
                                                                                                                                                                                                goto L290_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            screens.send_message_packet(frame.out, 25, second, -1);
                                                                                                                                                                                            if (update_nation_competitions() == 0) {
                                                                                                                                                                                                REPORT_ERROR(setup_source, 0x2baa);
                                                                                                                                                                                                count = 0;
                                                                                                                                                                                                goto L249_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                    goto L292_l;
                                                                                                                                                                                                }
                                                                                                                                                                                                screens.send_message_packet(frame.out, 26, second, -1);
                                                                                                                                                                                                contract_manager_2_2 = contract_manager_2;
                                                                                                                                                                                                if (contract_manager_2_2 != 0) {
                                                                                                                                                                                                    contract_manager_2_2->save_contracts(frame.path_2);
                                                                                                                                                                                                }
                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                        goto L299_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    screens.send_message_packet(frame.out, 27, second, -1);
                                                                                                                                                                                                    finance = (Finance *)(g_00ae2a38);
                                                                                                                                                                                                    if (finance != 0) {
                                                                                                                                                                                                        finance->save_finances(frame.path_2);
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                            goto L303_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        screens.send_message_packet(frame.out, 28, second, -1);
                                                                                                                                                                                                        transfer_manager = (TransferManager *)(g_00de1f54);
                                                                                                                                                                                                        if (transfer_manager != 0) {
                                                                                                                                                                                                            transfer_manager->save_transfers(frame.path_2);
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                goto L292_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            screens.send_message_packet(frame.out, 29, second, -1);
                                                                                                                                                                                                            player_regen_2 = player_regen;
                                                                                                                                                                                                            if (player_regen_2 != 0) {
                                                                                                                                                                                                                player_regen_2->save_retirements(frame.path_2);
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                    goto L299_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                screens.send_message_packet(frame.out, 30, second, -1);
                                                                                                                                                                                                                media = (Media *)(g_00b6b7c8);
                                                                                                                                                                                                                if (media != 0) {
                                                                                                                                                                                                                    media->save_media_file(frame.path_2);
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                        goto L303_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    screens.send_message_packet(frame.out, 31, second, -1);
                                                                                                                                                                                                                    if (g_00b6b7c8 != 0) {
                                                                                                                                                                                                                        ((FogOfWar *)*(s32 *)&fog_of_war)->save_fog_of_war(frame.path_2);
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                            goto L292_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        screens.send_message_packet(frame.out, 32, second, -1);
                                                                                                                                                                                                                        manager_manager_2 = manager_manager;
                                                                                                                                                                                                                        if (manager_manager_2 != 0) {
                                                                                                                                                                                                                            manager_manager_2->save_manager_config(frame.path_2);
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                                goto L299_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            screens.send_message_packet(frame.out, 33, second, -1);
                                                                                                                                                                                                                            officials_2_2 = officials_2;
                                                                                                                                                                                                                            if (officials_2_2 != 0) {
                                                                                                                                                                                                                                officials_2_2->save_officials(frame.path_2);
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                                    goto L303_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                screens.send_message_packet(frame.out, 34, second, -1);
                                                                                                                                                                                                                                simulated_stats_2 = (SimulatedStats *)simulated_stats;
                                                                                                                                                                                                                                if (simulated_stats_2 != 0) {
                                                                                                                                                                                                                                    simulated_stats_2->save(frame.path_2);
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                    if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                                        goto L292_l;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    screens.send_message_packet(frame.out, 35, second, -1);
                                                                                                                                                                                                                                    training_manager_2 = training_manager;
                                                                                                                                                                                                                                    if (training_manager_2 != 0) {
                                                                                                                                                                                                                                        training_manager_2->save_training(frame.path_2);
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                        if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                                            goto L299_l;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        screens.send_message_packet(frame.out, 36, second, -1);
                                                                                                                                                                                                                                        squad_numbers_2 = squad_numbers;
                                                                                                                                                                                                                                        if (squad_numbers_2 != 0) {
                                                                                                                                                                                                                                            squad_numbers_2->save(frame.path_2);
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                            if (g_009cd1fc != 0 && here::fn_007a1710() < count) {
                                                                                                                                                                                                                                                goto L303_l;
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                            screens.send_message_packet(frame.out, 37, second, -1);
                                                                                                                                                                                                                                            if ((game_settings->options & 0x8000) != 0) {
                                                                                                                                                                                                                                                if (add_files_to_zip(frame.path_2, frame.folder, temp_file_pattern, mode, 3) != 0) {
                                                                                                                                                                                                                                                    count_2 = value_3;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                                                                                                                                                                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2c82, g_00a817a4);
                                                                                                                                                                                                                                                    goto L310_l;
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            } else if (add_files_to_zip(frame.path_2, frame.folder, temp_file_pattern, mode, 4) != 0) {
                                                                                                                                                                                                                                                count_2 = value_3;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                                                                                                                                                                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2c8a, g_00a817a4);
                                                                                                                                                                                                                                                goto L310_l;
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            goto L301_l;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        goto L294_l;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    goto L289_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                goto L301_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            goto L294_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        goto L289_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    goto L301_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                goto L294_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            goto L289_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        goto L301_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    goto L294_l;
                                                                                                                                                                                                }
                                                                                                                                                                                            } else {
                                                                                                                                                                                                goto L289_l;
                                                                                                                                                                                            }
                                                                                                                                                                                        } else {
                                                                                                                                                                                            goto L294_l;
                                                                                                                                                                                        }
                                                                                                                                                                                    } else {
                                                                                                                                                                                        goto L289_l;
                                                                                                                                                                                    }
                                                                                                                                                                                } else {
                                                                                                                                                                                    goto L301_l;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                goto L294_l;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            goto L289_l;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        goto L301_l;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    goto L294_l;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                goto L289_l;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            g_00dd7134 = count;
                                                                                                                                                            count = 0;
                                                                                                                                                            goto L249_l;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        goto L301_l;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    goto L294_l;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                goto L289_l;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            goto L301_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        goto L294_l;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    goto L289_l;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                goto L301_l;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            goto L294_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L289_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    goto L301_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L294_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            goto L289_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        goto L301_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    goto L294_l;
                                                                                                }
                                                                                            } else {
                                                                                                goto L289_l;
                                                                                            }
                                                                                        } else {
                                                                                            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2a24, g_00a817dc);
                                                                                            goto L288_l;
                                                                                        }
                                                                                    } else {
                                                                                        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2a1c, g_00a81814);
                                                                                        format_text(message_title, g_009c7774);
                                                                                        format_text(message_body, g_009c7680, message_text);
                                                                                        show_message(message_title, message_body, 0);
                                                                                        flush_buffered((u32)&frame.value);
                                                                                        count = 0;
                                                                                        goto L249_l;
                                                                                    }
                                                                                } else {
                                                                                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2a14, g_00a81848);
                                                                                    format_text(message_title, g_009c7774);
                                                                                    format_text(message_body, g_009c7680, message_text);
                                                                                    show_message(message_title, message_body, 0);
                                                                                    flush_buffered((u32)&frame.value);
                                                                                    count = 0;
                                                                                    goto L249_l;
                                                                                }
                                                                            } else {
                                                                                split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2a0e, g_00a81880);
                                                                                goto L288_l;
                                                                            }
                                                                        } else {
                                                                            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2a06, g_00a818c0);
                                                                            goto L268_l;
                                                                        }
                                                                    } else {
                                                                        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29fd, g_00a818fc);
                                                                        goto L262_l;
                                                                    }
                                                                } else {
                                                                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29f5, g_00a8194c);
                                                                    goto L288_l;
                                                                }
                                                            } else {
                                                                split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29ed, g_00a81994);
                                                                goto L268_l;
                                                            }
                                                        } else {
                                                            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29e5, g_00a819d0);
                                                            goto L262_l;
                                                        }
                                                    } else {
                                                        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29dd, g_00a81a04);
                                                        goto L288_l;
                                                    }
                                                } else {
                                                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29d5, g_00a81a3c);
                                                    goto L268_l;
                                                }
                                            } else {
                                                split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29cd, g_00a81a3c);
                                                goto L262_l;
                                            }
                                        } else {
                                            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29c5, g_00a81a6c);
                                            goto L288_l;
                                        }
                                    } else {
                                        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29bd, g_00a81aa4);
                                        goto L268_l;
                                    }
                                } else {
                                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29b5, g_00a81ae0);
                                    goto L262_l;
                                }
                            } else {
                                split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29aa, g_00a81b1c);
                                goto L288_l;
                            }
                        } else {
                            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x29a3, g_00a81c88);
                            format_text(message_title, g_00a81c70);
                            format_text(message_body, g_00a81b5c, message_text);
                            show_message(message_title, message_body, 0);
                            goto L313_l;
                        }
                    } else {
                        g_00dd7134 = count;
                        if ((u32)frame.path_2 != 0) {
                            fn_0094643a(frame.path_2);
                            count = 0;
                            goto L249_l;
                        }
                        goto L254_l;
                    }
                } else if (count_2 == count) {
                    second = 37;
                }
                count_2++;
                value_3 = count_2;
                step = 2;
            } while (count_2 <= 2);
            hall_of_fame->save_hall_of_fame();
            save_fifa_transfer_rules(frame.path_2);
            if ((game_settings->options & 0x20000000) != 0) {
                if (does_file_exist(path) != 0 && fn_0094643a(path) == -1) {
                    split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2ca7, g_00a81cc0);
                    format_text(message_title, g_009af90c);
                    format_text(message_body, g_009af828, message_text);
                    show_message(message_title, message_body, 0);
                }
                fn_00945ba4((u32)frame.path_2, path);
            }
            g_00dd7130 = count;
            g_00a801bc = 0;
            last_autosave_date.copy_date(&game_date);
            goto L249_l;
        L262_l:;
            ;
            format_text(message_title, g_009c7774);
            format_text(message_body, g_009c7680, message_text);
            show_message(message_title, message_body, 0);
            flush_buffered((u32)&frame.value);
            count = 0;
            goto L249_l;
        L268_l:;
            ;
            format_text(message_title, g_009c7774);
            format_text(message_body, g_009c7680, message_text);
            show_message(message_title, message_body, 0);
            flush_buffered((u32)&frame.value);
            count = 0;
            goto L249_l;
        L288_l:;
            ;
            format_text(message_title, g_009c7774);
            format_text(message_body, g_009c7680, message_text);
            show_message(message_title, message_body, 0);
            flush_buffered((u32)&frame.value);
            count = 0;
            goto L249_l;
        L289_l:;
            ;
            g_00dd7134 = count;
        L290_l:;
            ;
            if ((u32)frame.path_2 != 0) {
                fn_0094643a(frame.path_2);
                count = 0;
                goto L249_l;
            }
            goto L314_l;
        L292_l:;
            ;
            g_00dd7138 = count;
            if ((u32)frame.path_2 != 0) {
                fn_0094643a(frame.path_2);
                count = 0;
                goto L249_l;
            }
            goto L314_l;
        L294_l:;
            ;
            g_00dd7134 = count;
            goto L304_l;
        L299_l:;
            ;
            g_00dd7138 = count;
            if ((u32)frame.path_2 != 0) {
                fn_0094643a(frame.path_2);
                count = 0;
                goto L249_l;
            }
            goto L314_l;
        L301_l:;
            ;
            g_00dd7134 = count;
            if ((u32)frame.path_2 != 0) {
                fn_0094643a(frame.path_2);
                count = 0;
                goto L249_l;
            }
            goto L314_l;
        L303_l:;
            ;
            g_00dd7138 = count;
        L304_l:;
            ;
            if ((u32)frame.path_2 != 0) {
                fn_0094643a(frame.path_2);
                count = 0;
                goto L249_l;
            }
            goto L314_l;
        L310_l:;
            ;
            format_text(message_title, g_009c7774);
            format_text(message_body, g_009c7680, message_text);
            show_message(message_title, message_body, 0);
        L313_l:;
            ;
        L314_l:;
            ;
            count = 0;
        }
    }
L249_l:;
    ;
    return count;
L254_l:;
    ;
    count = 0;
    goto L249_l;
}
