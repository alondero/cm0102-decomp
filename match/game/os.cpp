// os.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007a16d0 plays
extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

s32 get_physical_memory_megabytes()
{
    s32 values[8];
    values[0] = 32;
    GlobalMemoryStatus((u32)values);
    return values[2] / 0x100000;
}

// fn_007a1710 plays
extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

u32 get_available_memory_megabytes()
{
    s32 values[8];
    values[0] = 32;
    GlobalMemoryStatus((u32)values);
    return (u32)(values[5] + values[3]) >> 20;
}

// fn_007a1750 exact
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(s32);
struct R16 { s32 a, b, c, d; };

s8 get_processor_speed_class()
{
    s32 values[9];
    R16 r;
    R16 t;
    s32 processor_type;
    s32 library;
    print_to_text(text_buffer, string_format, build_file_path(extra_data_folder, get_processor_speed_class_text_1));
    library = LoadLibraryA((u32)text_buffer);
    if (library != 0) {
        R16 *(*f)(R16 *, s32) = (R16 *(*)(R16 *, s32))GetProcAddress(library, (u32)cpu_speed_export_name);
        r = *f(&t, 0);
        FreeLibrary(library);
    }
    if (library == 0 || r.a == 0 && r.b == 0) {
        r.c = 150;
    }
    GetSystemInfo((u32)values);
    processor_type = values[6];
    if (processor_type != 386 && processor_type != 486 && processor_type == 586) {
        if ((s16)r.c > 300) {
            return 0;
        }
        return (u8)((s16)r.c <= 200) + 1;
    }
    return 2;
}

// fn_007a1820 plays
extern "C" __declspec(dllimport) s32 __stdcall GetDiskFreeSpaceA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
#pragma pack(1)

s32 get_free_disk_megabytes(char *drive_path)
{
    struct Frame {
        u8 unused[4];
        s32 bytes_per_sector;
        s32 sectors_per_cluster;
        s32 part_c;
        char text[8];
        s32 total_clusters;
        char text_2[8];
        char text_3[8];
        char text_4[148];
        u8 unused_2[512];
    } frame;
    *(s32 *)frame.text_4 = 148;
    if (GetVersionExA((u32)frame.text_4) == 0) {
        return 150;
    }
    s32 platform = *(s32 *)&frame.text_4[16];
    if (platform != 2) {
        if (platform == 1) {
            u32 major_version = *(u32 *)&frame.text_4[4];
            if (major_version <= 4 && (major_version != 4 || *(u32 *)&frame.text_4[8] <= 0) && (u16)*(s32 *)&frame.text_4[12] <= 1000) {
                if (GetDiskFreeSpaceA((s32)drive_path, (u32)&frame.sectors_per_cluster, (u32)&frame.bytes_per_sector, (u32)&frame.part_c, (u32)&frame.total_clusters) != 0) {
                    return (u32)(frame.sectors_per_cluster * frame.bytes_per_sector * frame.part_c) >> 20;
                }
                return 150;
            }
        } else {
            return 0;
        }
    }
    s32 library = LoadLibraryA((u32)disk_free_space_kernel_library_name);
    if (library == 0) {
        REPORT_ERROR(os_source, 317);
        return 150;
    }
    s32 function = GetProcAddress(library, (u32)disk_free_space_export_name);
    if (function == 0) {
        REPORT_ERROR(os_source, 331);
        FreeLibrary(library);
        return 150;
    }
    if (((s32 (__stdcall *)(s32, s32, s32, s32))function)((s32)drive_path, (u32)frame.text, (u32)frame.text_2, (u32)frame.text_3) == 0) {
        REPORT_ERROR(os_source, 344);
        FreeLibrary(library);
        return 150;
    }
    if (*(s32 *)&frame.text[4] != 0) {
        FreeLibrary(library);
        return 0x1000;
    }
    u32 free_bytes = *(u32 *)frame.text;
    FreeLibrary(library);
    return free_bytes >> 20;
    return 150;
}

// fn_007a1a70 exact
void register_exit_hook()
{
    at_exit((u32)do_nothing_at_exit_os);
}

// fn_007a1a80 exact
void do_nothing_at_exit_os()
{
}

// fn_007a1a90 exact
void Physio::send_physio_report(Person *physio, Person *player)
{
    s16 fitness;
    s16 local_ee;
    s16 p[2];
    s8 familiarity;
    if (physio != 0 && physio->club != 0 && player != 0 && player->club != 0) {
        s32 days_at_club = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
        s32 n = 21 - player->adaptability;
        if (days_at_club > 1000 && player->loyalty > 10) {
            familiarity = 1;
        } else {
            familiarity = days_at_club < n * 5 + 90 ? 2 : 4;
        }
        *(s8 *)((u8 *)&fitness + 1) = get_age_group(player);
        get_personality_flags(player, physio, (u32)&p[1], (u32)&p[0]);
        judge_player_fitness(physio, player, (u32)&local_ee, (u32)&fitness);
        Message message(0x1392, 0);
        ((NewsObject *)&message)->set_value(0, physio->id);
        ((NewsObject *)&message)->set_value(1, physio->first_name->id);
        ((NewsObject *)&message)->set_value(2, physio->second_name->id);
        ((NewsObject *)&message)->set_value(3, physio->common_name->id);
        ((NewsObject *)&message)->set_value(4, player->id);
        ((NewsObject *)&message)->set_value(5, player->first_name->id);
        ((NewsObject *)&message)->set_value(6, player->second_name->id);
        ((NewsObject *)&message)->set_value(7, player->common_name->id);
        ((NewsObject *)&message)->set_value(8, local_ee);
        ((NewsObject *)&message)->set_value(9, *(s8 *)&fitness);
        ((NewsObject *)&message)->set_value(10, *(s8 *)((u8 *)&fitness + 1));
        ((NewsObject *)&message)->set_value(11, familiarity);
        ((NewsObject *)&message)->set_value(12, p[1]);
        ((NewsObject *)&message)->set_value(13, p[0]);
        PlayerInjury *injury = injury_manager->get_current_injury(player);
        if (injury != 0) {
            ((NewsObject *)&message)->set_value(14, injury->injury_type);
            ((NewsObject *)&message)->set_value(15, injury->days_remaining);
        } else {
            ((NewsObject *)&message)->set_value(14, -1);
            ((NewsObject *)&message)->set_value(15, -1);
        }
        news_manager->send_to_club((char *)&message, physio->club);
    }
}

// fn_007a1cd0 plays
struct T {
    s8 get_injury_gender(s8);  // fn_006306e0
};
#pragma pack(1)

void Physio::write_physio_report_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        char arguments[200];
        char text[200];
        char text_2[200];
        char text_3[100];
        char out[100];
        char out_2[200];
        char out_3[200];
        char text_4[200];
        char out_4[1000];
        char out_5[1000];
        char out_6[1000];
    } frame;
    char *player_name_table;
    Club *second_index;
    Club *first_index;
    char *physio_name_table;
    Club *second_index_2;
    Club *first_index_2;
    s32 has_extra;
    s32 has_injury;
    s8 injury_gender_6;
    s32 physio_index = news_item->get_value(0);
    first_index_2 = (Club *)news_item->get_value(1);
    second_index_2 = (Club *)news_item->get_value(2);
    physio_name_table = (char *)news_item->get_value(3);
    s32 player_index = news_item->get_value(4);
    first_index = (Club *)news_item->get_value(5);
    second_index = (Club *)news_item->get_value(6);
    player_name_table = (char *)news_item->get_value(7);
    s32 report_flags = news_item->get_value(8);
    s32 old_injury = news_item->get_value(9);
    news_item->get_value(10);
    news_item->get_value(11);
    s8 strength_flags = news_item->get_value(12);
    s8 weakness_flags = news_item->get_value(13);
    s32 injury_kind = news_item->get_value(14);
    s32 injury_weeks = news_item->get_value(15);
    format_name_by_indexes(first_index_2, second_index_2, physio_name_table, frame.arguments, 200, 1, physio_index);
    format_name_by_indexes(first_index_2, second_index_2, physio_name_table, frame.text_4, 200, 5, physio_index);
    format_name_by_indexes(first_index, second_index, player_name_table, frame.text, 200, 1, player_index);
    format_name_by_indexes(first_index, second_index, player_name_table, frame.text_2, 200, 5, player_index);
    frame.out_4[0] = 0;
    frame.out_5[0] = 0;
    frame.out_6[0] = 0;
    if (part != 0) {
        if (report_flags == 16) {
            format_text(frame.out_4, physio_report_news_text_1, frame.arguments, frame.text);
            has_extra = 0;
        } else {
            if ((s8)(report_flags & 2) != 0) {
                if ((s8)(report_flags & 32) != 0) {
                    format_text(frame.out_4, physio_report_news_text_2, 100, 100, frame.arguments, frame.text);
                } else if ((s8)(report_flags & 64) != 0) {
                    format_text(frame.out_4, physio_report_news_text_3, 100, 100, frame.arguments, frame.text);
                } else {
                    format_text(frame.out_4, physio_report_news_text_4, 100, 100, frame.arguments, frame.text);
                }
            } else if ((s8)(report_flags & 8) != 0) {
                format_text(frame.out_4, physio_report_news_text_5, 100, 100, frame.arguments, frame.text);
            } else if ((s8)(report_flags & 1) != 0) {
                format_text(frame.out_4, physio_report_news_text_6, 100, 100, frame.arguments, frame.text);
            } else if (injury_kind != -1) {
                format_text(frame.out_4, physio_report_news_text_7, 100, 100, frame.arguments, frame.text);
            } else {
                format_text(frame.out_4, physio_report_news_text_8, 100, 100, frame.arguments, frame.text);
            }
            has_extra = 0;
            if (report_flags == 0) {
                if ((s8)(strength_flags & 32) != 0) {
                    format_text(frame.out_6, physio_report_news_text_9, 100, frame.text_2);
                    has_extra = 1;
                } else {
                    has_extra = 0;
                    if ((s8)(weakness_flags & 32) != 0) {
                        format_text(frame.out_6, physio_report_news_text_10, 100, frame.text_2);
                        has_extra = 1;
                    }
                }
            }
        }
        if (injury_kind != -1) {
            has_injury = 1;
            injury_manager->describe_injury_type(injury_kind, frame.out, 100, 1);
            format_time_length(injury_weeks, frame.text_3, 100, 1);
            if (old_injury > -1) {
                injury_manager->describe_injury_type(old_injury, frame.out_2, 100, 1);
            }
            if ((s8)(report_flags & 1) != 0) {
                if (old_injury == injury_kind) {
                    s8 injury_gender_5 = injury_manager->get_injury_gender(injury_kind);
                    format_text(frame.out_5, physio_report_news_text_11, 100, ((T *)injury_manager)->get_injury_gender(injury_kind), injury_gender_5, frame.text_2, frame.out, frame.text_3, frame.text_4);
                } else if (old_injury > -1) {
                    s8 injury_gender_4 = injury_manager->get_injury_gender(old_injury);
                    format_text(frame.out_5, physio_report_news_text_12, 100, 100, ((T *)injury_manager)->get_injury_gender(old_injury), injury_gender_4, frame.arguments, frame.text, frame.out_2);
                } else {
                    injury_gender_6 = injury_manager->get_injury_gender(injury_kind);
                    format_text(frame.out_5, physio_report_news_text_13, 100, ((T *)injury_manager)->get_injury_gender(injury_kind), injury_gender_6, frame.text_2, frame.out, frame.text_3);
                    has_injury = 1;
                }
            } else {
                injury_gender_6 = injury_manager->get_injury_gender(injury_kind);
                format_text(frame.out_5, physio_report_news_text_13, 100, ((T *)injury_manager)->get_injury_gender(injury_kind), injury_gender_6, frame.text_2, frame.out, frame.text_3);
                has_injury = 1;
            }
        } else if ((s8)(report_flags & 1) != 0 && old_injury > -1) {
            has_injury = 1;
            injury_manager->describe_injury_type(old_injury, frame.out_2, 100, 1);
            s8 injury_gender_3 = injury_manager->get_injury_gender(old_injury);
            format_text(frame.out_5, physio_report_news_text_14, 100, 100, ((T *)injury_manager)->get_injury_gender(old_injury), injury_gender_3, frame.arguments, frame.text, frame.out_2);
        } else if ((s8)(report_flags & 2) != 0) {
            has_injury = 0;
            if (old_injury > -1) {
                has_injury = 1;
                injury_manager->describe_injury_type(old_injury, frame.out_2, 100, 1);
                s8 injury_gender_2 = injury_manager->get_injury_gender(old_injury);
                format_text(frame.out_5, physio_report_news_text_15, 100, 100, ((T *)injury_manager)->get_injury_gender(old_injury), injury_gender_2, frame.arguments, frame.text, frame.out_2);
            }
        } else {
            has_injury = 0;
            if (old_injury > -1) {
                has_injury = 1;
                injury_manager->describe_injury_type(old_injury, frame.out_2, 100, 1);
                s8 injury_gender = injury_manager->get_injury_gender(old_injury);
                format_text(frame.out_5, physio_report_news_text_16, 100, 100, ((T *)injury_manager)->get_injury_gender(old_injury), injury_gender, frame.arguments, frame.text, frame.out_2);
            }
        }
        if ((report_flags & 256) != 0 && old_injury > -1) {
            if ((report_flags & 512) != 0) {
                format_text(frame.out_3, physio_report_news_text_17);
            } else {
                u32 injury_case = old_injury - 11;
                switch ((s32)injury_case) {
                case 0:
                case 6:
                case 12:
                case 19:
                case 24:
                case 30:
                case 48:
                case 65:
                    format_text(frame.out_3, physio_report_news_text_18);
                    break;
                default:
                    format_text(frame.out_3, physio_report_news_text_19);
                    break;
                }
            }
            if ((s8)has_injury != 0) {
                if ((u32)frame.out_4 != 0 && frame.out_4[0] != 0) {
                    print_to_text(text_buffer, physio_report_format, frame.out_4, frame.out_5, frame.out_3);
                } else {
                    print_to_text(text_buffer, two_string_format, frame.out_5, frame.out_3);
                }
            } else {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_3);
            }
        } else if ((s8)has_injury != 0) {
            if ((s8)has_extra != 0) {
                print_to_text(text_buffer, physio_report_format, frame.out_4, frame.out_6, frame.out_5);
            } else {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_5);
            }
        } else {
            if ((s8)has_extra != 0) {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_6);
            } else {
                print_to_text(text_buffer, string_format, frame.out_4);
            }
        }
    } else {
        s32 variant = (player_index + physio_index) % 3;
        switch (variant) {
        default:
            format_text(text_buffer, physio_report_news_text_20, 100, 100, frame.text_4, frame.text_2);
            break;
        case 1:
            format_text(text_buffer, physio_report_news_text_21, 100, frame.text_2);
            break;
        case 0:
            format_text(text_buffer, physio_report_news_text_22, 100, 100, frame.text_4, frame.text_2);
            break;
        }
    }
    comp_text->set_text(text_buffer);
    s32 physio_offset = physio_index * 110;
    if (matches_person_identity((Person *)(physio_offset + (s32)persons), first_index_2, second_index_2, physio_name_table, 0) != 0) {
        comp_text->add_replacement(frame.arguments, 2007, physio_offset + (s32)persons);
        comp_text->add_replacement(frame.text_4, 2007, physio_offset + (s32)persons);
    }
    s32 player_offset = player_index * 110;
    if (matches_person_identity((Person *)(player_offset + (s32)persons), first_index, second_index, player_name_table, 0) != 0) {
        comp_text->add_replacement(frame.text, 2007, player_offset + (s32)persons);
        comp_text->add_replacement(frame.text_2, 2007, player_offset + (s32)persons);
    }
}
