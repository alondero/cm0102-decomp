#include "game.h"
struct T {
    void fn_0049f390();
    void fn_0049f3f0();
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

CompStats *CompStats::init_record_book()
{
    u8 frame[4];
    ((Date *)((s32)this + 41))->init_default_date_2();
    ((Date *)((s32)this + 76))->init_default_date_2();
    ((Date *)((s32)this + 117))->init_default_date_2();
    ((Date *)((s32)this + 148))->init_default_date_2();
    ((ClubRecords *)((s32)this + 179))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 203))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 227))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 251))->construct_empty_dated_value();
    ((Date *)((s32)this + 292))->init_default_date_2();
    s32 middle_records = (s32)this + 306;
    ((ClubRecords *)(middle_records + 1))->construct_dated_person();
    ((Date *)(middle_records + 25))->init_fixture_date();
    ((ClubRecords *)((s32)this + 363))->construct_dated_person();
    ((ClubRecords *)((s32)this + 397))->construct_dated_person();
    ((ClubRecords *)&this->field_1ad)->construct_dated_person();
    ((ClubRecords *)((s32)this + 461))->construct_dated_person();
    ((T *)&this->field_1eb)->fn_0049f390();
    ((T *)((s32)this + 554))->fn_0049f3f0();
    return this;
}
