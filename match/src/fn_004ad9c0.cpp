#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};

u32 fill_record_news(s32 competition_id, s32 book, s8 record_type, NewsObject *news)
{
    char unused[256];
    char unused_2[256];
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 0x1ab7);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x1abf);
        return 0;
    }
    s8 count = 1;
    ((T *)news)->set_value(0, competition_id);
    ((T *)news)->set_value(count++, record_type);
    u32 value = record_type - 1;
    switch ((s32)value) {
    case 0:
        ((T *)news)->set_value(count++, *(s8 *)book);
        ((T *)news)->set_value(count++, *(s32 *)(book + 1));
        return 1;
    case 1:
        ((T *)news)->set_value(count++, *(s16 *)(book + 5));
        ((T *)news)->set_value(count++, *(s32 *)(book + 7));
        ((T *)news)->set_value(count++, *(u16 *)(book + 11));
        return 1;
    case 2:
        ((T *)news)->set_value(count++, *(s16 *)(book + 13));
        ((T *)news)->set_value(count++, *(s32 *)(book + 15));
        ((T *)news)->set_value(count++, *(u16 *)(book + 19));
        return 1;
    case 3:
        ((T *)news)->set_value(count++, *(s16 *)(book + 21));
        ((T *)news)->set_value(count++, *(s32 *)(book + 23));
        ((T *)news)->set_value(count++, *(u16 *)(book + 27));
        return 1;
    case 4:
        ((T *)news)->set_value(count++, *(s8 *)(book + 29));
        ((T *)news)->set_value(count++, *(s8 *)(book + 30));
        ((T *)news)->set_value(count++, *(s32 *)(book + 31));
        ((T *)news)->set_value(count++, *(u16 *)(book + 35));
        return 1;
    case 5:
        ((T *)news)->set_value(count++, *(s32 *)(book + 37));
        write_match_record(book + 41, news, (u32)&count);
        return 1;
    case 6:
        ((T *)news)->set_value(count++, *(s32 *)(book + 72));
        write_match_record(book + 76, news, (u32)&count);
        return 1;
    case 7:
        ((T *)news)->set_value(count++, *(s32 *)(book + 107));
        ((T *)news)->set_value(count++, *(s32 *)(book + 111));
        ((T *)news)->set_value(count++, *(u16 *)(book + 115));
        return 1;
    case 8:
        write_match_record(book + 117, news, (u32)&count);
        return 1;
    case 9:
        write_match_record(book + 148, news, (u32)&count);
        return 1;
    case 10:
        write_spell_record(book + 179, news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 199));
        return 1;
    case 11:
        write_spell_record(book + 203, news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 223));
        return 1;
    case 12:
        write_spell_record(book + 227, news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 247));
        return 1;
    case 13:
        write_spell_record(book + 251, news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 271));
        return 1;
    case 14:
        ((T *)news)->set_value(count++, *(s8 *)(book + 275));
        write_person_record((Person *)(book + 276), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 300));
        ((T *)news)->set_value(count++, *(u16 *)(book + 304));
        return 1;
    case 15:
        ((T *)news)->set_value(count++, *(s8 *)(book + 306));
        write_person_record((Person *)(book + 307), news, (u32)&count);
        write_match_record(book + 331, news, (u32)&count);
        return 1;
    case 16:
        ((T *)news)->set_value(count++, *(s8 *)(book + 362));
        write_person_record((Person *)(book + 363), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 387));
        ((T *)news)->set_value(count++, *(u16 *)(book + 391));
        return 1;
    case 17:
        ((T *)news)->set_value(count++, (s32)(*(float *)(book + 393) * 100.0f));
        write_person_record((Person *)(book + 397), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s8 *)(book + 421));
        ((T *)news)->set_value(count++, *(s32 *)(book + 422));
        ((T *)news)->set_value(count++, *(u16 *)(book + 426));
        return 1;
    case 18:
        ((T *)news)->set_value(count++, *(s8 *)(book + 428));
        write_person_record((Person *)(book + 429), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 453));
        ((T *)news)->set_value(count++, *(u16 *)(book + 457));
        return 1;
    case 19:
        ((T *)news)->set_value(count++, *(s8 *)(book + 459));
        ((T *)news)->set_value(count++, *(s8 *)(book + 460));
        write_person_record((Person *)(book + 461), news, (u32)&count);
        ((T *)news)->set_value(count++, *(s32 *)(book + 485));
        ((T *)news)->set_value(count++, *(u16 *)(book + 489));
        return 1;
    case 20:
        ((T *)news)->set_value(count++, *(s16 *)(book + 491));
        ((T *)news)->set_value(count++, *(u16 *)(book + 493));
        write_person_record((Person *)(book + 499), news, (u32)&count);
        write_match_record(book + 523, news, (u32)&count);
        return 1;
    case 21:
        ((T *)news)->set_value(count++, *(s16 *)(book + 554));
        ((T *)news)->set_value(count++, *(u16 *)(book + 556));
        write_person_record((Person *)(book + 562), news, (u32)&count);
        write_match_record(book + 586, news, (u32)&count);
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 0x1bc0);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
