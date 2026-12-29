#include "game.h"
struct fn_0054a110 { u8 body[0x19]; fn_0054a110(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u32 Friendly::add_friendly_match(Club *home, s32 date, Club *away, s32 is_home)
{
    ClubRecords2 *result;
    ClubRecords2 *record;
    s32 is_new;
    LinkedList *list;
    Stadium *stadium_b;
    Stadium *stadium;
    record = (ClubRecords2 *)find_friendly_record(0, home);
    if (record == 0) {
        record = (ClubRecords2 *)(u32)(new fn_0054a110());
        is_new = 0;
        if (record == 0) {
            REPORT_ERROR(friendly_source, 3691);
            result = 0;
            return (u32)result;
        }
    } else {
        is_new = 1;
    }
    if (is_home != 0) {
        stadium = home->stadium;
        if (stadium != 0 && fixture_manager->is_stadium_booked(stadium, *(s16 *)date, *(s16 *)(date + 2), -1) != 0) {
            result = 0;
            return (u32)result;
        }
    } else if (away != 0) {
        stadium_b = away->stadium;
        if (stadium_b != 0 && fixture_manager->is_stadium_booked(stadium_b, *(s16 *)date, *(s16 *)(date + 2), -1) != 0) {
            result = 0;
            return (u32)result;
        }
    }
    record->field_c = home;
    record->copy_date((Date *)date);
    record->matches = 1;
    record->field_8 = 0;
    if (is_home != 0) {
        record->field_10 = home;
        record->field_14 = away;
    } else {
        record->field_10 = away;
        record->field_14 = home;
    }
    if (this->friendly_records == 0) {
        list = (LinkedList *)(u32)(new fn_0068d020());
        this->friendly_records = list;
        if (list == 0) {
            REPORT_ERROR(friendly_source, 3743);
            delete_object((s32)record);
            result = 0;
            return (u32)result;
        }
    }
    if (is_new == 0) {
        result = this->friendly_records->append_item((s32)record, 25);
        if (result == 0) {
            REPORT_ERROR(friendly_source, 3756);
            delete_object((s32)record);
            result = 0;
            return (u32)result;
        }
        delete_object((s32)record);
    } else {
        result = record;
    }
    return (u32)result;
}
