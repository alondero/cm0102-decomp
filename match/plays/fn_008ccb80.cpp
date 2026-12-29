#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 TransferManager::list_club_future_transfers(Club *club, s32 out_records)
{
    struct Frame {
        u8 unused[4];
        char file_type[256];
        char file_name[256];
        u8 unused_2[12];
    } frame;
    u8 frame__48[4];
    char frame__0[8];
    s32 count;
    s32 value;
    s32 entry;
    s32 player_entry;
    TransferOffer *record;
    ClubRecords2 *player_item;
    s32 offset;
    Club *buyer_id;
    s32 seller_club;
    s32 kind;
    s32 bytes;
    s32 capacity;
    LinkedList *players_2;
    ClubRecords2 *item;
    s8 value_2;
    Club *buying_club_id;
    Date *date;
    s32 j;
    char *records;
    s32 seller;
    s32 pending;
    Person *offer_id;
    Person **id_ptr;
    u32 status;
    Person *contract;
    s32 total;
    s32 i;
    Club *club_id;
    TransferOffer *offer;
    s8 stage;
    s32 offer_count;
    {
    List list;
    {
    Date date_2;
    offer_count = this->offer_total;
    i = 0;
    club_id = (Club *)club->id;
    *(s32 *)&frame__48 = 0;
    if (offer_count > 0) {
        do {
            offer = (TransferOffer *)((s32 *)this->field_0)[i];
            if (offer != 0) {
                stage = offer->status;
                if (stage != 2 && stage != 3 && stage != 20) {
                    if (stage != 15) {
                        if (stage != 16 && stage != 4) {
                            goto L10_l;
                        }
                    } else {
                        goto L9_l;
                    }
                }
                if (stage != 15) {
                    goto L13_l;
                }
            L9_l:;
                ;
                if ((u8)offer->refusal_count >= 3) {
                    goto L13_l;
                }
            L10_l:;
                ;
                if (offer->buying_club_id == club_id && &list != 0) {
                    ((LinkedList *)&list)->append_item((u32)&frame__48, 4);
                    i = *(s32 *)&frame__48;
                }
            }
        L13_l:;
            ;
            total = this->offer_total;
            i++;
            *(s32 *)&frame__48 = i;
        } while (i < total);
    }
    list_incoming_club_offers(club, (LinkedList *)&list);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    entry = ((LinkedList *)&list)->next_item();
    count = 0;
    value = 0;
    if (entry != 0) {
        count = 0;
        value = 0;
        capacity = 0;
        do {
            record = (TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry];
            if (record->loan_flag != 1) {
                contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)record->person_id * 110));
                found_contract = contract;
                if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
                    *(s32 *)&frame__0 = (s32)&clubs[(s32)contract->first_name];
                } else {
                    *(s32 *)&frame__0 = 0;
                }
                seller = *(s32 *)&frame__0;
                status = record->status;
                switch ((s32)status) {
                case 1:
                    kind = 1;
                    break;
                case 5:
                case 6:
                case 7:
                case 8:
                    kind = 2;
                    break;
                case 10:
                    kind = 3;
                    break;
                case 11:
                case 12:
                case 13:
                    kind = 4;
                    break;
                case 17:
                case 18:
                    kind = 5;
                    break;
                case 14:
                case 19:
                    kind = 6;
                    break;
                case 0:
                    kind = 0;
                    break;
                case 2:
                case 3:
                case 4:
                case 9:
                case 15:
                case 16:
                    kind = 0;
                    break;
                default:
                    kind = 0;
                    break;
                }
                pending = this->future_transfer_count;
                j = 0;
                if (pending > 0) {
                    offer_id = record->offer_id;
                    records = this->future_transfers;
                    id_ptr = (Person **)(records + 8);
                    do {
                        if (*id_ptr == offer_id) {
                            date = (Date *)((s32)records + j * 12);
                            if (date != 0) {
                                ((ClubRecords2 *)&date_2)->copy_date(date);
                                goto L38_l;
                            }
                            break;
                        }
                        j++;
                        id_ptr += 3;
                    } while (j < pending);
                }
                ((ClubRecords2 *)&date_2)->copy_date((Date *)((s32)record + 18));
            L38_l:;
                ;
                if (capacity == count) {
                    capacity += 20;
                    value = fn_00945667(value, capacity * 27);
                    if (value == 0) {
                        split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2b2c, g_00a8ecfc);
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                        *(s32 *)out_records = 0;
                        count = 0;
                        return count;
                    }
                }
                item = (ClubRecords2 *)(count * 27 + value);
                item->field_19 = kind;
                item->copy_date(&date_2);
                item->field_8 = record->person_id;
                *(s8 *)&item->field_1a = record->field_2d;
                buying_club_id = record->buying_club_id;
                if (club->id == (s32)buying_club_id) {
                    if (seller != 0) {
                        item->field_c = (Club *)*(s32 *)seller;
                        item->field_10 = 0;
                    } else {
                        item->field_c = (Club *)-1;
                        item->field_10 = 0;
                    }
                } else {
                    item->field_c = buying_club_id;
                    item->field_10 = (Club *)1;
                }
                item->field_14 = record->fee;
                if (record->field_2f != 0 && record->fee == 0) {
                    value_2 = ((Bits0_4 *)&record->completion_timing)->field;
                    if (value_2 == 3 || value_2 == 4) {
                        item->matches = 4;
                        goto L55_l;
                    }
                }
                if (record->exchange_list != 0) {
                    item->matches = 1;
                } else {
                    item->matches = 0;
                }
            L55_l:;
                ;
                players_2 = record->exchange_list;
                count++;
                if (players_2 != 0) {
                    players_2->field_a = players_2->field_2;
                    player_entry = record->exchange_list->next_item();
                    if (player_entry != 0) {
                        offset = count * 27;
                        bytes = capacity * 27;
                        do {
                            if (capacity == count) {
                                bytes += 540;
                                capacity += 20;
                                value = fn_00945667(value, bytes);
                                if (value == 0) {
                                    split_path(transfer_manager_source, 0, 0, frame.file_type, frame.file_name);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x2b63, g_00a8ecfc);
                                    format_text(message_title, error_title_2);
                                    format_text(message_body, error_message_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    *(s32 *)out_records = 0;
                                    count = 0;
                                    return count;
                                }
                            }
                            player_item = (ClubRecords2 *)(offset + value);
                            player_item->field_19 = kind;
                            player_item->copy_date(&date_2);
                            player_item->field_8 = (Club *)*(s32 *)player_entry;
                            buyer_id = record->buying_club_id;
                            if (club->id == (s32)buyer_id) {
                                seller_club = *(s32 *)&frame__0;
                                if (seller_club != 0) {
                                    player_item->field_c = (Club *)*(s32 *)seller_club;
                                    player_item->field_10 = (Club *)1;
                                } else {
                                    player_item->field_c = (Club *)-1;
                                    player_item->field_10 = (Club *)1;
                                }
                            } else {
                                player_item->field_c = buyer_id;
                                player_item->field_10 = 0;
                            }
                            player_item->field_14 = 0;
                            player_item->matches = 1;
                            count++;
                            offset += 27;
                            player_entry = record->exchange_list->next_item();
                        } while (player_entry != 0);
                    }
                }
            }
            entry = ((LinkedList *)&list)->next_item();
        } while (entry != 0);
    }
    here::fn_00945333(value, count, 27, (u32)compare_dated_person_entries);
    *(s32 *)out_records = value;
    }
    }
    return count;
}
