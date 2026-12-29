#include "game.h"

void MatchEng2::record_pending_foul(s32 kind, MatchPl *fouler, MatchPl *victim, s32 severity, s32 type, s32 value, s32 value_2, s32 extra_a, s32 extra_b)
{
    MatchEng2 *self = this;
    if (self->field_4761 == 0u) {
        self->field_475f = kind;
        self->field_4761 = fouler;
        self->field_4765 = victim;
        self->field_4769 = severity;
        self->field_475a = type;
        self->field_475b = value;
        self->field_475c = value_2;
        self->field_475d = extra_a;
        self->field_475e = extra_b;
    }
}
