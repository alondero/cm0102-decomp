#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" s32 abs(s32);
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(s32); };
struct fn_00768290_007682b0 { virtual void fn_0063b790(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0063b640 : fn_00768290_007682b0 { fn_0063b640(s32); virtual void fn_0063bf10(); virtual void fn_005a96b0(); virtual void fn_0063c160(); virtual void fn_0063c1f0(); };
#pragma pack(pop)

fn_0063b640::fn_0063b640(s32 file)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + REPUBLIC_OF_IRELAND * 290;
    *(s32 *)(self + 19) = 12;
    *(s8 *)(self + 18) = 1;
    if (file == 0 || abs(save_version) < 0x3e028 || ((NationAwards *)self)->load_from_file((char *)file) == 0) {
        MonthRatings *value = (MonthRatings *)new fn_00767af0(0);
        *(s32 *)(self + 10) = (s32)value;
        if (value == 0) {
            REPORT_ERROR(ireland_awards_source, 87);
        } else {
            ((IrelandAwards *)self)->create_awards((char *)file);
        }
    }
}
