#include "game.h"
extern "C" s32 abs(s32);

u32 StadiumObject::load()
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *grounds;
    char *bookings;
    file = open_file(build_file_path(data_folder, g_00a835e0), binary_read_mode);
    if (file == 0) {
        return 0;
    }
    s32 booking_room = (s32)(self + 2);
    if (read_file(booking_room, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 242);
        close_file((s32)file);
        return 0;
    }
    s32 booking_count = (s32)(self + 1);
    if (read_file(booking_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 249);
        close_file((s32)file);
        return 0;
    }
    s32 room = *(s32 *)booking_room;
    if (room != 0) {
        bookings = (char *)allocate(room * 12);
        *self = (s32)bookings;
        if (bookings == 0) {
            REPORT_ERROR(stadium_source, 261);
            close_file((s32)file);
            return 0;
        }
    }
    s32 count = *(s32 *)booking_count;
    if (count != 0) {
        s32 file_2 = read_file(*self, 12, count, file);
        if (file_2 != *(s32 *)booking_count) {
            REPORT_ERROR(stadium_source, 275);
            close_file((s32)file);
            return 0;
        }
    }
    s32 ground_room = (s32)(self + 5);
    if (read_file(ground_room, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 285);
        close_file((s32)file);
        return 0;
    }
    s32 ground_count = (s32)(self + 4);
    if (read_file(ground_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 292);
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)(self + 6), 1, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 299);
        close_file((s32)file);
        return 0;
    }
    s32 room_2 = *(s32 *)ground_room;
    if (room_2 != 0) {
        grounds = (char *)allocate(room_2 * 16);
        self[3] = (s32)grounds;
        if (grounds == 0) {
            REPORT_ERROR(stadium_source, 311);
            close_file((s32)file);
            return 0;
        }
    }
    s32 count_2 = *(s32 *)ground_count;
    if (count_2 != 0) {
        s32 file_3 = read_file(self[3], 16, count_2, file);
        s32 value = *(s32 *)ground_count;
        if (file_3 != value) {
            REPORT_ERROR(stadium_source, 325);
            close_file((s32)file);
            return 0;
        }
        s32 i = 0;
        if (value > 0) {
            do {
                s32 stadium_id = *(s32 *)(self[3] + i * 16 + 12);
                s32 slot = self[3] + i * 16 + 12;
                if (stadium_id != -1) {
                    *(s32 *)slot = (s32)&stadiums[stadium_id];
                } else {
                    *(s32 *)slot = 0;
                }
                i++;
            } while (i < *(s32 *)ground_count);
        }
    }
    if (abs(save_version) >= 0x3e029 && read_file((u32)special_stadium_index, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 348);
        return 0;
    }
    close_file((s32)file);
    return 1;
}
