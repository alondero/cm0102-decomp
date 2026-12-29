#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 club_count[];  // g_00ae235c
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_005a4fc0(s32);
    s8 load_fines(s32);  // fn_005a5180
    s32 fn_0068d020();  // init_list
    void delete_all_items();  // fn_0068d040
};

u32 T::fn_005a4fc0(s32 path)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 result;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    if (path != 0) {
        if (((T *)self)->load_fines(path) != 0) {
            return self;
        }
        s32 value = *(s32 *)self;
        if (value != 0) {
            ((T *)value)->delete_all_items();
            delete_object(value);
        }
        s32 value_2 = *(s32 *)(self + 4);
        if (value_2 != 0) {
            ((T *)value_2)->delete_all_items();
            delete_object(value_2);
        }
        *(s32 *)self = (s32)(u32)new struct fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new struct fn_0068d020();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    } else {
        *(s32 *)self = (s32)(u32)new struct fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new struct fn_0068d020();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    }
    *(s32 *)(self + 8) = result;
    return self;
}
