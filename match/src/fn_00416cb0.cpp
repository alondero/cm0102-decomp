#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00b7431c[];
void fn_00416d50(u32);
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
};

void fn_00416cb0(u32 first_parameter, u32 second_parameter)
{
    u32 second_value;
    u32 first_value;
    u32 row_index;
    u32 column_index;
    u32 table;
    u32 row;
    u32 result;
    Message o_local_area(0, 0);
    ((T *)(u32 *)*(u32 *)g_00b7431c)->fn_00786b70(first_parameter, second_parameter, (u32)(u8 *)&o_local_area);
    row_index = ((T *)(u8 *)&o_local_area)->fn_00785830(0);
    column_index = ((T *)(u8 *)&o_local_area)->fn_00785830(1);
    table = *(u32 *)g_00ad9c60;
    table = *(u32 *)(table + 8u);
    row = *(u32 *)(table + row_index * 4u);
    row = *(u32 *)(row + 4u);
    fn_00416d50(*(u32 *)(row + column_index * 4u));
}
