#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s16 g_009cc368[];
extern "C" u8 formation_source[];  // g_009cc3dc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
struct Point {
    s16 x;
    s16 y;
};
void split_position_mask(s16, s16 *, s16 *);  // fn_005b73a0
void get_point_for_position(s16, s8, Point, Point *);  // fn_005b7e60
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 abs(s32);
#pragma pack(push, 1)
struct T {
    u8 before[301];
    s16 general[11];
    s8 shown[11];
    s16 extra[11];
    Point places[11][2][3][4];
    u8 between[0x12fb];
    s32 valid;
    s32 fn_005b3560(s8, s8, Point, Point);
    void update_formation_shape();  // fn_005b59a0
};
#pragma pack(pop)

s32 T::fn_005b3560(s8 man, s8 half, Point from, Point to)
{
    s32 best[2];
    s8 count[2];
    s16 found[2][11];
    s8 k;
    s16 row;
    s16 column;
    s16 other;
    if (man < 0 || man > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 693);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (half < 0 || half > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 701);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (from.x < 0 || from.x > 2 || from.y < 0 || from.y > 3) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 710);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (to.x < 0 || to.x > 26 || to.y < 0 || to.y > 35) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)formation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 719);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    places[man][half][from.x][from.y] = to;
    for (half = 0; half < 2; half++) {
        best[half] = 0x7fffffff;
        for (s32 i = 0; g_009cc368[i] != -1; i++) {
            s32 total = 0;
            for (s16 x = 0; x < 3; x++) {
                for (s16 y = 0; y < 4; y++) {
                    from.x = x;
                    from.y = y;
                    get_point_for_position(g_009cc368[i], half, from, &to);
                    total += abs(places[man][half][x][y].x * 9 / 27 - to.x * 9 / 27) + abs(places[man][half][x][y].y * 12 / 36 - to.y * 12 / 36);
                }
            }
            if (g_009cc368[i] & 2) {
                total *= 2;
            }
            if (total <= best[half]) {
                if (total < best[half]) {
                    count[half] = 0;
                }
                found[half][count[half]++] = g_009cc368[i];
                best[half] = total;
            }
        }
    }
    valid = 0;
    s8 chosen = best[0] > best[1];
    s8 index = 0;
    for (half = 0; half < 2; half++) {
        for (k = 0; k < count[half]; k++) {
            if (found[half][k] == general[man]) {
                chosen = half;
                index = k;
                break;
            }
        }
    }
    s16 code = found[chosen][index];
    if (general[man] != code) {
        general[man] = code;
        update_formation_shape();
        shown[man] = 1;
        for (k = 0; k < 11; k++) {
            if (k != man && general[k] == code) {
                shown[k] = 0;
            }
        }
    }
    for (k = 0; k < count[1 - chosen]; k++) {
        if (found[1 - chosen][k] == general[man]) {
            extra[man] = found[1 - chosen][k];
            return 1;
        }
    }
    for (k = 0; k < count[1 - chosen]; k++) {
        split_position_mask(found[1 - chosen][k], &row, &column);
        split_position_mask(general[man], &row, &other);
        if (column == other) {
            extra[man] = found[1 - chosen][k];
            return 1;
        }
    }
    if (count[1 - chosen] == 2) {
        s16 second = found[1 - chosen][1];
        s16 first = found[1 - chosen][0];
        s16 rows[8] = {1 << 0, 1 << 1, 1 << 2, 1 << 3, 1 << 4, 1 << 5, 1 << 6, -1};
        s16 columns[6] = {1 << 7, 1 << 8, 1 << 9, 1 << 10, 1 << 11, -1};
        s8 row_1;
        s8 row_2;
        s8 column_1;
        s8 column_2;
        for (k = 0; rows[k] != -1; k++) {
            if (rows[k] & first) {
                row_1 = k;
            }
            if (rows[k] & second) {
                row_2 = k;
            }
        }
        for (k = 0; columns[k] != -1; k++) {
            if (columns[k] & first) {
                column_1 = k;
            }
            if (columns[k] & second) {
                column_2 = k;
            }
        }
        extra[man] = columns[(column_1 + column_2) / 2] | rows[(row_1 + row_2) / 2];
        return 1;
    }
    extra[man] = found[1 - chosen][0];
    return 1;
}
