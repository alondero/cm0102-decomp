#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

ClubRecords2 *FixMan::record_fixture_change(Preferences *fixture, Preferences *previous_fixture, s32 date)
{
    ClubRecords2 *result;
    NewsObject *news_entry;
    if (this->news_list == 0) {
        this->news_list = (LinkedList *)(s32)(u32)(new fn_0068d020());
    }
    this->news_list->field_a = this->news_list->field_2;
    while ((news_entry = (NewsObject *)this->news_list->next_item()) != 0) {
            if (news_entry->get_value(0) == (s32)fixture->favourite_clubs[2] && news_entry->get_value(1) == (s32)fixture->disliked_clubs[0] && news_entry->get_value(2) == *(s32 *)fixture && news_entry->get_value(14) == *(s8 *)((s32)fixture + 64) && news_entry->get_value(15) == *(s8 *)((s32)fixture + 65)) {
                news_entry->set_value(5, *(u16 *)((s32)fixture + 42));
                result = (ClubRecords2 *)news_entry->set_value(6, *(u16 *)fixture->disliked_staff);
                return result;
            }
    }
    Message message(1, 0);
    ((NewsObject *)&message)->set_value(0, (s32)fixture->favourite_clubs[2]);
    ((NewsObject *)&message)->set_value(1, (s32)fixture->disliked_clubs[0]);
    ((NewsObject *)&message)->set_value(2, *(s32 *)fixture);
    ((NewsObject *)&message)->set_value(3, *(s16 *)((s32)fixture + 50));
    ((NewsObject *)&message)->set_value(4, *(s16 *)&fixture->disliked_staff[2]);
    ((NewsObject *)&message)->set_value(5, *(u16 *)((s32)fixture + 42));
    ((NewsObject *)&message)->set_value(6, *(u16 *)fixture->disliked_staff);
    ((NewsObject *)&message)->set_value(14, *(s8 *)((s32)fixture + 64));
    ((NewsObject *)&message)->set_value(15, *(s8 *)((s32)fixture + 65));
    if (previous_fixture != 0) {
        ((NewsObject *)&message)->set_value(7, (s32)previous_fixture->favourite_clubs[2]);
        ((NewsObject *)&message)->set_value(8, (s32)previous_fixture->disliked_clubs[0]);
        ((NewsObject *)&message)->set_value(9, *(s32 *)previous_fixture);
        ((NewsObject *)&message)->set_value(10, *(s16 *)((s32)previous_fixture + 50));
        ((NewsObject *)&message)->set_value(11, *(s16 *)&previous_fixture->disliked_staff[2]);
        ((NewsObject *)&message)->set_value(12, *(u16 *)((s32)previous_fixture + 42));
        ((NewsObject *)&message)->set_value(13, *(u16 *)previous_fixture->disliked_staff);
    } else {
        ((NewsObject *)&message)->set_value(7, -1);
        ((NewsObject *)&message)->set_value(12, *(s16 *)date);
        ((NewsObject *)&message)->set_value(13, *(u16 *)(date + 2));
    }
    return this->news_list->append_item((u32)&message, 223);
}
