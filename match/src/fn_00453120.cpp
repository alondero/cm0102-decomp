#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};

u32 pack_record_news(s32 club_id, s32 record, s8 record_type, NewsObject *news)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(club_records_source, 0x1829);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(club_records_source, 0x1831);
        return 0;
    }
    s8 count = 1;
    ((T *)news)->set_value(0, club_id);
    ((T *)news)->set_value(count++, record_type);
    u32 value = record_type - 1;
    switch ((s32)value) {
    case 0:
        ((T *)news)->set_value(count++, *(u8 *)record);
        ((T *)news)->set_value(count++, *(s32 *)(record + 1));
        ((T *)news)->set_value(count++, *(u16 *)(record + 5));
        return 1;
    case 1:
        ((T *)news)->set_value(count++, *(u8 *)(record + 7));
        ((T *)news)->set_value(count++, *(s32 *)(record + 8));
        ((T *)news)->set_value(count++, *(u16 *)(record + 12));
        return 1;
    case 2:
        ((T *)news)->set_value(count++, *(s32 *)(record + 14));
        write_match_record(record + 18, news, (u32)&count);
        return 1;
    case 3:
        ((T *)news)->set_value(count++, *(s32 *)(record + 49));
        write_match_record(record + 53, news, (u32)&count);
        return 1;
    case 4:
        ((T *)news)->set_value(count++, *(s32 *)(record + 84));
        write_match_record(record + 88, news, (u32)&count);
        return 1;
    case 5:
        ((T *)news)->set_value(count++, *(s32 *)(record + 119));
        ((T *)news)->set_value(count++, *(u16 *)(record + 123));
        return 1;
    case 6:
        write_match_record(record + 125, news, (u32)&count);
        return 1;
    case 7:
        write_match_record(record + 156, news, (u32)&count);
        return 1;
    case 8:
        write_match_record(record + 187, news, (u32)&count);
        return 1;
    case 9:
        write_match_record(record + 218, news, (u32)&count);
        return 1;
    case 10:
        write_match_record(record + 249, news, (u32)&count);
        return 1;
    case 11:
        write_spell_record(record + 280, news, (u32)&count);
        return 1;
    case 12:
        write_spell_record(record + 300, news, (u32)&count);
        return 1;
    case 13:
        write_spell_record(record + 320, news, (u32)&count);
        return 1;
    case 14:
        write_spell_record(record + 340, news, (u32)&count);
        return 1;
    case 15:
        ((T *)news)->set_value(count++, *(s8 *)(record + 360));
        write_person_record((Person *)(record + 361), news, (u32)&count);
        ((T *)news)->set_value(count++, *(u16 *)(record + 385));
        return 1;
    case 16:
        ((T *)news)->set_value(count++, *(s8 *)(record + 387));
        write_person_record((Person *)(record + 388), news, (u32)&count);
        ((T *)news)->set_value(count++, *(u16 *)(record + 412));
        return 1;
    case 17:
        ((T *)news)->set_value(count++, *(s8 *)(record + 414));
        write_person_record((Person *)(record + 415), news, (u32)&count);
        write_match_record(record + 439, news, (u32)&count);
        return 1;
    case 18:
        ((T *)news)->set_value(count++, *(s8 *)(record + 470));
        write_person_record((Person *)(record + 471), news, (u32)&count);
        ((T *)news)->set_value(count++, *(u16 *)(record + 495));
        return 1;
    case 19:
        ((T *)news)->set_value(count++, (s32)(*(float *)(record + 497) * 100.0f));
        write_person_record((Person *)(record + 501), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s8 *)(record + 525));
        ((T *)news)->set_value(count++, *(u16 *)(record + 526));
        return 1;
    case 20:
        ((T *)news)->set_value(count++, *(s8 *)(record + 528));
        write_person_record((Person *)(record + 529), news, (u32)&count);
        ((T *)news)->set_value(count++, *(u16 *)(record + 553));
        return 1;
    case 21:
        ((T *)news)->set_value(count++, *(s8 *)(record + 555));
        ((T *)news)->set_value(count++, *(s8 *)(record + 556));
        write_person_record((Person *)(record + 557), news, (u32)&count);
        ((T *)news)->set_value(count++, *(u16 *)(record + 581));
        return 1;
    case 22:
        ((T *)news)->set_value(count++, *(s16 *)(record + 583));
        write_person_record((Person *)(record + 585), news, (u32)&count);
        return 1;
    case 23:
        ((T *)news)->set_value(count++, *(s16 *)(record + 609));
        write_person_record((Person *)(record + 611), news, (u32)&count);
        return 1;
    case 24:
        ((T *)news)->set_value(count++, *(s16 *)(record + 635));
        ((T *)news)->set_value(count++, *(u16 *)(record + 637));
        write_person_record((Person *)(record + 643), news, (u32)&count);
        write_match_record(record + 667, news, (u32)&count);
        return 1;
    case 25:
        ((T *)news)->set_value(count++, *(s16 *)(record + 698));
        ((T *)news)->set_value(count++, *(u16 *)(record + 700));
        write_person_record((Person *)(record + 706), news, (u32)&count);
        write_match_record(record + 730, news, (u32)&count);
        return 1;
    case 26:
        ((T *)news)->set_value(count++, *(s16 *)(record + 761));
        write_person_record((Person *)(record + 763), news, (u32)&count);
        return 1;
    case 27:
        ((T *)news)->set_value(count++, *(s32 *)(record + 787));
        write_person_record((Person *)(record + 791), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(record + 815));
        ((T *)news)->set_value(count++, *(s8 *)(record + 827));
        return 1;
    case 28:
        ((T *)news)->set_value(count++, *(s32 *)(record + 828));
        write_person_record((Person *)(record + 832), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(record + 856));
        ((T *)news)->set_value(count++, *(s8 *)(record + 868));
        return 1;
    case 29:
        ((T *)news)->set_value(count++, *(s32 *)(record + 869));
        return 1;
    case 30:
        ((T *)news)->set_value(count++, *(s32 *)(record + 875));
        return 1;
    case 31:
        write_person_record((Person *)(record + 881), news, (u32)&count);
        return 1;
    default:
        REPORT_ERROR(club_records_source, 0x1989);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
