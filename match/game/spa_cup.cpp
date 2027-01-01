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
    s32 fn_00946fa0(s32, s32, s32) throw();
}

u32 SpaCup::load_wave_file(s8 slot, char *file_name)
{
    struct Frame {
        s32 value;
        char text[20];
        s32 values[5];
        char text_2[8];
        s32 value_2;
        char text_3[32];
    } frame;
    char *file;
    s32 sound_device = this->sound_device;
    frame.value = 0;
    if (sound_device != 0) {
        file = open_file(file_name, binary_read_mode);
        if (file != 0) {
            read_file((u32)frame.text_2, 44, 1, file);
            if (here::fn_00946fa0((u32)frame.text_2, (u32)load_wave_file_text_1, 4) == 0 && here::fn_00946fa0((u32)&frame.value_2, (u32)load_wave_file_text_2, 4) == 0 && here::fn_00946fa0((u32)frame.text_3, (u32)load_wave_file_text_3, 3) == 0) {
                *(s32 *)frame.text = 0;
                *(s32 *)&frame.text[4] = 0;
                s32 channel_count = *(s32 *)&frame.text_3[20];
                *(s32 *)&frame.text[8] = 0;
                *(s32 *)&frame.text[12] = 0;
                *(s16 *)frame.text = *(s16 *)&frame.text_3[8];
                *(s16 *)&frame.text[16] = 0;
                s32 sample_rate = *(s32 *)&frame.text_3[12];
                *(s16 *)&frame.text[12] = channel_count;
                s16 channels = *(u16 *)&frame.text_3[10] > 1 ? 2 : 1;
                *(s32 *)&frame.text[4] = sample_rate;
                *(s16 *)&frame.text[2] = channels;
                s32 byte_rate = (u16)channel_count * sample_rate;
                frame.values[0] = 0;
                *(s16 *)&frame.text[14] = *(s16 *)&frame.text_3[22];
                s32 value_3 = *(s32 *)&frame.text_3[28];
                frame.values[1] = 0;
                file_name = (char *)value_3;
                frame.values[2] = 0;
                frame.values[2] = value_3;
                *(s32 *)&frame.text[8] = byte_rate;
                frame.values[3] = 0;
                frame.values[4] = 0;
                s32 buffer_slot = (s32)&this->sound_buffers[slot];
                s32 device = this->sound_device;
                frame.values[4] = (u32)frame.text;
                frame.values[0] = 20;
                frame.values[1] = 226;
                if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)device + 12))(device, (u32)frame.values, buffer_slot, 0) == 0 && ((s32 (__stdcall *)(s32, s32, s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 44))(*(s32 *)buffer_slot, 0, (s32)file_name, (u32)&frame.value, (u32)&file_name, 0, 0, 0) == 0) {
                    read_file(frame.value, 1, (s32)file_name, file);
                    close_file((s32)file);
                    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)buffer_slot + 76))(*(s32 *)buffer_slot, frame.value, (s32)file_name, 0, 0) != 0) {
                        *(s32 *)buffer_slot = 0;
                        return 0;
                    }
                    return 1;
                }
                *(s32 *)buffer_slot = 0;
            }
            close_file((s32)file);
        }
    }
    return 0;
}

// fn_0084cf00 exact
u8 SpaCup::find_free_sound_slot()
{
    s32 value;
    if (this->sound_device == 0) {
        return 0;
    }
    s16 i = 0;
    while (i < 10) {
        SpaCup *sound_buffer = (SpaCup *)this->sound_buffers[i];
        if (sound_buffer != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)(sound_buffer->sound_buffers[0] + 36))((s32)sound_buffer, (u32)&value);
            if ((s8)(*(s8 *)&value & 5) == 0) {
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
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0084cf50_0084d150 : fn_00518640_00518690 { fn_0084cf50_0084d150(u16, u32); virtual ~fn_0084cf50_0084d150(); virtual void fn_0051a150(); virtual void fn_0084df70(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0084d740(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0084d220(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_005bb000(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0084cf50_0084d150::fn_0084cf50_0084d150(u16 year, u32 competition)
    : fn_00518640_00518690()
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
    zeroed_block = (char *)new fn_0049ee70((u32)self);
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
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0084d150 : fn_00518690 { virtual ~fn_0084d150(); virtual void fn_0051a150(); virtual void fn_0084df70(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0084d740(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0084d220(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_005bb000(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0084d150::~fn_0084d150()
{
    void *self = (void *)this;
    char *edi_val;
    u32 value = (u32)((Cup *)self)->entrants;
    if (value != 0) {
        free_memory(value);
    }
    value = (u32)((Cup *)self)->round_table;
    if (value != 0) {
        free_memory(value);
    }
    value = (u32)((Cup *)self)->round_ties;
    if (value != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            value = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    edi_val = (char *)((Cup *)self)->statistics;
    if (edi_val != 0) {
        ((T *)edi_val)->fn_0049f450();
        delete_object((s32)edi_val);
    }
}

// fn_0084d220 exact
void *SpaCup::get_round_schedule(s8 stage, u16 *round_count, u16 *first_round, u32 *stage_count)
{
    SpaCup *value = this;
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
            set_round_day((u32)pvVar1, 0, 0x12, 7, 0, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 0, 0x1e, 7, 0, 2, 2, (s32)value->year, 0);
            ((RoundSchedule2 *)pvVar1)->field_7 = 0xe6;
            ((RoundSchedule2 *)pvVar1)->field_9 = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 3;
            ((RoundSchedule2 *)pvVar1)->field_d = 3;
            ((RoundSchedule2 *)pvVar1)->field_17 = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x26;
            ((RoundSchedule2 *)pvVar1)->tie_count = 0x13;
            ((RoundSchedule2 *)pvVar1)->field_1c = 0x26;
            ((RoundSchedule2 *)pvVar1)->field_f = 0;
            ((RoundSchedule2 *)pvVar1)->field_1e = 0;
            ((RoundSchedule2 *)pvVar1)->field_20 = 0;
            ((RoundSchedule2 *)pvVar1)->field_21 = 1;
            ((RoundSchedule2 *)pvVar1)->field_22 = 7;
            *(u32 *)((s32)pvVar1 + 0x5c) = 0;
            *(u32 *)((s32)pvVar1 + 0x60) = 0xffffffffu;
            *(u32 *)((s32)pvVar1 + 100) = 0;
            set_round_day((u32)pvVar1, 1, 8, 8, 0, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 1, 0xd, 0xb, 0, 2, 2, (s32)value->year, 0);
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
            set_round_day((u32)pvVar1, 2, 0xf, 0xb, 0, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 2, 3, 0, 1, 2, 2, (s32)value->year, 0);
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
            set_round_day((u32)pvVar1, 3, 5, 0, 1, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 3, 10, 0, 1, 2, 2, (s32)value->year, 0);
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
            set_round_day((u32)pvVar1, 4, 0x13, 0, 1, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 4, 0x1f, 0, 1, 2, 2, (s32)value->year, 0);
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
            set_round_day((u32)pvVar1, 5, 0x17, 1, 1, 4, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 5, 0xb, 3, 1, 2, 2, (s32)value->year, 0);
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
            set_round_day((u32)pvVar1, 6, 0x1a, 3, 1, 3, (s32)value->year);
            set_round_dates_with_time((u32)pvVar1, 6, 0x1a, 4, 1, 5, 1, (s32)value->year, 4);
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
    s32 fn_0084d910();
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
        if (((T *)this)->fn_0084d910() < 0) {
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
    void fn_00945333(s32, s32, s32, s32) throw();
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
    s32 count;
    s32 value;
    s32 third_count_2;
    s32 count_2;
    s32 third_count;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 entrant_offset;
    s32 value_7;
    s32 value_8;
    s32 count_3;
    s32 entrant_offset_2;
    s32 value_10;
    s32 value_11;
    s32 count_4;
    s32 value_12;
    s32 entrant_offset_3;
    s32 value_14;
    Club *clubs_2;
    char *entrants;
    s32 last_division_id;
    Competition *last_division;
    Nation *nation;
    s32 count_5;
    s32 value_16;
    s32 count_6;
    s32 entrant_offset_4;
    Club *clubs_3;
    char *entrants_2;
    s32 last_division_id_2;
    Competition *last_division_2;
    s32 count_7;
    s32 entrant_offset_5;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 count_8;
    s32 value_23;
    s32 count_9;
    s32 value_24;
    s32 value_25;
    Club *club_2;
    s32 value_26;
    s32 last_division_id_3;
    Competition *last_division_3;
    Competition *competition;
    char *result;
    s32 remaining;
    s32 euro_count;
    s32 top_count;
    s32 i;
    s32 value_28;
    s32 value_29;
    Club *club;
    Competition *last_division_4;
    s32 euro_flag;
    Nation *nation_2;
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
            nation_2 = club->nation;
            if (nation_2 != 0 && nation_2->id == SPAIN && (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0)) {
                euro_flag = club->euro_flag;
                if (euro_flag != -1 && euro_flag != INTER_TOTO_CUP && (s16)euro_count < 20 && (s16)euro_count < 7) {
                    frame.values[(s16)euro_count++] = (s32)club;
                } else {
                    last_division_4 = club->last_division;
                    if (last_division_4 != 0 && last_division_4->id == SPANISH_FIRST_DIVISION && (s16)top_count < 20) {
                        frame.values_2[(s16)top_count++] = (s32)club;
                    } else if (last_division_4 != 0 && last_division_4->id == SPANISH_SECOND_DIVISION) {
                        value_29 = *(s32 *)&frame.out_info[16];
                        if ((s16)value_29 < 22) {
                            value_28 = value_29 + 1;
                            frame.values_3[(s16)value_29] = (s32)club;
                            *(s32 *)&frame.out_info[16] = value_28;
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
    remaining = -*(s32 *)&frame.out_info[16] - top_count - euro_count + 83;
    this->team_count = 83;
    *(s32 *)&frame.out_info[4] = remaining;
    result = (char *)allocate_zeroed(83, 6);
    count_5 = 0;
    value_23 = 0;
    this->entrants = (EntrantList *)result;
    if (result == 0) {
        REPORT_ERROR(spa_cup_source, 480);
        return -1;
    }
    competition = this->competition;
    count_6 = 0;
    value_22 = 0;
    *(s32 *)&frame.out_info[8] = 0;
    if ((s8)(competition->nation->league_selected & 4) != 0) {
        *(s32 *)&frame.out_info[20] = allocate(720);
        if (*(s32 *)&frame.out_info[20] == 0) {
            REPORT_ERROR(spa_cup_source, 494);
            return 0;
        }
        club_2 = clubs;
        if (club_count - nation_count * 2 > 0) {
            count_9 = 0;
            value_26 = *(s32 *)&frame.out_info[20];
            do {
                if (*(s32 *)&frame.out_info[12] >= 120) {
                    break;
                }
                if (club_2->nation != 0) {
                    last_division_3 = club_2->last_division;
                    if (last_division_3 != 0) {
                        last_division_id_3 = last_division_3->id;
                        if ((last_division_id_3 == SPANISH_SECOND_DIVISION_B || last_division_id_3 == SPANISH_SECOND_DIVISION_B1 || last_division_id_3 == SPANISH_SECOND_DIVISION_B2 || last_division_id_3 == SPANISH_SECOND_DIVISION_B3 || last_division_id_3 == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(club_2, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && club_2->euro_flag == -1) {
                            value_25 = *(s32 *)&frame.out_info[12];
                            *(s32 *)value_26 = (s32)club_2;
                            value_24 = value_25 + 1;
                            *(s8 *)(value_26 + 4) = club_2->last_position;
                            *(s32 *)&frame.out_info[12] = value_24;
                            value_26 += 6;
                        }
                    }
                }
                count_9++;
                club_2++;
            } while (count_9 < club_count - nation_count * 2);
            value_23 = 0;
        }
        here::fn_00945333(*(s32 *)&frame.out_info[20], *(s32 *)&frame.out_info[12], 6, (u32)compare_by_pot);
        count_7 = *(s16 *)&frame.out_info[4];
        count_8 = 0;
        if (count_7 > value_23) {
            value_21 = *(s32 *)&frame.out_info[20];
            entrant_offset_5 = count_7 * 6;
            while (1) {
                if (count_8 < *(s32 *)&frame.out_info[12]) {
                    value_20 = *(s32 *)value_21;
                    *(s32 *)&frame.out_info[8] = value_22 + 1;
                    entrant_offset_5 -= 6;
                    count_7--;
                    count_8++;
                    value_21 += 6;
                    *(s32 *)(entrant_offset_5 + (s32)this->entrants) = value_20;
                    *(s8 *)(entrant_offset_5 + (s32)this->entrants + 4) = 0;
                    *(s8 *)(entrant_offset_5 + (s32)this->entrants + 5) = 0;
                    if (count_7 <= 0) {
                        break;
                    }
                    value_22 = *(s32 *)&frame.out_info[8];
                } else {
                    break;
                }
            }
        }
        free_memory(*(s32 *)&frame.out_info[20]);
    } else {
        clubs_3 = clubs;
        if (club_count - nation_count * 2 > 0) {
            do {
                if (clubs_3->nation != 0) {
                    last_division_2 = clubs_3->last_division;
                    if (last_division_2 != 0) {
                        last_division_id_2 = last_division_2->id;
                        if ((last_division_id_2 == SPANISH_SECOND_DIVISION_B || last_division_id_2 == SPANISH_SECOND_DIVISION_B1 || last_division_id_2 == SPANISH_SECOND_DIVISION_B2 || last_division_id_2 == SPANISH_SECOND_DIVISION_B3 || last_division_id_2 == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(clubs_3, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && clubs_3->euro_flag == -1) {
                            value_16 = *(s16 *)&frame.out_info[4];
                            entrants_2 = (char *)this->entrants;
                            count_6++;
                            *(s32 *)&frame.out_info[8] = count_6;
                            entrant_offset_4 = value_16 * 6 - count_6 * 6;
                            *(s32 *)(entrant_offset_4 + (s32)entrants_2) = (s32)clubs_3;
                            *(s8 *)(entrant_offset_4 + (s32)this->entrants + 4) = 0;
                            *(s8 *)(entrant_offset_4 + (s32)this->entrants + 5) = 0;
                            if (count_6 >= value_16) {
                                break;
                            }
                        }
                    }
                }
                count_5++;
                clubs_3++;
            } while (count_5 < club_count - nation_count * 2);
        }
    }
    value_3 = *(s16 *)&frame.out_info[4];
    value_14 = value_3 - *(s32 *)&frame.out_info[8];
    *(s32 *)&frame.out_info[4] = value_3;
    if (value_14 > 0) {
        clubs_2 = clubs;
        count_4 = 0;
        if (club_count - nation_count * 2 > 0) {
            entrant_offset_3 = value_14 * 6;
            do {
                nation = clubs_2->nation;
                if (nation != 0 && nation->id == SPAIN && (get_linked_club(clubs_2, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && clubs_2->euro_flag == -1) {
                    last_division = clubs_2->last_division;
                    if (last_division == 0 || (last_division_id = last_division->id) == A_LOWER_DIVISION || last_division_id == SPANISH_LOWER_DIVISION) {
                        entrants = (char *)this->entrants;
                        entrant_offset_3 -= 6;
                        value_12 = *(s32 *)&frame.out_info[8] += 1;
                        *(s32 *)((s32)entrants + entrant_offset_3) = (s32)clubs_2;
                        *(s8 *)((s32)this->entrants + entrant_offset_3 + 4) = 0;
                        *(s8 *)((s32)this->entrants + entrant_offset_3 + 5) = 0;
                        if (value_12 >= value_3) {
                            break;
                        }
                    }
                }
                count_4++;
                clubs_2++;
            } while (count_4 < club_count - nation_count * 2);
        }
    }
    third_count = *(s16 *)&frame.out_info[16];
    third_count_2 = 0;
    if (third_count > 0) {
        entrant_offset_2 = value_3 * 6;
        value_10 = (u32)frame.values_3;
        count_3 = third_count;
        do {
            value_11 = value_10 + 4;
            *(s32 *)((s32)this->entrants + entrant_offset_2) = *(s32 *)value_10;
            *(s8 *)((s32)this->entrants + entrant_offset_2 + 4) = 0;
            *(s8 *)((s32)this->entrants + entrant_offset_2 + 5) = 0;
            entrant_offset_2 += 6;
            count_3--;
            value_10 = value_11;
        } while (count_3 != 0);
        value_3 = *(s32 *)&frame.out_info[4];
        third_count_2 = third_count;
    }
    count_2 = *(s16 *)&frame.out_info[28];
    if (count_2 > 0) {
        entrant_offset = value_3 * 6 + third_count_2 * 6;
        third_count_2 += count_2;
        value_7 = (u32)frame.values_2;
        do {
            value_8 = value_7 + 4;
            *(s32 *)((s32)this->entrants + entrant_offset) = *(s32 *)value_7;
            *(s8 *)((s32)this->entrants + entrant_offset + 4) = 0;
            *(s8 *)((s32)this->entrants + entrant_offset + 5) = 0;
            entrant_offset += 6;
            count_2--;
            value_7 = value_8;
        } while (count_2 != 0);
        value_3 = *(s32 *)&frame.out_info[4];
    }
    count = *(s16 *)&frame.out_info[24];
    if (count > 0) {
        value = value_3 * 6 + third_count_2 * 6;
        value_4 = (u32)frame.values;
        do {
            value_5 = value_4 + 4;
            *(s32 *)((s32)this->entrants + value) = *(s32 *)value_4;
            *(s8 *)((s32)this->entrants + value + 4) = 0;
            *(s8 *)((s32)this->entrants + value + 5) = 0;
            value += 6;
            count--;
            value_4 = value_5;
        } while (count != 0);
    }
    return 1;
}

// fn_0084df70 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void SpaCup::start_new_season_2()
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
