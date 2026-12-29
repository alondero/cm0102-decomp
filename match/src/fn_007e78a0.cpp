#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
SLOT(6, V18_0, s32, (s32));

s32 RbArgentina::load_rule_book(s32 file)
{
    s16 frame__0;
    Club *clubs_2;
    char *records;
    s32 value;
    if (read_buffered((char *)&this->field_13, 4, 1, (char *)*(s32 *)file) != 1) {
        value = 0;
        REPORT_ERROR(ruling_body_source, 95);
        return 0;
    }
    s32 record_count = this->field_13;
    value = 0;
    if (record_count != 0) {
        this->field_f = record_count;
        records = (char *)allocate(record_count * 14);
        this->field_b = records;
        if (records == 0) {
            REPORT_ERROR(ruling_body_source, 108);
            return 0;
        }
        if (read_buffered(records, 14, this->field_13, (char *)*(s32 *)file) != this->field_13) {
            REPORT_ERROR(ruling_body_source, 116);
            return 0;
        }
    }
    Held4n14t70 held4n14t70;
    if (read_buffered((char *)&frame__0, 2, 1, (char *)*(s32 *)file) != 1) {
        REPORT_ERROR(ruling_body_source, 126);
        return 0;
    }
    if (frame__0 != 0) {
        for (s16 i = 0; i < frame__0; i++) {
            if (read_buffered((char *)&held4n14t70, 112, 1, (char *)*(s32 *)file) != 1) {
                REPORT_ERROR(ruling_body_source, 139);
                return 0;
            }
            *(s32 *)((u8 *)&held4n14t70 + 52) = (s32)&competitions[*(s32 *)((u8 *)&held4n14t70 + 32)];
            *(s32 *)((u8 *)&held4n14t70 + 56) = (s32)&stadiums[*(s32 *)((u8 *)&held4n14t70 + 36)];
            clubs_2 = clubs;
            *(s32 *)((u8 *)&held4n14t70 + 60) = (s32)&clubs_2[*(s32 *)((u8 *)&held4n14t70 + 44)];
            *(s32 *)((u8 *)&held4n14t70 + 64) = (s32)&clubs_2[*(s32 *)((u8 *)&held4n14t70 + 48)];
            this->field_7->append_item((u32)&held4n14t70, 112);
        }
    }
    if (((V18_0 *)(s32)this)->call(file) == 0) return 0; return 1;
}
