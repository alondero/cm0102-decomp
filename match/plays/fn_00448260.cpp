#include "game.h"
struct T {
    void fn_004485d0();
    void fn_00448620();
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

ClubRecords *ClubRecords::construct_records()
{
    u8 frame[4];
    Date *date;
    Date *date_2;
    ((Date *)((s32)this + 18))->init_default_date_2();
    ((Date *)((s32)this + 53))->init_default_date_2();
    ((Date *)((s32)this + 88))->init_fixture_date();
    ((Date *)((s32)this + 125))->init_fixture_date();
    ((Date *)((s32)this + 156))->init_fixture_date();
    ((Date *)((s32)this + 187))->init_fixture_date();
    ((Date *)((s32)this + 218))->init_fixture_date();
    ((Date *)((s32)this + 249))->init_fixture_date();
    s32 index_1 = 14;
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 361))->construct_dated_person();
    ((ClubRecords *)((s32)this + 388))->construct_dated_person();
    s32 value = (s32)this + 414;
    ((ClubRecords *)(value + 1))->construct_dated_person();
    ((Date *)(value + 25))->init_fixture_date();
    ((ClubRecords *)((s32)this + 471))->construct_dated_person();
    ((ClubRecords *)((s32)this + 501))->construct_dated_person();
    ((ClubRecords *)((s32)this + 529))->construct_dated_person();
    ((ClubRecords *)((s32)this + 557))->construct_dated_person();
    ((ClubRecords *)((s32)this + 585))->construct_dated_person();
    ((ClubRecords *)((s32)this + 611))->construct_dated_person();
    date_2 = (Date *)((s32)this + 635);
    date_2->init_default_date_2();
    ((ClubRecords *)(date_2 + 1))->construct_dated_person();
    (date_2 + 4)->init_fixture_date();
    date = (Date *)((s32)this + 698);
    date->init_default_date_2();
    ((ClubRecords *)(date + 1))->construct_dated_person();
    (date + 4)->init_fixture_date();
    ((ClubRecords *)((s32)this + 763))->construct_dated_person();
    ((T *)((s32)this + 787))->fn_004485d0();
    ((T *)((s32)this + 828))->fn_00448620();
    ((ClubRecords *)((s32)this + 881))->construct_dated_person();
    return this;
}
