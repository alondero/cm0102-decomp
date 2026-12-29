#include "game.h"
struct fn_008b4e10_005a53c0 { u8 body[0x9b]; fn_008b4e10_005a53c0(); ~fn_008b4e10_005a53c0() {} };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
#pragma pack(push, 1)
struct fn_008b0ec0 { fn_008b4e10_005a53c0 m_0[167]; fn_008b0ec0(s32); };
#pragma pack(pop)
void before() {}

fn_008b0ec0::fn_008b0ec0(s32 file)
{
    u8 whole_frame[1152];
    TrainingManager *self = (TrainingManager *)this;
    u8 frame[4];
    s32 left;
    s32 entry;
    s32 next;
    s32 value;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)*(u8 (*)[200])(s32)&whole_frame[4]) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)&whole_frame[4] != 0) {
                drive = (u32)*(u8 (*)[200])(s32)&whole_frame[4];
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[604], g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[604], (u32)*(u8 (*)[276])(s32)&whole_frame[864], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[864]);
                        } else {
                        L9_l:;
                            ;
                            self->learning_records = 0;
                            self->learning_record_count = 0;
                            self->learning_capacity = 0;
                            if (file == 0 || self->load_training((char *)file) == 0) {
                                self->reset_player_training();
                                entry = (s32)self + 0x6531;
                                left = 96;
                                do {
                                    *(s32 *)(entry - 4) = -1;
                                    next = entry + 9;
                                    *(s32 *)entry = 0;
                                    left--;
                                    *(s8 *)(entry + 4) = 0;
                                    entry = next;
                                } while (left != 0);
                                self->create_default_schedules();
                                self->field_688d = 0;
                            }
                            return;
                        }
                    }
                    offset += 4;
                    value = offset;
                    drive = (u32)*(u8 (*)[200])(s32)&whole_frame[4] + value;
                } while (*(s8 *)((u32)*(u8 (*)[200])(s32)&whole_frame[4] + value) != 0);
            }
        }
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], g_00987df4);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], g_00987dc4);
        show_message((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], 1);
    }
    goto L9_l;
}
