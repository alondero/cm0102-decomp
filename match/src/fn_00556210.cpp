#include "game.h"
extern "C" u8 g_00adadfc[];
struct V0_0 {  virtual void call(); };

void Discipline::update_competition_body(s32 competition)
{
    s32 value = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition];
    if (value != 0) {
        s8 body_index = *(s8 *)(value + 80);
        if (body_index != -1) {
            RuleBook *value_2 = (RuleBook *)((s32 *)this->field_0)[body_index];
            if (value_2 != 0) {
                ((V0_0 *)value_2)->call();
            }
        }
    }
}
