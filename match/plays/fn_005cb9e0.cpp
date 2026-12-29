#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;  // g_00ae2a58
s32 get_national_team_database(s32);  // fn_0053b4f0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c8e0(s32);
    void remove_fixture(s32);  // fn_005abc30
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void cancel_friendly_slot(s32);  // fn_005cb9e0
    s32 next_item();  // fn_0068d1b0
};

void T::cancel_friendly_slot(s32 record)
{
    s32 self = (s32)this;
    s32 list;
    s32 id;
    s32 club;
    s16 flags;
    List list_2;
    flags = *(s16 *)(record + 77) & 768;
    if (flags == 256) {
        club = *(s32 *)(record + 28);
    } else if (flags == 512) {
        club = get_national_team_database(*(s32 *)(*(s32 *)(record + 28) + 83));
    } else {
        goto L8_l;
    }
    id = *(s32 *)club;
    if (id != -1) {
        Date date(*(s16 *)(record + 42), *(s16 *)(record + 40));
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c8e0(1)));
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), id, (u32)(u8 *)&list_2, -1, -2, -1);
        *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
        list = ((T *)(u32)(u8 *)&list_2)->next_item();
        if (list != 0) {
            ((T *)fixture_manager)->remove_fixture(list);
        }
    }
L8_l:;
    ;
    ((T *)fixture_manager)->remove_fixture(record);
}
