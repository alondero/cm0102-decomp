#include "match.h"

/* Adds one match of a person to their line of a table that grows by 400 lines at a time. */
#pragma pack(push, 1)
struct Line {
    s32 person, nation;
    s16 points, second, third;
    s8 times;
    s16 f, g, h;
};
struct T {
    Line *list;
    s32 count, room;
    void fn_00931690(s32, s32, s32);  // add_player_rating
};
#pragma pack(pop)
extern "C" u8 g_00ad6a38[], g_00ae24d0[], g_009870e8[], g_009870e0[];
extern "C" s32 g_00adadfc, g_00ae23bc, g_00b67a34;
extern "C" Line *allocate(s32);  // fn_00944e46
extern "C" Line *fn_00945667(Line *, s32);
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290

void T::fn_00931690(s32 played, s32 competition, s32 club)
{
    char name[256], ending[256];
    s32 nation = 0;
    s8 level, points, second, third;
    if (*(s32 *)competition >= 0) {
        nation = ((s32 *)g_00adadfc)[*(s32 *)competition];
    }
    s32 id = *(s32 *)played;
    s32 person = g_00ae23bc + id * 110;
    Line *line = list;
    for (s32 i = 0; i < count; i++, line++) {
        if (line->person == id) {
            break;
        }
    }
    if (i >= count) {
        if (count == room) {
            room += 400;
            list = list == 0 ? allocate(room * sizeof(Line)) : fn_00945667(list, room * sizeof(Line));
            if (list == 0) {
                split_path((s32)g_00ad6a38, 0, 0, (s32)name, (s32)ending);
                print_to_text((s32)g_00ae24d0, (s32)g_009870e8, version_text(), (s32)name, (s32)ending, 0x113);
                show_message((s32)g_009870e0, (s32)g_00ae24d0, 0);
                g_00b67a34 = 0;
                return;
            }
        }
        line = &list[count];
        line->person = *(s32 *)played;
        line->nation = *(s32 *)(person + 0x1a) != 0 ? **(s32 **)(person + 0x1a) : -1;
        line->points = line->second = line->third = 0;
        line->f = line->g = line->h = 0;
        line->times = 0;
        count++;
    }
    s32 stage = *(s32 *)(competition + 0x14);
    s16 reputation = *(s16 *)(club + 0x80);
    if (stage != 0) {
        level = *(s16 *)(stage + 0x69) * (reputation / 500) / 20 + (reputation - 5000) / 1700;
        if (level < 1) {
            level = 1;
        } else if (level > 20) {
            level = 20;
        }
    }
    /* with a nation and no stage the game reads `level` before anything sets it */
    s32 worth, rating = *(u8 *)(played + 0x35);
    if (nation == 0) {
        s16 strength = *(s16 *)(*(s32 *)(club + 0x53) + 0x8e);
        s8 part = reputation / 500;
        part = (strength > 7000 ? part * 16 : strength > 4000 ? part * 8 : part * 4) / 20;
        worth = rating * part;
        points = worth / 20;
        second = worth / 60;
        third = worth / 80;
    } else {
        worth = rating * level;
        points = worth / 20;
        switch (*(s8 *)(nation + 0x42)) {
        case 2:
            second = points;
            third = worth / 40;
            break;
        case 4:
            second = points;
            third = points;
            break;
        default:
            second = worth / 60;
            third = worth / 80;
        }
    }
    line->points += points;
    line->second += second;
    line->third += third;
    line->times++;
    line->f += *(u8 *)(played + 0x21);
    line->g += *(u8 *)(played + 0x27);
    line->h += *(u8 *)(played + 0x2c) + *(u8 *)(played + 0x2d) * 2;
}
