#include "game.h"
struct Held8t12 { u8 gap[0x8]; Date date; u8 rest[0x2]; Held8t12() {} ~Held8t12() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s32 NationalTeams::load_from_file(char *file)
{
    s32 self = (s32)this;
    char frame__0[10];
    u8 text[6];
    s32 result;
    char *club_records_2;
    char *releases;
    LinkedList *list;
    Person **youth_entry;
    char *youth_data;
    Person **senior_entry;
    char *senior_data;
    char *stream;
    char *nation_flags;
    s32 club_total = club_count - nation_count * 2;
    s32 i = 0;
    if (file != 0) {
        *(s32 *)text = (s32)open_zip_entry(file, g_00a63020, 0, 22, 4);
        if (*(s32 *)text == 0) {
            REPORT_ERROR(national_teams_source, 0x1f7a);
            result = 0;
            return result;
        }
        s32 records = allocate(nation_count * 110);
        *(s32 *)(self + 4) = records;
        if (records == 0) {
            REPORT_ERROR(national_teams_source, 0x1f83);
            result = 0;
            return result;
        }
        *(s32 *)(self + 8) = allocate(nation_count * 4);
        nation_flags = (char *)allocate_zeroed(1, nation_count);
        stream = (char *)*(s32 *)text;
        *(s32 *)(self + 54) = (s32)nation_flags;
        s32 records_read = read_buffered((char *)*(s32 *)(self + 4), 110, nation_count, stream);
        if (records_read != nation_count) {
            REPORT_ERROR(national_teams_source, 0x1f91);
            result = 0;
            return result;
        }
        s32 senior_count = self + 20;
        if (read_buffered((char *)senior_count, 4, 1, (char *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1f98);
            result = 0;
            return result;
        }
        senior_data = (char *)allocate(*(s32 *)senior_count * 4);
        *(s32 *)(self + 12) = (s32)senior_data;
        if (senior_data == 0) {
            REPORT_ERROR(national_teams_source, 0x1fa0);
            result = 0;
            return result;
        }
        s32 senior_total = *(s32 *)senior_count;
        if (read_buffered(senior_data, 4, senior_total, (char *)*(s32 *)text) != senior_total) {
            REPORT_ERROR(national_teams_source, 0x1fa8);
            result = 0;
            return result;
        }
        senior_entry = (Person **)*(s32 *)(self + 12);
        s32 j = 0;
        if (senior_total > 0) {
            do {
                s32 senior_id = (s32)*senior_entry;
                if (senior_id != -1) {
                    *senior_entry = (Person *)(*(s32 *)g_00ae23bc + senior_id * 110);
                } else {
                    *senior_entry = 0;
                }
                j++;
                senior_entry++;
            } while (j < *(s32 *)senior_count);
        }
        s32 youth_count = self + 24;
        if (read_buffered((char *)youth_count, 4, 1, (char *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1fc0);
            result = 0;
            return result;
        }
        youth_data = (char *)allocate(*(s32 *)youth_count * 4);
        *(s32 *)(self + 16) = (s32)youth_data;
        if (youth_data == 0) {
            REPORT_ERROR(national_teams_source, 0x1fc8);
            result = 0;
            return result;
        }
        s32 youth_total = *(s32 *)youth_count;
        if (read_buffered(youth_data, 4, youth_total, (char *)*(s32 *)text) != youth_total) {
            REPORT_ERROR(national_teams_source, 0x1fd0);
            result = 0;
            return result;
        }
        youth_entry = (Person **)*(s32 *)(self + 16);
        s32 k = 0;
        if (youth_total > 0) {
            do {
                s32 youth_id = (s32)*youth_entry;
                if (youth_id != -1) {
                    *youth_entry = (Person *)(*(s32 *)g_00ae23bc + youth_id * 110);
                } else {
                    *youth_entry = 0;
                }
                k++;
                youth_entry++;
            } while (k < *(s32 *)youth_count);
        }
        if (read_buffered((char *)(u8 *)&frame__0, 2, 1, (char *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1fe8);
            result = 0;
            return result;
        }
        if (*(s16 *)&frame__0 != 0) {
            Held8t12 o_frame_a;
            list = (LinkedList *)(u32)(new fn_0068d020());
            s32 n = 0;
            s16 entry_total = *(s16 *)&frame__0;
            *(s32 *)self = (s32)list;
            if (entry_total > 0) {
                do {
                    if (read_buffered((char *)&o_frame_a, 18, 1, (char *)*(s32 *)text) != 1) {
                        REPORT_ERROR(national_teams_source, 0x1ffa);
                        result = 0;
                        return result;
                    }
                    ((LinkedList *)*(s32 *)self)->append_item((u32)&o_frame_a, 18);
                    n++;
                } while (n < *(s16 *)&frame__0);
            }
        }
        if (read_buffered((char *)*(s32 *)(self + 32), 6, club_total, (char *)*(s32 *)text) == club_total && club_total > 0) {
            club_records_2 = (char *)*(s32 *)(self + 32);
            do {
                s8 release_count = *(s8 *)(i * 6 + (s32)club_records_2 + 5);
                if (release_count != 0) {
                    *(s8 *)(i * 6 + (s32)club_records_2 + 4) = release_count;
                    *(s32 *)(i * 6 + *(s32 *)(self + 32)) = allocate(*(s8 *)(i * 6 + *(s32 *)(self + 32) + 4) * 9);
                    club_records_2 = (char *)*(s32 *)(self + 32);
                    releases = (char *)*(s32 *)(i * 6 + (s32)club_records_2);
                    s32 club_record = i * 6 + (s32)club_records_2;
                    if (releases == 0) {
                        REPORT_ERROR(national_teams_source, 0x2013);
                        result = 0;
                        return result;
                    }
                    s32 releases_read = read_buffered(releases, 9, *(s8 *)(club_record + 5), (char *)*(s32 *)text);
                    if (releases_read != *(s8 *)(i * 6 + (s32)club_records_2 + 5)) {
                        REPORT_ERROR(national_teams_source, 0x201a);
                        result = 0;
                        return result;
                    }
                }
                i++;
            } while (i < club_total);
        }
        s32 heads_read = read_buffered((char *)*(s32 *)(self + 8), 4, nation_count, (char *)*(s32 *)text);
        s32 nation_total = nation_count;
        if (heads_read != nation_total) {
            memset((s32 *)*(s32 *)(self + 8), -1, nation_total * 4);
        }
        read_buffered((char *)*(s32 *)(self + 54), 1, nation_count, (char *)*(s32 *)text);
        flush_buffered((u32)text);
        result = 1;
        return result;
    }
    ;
    result = 0;
    return result;
}
