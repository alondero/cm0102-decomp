// spa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0084caf0 exact
void SpaCup::release_sound_device()
{
    s32 device = this->sound_device;
    if (device != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)device + 8))(device);
    }
    this->sound_device = 0;
}

// fn_0084cb10 exact
u32 SpaCup::release_all_sounds()
{
    s32 *self = (s32 *)this;
    s32 result;
    s32 device = self[10];
    if (device != 0) {
        for (s16 i = 0; i < 10; i++) {
            result = self[10];
            if (result != 0 && (s8)i >= 0 && (s8)i < 10) {
                result = self[(s8)i];
                if (result != 0) {
                    ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)result + 72))(result);
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)self[(s8)i] + 52))(self[(s8)i], 0);
                    result = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)self[(s8)i] + 8))(self[(s8)i]);
                    self[(s8)i] = 0;
                }
            }
        }
        return result;
    }
    return device;
}

// fn_0084cb70 exact
void SpaCup::release_sound(s32 index)
{
    void *self = (void *)this;
    u32 *slot;
    u32 (__stdcall *target)(void *);
    u32 (__stdcall *target2)(void *, u32);
    u32 eax = *(u32 *)((u8 *)self + 0x28);
    if (eax != 0) {
        u32 al = index;
        eax = eax & 0xffffff00u | al;
        if ((s8)al < 0) {
            eax;
            return;
        }
        if ((s8)al >= 10) {
            eax;
            return;
        }
        slot = (u32 *)((u8 *)self + (u32)(s32)(s8)al * 4u);
        eax = *slot;
        if (eax != 0) {
            u32 item = eax;
            u32 ecx_word = *(u32 *)item;
            target = (u32 (__stdcall *)(void *))((u32 *)ecx_word)[0x48 / 4];
            target((void *)item);
            item = *slot;
            u32 edx_word = *(u32 *)item;
            target2 = (u32 (__stdcall *)(void *, u32))((u32 *)edx_word)[0x34 / 4];
            target2((void *)item, 0);
            item = *slot;
            ecx_word = *(u32 *)item;
            eax = ((u32 (__stdcall *)(void *))((u32 *)ecx_word)[8 / 4])((void *)item);
            *slot = 0;
            eax;
            return;
        }
        0;
        return;
    }
    0;
}

// fn_0084cbc0 exact
s8 SpaCup::play_sound_file(s8 pan_side, char *file_name, s32 looping)
{
    s32 pan;
    s16 slot = -1;
    if (this->sound_device != 0 && file_name != 0) {
        s16 i = 0;
        while (slot == -1) {
            if (i >= 10) {
                if (slot != -1) {
                    break;
                }
                return -1;
            }
            if (this->sound_buffers[i] == 0) {
                slot = i;
            }
            i++;
        }
        switch (pan_side) {
        case 2:
            pan = 0;
            break;
        case 1:
            pan = 0x1388;
            break;
        case 0:
            pan = -0x1388;
            break;
        default:
            return -1;
        }
        if (load_wave_file(slot, file_name) != 0) {
            s32 buffer_slot = (s32)&this->sound_buffers[slot];
            s32 sound_object = *(s32 *)buffer_slot;
            if (sound_object != 0) {
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)sound_object + 64))(sound_object, pan);
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 60))(*(s32 *)buffer_slot, 0x2710);
                ((void (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 48))(*(s32 *)buffer_slot, 0, 0, looping != 0);
            }
            return slot;
        }
    }
    return -1;
}

// fn_0084cc80 exact
u32 SpaCup::is_sound_playing(u32 index)
{
    if (this->sound_device != 0) {
        s8 slot = *(s8 *)&index;
        if (slot >= 0) {
            if (slot < 10) {
                SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[slot];
                if (sound_buffer != 0) {
                    ((void (__stdcall *)(s32, s32))*(s32 *)(sound_buffer->sound_buffers[0] + 36))((s32)sound_buffer, (u32)&index);
                    if ((s8)(*(s8 *)&index & 5) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_0084ccc0 exact
void SpaCup::set_sound_volume(s8 index, s32 percent)
{
    if (this->sound_device != 0 && index >= 0 && index < 10 && percent >= 0 && percent <= 100) {
        SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[index];
        if (sound_buffer != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)&((SpaCup *)sound_buffer->sound_buffers[0])->field_3c)((s32)sound_buffer, percent * 100 - 0x2710);
        }
    }
}

// fn_0084cd10 plays
#pragma pack(1)
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

u32 SpaCup::load_wave_file(s8 slot, char *file_name)
{
    struct Frame {
        s32 locked_audio_pointer;
        char text[20];
        s32 values[5];
        char text_2[8];
        s32 riff_wave_id;
        char text_3[32];
    } frame;
    char *wave_file;
    s32 sound_device = this->sound_device;
    frame.locked_audio_pointer = 0;
    if (sound_device != 0) {
        wave_file = open_file(file_name, binary_read_mode);
        if (wave_file != 0) {
            read_file((u32)frame.text_2, 44, 1, wave_file);
            if (here::compare_text_prefix((u32)frame.text_2, (u32)load_wave_file_text_1, 4) == 0 && here::compare_text_prefix((u32)&frame.riff_wave_id, (u32)load_wave_file_text_2, 4) == 0 && here::compare_text_prefix((u32)frame.text_3, (u32)load_wave_file_text_3, 3) == 0) {
                *(s32 *)frame.text = 0;
                *(s32 *)&frame.text[4] = 0;
                s32 block_align = *(s32 *)&frame.text_3[20];
                *(s32 *)&frame.text[8] = 0;
                *(s32 *)&frame.text[12] = 0;
                *(s16 *)frame.text = *(s16 *)&frame.text_3[8];
                *(s16 *)&frame.text[16] = 0;
                s32 sample_rate = *(s32 *)&frame.text_3[12];
                *(s16 *)&frame.text[12] = block_align;
                s16 channels = *(u16 *)&frame.text_3[10] > 1 ? 2 : 1;
                *(s32 *)&frame.text[4] = sample_rate;
                *(s16 *)&frame.text[2] = channels;
                s32 byte_rate = (u16)block_align * sample_rate;
                frame.values[0] = 0;
                *(s16 *)&frame.text[14] = *(s16 *)&frame.text_3[22];
                s32 sample_bytes = *(s32 *)&frame.text_3[28];
                frame.values[1] = 0;
                file_name = (char *)sample_bytes;
                frame.values[2] = 0;
                frame.values[2] = sample_bytes;
                *(s32 *)&frame.text[8] = byte_rate;
                frame.values[3] = 0;
                frame.values[4] = 0;
                s32 buffer_slot = (s32)&this->sound_buffers[slot];
                s32 device = this->sound_device;
                frame.values[4] = (u32)frame.text;
                frame.values[0] = 20;
                frame.values[1] = 226;
                if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)device + 12))(device, (u32)frame.values, buffer_slot, 0) == 0 && ((s32 (__stdcall *)(s32, s32, s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 44))(*(s32 *)buffer_slot, 0, (s32)file_name, (u32)&frame.locked_audio_pointer, (u32)&file_name, 0, 0, 0) == 0) {
                    read_file(frame.locked_audio_pointer, 1, (s32)file_name, wave_file);
                    close_file((s32)wave_file);
                    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 76))(*(s32 *)buffer_slot, frame.locked_audio_pointer, (s32)file_name, 0, 0) != 0) {
                        *(s32 *)buffer_slot = 0;
                        return 0;
                    }
                    return 1;
                }
                *(s32 *)buffer_slot = 0;
            }
            close_file((s32)wave_file);
        }
    }
    return 0;
}

// fn_0084cf00 exact
u8 SpaCup::find_free_sound_slot()
{
    s32 buffer_status;
    if (this->sound_device == 0) {
        return 0;
    }
    s16 i = 0;
    while (i < 10) {
        SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[i];
        if (sound_buffer != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)(sound_buffer->sound_buffers[0] + 36))((s32)sound_buffer, (u32)&buffer_status);
            if ((s8)(*(s8 *)&buffer_status & 5) == 0) {
                return i;
            }
        }
        i++;
    }
    return -1;
}

// fn_0084cf50 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct SpanishCupObject : CupObject {  // fn_0084cf50_0084d150
    SpanishCupObject(u16, u32);
    virtual ~SpanishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0084df70
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_spa_cup();  // fn_0084d740
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0084d220
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

SpanishCupObject::SpanishCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block182 *self = (Block182 *)this;
    char *zeroed_block;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_30 = 0xffffffffu;
    self->field_2c = 0;
    self->field_42 = 1;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 0x1b;
    self->field_b1 = 0;
    self->field_45 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    self->field_3e = 0x53;
    zeroed_block = (char *)allocate_zeroed(0x53, 6);
    self->field_a7 = (u32)zeroed_block;
    if (zeroed_block == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x52);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_28 = 0xf4240;
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(spa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x60);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    zeroed_block = (char *)new CompetitionStatsObject((u32)self);
    self->field_8 = (u32)zeroed_block;
    if (zeroed_block == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(spa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x67);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0084d130 exact
SpaCup *SpaCup::delete_this(u32 flags)
{
    SpaCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0084d150 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0084d150 : CupBase {
    virtual ~fn_0084d150();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0084df70
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_spa_cup();  // fn_0084d740
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0084d220
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0084d150::~fn_0084d150()
{
    void *self = (void *)this;
    char *edi_val;
    u32 block_to_free = (u32)((Cup *)self)->entrants;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_table;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_ties;
    if (block_to_free != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_to_free = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_to_free != 0) {
                free_memory(block_to_free);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    edi_val = (char *)((Cup *)self)->statistics;
    if (edi_val != 0) {
        ((T *)edi_val)->destroy_competition_stats();
        delete_object((s32)edi_val);
    }
}

// fn_0084d220 exact
void *SpaCup::get_round_schedule(s8 stage, u16 *round_count, u16 *first_round, u32 *stage_count)
{
    SpaCup *self_cup = this;
    void *pvVar1;
    char scratch[512];
    if (stage == -1) {
        if (stage_count != (u32 *)0x0) {
            *stage_count = 0;
        }
        *round_count = 7;
        *first_round = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(spa_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa8);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((u32)pvVar1, 0, 0x12, 7, 0, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 0, 0x1e, 7, 0, 2, 2, (s32)self_cup->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 0xe6;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 3;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 3;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x26;
            ((RoundSchedule2 *)pvVar1)->tie_count = 0x13;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x26;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 0;
            ((RoundSchedule2 *)pvVar1)->leg_count = 1;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 7;
            *(u32 *)((s32)pvVar1 + 0x5c) = 0;
            *(u32 *)((s32)pvVar1 + 0x60) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 100) = 0;
            set_round_day((u32)pvVar1, 1, 8, 8, 0, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 1, 0xd, 0xb, 0, 2, 2, (s32)self_cup->year, 0);
            *(u16 *)((s32)pvVar1 + 0x6f) = 10;
            *(u16 *)((s32)pvVar1 + 0x71) = 1;
            *(u16 *)((s32)pvVar1 + 0x73) = 3;
            *(u16 *)((s32)pvVar1 + 0x75) = 3;
            *(u16 *)((s32)pvVar1 + 0x77) = 0;
            *(u8 *)((s32)pvVar1 + 0x7f) = 4;
            *(u16 *)((s32)pvVar1 + 0x80) = 0x40;
            *(u16 *)((s32)pvVar1 + 0x82) = 0x20;
            *(u16 *)((s32)pvVar1 + 0x84) = 0x2d;
            *(u16 *)((s32)pvVar1 + 0x86) = 0x26;
            *(u8 *)((s32)pvVar1 + 0x88) = 0;
            *(u8 *)((s32)pvVar1 + 0x89) = 1;
            *(u8 *)((s32)pvVar1 + 0x8a) = 0;
            *(u32 *)((s32)pvVar1 + 0xc4) = 0;
            *(u32 *)((s32)pvVar1 + 200) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0xcc) = 0;
            set_round_day((u32)pvVar1, 2, 0xf, 0xb, 0, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 2, 3, 0, 1, 2, 2, (s32)self_cup->year, 0);
            *(u16 *)((s32)pvVar1 + 0xd7) = 0x14;
            *(u16 *)((s32)pvVar1 + 0xd9) = 2;
            *(u16 *)((s32)pvVar1 + 0xdb) = 3;
            *(u16 *)((s32)pvVar1 + 0xdd) = 3;
            *(u16 *)((s32)pvVar1 + 0xdf) = 0;
            *(u8 *)((s32)pvVar1 + 0xe7) = 4;
            *(u16 *)((s32)pvVar1 + 0xe8) = 0x20;
            *(u16 *)((s32)pvVar1 + 0xea) = 0x10;
            *(u16 *)((s32)pvVar1 + 0xec) = 0;
            *(u16 *)((s32)pvVar1 + 0xee) = 0;
            *(u8 *)((s32)pvVar1 + 0xf0) = 0;
            *(u8 *)((s32)pvVar1 + 0xf1) = 1;
            *(u8 *)((s32)pvVar1 + 0xf2) = 0;
            *(u32 *)((s32)pvVar1 + 300) = 0;
            *(u32 *)((s32)pvVar1 + 0x130) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0x134) = 0;
            set_round_day((u32)pvVar1, 3, 5, 0, 1, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 3, 10, 0, 1, 2, 2, (s32)self_cup->year, 0);
            *(u16 *)((s32)pvVar1 + 0x13f) = 0x1e;
            *(u16 *)((s32)pvVar1 + 0x141) = 3;
            *(u16 *)((s32)pvVar1 + 0x143) = 3;
            *(u16 *)((s32)pvVar1 + 0x145) = 0;
            *(u8 *)((s32)pvVar1 + 0x14f) = 4;
            *(u16 *)((s32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((s32)pvVar1 + 0x152) = 8;
            *(u16 *)((s32)pvVar1 + 0x154) = 0;
            *(u16 *)((s32)pvVar1 + 0x147) = 3;
            *(u16 *)((s32)pvVar1 + 0x156) = 0;
            *(u8 *)((s32)pvVar1 + 0x158) = 0;
            *(u8 *)((s32)pvVar1 + 0x159) = 2;
            *(u8 *)((s32)pvVar1 + 0x15a) = 7;
            *(u32 *)((s32)pvVar1 + 0x194) = 0;
            *(u32 *)((s32)pvVar1 + 0x198) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0x19c) = 0;
            set_round_day((u32)pvVar1, 4, 0x13, 0, 1, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 4, 0x1f, 0, 1, 2, 2, (s32)self_cup->year, 0);
            *(u16 *)((s32)pvVar1 + 0x1a7) = 0x78;
            *(u16 *)((s32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((s32)pvVar1 + 0x1ab) = 3;
            *(u16 *)((s32)pvVar1 + 0x1ad) = 0;
            *(u8 *)((s32)pvVar1 + 0x1b7) = 6;
            *(u16 *)((s32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((s32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((s32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((s32)pvVar1 + 0x1af) = 3;
            *(u16 *)((s32)pvVar1 + 0x1be) = 0;
            *(u8 *)((s32)pvVar1 + 0x1c0) = 0;
            *(u8 *)((s32)pvVar1 + 0x1c1) = 2;
            *(u8 *)((s32)pvVar1 + 0x1c2) = 7;
            *(u32 *)((s32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((s32)pvVar1 + 0x200) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0x204) = 0;
            set_round_day((u32)pvVar1, 5, 0x17, 1, 1, 4, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 5, 0xb, 3, 1, 2, 2, (s32)self_cup->year, 0);
            *(u16 *)((s32)pvVar1 + 0x20f) = 0x82;
            *(u16 *)((s32)pvVar1 + 0x211) = 5;
            *(u16 *)((s32)pvVar1 + 0x213) = 3;
            *(u16 *)((s32)pvVar1 + 0x215) = 0;
            *(u8 *)((s32)pvVar1 + 0x21f) = 6;
            *(u16 *)((s32)pvVar1 + 0x220) = 4;
            *(u16 *)((s32)pvVar1 + 0x222) = 2;
            *(u16 *)((s32)pvVar1 + 0x224) = 0;
            *(u16 *)((s32)pvVar1 + 0x217) = 3;
            *(u16 *)((s32)pvVar1 + 0x226) = 0;
            *(u8 *)((s32)pvVar1 + 0x228) = 0;
            *(u8 *)((s32)pvVar1 + 0x229) = 2;
            *(u8 *)((s32)pvVar1 + 0x22a) = 0xe;
            *(u32 *)((s32)pvVar1 + 0x264) = 0;
            *(u32 *)((s32)pvVar1 + 0x268) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0x26c) = 0;
            set_round_day((u32)pvVar1, 6, 0x1a, 3, 1, 3, (s32)self_cup->year);
            set_round_dates_with_time((u32)pvVar1, 6, 0x1a, 4, 1, 5, 1, (s32)self_cup->year, 4);
            *(u16 *)((s32)pvVar1 + 0x277) = 0x96;
            *(u16 *)((s32)pvVar1 + 0x279) = 6;
            *(u16 *)((s32)pvVar1 + 0x27b) = 0;
            *(u16 *)((s32)pvVar1 + 0x27d) = 3;
            *(u8 *)((s32)pvVar1 + 0x287) = 6;
            *(u16 *)((s32)pvVar1 + 0x288) = 2;
            *(u16 *)((s32)pvVar1 + 0x28a) = 1;
            *(u16 *)((s32)pvVar1 + 0x28c) = 0;
            *(u16 *)((s32)pvVar1 + 0x27f) = 0;
            *(u16 *)((s32)pvVar1 + 0x28e) = 0;
            *(u8 *)((s32)pvVar1 + 0x290) = 0;
            *(u8 *)((s32)pvVar1 + 0x291) = 1;
            *(u8 *)((s32)pvVar1 + 0x292) = 0;
            *(u32 *)((s32)pvVar1 + 0x2cc) = 0;
            *(u32 *)((s32)pvVar1 + 0x2d0) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 0x2d4) = 0;
            return pvVar1;
        }
    }
    return (void *)0x0;
}

// fn_0084d740 exact
struct T {
    s32 pick_cup_entrants();  // fn_0084d910
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

s8 Cup::update_for_date_spa_cup(s32 date, s32 allow_setup)
{
    char unused[256];
    char unused_2[256];
    char *entrants;
    if (this->is_active == 0 && uefa_seeding_2->year == this->season_year && allow_setup != 0) {
        entrants = (char *)this->entrants;
        if (entrants != 0) {
            free_memory((s32)entrants);
        }
        CupRound *round_table = this->round_table;
        if (round_table != 0) {
            free_memory((s32)round_table);
        }
        if (this->round_ties != 0) {
            for (s32 index = 0; index < this->round_count; index++) {
                CupTie *item = (CupTie *)((s32 *)this->round_ties)[index];
                if (item != 0) {
                    free_memory((s32)item);
                }
            }
            free_memory((s32)this->round_ties);
        }
        this->is_active = 1;
        if (((T *)this)->pick_cup_entrants() < 0) {
            REPORT_ERROR(spa_cup_source, 353);
            return 0;
        }
        if (((V8c_0 *)this)->call() < 0) {
            REPORT_ERROR(spa_cup_source, 360);
            return 0;
        }
        if (((V94_1 *)this)->call() < 0) {
            REPORT_ERROR(spa_cup_source, 367);
            return 0;
        }
        ((V5c_2 *)this)->call();
    }
    return update_on_date(date, allow_setup);
}

// fn_0084d910 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Cup::pick_cup_entrants()
{
    struct Frame {
        char out_info[32];
        s32 values[20];
        s32 values_2[20];
        s32 values_3[22];
        u8 unused[512];
    } frame;
    s32 european_left;
    s32 european_offset;
    s32 appended_count;
    s32 first_division_left;
    s32 second_division_total;
    s32 open_place_total;
    s32 european_source_address;
    s32 european_source_next;
    s32 entrant_offset;
    s32 first_source_address;
    s32 first_source_next;
    s32 second_left;
    s32 second_entrant_offset;
    s32 second_source_address;
    s32 second_source_next;
    s32 filler_index;
    s32 filled_count;
    s32 filler_entrant_offset;
    s32 unfilled_places;
    Club *filler_club;
    char *entrant_base;
    s32 filler_division_id;
    Competition *filler_division;
    Nation *filler_nation;
    s32 scan_index;
    s32 open_places;
    s32 lower_count;
    s32 scanned_entrant_offset;
    Club *scanned_club;
    char *entrant_list;
    s32 scanned_division_id;
    Competition *scanned_division;
    s32 places_left;
    s32 candidate_entrant_offset;
    s32 candidate_club;
    s32 candidate_read_address;
    s32 placed_count;
    s32 candidate_index;
    s32 value_23;
    s32 lower_club_index;
    s32 next_candidate_count;
    s32 candidate_count;
    Club *lower_club;
    s32 candidate_address;
    s32 lower_division_id;
    Competition *lower_division;
    Competition *competition;
    char *entrant_memory;
    s32 remaining_places;
    s32 euro_count;
    s32 top_count;
    s32 i;
    s32 next_second_count;
    s32 second_division_count;
    Club *club;
    Competition *last_division_4;
    s32 euro_flag;
    Nation *club_nation;
    s32 club_total;
    club_total = club_count - nation_count * 2;
    club = clubs;
    *(s32 *)&frame.out_info[12] = 0;
    *(s32 *)&frame.out_info[16] = 0;
    *(s32 *)&frame.out_info[28] = 0;
    *(s32 *)&frame.out_info[24] = 0;
    i = 0;
    if (club_total > 0) {
        euro_count = 0;
        top_count = 0;
        do {
            club_nation = club->nation;
            if (club_nation != 0 && club_nation->id == SPAIN && (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0)) {
                euro_flag = club->euro_flag;
                if (euro_flag != -1 && euro_flag != INTER_TOTO_CUP && (s16)euro_count < 20 && (s16)euro_count < 7) {
                    frame.values[(s16)euro_count++] = (s32)club;
                } else {
                    last_division_4 = club->last_division;
                    if (last_division_4 != 0 && last_division_4->id == SPANISH_FIRST_DIVISION && (s16)top_count < 20) {
                        frame.values_2[(s16)top_count++] = (s32)club;
                    } else if (last_division_4 != 0 && last_division_4->id == SPANISH_SECOND_DIVISION) {
                        second_division_count = *(s32 *)&frame.out_info[16];
                        if ((s16)second_division_count < 22) {
                            next_second_count = second_division_count + 1;
                            frame.values_3[(s16)second_division_count] = (s32)club;
                            *(s32 *)&frame.out_info[16] = next_second_count;
                        }
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        *(s32 *)&frame.out_info[28] = top_count;
        *(s32 *)&frame.out_info[24] = euro_count;
    } else {
        euro_count = 0;
        top_count = 0;
    }
    remaining_places = -*(s32 *)&frame.out_info[16] - top_count - euro_count + 83;
    this->team_count = 83;
    *(s32 *)&frame.out_info[4] = remaining_places;
    entrant_memory = (char *)allocate_zeroed(83, 6);
    scan_index = 0;
    value_23 = 0;
    this->entrants = (EntrantList *)entrant_memory;
    if (entrant_memory == 0) {
        REPORT_ERROR(spa_cup_source, 480);
        return -1;
    }
    competition = this->competition;
    lower_count = 0;
    placed_count = 0;
    *(s32 *)&frame.out_info[8] = 0;
    if ((s8)(competition->nation->league_selected & 4) != 0) {
        *(s32 *)&frame.out_info[20] = allocate(720);
        if (*(s32 *)&frame.out_info[20] == 0) {
            REPORT_ERROR(spa_cup_source, 494);
            return 0;
        }
        lower_club = clubs;
        if (club_count - nation_count * 2 > 0) {
            lower_club_index = 0;
            candidate_address = *(s32 *)&frame.out_info[20];
            do {
                if (*(s32 *)&frame.out_info[12] >= 120) {
                    break;
                }
                if (lower_club->nation != 0) {
                    lower_division = lower_club->last_division;
                    if (lower_division != 0) {
                        lower_division_id = lower_division->id;
                        if ((lower_division_id == SPANISH_SECOND_DIVISION_B || lower_division_id == SPANISH_SECOND_DIVISION_B1 || lower_division_id == SPANISH_SECOND_DIVISION_B2 || lower_division_id == SPANISH_SECOND_DIVISION_B3 || lower_division_id == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(lower_club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && lower_club->euro_flag == -1) {
                            candidate_count = *(s32 *)&frame.out_info[12];
                            *(s32 *)candidate_address = (s32)lower_club;
                            next_candidate_count = candidate_count + 1;
                            *(s8 *)(candidate_address + 4) = lower_club->last_position;
                            *(s32 *)&frame.out_info[12] = next_candidate_count;
                            candidate_address += 6;
                        }
                    }
                }
                lower_club_index++;
                lower_club++;
            } while (lower_club_index < club_count - nation_count * 2);
            value_23 = 0;
        }
        here::sort_array(*(s32 *)&frame.out_info[20], *(s32 *)&frame.out_info[12], 6, (u32)compare_by_pot);
        places_left = *(s16 *)&frame.out_info[4];
        candidate_index = 0;
        if (places_left > value_23) {
            candidate_read_address = *(s32 *)&frame.out_info[20];
            candidate_entrant_offset = places_left * 6;
            while (1) {
                if (candidate_index < *(s32 *)&frame.out_info[12]) {
                    candidate_club = *(s32 *)candidate_read_address;
                    *(s32 *)&frame.out_info[8] = placed_count + 1;
                    candidate_entrant_offset -= 6;
                    places_left--;
                    candidate_index++;
                    candidate_read_address += 6;
                    *(s32 *)(candidate_entrant_offset + (s32)this->entrants) = candidate_club;
                    *(s8 *)(candidate_entrant_offset + (s32)this->entrants + 4) = 0;
                    *(s8 *)(candidate_entrant_offset + (s32)this->entrants + 5) = 0;
                    if (places_left <= 0) {
                        break;
                    }
                    placed_count = *(s32 *)&frame.out_info[8];
                } else {
                    break;
                }
            }
        }
        free_memory(*(s32 *)&frame.out_info[20]);
    } else {
        scanned_club = clubs;
        if (club_count - nation_count * 2 > 0) {
            do {
                if (scanned_club->nation != 0) {
                    scanned_division = scanned_club->last_division;
                    if (scanned_division != 0) {
                        scanned_division_id = scanned_division->id;
                        if ((scanned_division_id == SPANISH_SECOND_DIVISION_B || scanned_division_id == SPANISH_SECOND_DIVISION_B1 || scanned_division_id == SPANISH_SECOND_DIVISION_B2 || scanned_division_id == SPANISH_SECOND_DIVISION_B3 || scanned_division_id == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(scanned_club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && scanned_club->euro_flag == -1) {
                            open_places = *(s16 *)&frame.out_info[4];
                            entrant_list = (char *)this->entrants;
                            lower_count++;
                            *(s32 *)&frame.out_info[8] = lower_count;
                            scanned_entrant_offset = open_places * 6 - lower_count * 6;
                            *(s32 *)(scanned_entrant_offset + (s32)entrant_list) = (s32)scanned_club;
                            *(s8 *)(scanned_entrant_offset + (s32)this->entrants + 4) = 0;
                            *(s8 *)(scanned_entrant_offset + (s32)this->entrants + 5) = 0;
                            if (lower_count >= open_places) {
                                break;
                            }
                        }
                    }
                }
                scan_index++;
                scanned_club++;
            } while (scan_index < club_count - nation_count * 2);
        }
    }
    open_place_total = *(s16 *)&frame.out_info[4];
    unfilled_places = open_place_total - *(s32 *)&frame.out_info[8];
    *(s32 *)&frame.out_info[4] = open_place_total;
    if (unfilled_places > 0) {
        filler_club = clubs;
        filler_index = 0;
        if (club_count - nation_count * 2 > 0) {
            filler_entrant_offset = unfilled_places * 6;
            do {
                filler_nation = filler_club->nation;
                if (filler_nation != 0 && filler_nation->id == SPAIN && (get_linked_club(filler_club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && filler_club->euro_flag == -1) {
                    filler_division = filler_club->last_division;
                    if (filler_division == 0 || (filler_division_id = filler_division->id) == A_LOWER_DIVISION || filler_division_id == SPANISH_LOWER_DIVISION) {
                        entrant_base = (char *)this->entrants;
                        filler_entrant_offset -= 6;
                        filled_count = *(s32 *)&frame.out_info[8] += 1;
                        *(s32 *)((s32)entrant_base + filler_entrant_offset) = (s32)filler_club;
                        *(s8 *)((s32)this->entrants + filler_entrant_offset + 4) = 0;
                        *(s8 *)((s32)this->entrants + filler_entrant_offset + 5) = 0;
                        if (filled_count >= open_place_total) {
                            break;
                        }
                    }
                }
                filler_index++;
                filler_club++;
            } while (filler_index < club_count - nation_count * 2);
        }
    }
    second_division_total = *(s16 *)&frame.out_info[16];
    appended_count = 0;
    if (second_division_total > 0) {
        second_entrant_offset = open_place_total * 6;
        second_source_address = (u32)frame.values_3;
        second_left = second_division_total;
        do {
            second_source_next = second_source_address + 4;
            *(s32 *)((s32)this->entrants + second_entrant_offset) = *(s32 *)second_source_address;
            *(s8 *)((s32)this->entrants + second_entrant_offset + 4) = 0;
            *(s8 *)((s32)this->entrants + second_entrant_offset + 5) = 0;
            second_entrant_offset += 6;
            second_left--;
            second_source_address = second_source_next;
        } while (second_left != 0);
        open_place_total = *(s32 *)&frame.out_info[4];
        appended_count = second_division_total;
    }
    first_division_left = *(s16 *)&frame.out_info[28];
    if (first_division_left > 0) {
        entrant_offset = open_place_total * 6 + appended_count * 6;
        appended_count += first_division_left;
        first_source_address = (u32)frame.values_2;
        do {
            first_source_next = first_source_address + 4;
            *(s32 *)((s32)this->entrants + entrant_offset) = *(s32 *)first_source_address;
            *(s8 *)((s32)this->entrants + entrant_offset + 4) = 0;
            *(s8 *)((s32)this->entrants + entrant_offset + 5) = 0;
            entrant_offset += 6;
            first_division_left--;
            first_source_address = first_source_next;
        } while (first_division_left != 0);
        open_place_total = *(s32 *)&frame.out_info[4];
    }
    european_left = *(s16 *)&frame.out_info[24];
    if (european_left > 0) {
        european_offset = open_place_total * 6 + appended_count * 6;
        european_source_address = (u32)frame.values;
        do {
            european_source_next = european_source_address + 4;
            *(s32 *)((s32)this->entrants + european_offset) = *(s32 *)european_source_address;
            *(s8 *)((s32)this->entrants + european_offset + 4) = 0;
            *(s8 *)((s32)this->entrants + european_offset + 5) = 0;
            european_offset += 6;
            european_left--;
            european_source_address = european_source_next;
        } while (european_left != 0);
    }
    return 1;
}

// fn_0084df70 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void SpaCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *stats;
    char *entrants;
    entrants = this->entrant_slots;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrant_slots = 0;
    }
    s32 rounds = this->field_a3;
    if (rounds != 0) {
        free_memory(rounds);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round_data = ((s32 *)this->round_ties)[i];
            if (round_data != 0) {
                free_memory(round_data);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    this->field_45 = 0;
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->entrant_slots = result;
    if (result == 0) {
        REPORT_ERROR(spa_cup_source, 734);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(spa_cup_source, 742);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(spa_cup_source, 749);
        return;
    }
    ((V5c_2 *)this)->call();
}
