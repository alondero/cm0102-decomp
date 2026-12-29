#include "game.h"

u8 get_attribute_seen_by(Person *viewer, Person *person, s8 attribute)
{
    char unused[256];
    char unused_2[256];
    Player *player;
    if (person == 0 || attribute < 1 || attribute > 31) {
        REPORT_ERROR(database_source, 0x48ce);
        return -1;
    }
    player = person->player;
    if (g_009cc270 != 0) {
        if (((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(viewer) == 0) {
            return get_attribute_value(person, player, attribute);
        }
        s8 is_attribute_known_2 = is_attribute_known(viewer, person, attribute);
        if (is_attribute_known_2 != 0) {
            return get_attribute_value(person, player, attribute);
        }
        return -7;
    }
    return get_attribute_value(person, player, attribute);
}
