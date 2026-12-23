#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s16 g_009cc368[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
struct Point {
    s16 x;
    s16 y;
};
void fn_005b73a0(s16, s16 *, s16 *);
void fn_005b7e60(s16, s8, Point, Point *);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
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
    void fn_005b59a0();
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
    s8 chosen;
    s8 index;
    s16 code;
    if (man < 0 || man > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 693);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (half < 0 || half > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 701);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (from.x < 0 || from.x > 2 || from.y < 0 || from.y > 3) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 710);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (to.x < 0 || to.x > 26 || to.y < 0 || to.y > 35) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 719);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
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
                    fn_005b7e60(g_009cc368[i], half, from, &to);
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
    chosen = best[0] > best[1];
    index = 0;
    for (half = 0; half < 2; half++) {
        for (k = 0; k < count[half]; k++) {
            if (found[half][k] == general[man]) {
                chosen = half;
                index = k;
                break;
            }
        }
    }
    code = found[chosen][index];
    if (general[man] != code) {
        general[man] = code;
        fn_005b59a0();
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
        fn_005b73a0(found[1 - chosen][k], &row, &column);
        fn_005b73a0(general[man], &row, &other);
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
