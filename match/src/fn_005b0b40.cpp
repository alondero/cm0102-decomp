#include "game.h"

char *FogOfWar::free_fog_storage()
{
    free_font_tables();
    return delete_object((s32)this->field_0);
}
