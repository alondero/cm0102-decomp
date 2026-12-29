#include "game.h"
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

void open_award_from_news(Person *first_parameter, u32 second_parameter)
{
    AwardManager *table;
    u32 *row;
    Message o_local_area(0, 0);
    ((NewsObject *)(u32 *)*(u32 *)g_00b7431c)->find_news(first_parameter, second_parameter, (NewsObject2 *)&o_local_area);
    u32 row_index = ((NewsObject *)&o_local_area)->get_value(0);
    u32 column_index = ((NewsObject *)&o_local_area)->get_value(1);
    table = award_manager;
    table = table->nation_awards;
    row = (u32 *)((u32 *)table)[row_index];
    row = (u32 *)row[1];
    open_award_nominations((void *)row[column_index]);
}
