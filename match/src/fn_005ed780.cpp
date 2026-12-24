#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { s16 id; s16 colour; u8 name[200]; s32 x204; s32 x208; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdc00[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebde8[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
s16 fn_005e4800(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
typedef fn_004568f0_005a53c0 Row;
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s8, s32, s32, s32, s32, s32, s32);
};

u32 fn_005ed780(Row *a1, s32 a2, s32 a3, s32 *a4, s32 *a5, s8 a6)
{
    // guard 0x00b0be34
    static s16 g_00b0be36 = fn_005e4800(32, 0, 96, 0);
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cdc00, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 350);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a2 > 12) {
        u8 file_name_1[256];
        u8 file_type_1[256];
        fn_00944cff((u32)g_009cdc00, 0, 0, (s32)file_name_1, (s32)file_type_1);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_1, 358);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a4 == 0 || a5 == 0) {
        u8 file_name_3[256];
        u8 file_type_3[256];
        fn_00944cff((u32)g_009cdc00, 0, 0, (s32)file_name_3, (s32)file_type_3);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 366);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    Row *rows = new Row[a2];
    s32 pass;
    s32 n;
    s32 i;
    s32 key;
    for (pass = 1, n = 0; pass <= 2; pass++) {
        for (i = 0; i < a2; i++) {
            if (pass == 1) {
                if (a1[i].x208 == a3) {
                    key = a1[i].x204;
                    break;
                }
            } else if (pass == 2) {
                rows[n++] = a1[i];
            }
        }
    }
    s32 per;
    if (a2 > 5) {
        if (a6 != 0) {
            per = (a2 + 1) / 2;
        } else {
            per = a2 / 2;
        }
    } else {
        per = a2;
    }
    s32 row;
    s32 win;
    for (n = 0; n < a2; n++) {
        if (n == 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, *a4, 790, *a4 + 35, 1, 0, 1, 0, 2, 0, -1);
            row = *a4 + 35;
            win = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, *a4, 790, row, per, 0, 1, 0, 1, 0, -1);
            *a4 += 45;
            row = 0;
        } else if (n == per) {
            ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, *a5 - 35, 790, *a5, 1, 0, 1, 0, 2, 0, -1);
            win = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, row = *a5 - 35, 790, *a5, (s8)(a2 - per), 0, 1, 0, 1, 0, -1);
            *a5 -= 45;
            row = 0;
        }
        Row *item = &rows[n];
        s16 colour;
        s32 flags;
        if (item->x208 == a3) {
            flags = 0x800;
            if (item->colour != 0) colour = item->colour; else colour = *(s16 *)g_00aebdec;
        } else if (item->x204 == key) {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = *(s16 *)g_00ae3184;
        } else {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = *(s16 *)g_00aebde8;
        }
        s16 id = item->id;
        if (id == -1) id = 1;
        if (item->x204 != 0 && item->x204 != key) {
            ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x4002, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        }
        row++;
    }
    delete[] rows;
    return 1;
}
