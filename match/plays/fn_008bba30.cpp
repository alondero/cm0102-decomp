#include "game.h"
struct fn_0068d020_0068d040 { u8 body[0xe]; fn_0068d020_0068d040(); ~fn_0068d020_0068d040(); };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
#pragma pack(push, 1)
struct fn_008bba30 { u8 gap_0[0x18]; fn_0068d020_0068d040 m_18[150]; u8 gap_84c[0x1]; Date m_84d; u8 gap_855[0x1d]; List m_872; u8 gap_880[0xac]; List m_92c; fn_008bba30(s32); };
#pragma pack(pop)
#pragma pack(1)
void before() {}

fn_008bba30::fn_008bba30(s32 file)
{
    struct Frame {
        u8 unused[4];
        char file_type[256];
        char file_name[256];
        char text[200];
        char out[260];
        char search[276];
        u8 unused_2[12];
    } frame;
    TransferManager *self = (TransferManager *)this;
    s32 unused_3;
    char unused_4[12];
    ShortlistManager *shortlists;
    s32 unused_5;
    char *club_data;
    char *player_data;
    s32 value;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)frame.text) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)frame.text != 0) {
                drive = (u32)frame.text;
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text(frame.out, g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file(frame.out, (u32)frame.search, 0) != 0) {
                            close_file_search((u32)frame.search);
                        } else {
                        L9_l:;
                            ;
                            *(s32 *)self = 0;
                            self->offer_count = 0;
                            self->offer_total = 0;
                            self->offers = 0;
                            self->record_count = 0;
                            self->field_10 = 0;
                            self->past_transfers = 0;
                            self->past_transfer_count = 0;
                            self->field_866 = 0;
                            self->next_sale_clauses = 0;
                            self->next_sale_clause_count = 0;
                            self->field_884 = 0;
                            self->appearance_clauses = 0;
                            self->appearance_clause_count = 0;
                            self->field_890 = 0;
                            self->bonus_clauses = 0;
                            self->bonus_clause_count = 0;
                            self->field_89c = 0;
                            self->future_transfers = 0;
                            self->future_transfer_count = 0;
                            self->field_924 = 0;
                            self->work_permits = 0;
                            self->work_permit_count = 0;
                            self->field_942 = 0;
                            self->rival_list = 0;
                            self->field_84c = 0;
                            ((ClubRecords2 *)&self->field_84d)->copy_date((Date *)(u32)&Date(0, 0));
                            self->field_855 = 0;
                            self->setup_transfer_rules();
                            player_data = (char *)allocate_zeroed(person_count, 8);
                            self->person_flags = player_data;
                            if (player_data == 0) {
                                split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 163, g_00a8d4cc);
                            } else {
                                club_data = (char *)allocate_zeroed(club_count, 16);
                                self->field_91c = club_data;
                                if (club_data == 0) {
                                    split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 171, g_00a8d484);
                                } else {
                                    self->first_free_offer = (Person *)-1;
                                    if (file != 0 && self->load_transfers((char *)file) != 0) {
                                        return;
                                    }
                                    shortlists = (ShortlistManager *)(u32)(new fn_00839a80(0));
                                    self->player_search = shortlists;
                                    if (shortlists == 0) {
                                        split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 192, g_00a8d440);
                                    } else {
                                        self->build_work_permits();
                                        return;
                                    }
                                }
                            }
                            format_text(message_title, error_title_2);
                            format_text(message_body, error_message_format, message_text);
                            show_message(message_title, message_body, 0);
                            return;
                        }
                    }
                    offset += 4;
                    value = offset;
                    drive = (u32)frame.text + value;
                } while (*(s8 *)((u32)frame.text + value) != 0);
            }
        }
        format_text(frame.file_type, g_00987df4);
        format_text(frame.file_name, g_00987dc4);
        show_message(frame.file_type, frame.file_name, 1);
    }
    goto L9_l;
}
