#include "game.h"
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
            if (here::fn_00946fa0((u32)frame.text_2, (u32)g_00a82808, 4) == 0 && here::fn_00946fa0((u32)&frame.value_2, (u32)g_00a82800, 4) == 0 && here::fn_00946fa0((u32)frame.text_3, (u32)g_00a827fc, 3) == 0) {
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
