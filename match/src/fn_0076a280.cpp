#include "game.h"
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(s32); };
struct V0_0 {  virtual void call(s32); };

u32 NationAwards::load_from_file(char *file)
{
    u8 frame__0[4];
    s32 result;
    ((V0_0 *)(s32)this)->call((s32)file);
    if (read_buffered((char *)(u8 *)&frame__0, 4, 1, file) != 1) {
        REPORT_ERROR(nation_awards_source, 2059);
        result = 0;
    } else {
        if (*(s32 *)&frame__0 != 0) {
            this->field_a = (MonthRatings *)(s32)(u32)(new fn_00767af0((s32)file));
        }
        result = 1;
    }
    return result;
}
