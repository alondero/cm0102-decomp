#include "game.h"

u32 club_matches_text(Club *self, char *text)
{
    char *p;
    if (!self || !text) {
        return 0;
    }
    p = self->name;
    if ((p && contains_text(p, text, 0)) == 0) {
        p = self->short_name;
        if (p && contains_text(p, text, 0)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
