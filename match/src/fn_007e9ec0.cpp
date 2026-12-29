#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(3, Vc_0, s8, ());
SLOT(2, V8_1, void, ());

void Cup::update_for_date_rus_first(s32 date, s32 news)
{
    char text[8];
    char unused[8];
    if (news != 0 && ((Vc_0 *)(s32)this)->call() != 0) {
        *(Words2 *)(s32)text = *(Words2 *)&Date(1, 5, year_of((Date *)date), -1);
        if (*(Date *)(s32)text == *(Date *)date) {
            ((V8_1 *)(s32)this)->call();
        }
    }
    update_on_date(date, news);
}
