#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b7431c;
struct V0_0 {  virtual void call(s32); };
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void Friendly::cancel_friendly_match(s32 record, s32 notify)
{
    char text[16];
    char frame__118[16];
    s32 values[4];
    Competition *club;
    Club *game_date_2;
    Person *person;
    Date *date;
    LinkedList *list_b;
    s32 index;
    Club *club_2;
    Club **club_3;
    Club *club_4;
    s8 *count;
    s32 *pointer;
    if (record == 0) {
        REPORT_ERROR(friendly_source, 0x10ad);
    } else {
        Date date_2 = ((T *)&game_date)->fn_0054c8e0(7);
        pointer = (s32 *)&date_2;
        s32 value = pointer[1];
        date = (Date *)(record + 4);
        *(s32 *)&frame__118 = *pointer;
        *(s32 *)((u8 *)&frame__118 + 4) = value;
        if (date_earlier((u32)(u8 *)&frame__118, (s32)date) != 0) {
            Message message(11, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)*(s32 *)record);
            ((NewsObject *)&message)->set_value(1, (*date).day);
            ((NewsObject *)&message)->set_value(2, *(u16 *)(record + 6));
            count = (s8 *)(record + 37);
            club_3 = (Club **)(record + 21);
            values[0] = 4;
            do {
                club_2 = *club_3;
                if (club_2 != 0) {
                    club_4 = (Club *)*(s32 *)record;
                    if ((club_2 != club_4 || notify == 0) && (*count != 1 || club_2 == club_4)) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club_2);
                    }
                }
                count++;
                club_3++;
                index = values[0] -= 1;
            } while (index != 0);
        }
        list_b = this->match_list;
        if (list_b != 0) {
            list_b->field_a = list_b->field_2;
            s32 list = this->match_list->next_item();
            if (list != 0) {
                do {
                    if (record == *(s32 *)list) {
                        this->match_list->remove_matching_item((char *)list);
                        this->match_list->field_a = this->match_list->field_2;
                    }
                    list = this->match_list->next_item();
                } while (list != 0);
            }
        }
        Date date_3 = ((T *)date)->fn_0054c8e0(7);
        Date result = ((T *)date)->add_days_to_date(10);
        {
        List list_2;
        s32 slot = *(s32 *)(record + 101);
        if (slot != 0) {
            fixture_manager->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)&date_3.year, *(s32 *)&result, *(s32 *)&result.year, -1, (LinkedList *)&list_2, *(s32 *)*(s32 *)(slot + 4), -2, -1);
            *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
            s32 entry = ((LinkedList *)&list_2)->next_item();
            if (entry != 0) {
                do {
                    Date &date_4 = *(new (text) Date(*(s16 *)(entry + 42), *(s16 *)(entry + 40)));
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    person = g_00ae2c94;
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)person;
                    if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == *(s16 *)((u8 *)&date_4 + 2) && (s16)(s32)game_date_2 == *(s16 *)&date_4) {
                        s32 fixture = fixture_manager->find_fixture(entry);
                        if (fixture != 0) {
                            club = this->competition;
                            *(s8 *)(fixture + 66) = -1;
                            *(s32 *)(fixture + 20) = (s32)club;
                            *(s32 *)fixture = g_009cf668;
                        }
                    } else {
                        fixture_manager->remove_fixture((Preferences *)entry);
                        if (*(s8 *)(entry + 67) != -1) {
                            *(s8 *)(entry + 66) = -1;
                            *(s32 *)(entry + 20) = (s32)this->competition;
                            *(s32 *)entry = g_009cf668;
                            fixture_manager->add_fixture_to_day(entry);
                        }
                    }
                    entry = ((LinkedList *)&list_2)->next_item();
                } while (entry != 0);
            }
            s32 value_2 = *(s32 *)(record + 101);
            if (value_2 != 0) {
                ((V0_0 *)value_2)->call(1);
            }
            *(s32 *)(record + 101) = 0;
        }
        *(s32 *)(g_00adadfc + this->field_af * 4 + *(s8 *)(record + 100) * 4) = 0;
        *(s32 *)record = 0;
        }
    }
}
