#include "game.h"
struct fn_00645800_005a53c0 { u8 body[0x19]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct New1 { u8 gap[0x9]; fn_00645800_005a53c0 items[10]; u8 rest[0x4]; New1() {} };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

ClubRecords2 *Friendly::create_friendly_pair(s32 club_a, s32 club_b, s8 count, s32 dates)
{
    ClubRecords2 *result;
    s32 record;
    s32 unused;
    LinkedList *list;
    s32 unused_2;
    s32 count_left;
    s32 record_part;
    record = (u32)(new New1);
    if (record == 0) {
        REPORT_ERROR(friendly_source, 3792);
        result = 0;
    } else {
        *(s32 *)record = club_a;
        *(s32 *)(record + 4) = club_b;
        *(s8 *)(record + 8) = count;
        *(s32 *)(record + 259) = 0;
        if (count > 0) {
            record_part = record + 17;
            count_left = count;
            do {
                ((ClubRecords2 *)(record_part - 8))->copy_date((Date *)dates);
                *(s32 *)record_part = 0;
                *(s32 *)(record_part + 4) = club_a;
                *(s32 *)(record_part + 8) = 0;
                *(s32 *)(record_part + 12) = club_a;
                *(s8 *)(record_part + 16) = 1;
                Date *z34 = (Date *)(dates + 8);
                dates = (s32)z34;
                record_part += 25;
                count_left--;
            } while (count_left != 0);
        }
        if (this->day_list == 0) {
            list = (LinkedList *)(u32)(new fn_0068d020());
            this->day_list = list;
            if (list == 0) {
                REPORT_ERROR(friendly_source, 3819);
                fn_009462bb(record + 9, 25, 10, (u32)do_nothing);
                goto L19_l;
            }
        }
        result = this->day_list->append_item(record, 263);
        if (result == 0) {
            REPORT_ERROR(friendly_source, 3829);
            fn_009462bb(record + 9, 25, 10, (u32)do_nothing);
        } else {
            fn_009462bb(record + 9, 25, 10, (u32)do_nothing);
            delete_object(record);
            return result;
        }
    L19_l:;
        ;
        delete_object(record);
        result = 0;
    }
    return result;
}
