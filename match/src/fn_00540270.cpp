#include "game.h"

s32 compare_people_by_name(u32 *left, u32 *right)
{
    char buffers[4000];
    Person *first;
    Person *second;
    buffers[2000] = 0;
    first = (Person *)*left;
    second = (Person *)*right;
    if (first) {
        format_person_name(first, &buffers[2000], 2000, 1);
    }
    buffers[0] = 0;
    if (second) {
        format_person_name(second, buffers, 2000, 1);
    }
    return compare_text_folded(&buffers[2000], buffers, 1, 0);
}
