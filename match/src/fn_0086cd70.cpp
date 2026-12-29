#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_player_job(s8);  // fn_0053b620
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct T {
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 next_item();  // fn_0068d1b0
    void record_transfer_history(s32);  // fn_0086cd70
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_transfer_history(s32 transfer)
{
    s32 exchange;
    s32 player;
    s32 item;
    s32 value;
    s32 item_2;
    s32 value_2;
    s32 person = *(s32 *)g_00ae23bc + *(s32 *)(transfer + 12) * 110;
    s32 old_club = club_unless_5(person);
    s32 new_club = *(s32 *)g_00ae23b4 + *(s32 *)(transfer + 8) * 581;
    Rec_0 rec_0;
    s32 fee = ((T *)transfer)->get_total_value(1, 0, 0, 1);
    if (new_club != 0) {
        s32 buying_manager = *(s32 *)(new_club + 207);
        if (buying_manager != 0) {
            if (is_player_job(*(s8 *)(transfer + 17)) != 0) {
                s32 record = this->get_staff_record(buying_manager, 1);
                if (record != 0) {
                    if (fee > *(s32 *)(record + 24)) {
                        *(s32 *)record = *(s32 *)(person);
                        *(s32 *)(record + 4) = *(s32 *)(*(s32 *)(person + 4) + 51);
                        *(s32 *)(record + 8) = *(s32 *)(*(s32 *)(person + 8) + 51);
                        *(s32 *)(record + 12) = *(s32 *)(*(s32 *)(person + 12) + 51);
                        ((T *)(record + 16))->copy_date((u32)game_date);
                        *(s32 *)(record + 24) = fee;
                        *(s8 *)(record + 28) = *(s32 *)(transfer + 4) != 0;
                        if (old_club != 0) {
                            value_2 = *(s32 *)old_club;
                        } else {
                            value_2 = -1;
                        }
                        *(s32 *)(record + 29) = value_2;
                        *(s32 *)(record + 33) = *(s32 *)(new_club);
                    }
                    *(s16 *)(record + 160) += 1;
                    *(s64 *)(record + 164) += fee;
                    if (*(s32 *)(transfer + 4) != 0) {
                        *(s16 *)(record + 162) += *(s16 *)*(s32 *)(transfer + 4);
                        *(s32 *)(*(s32 *)(transfer + 4) + 10) = *(s32 *)(*(s32 *)(transfer + 4) + 2);
                        while ((item_2 = ((T *)*(s32 *)(transfer + 4))->next_item()) != 0) {
                            *(s64 *)(record + 172) += *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110 + 82);
                        }
                    }
                }
            }
            ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
            *(s8 *)((u8 *)&rec_0 + 12) = 0x64;
            if (*(s32 *)(buying_manager + 57) != 0) {
                *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(buying_manager + 57);
            } else {
                *(s32 *)((u8 *)&rec_0 + 8) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)person;
            *(s32 *)((u8 *)&rec_0 + 17) = *(s32 *)(*(s32 *)(person + 4) + 51);
            *(s32 *)((u8 *)&rec_0 + 21) = *(s32 *)(*(s32 *)(person + 8) + 51);
            *(s32 *)((u8 *)&rec_0 + 25) = *(s32 *)(*(s32 *)(person + 12) + 51);
            *(s32 *)((u8 *)&rec_0 + 29) = fee;
            *(s32 *)((u8 *)&rec_0 + 33) = *(s32 *)(transfer + 4) != 0;
            if (old_club != 0) {
                *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)old_club;
            } else {
                *(s32 *)((u8 *)&rec_0 + 37) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 41) = *(s8 *)(transfer + 17);
            add_(buying_manager, (u32)(u8 *)&rec_0);
            exchange = *(s32 *)(transfer + 4);
            if (exchange != 0) {
                *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
                while ((exchange = ((T *)*(s32 *)(transfer + 4))->next_item()) != 0) {
                    player = *(s32 *)g_00ae23bc + *(s32 *)exchange * 110;
                    *(s8 *)((u8 *)&rec_0 + 12) = 0x65;
                    *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)player;
                    *(s32 *)((u8 *)&rec_0 + 17) = *(s32 *)(*(s32 *)(player + 4) + 51);
                    *(s32 *)((u8 *)&rec_0 + 21) = *(s32 *)(*(s32 *)(player + 8) + 51);
                    *(s32 *)((u8 *)&rec_0 + 25) = *(s32 *)(*(s32 *)(player + 12) + 51);
                    *(s32 *)((u8 *)&rec_0 + 29) = 0;
                    *(s32 *)((u8 *)&rec_0 + 33) = 1;
                    *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)old_club;
                    *(s32 *)((u8 *)&rec_0 + 41) = *(s8 *)(transfer + 17);
                    add_(buying_manager, (u32)(u8 *)&rec_0);
                }
            }
        }
    }
    if (old_club != 0) {
        s32 selling_manager = *(s32 *)(old_club + 207);
        if (selling_manager != 0) {
            if (is_player_job(*(s8 *)(person + 61)) != 0) {
                s32 selling_record = this->get_staff_record(selling_manager, 1);
                if (selling_record != 0) {
                    if (fee > *(s32 *)(selling_record + 61)) {
                        *(s32 *)(selling_record + 37) = *(s32 *)(person);
                        *(s32 *)(selling_record + 41) = *(s32 *)(*(s32 *)(person + 4) + 51);
                        *(s32 *)(selling_record + 45) = *(s32 *)(*(s32 *)(person + 8) + 51);
                        *(s32 *)(selling_record + 49) = *(s32 *)(*(s32 *)(person + 12) + 51);
                        ((T *)(selling_record + 53))->copy_date((u32)game_date);
                        *(s32 *)(selling_record + 61) = fee;
                        *(s8 *)(selling_record + 65) = *(s32 *)(transfer + 4) != 0;
                        *(s32 *)(selling_record + 66) = *(s32 *)old_club;
                        if (new_club != 0) {
                            value = *(s32 *)(new_club);
                        } else {
                            value = -1;
                        }
                        *(s32 *)(selling_record + 70) = value;
                    }
                    *(s16 *)(selling_record + 162) += 1;
                    *(s64 *)(selling_record + 172) += fee;
                    if (*(s32 *)(transfer + 4) != 0) {
                        *(s16 *)(selling_record + 160) += *(s16 *)*(s32 *)(transfer + 4);
                        *(s32 *)(*(s32 *)(transfer + 4) + 10) = *(s32 *)(*(s32 *)(transfer + 4) + 2);
                        while ((item = ((T *)*(s32 *)(transfer + 4))->next_item()) != 0) {
                            *(s64 *)(selling_record + 164) += *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 82);
                        }
                    }
                }
            }
            ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
            *(s8 *)((u8 *)&rec_0 + 12) = 0x65;
            if (*(s32 *)(selling_manager + 57) != 0) {
                *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(selling_manager + 57);
            } else {
                *(s32 *)((u8 *)&rec_0 + 8) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)person;
            *(s32 *)((u8 *)&rec_0 + 17) = *(s32 *)(*(s32 *)(person + 4) + 51);
            *(s32 *)((u8 *)&rec_0 + 21) = *(s32 *)(*(s32 *)(person + 8) + 51);
            *(s32 *)((u8 *)&rec_0 + 25) = *(s32 *)(*(s32 *)(person + 12) + 51);
            *(s32 *)((u8 *)&rec_0 + 29) = fee;
            *(s32 *)((u8 *)&rec_0 + 33) = *(s32 *)(transfer + 4) != 0;
            if (new_club != 0) {
                *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)new_club;
            } else {
                *(s32 *)((u8 *)&rec_0 + 37) = -1;
            }
            *(s32 *)((u8 *)&rec_0 + 41) = *(s8 *)(transfer + 17);
            add_(selling_manager, (u32)(u8 *)&rec_0);
            exchange = *(s32 *)(transfer + 4);
            if (exchange != 0) {
                *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
                while ((exchange = ((T *)*(s32 *)(transfer + 4))->next_item()) != 0) {
                    player = *(s32 *)g_00ae23bc + *(s32 *)exchange * 110;
                    *(s8 *)((u8 *)&rec_0 + 12) = 0x64;
                    *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)player;
                    *(s32 *)((u8 *)&rec_0 + 17) = *(s32 *)(*(s32 *)(player + 4) + 51);
                    *(s32 *)((u8 *)&rec_0 + 21) = *(s32 *)(*(s32 *)(player + 8) + 51);
                    *(s32 *)((u8 *)&rec_0 + 25) = *(s32 *)(*(s32 *)(player + 12) + 51);
                    *(s32 *)((u8 *)&rec_0 + 29) = 0;
                    *(s32 *)((u8 *)&rec_0 + 33) = 1;
                    *(s32 *)((u8 *)&rec_0 + 37) = *(s32 *)new_club;
                    *(s32 *)((u8 *)&rec_0 + 41) = 0xb;
                    add_(selling_manager, (u32)(u8 *)&rec_0);
                }
            }
        }
    }
    ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_0 + 12) = 0x66;
    if (*(s32 *)(person + 57) != 0) {
        *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(person + 57);
    } else {
        *(s32 *)((u8 *)&rec_0 + 8) = -1;
    }
    if (new_club != 0) {
        *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)new_club;
    } else {
        *(s32 *)((u8 *)&rec_0 + 13) = -1;
    }
    *(s32 *)((u8 *)&rec_0 + 17) = fee;
    *(s32 *)((u8 *)&rec_0 + 21) = *(s32 *)(transfer + 4) != 0;
    *(s32 *)((u8 *)&rec_0 + 25) = *(s8 *)(transfer + 17);
    add_(person, (u32)(u8 *)&rec_0);
    exchange = *(s32 *)(transfer + 4);
    if (exchange != 0) {
        *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
        while ((exchange = ((T *)*(s32 *)(transfer + 4))->next_item()) != 0) {
            player = *(s32 *)g_00ae23bc + *(s32 *)exchange * 110;
            *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)*(s32 *)(player + 57);
            *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)old_club;
            *(s32 *)((u8 *)&rec_0 + 17) = 0;
            *(s32 *)((u8 *)&rec_0 + 21) = 1;
            *(s32 *)((u8 *)&rec_0 + 25) = *(s8 *)(exchange + 6);
            add_(player, (u32)(u8 *)&rec_0);
        }
    }
}
