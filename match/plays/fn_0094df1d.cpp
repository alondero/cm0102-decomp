#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_0094df1d()
{
    s32 *wide_environment_table_2;
    char *allocate_2;
    wide_environment_table_2 = (s32 *)wide_environment_table;
    s32 value = *wide_environment_table_2;
    if (value != 0) {
        while (1) {
            s32 value_2 = WideCharToMultiByte(1, 0, value, -1, 0, 0, 0, 0);
            if (value_2 != 0) {
                allocate_2 = (char *)allocate(value_2);
                if (allocate_2 != 0 && WideCharToMultiByte(1, 0, *wide_environment_table_2, -1, (s32)allocate_2, value_2, 0, 0) != 0) {
                    fn_009519fe(allocate_2, 0);
                    value = wide_environment_table_2[1];
                    wide_environment_table_2++;
                    if (value == 0) {
                        break;
                    }
                } else {
                    return -1;
                }
            } else {
                return -1;
            }
        }
        return 0;
        return -1;
    }
    return 0;
}
