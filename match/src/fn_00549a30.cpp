#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2d14[];
extern "C" void fn_00945333(void *, s32, s32, void *);
void fn_00549c30();

#pragma pack(push, 1)
struct Info { u8 pad[5]; s16 value; };
struct Person { s32 id; u8 pad[0x61 - 4]; Info *info; };
struct Club { s32 id; u8 pad0[0x57 - 4]; s32 nation; u8 pad1[0x80 - 0x5b]; s16 rep; u8 pad2[0xd7 - 0x82]; Person *people[50]; };
struct Status { u8 pad[4]; s8 state; u8 rest; };
#pragma pack(pop)

u8 fn_00549a30(Club *a1, Club *a2)
{
    Person *list[50];
    s32 n = 0;
    s32 total = 0;
    s32 count = 0;
    s8 level;
    if (a1 == 0) return 3;
    for (s32 i = 0; i < 50; i++) {
        if (a1->people[i] != 0 && a1->people[i]->info != 0 && a1->people[i]->id < *(s32 *)g_00ae2364) {
            list[n] = a1->people[i];
            n++;
        }
    }
    fn_00945333(list, n, 4, fn_00549c30);
    for (s32 j = 0; j < 16; j++) {
        if (j >= n - 1) break;
        total += list[j]->info->value;
        count++;
    }
    if (count == 0) {
        if (a1->rep > 7250) level = 6;
        else if (a1->rep > 5750) level = 5;
        else if (a1->rep > 4750) level = 4;
        else if (a1->rep > 3250) level = 3;
        else if (a1->rep > 2250) level = 2;
        else level = 1;
    } else {
        s32 average = total / count;
        if (average > 155) level = 6;
        else if (average > 135) level = 5;
        else if (average > 110) level = 4;
        else if (average > 85) level = 3;
        else if (average > 60) level = 2;
        else level = average > 40;
    }
    if (a2 != 0) {
        if (a2->rep > 7250) {
            if (a1->rep < 4250 && level > 2) level -= 2;
            if (a1->rep < 7250 && level > 0) level--;
        } else {
            if (a2->rep < 4250 && level < 5) level++;
        }
        if (a2->nation == a1->nation) {
            if ((s16)(a2->rep - a1->rep) > 1250 && level > 0 && ((Status *)*(s32 *)g_00ae2d14)[a2->id].state >= 0 && ((Status *)*(s32 *)g_00ae2d14)[a1->id].state <= 0) {
                level--;
            } else if ((s16)(a2->rep - a1->rep) < 1250 && level < 5 && ((Status *)*(s32 *)g_00ae2d14)[a1->id].state >= 0 && ((Status *)*(s32 *)g_00ae2d14)[a2->id].state <= 0) {
                level++;
            }
        }
    }
    if (level < 0) return 0;
    if (level > 6) return 6;
    return level;
}
