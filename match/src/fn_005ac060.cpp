#include "game.h"
#pragma pack(push, 1)
struct Node { u8 a[2]; s32 first; u8 b[4]; s32 cur; };
#pragma pack(pop)
struct Day { Node **list[3]; };
struct T {

};

u32 FixMan::save_fixture_file(s32 include_child)
{
    char unused[256];
    char unused_2[256];
    FixMan *other_year_fixtures;
    char *result;
    char *item;
    char *out;
    u16 year = *(u16 *)&this->year;
    out = (char *)((s32)this + 0x1133);
    s32 fixture_count = 0;
    print_to_text(out, g_009cc238, year);
    result = open_file(build_file_path(data_folder, out), g_009a7f28);
    if (result == 0) {
        REPORT_ERROR(fix_man_source, 1695);
        return 0;
    }
    if (write_file((u32)&fixture_count, 4, 1, result) != 1) {
        REPORT_ERROR(fix_man_source, 1707);
        close_file((s32)result);
        return 0;
    }
    for (s32 i = 0; i < 366; i++) {
        for (s32 j = 0; j < active_nation_count; j++) {
            {
                ((Day *)(s32)this)[i].list[0][j]->cur = ((Day *)(s32)this)[i].list[0][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)(s32)this)[i].list[0][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
            {
                ((Day *)(s32)this)[i].list[1][j]->cur = ((Day *)(s32)this)[i].list[1][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)(s32)this)[i].list[1][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
            {
                ((Day *)(s32)this)[i].list[2][j]->cur = ((Day *)(s32)this)[i].list[2][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)(s32)this)[i].list[2][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
        }
    }
    if (fn_00946a22((s32)result, 0, 0) != 0) {
        REPORT_ERROR(fix_man_source, 1746);
        close_file((s32)result);
        return 0;
    }
    if (write_file((u32)&fixture_count, 4, 1, result) != 1) {
        REPORT_ERROR(fix_man_source, 1752);
        close_file((s32)result);
        return 0;
    }
    close_file((s32)result);
    if (fixture_count == 0) {
        fn_0094643a((char *)((s32)this + 0x1133));
    }
    if (include_child != 0 && this->field_1183 != 0) {
        other_year_fixtures = this->other_year_fixtures;
        if (other_year_fixtures != 0 && !other_year_fixtures->save_fixture_file(1)) {
            return 0;
        }
        save_club_dates();
        save_fixture_legs();
    }
    return 1;
}
