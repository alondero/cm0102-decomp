#include "game.h"
extern "C" s32 abs(s32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {

};

u32 TransferManager::load_transfers(char *path)
{
    TransferManager *self = this;
    char *result;
    char frame__276[8];
    char frame__216[16];
    u8 rec[12];
    s16 frame__0;
    s32 result_2;
    s32 i;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    char *allocate_2;
    s32 value;
    s32 out;
    s32 j;
    s32 unused_4;
    s32 unused_5;
    char *allocate_3;
    s32 value_2;
    s32 out_2;
    s32 unused_6;
    char *allocate_4;
    s32 value_3;
    s32 out_3;
    s32 unused_7;
    char *allocate_5;
    s32 value_4;
    s32 out_4;
    s32 m;
    s32 unused_8;
    s32 unused_9;
    char *allocate_6;
    s32 value_5;
    s32 out_5;
    s32 unused_10;
    char *allocate_7;
    s32 value_6;
    s32 out_6;
    ShortlistManager *shortlist_manager;
    s32 unused_11;
    s32 value_7;
    s16 count;
    s16 n;
    s32 out_7;
    s32 index;
    TransferOffer *transfer_offer;
    s32 unused_12;
    char *result_3;
    s32 value_8;
    s32 out_8;
    s32 total_ptr;
    s32 i_2;
    TransferOffer *offer;
    s32 unused_13;
    char *offers;
    s32 count_2;
    s32 count_ptr;
    Search search;
    if (path == 0) {
        return 0;
    }
    result = open_zip_entry(path, g_00a8e0d4, 0, 22, 4);
    if (result == 0) {
        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 355, g_00a8e094);
 }
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    } else {
        count_ptr = (s32)&self->offer_total;
        if (read_buffered((char *)count_ptr, 4, 1, result) != 1) {
            {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 362, g_00a8e050);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
        } else {
            total_ptr = (s32)&self->offer_count;
            if (read_buffered((char *)total_ptr, 4, 1, result) != 1) {
                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 370, g_00a8e008);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
            } else {
                count_2 = *(s32 *)count_ptr;
                if (count_2 != 0) {
                    offers = (char *)allocate_zeroed(count_2, 4);
                    self->field_0 = offers;
                    if (offers == 0) {
                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 382, g_00a8dfc4);
 }
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                        flush_buffered((u32)&result);
                        return 0;
                    L26_l:;
                        ;
                        for (i_2 = 0; i_2 < *(s32 *)total_ptr; i_2++) {
                            offer = (TransferOffer *)new fn_008e5680();
                            if (offer == 0) {
                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 395, g_00a8df70);
 }
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                break;
                            }
                            offer->load(result, self->field_0);
                            ((s32 *)self->field_0)[(s32)offer->offer_id] = (s32)offer;
                        }
                        out_8 = (s32)&self->field_10;
                        if (read_buffered((char *)out_8, 4, 1, result) != 1) {
                            {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 408, g_00a8df24);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
                        } else {
                            out_7 = (s32)&self->record_count;
                            if (read_buffered((char *)out_7, 4, 1, result) != 1) {
                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 416, g_00a8ded4);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
                            } else {
                                value_8 = *(s32 *)out_8;
                                if (value_8 != 0) {
                                    result_3 = (char *)allocate_zeroed(value_8, 4);
                                    self->offers = (s32)result_3;
                                    if (result_3 == 0) {
                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, result_3, result_3, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 428, g_00a8de88);
 }
                                        { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                    }
                                }
                                for (index = 0; index < *(s32 *)out_7; index++) {
                                    transfer_offer = (TransferOffer *)new fn_008e5680();
                                    if (transfer_offer == 0) {
                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 441, g_00a8de34);
 }
                                        format_text(message_title, error_title_2);
                                        format_text(message_body, error_message_format, message_text);
                                        show_message(message_title, message_body, 0);
                                        break;
                                    }
                                    transfer_offer->load(result, 0);
                                    { s32 k = ((TransferOffer *)((s32 *)self->field_0)[(s32)transfer_offer->offer_id])->slot_index; ((s32 *)self->offers)[k] = (s32)transfer_offer; }
                                }
                                value_7 = 0;
                                while (value_7 < 150) {
                                    count = 0;
                                    while (count < 3) {
                                        T *x = (T *)((s32)self + (value_7 + count) * 14 + 24);
                                        if (read_buffered((char *)&frame__0, 2, 1, result) != 1) {
                                            {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 469, g_00a8dda8);
 }
                                            { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                        }
                                        for (n = 0; n < frame__0; n++) {
 s32 frame__2;
                                            read_buffered((char *)&frame__2, 4, 1, result);
                                            ((LinkedList *)x)->append_item((u32)&frame__2, 4);
                                        }
                                        count++;
                                    }
                                    value_7 += 3;
                                }
                                if (read_buffered((char *)&self->field_84c, 1, 1, result) != 1) {
                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 489, g_00a8dde8);
 }
                                    format_text(message_title, load_error_title);
                                    format_text(message_body, load_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    flush_buffered((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                if (read_buffered((char *)&self->field_84d, 8, 1, result) != 1) {
                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 497, g_00a8dd68);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
                                } else {
                                    if (read_buffered((char *)&self->field_855, 1, 1, result) != 1) {
                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 505, g_00a8dd28);
 }
                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                    }
                                    shortlist_manager = (ShortlistManager *)new fn_00839a80((s32)result);
                                    self->player_search = shortlist_manager;
                                    if (shortlist_manager == 0) {
                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 514, g_00a8dce0);
 }
                                        format_text(message_title, load_error_title);
                                        format_text(message_body, load_error_format, message_text);
                                        show_message(message_title, message_body, 0);
                                        flush_buffered((u32)&result);
                                        result_2 = 0;
                                        return result_2;
                                    }
                                    if (read_buffered((char *)&self->field_85a, 4, 1, result) != 1) {
                                        {
                                            char unused_14[256];
                                            {
                                                char unused_15[256];
                                                REPORT_ERROR(transfer_manager_source, 522);
                                                flush_buffered((u32)&result);
                                                result_2 = 0;
                                                return result_2;
                                            }
                                        }
                                    }
                                    out_6 = (s32)&self->field_866;
                                    if (read_buffered((char *)out_6, 4, 1, result) != 1) {
                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 530, g_00a8dc90);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
                                    } else {
                                        value_6 = *(s32 *)out_6;
                                        self->past_transfer_count = value_6;
                                        if (value_6 != 0) {
                                            allocate_7 = (char *)allocate(value_6 * 37);
                                            self->past_transfers = allocate_7;
                                            if (allocate_7 == 0) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, allocate_7, allocate_7, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 542, g_00a8dc48);
 }
                                                { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            if (read_buffered(allocate_7, 37, self->past_transfer_count, result) != self->past_transfer_count) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 551, g_00a8dc04);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                        }
                                        out_5 = (s32)&self->field_924;
                                        if (read_buffered((char *)out_5, 4, 1, result) != 1) {
                                            {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 560, g_00a8dbb4);
 }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0;
                                        } else {
                                            value_5 = *(s32 *)out_5;
                                            self->future_transfer_count = value_5;
                                            if (value_5 != 0) {
                                                allocate_6 = (char *)allocate(value_5 * 12);
                                                self->future_transfers = allocate_6;
                                                if (allocate_6 == 0) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 572, g_00a8db6c);
 }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_6, 12, self->future_transfer_count, result) != self->future_transfer_count) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 581, g_00a8db24);
 }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                            }
                                            if (read_buffered(self->person_flags, 8, person_count, result) != person_count) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 590, g_00a8dae4);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            if (read_buffered((char *)&frame__0, 2, 1, result) != 1) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 598, g_00a8da94);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            for (m = 0; m < frame__0; m++) {
                                                if (read_buffered((char *)&frame__216, 13, 1, result) != 1) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 609, g_00a8d9f8);
 }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                                ((LinkedList *)&self->field_872)->append_item((u32)&frame__216, 13);
                                            }
                                            out_4 = (s32)&self->field_884;
                                            if (read_buffered((char *)out_4, 4, 1, result) != 1) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 621, g_00a8da40);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            value_4 = *(s32 *)out_4;
                                            self->next_sale_clause_count = value_4;
                                            if (value_4 != 0) {
                                                allocate_5 = (char *)allocate(value_4 * 13);
                                                self->next_sale_clauses = allocate_5;
                                                if (allocate_5 == 0) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 634, g_00a8d9ac);
 }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_5, 13, self->next_sale_clause_count, result) != self->next_sale_clause_count) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 643, g_00a8d960);
 }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                            }
                                            out_3 = (s32)&self->field_890;
                                            if (read_buffered((char *)out_3, 4, 1, result) != 1) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 652, g_00a8d910);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            value_3 = *(s32 *)out_3;
                                            self->appearance_clause_count = value_3;
                                            if (value_3 != 0) {
                                                allocate_4 = (char *)allocate(value_3 * 13);
                                                self->appearance_clauses = allocate_4;
                                                if (allocate_4 == 0) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 665, g_00a8d8c8);
 }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_4, 13, self->appearance_clause_count, result) != self->appearance_clause_count) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 674, g_00a8d884);
 }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                            }
                                            out_2 = (s32)&self->field_89c;
                                            if (read_buffered((char *)out_2, 4, 1, result) != 1) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 683, g_00a8d830);
 }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                            }
                                            value_2 = *(s32 *)out_2;
                                            self->bonus_clause_count = value_2;
                                            if (value_2 != 0) {
                                                allocate_3 = (char *)allocate(value_2 * 13);
                                                self->bonus_clauses = allocate_3;
                                                if (allocate_3 == 0) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 696, g_00a8d7e0);
 }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_3, 13, self->bonus_clause_count, result) != self->bonus_clause_count) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 705, g_00a8d794);
 }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                }
                                            }
                                            if (read_buffered(self->field_91c, 16, club_count, result) != club_count) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 714, g_00a8d750);
 }
                                                format_text(message_title, load_error_title);
                                                format_text(message_body, load_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                flush_buffered((u32)&result);
                                            } else if (read_buffered((char *)&frame__0, 2, 1, result) != 1) {
                                                {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 722, g_00a8d704);
 }
                                                format_text(message_title, load_error_title);
                                                format_text(message_body, load_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                flush_buffered((u32)&result);
                                            } else {
                                                for (j = 0; j < frame__0; j++) {
                                                    if (abs(save_version) < 0x3e003) {
                                                        read_buffered((char *)rec, 4, 1, result);
                                                        read_buffered((char *)&rec[4], 1, 1, result);
                                                        *(s32 *)&rec[5] = -1;
                                                    } else if (read_buffered((char *)rec, 9, 1, result) != 1) {
                                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 742, g_00a8d664);
 }
                                                        format_text(message_title, load_error_title);
                                                        format_text(message_body, load_error_format, message_text);
                                                        show_message(message_title, message_body, 0);
                                                        flush_buffered((u32)&result);
                                                        goto L160_l;
                                                    }
                                                    ((LinkedList *)&self->listed_players)->append_item((u32)rec, 9);
                                                }
                                                out = (s32)&self->field_942;
                                                if (read_buffered((char *)out, 4, 1, result) != 1) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 754, g_00a8d6b8);
 }
                                                    format_text(message_title, load_error_title);
                                                    format_text(message_body, load_error_format, message_text);
                                                    show_message(message_title, message_body, 0);
                                                    flush_buffered((u32)&result);
                                                    return 0;
                                                }
                                                value = *(s32 *)out;
                                                self->work_permit_count = value;
                                                if (value != 0) {
                                                    allocate_2 = (char *)allocate(value * 14);
                                                    self->work_permits = allocate_2;
                                                    if (allocate_2 == 0) {
                                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 767, g_00a8d620);
 }
                                                        { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                    }
                                                    if (read_buffered(allocate_2, 14, self->work_permit_count, result) != self->work_permit_count) {
                                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 776, g_00a8d5dc);
 }
                                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                    }
                                                }
                                                if (read_buffered((char *)&frame__0, 2, 1, result) != 1) {
                                                    {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 785, g_00a8d588);
 }
                                                    format_text(message_title, load_error_title);
                                                    format_text(message_body, load_error_format, message_text);
                                                    show_message(message_title, message_body, 0);
                                                    flush_buffered((u32)&result);
                                                    return 0;
                                                }
                                                if (frame__0 != 0) {
                                                    self->rival_list = (LinkedList *)new fn_0068d020();
                                                }
                                                for (i = 0; i < frame__0; i++) {
                                                    if (read_buffered((char *)&search, 80, 1, result) != 1) {
                                                        {
 char file_name[256];
 char file_type[256];
 split_path(transfer_manager_source, 0, 0, file_type, file_name);
 print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 800, g_00a8d548);
 }
                                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); flush_buffered((u32)&result); return 0; }
                                                    }
                                                    self->rival_list->append_item((u32)&search, 80);
                                                }
                                                flush_buffered((u32)&result);
                                            }
                                        L160_l:;
                                            ;
                                            result_2 = 1;
                                            return result_2;
                                        }
                                    }
                                }
                                format_text(message_title, load_error_title);
                                format_text(message_body, load_error_format, message_text);
                                show_message(message_title, message_body, 0);
                                flush_buffered((u32)&result);
                                return 0;
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                flush_buffered((u32)&result);
                                return 0;
                            }
                        }
                        format_text(message_title, load_error_title);
                        format_text(message_body, load_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                        return 0;
                    }
                }
                goto L26_l;
            }
        }
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        flush_buffered((u32)&result);
        result_2 = 0;
    }
    return result_2;
    result_2 = 0;
    return result_2;
}
