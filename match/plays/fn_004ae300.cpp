#include "match.h"
#include "classes.h"
void before() {}

extern "C" void delete_object(s32);  // fn_00944c94
static __forceinline void make__76__0(u32);
struct New0 { u8 body[0x76]; New0() { make__76__0((u32)this); } };
struct T {
    s32 find_club_record(s32);  // fn_004a4850
    u32 get_club_status_values(s32, s32, s32, s32);  // fn_004ae300
    void init_default_date_2();  // fn_0054a110
    void do_nothing();  // fn_005a53c0
};
struct V80_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual s32 call(s32); };
struct V84_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual s32 call(s32); };

static __forceinline void make__76__0(u32 v7)
{
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = v7 + 25;
    ((T *)(v11 + 4))->init_default_date_2();
    ((T *)(v11 + 12))->init_default_date_2();
    v10 = v7 + 45;
    ((T *)(v10 + 4))->init_default_date_2();
    ((T *)(v10 + 12))->init_default_date_2();
    v9 = v7 + 65;
    ((T *)(v9 + 4))->init_default_date_2();
    ((T *)(v9 + 12))->init_default_date_2();
    v8 = v7 + 85;
    ((T *)(v8 + 4))->init_default_date_2();
    ((T *)(v8 + 12))->init_default_date_2();
}

u32 T::get_club_status_values(s32 club, s32 out_first, s32 out_second, s32 out_third)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 result;
    s32 stage;
    s8 stage_index = *(s8 *)(*(s32 *)(self + 1282) + 48);
    s8 value = -1;
    if (stage_index >= -1) {
        do {
            if (stage_index == value) {
                stage = *(s32 *)(self + 1282);
            } else {
                stage = *(s32 *)(*(s32 *)(*(s32 *)(self + 1282) + 12) + stage_index * 4);
            }
            if (((V80_0 *)stage)->call(club) != 0) {
                s32 value_2 = (u32)new New0;
                *(s32 *)(self + 1382) = value_2;
                if (((V84_1 *)stage)->call(club) != 0) {
                    *(s8 *)out_first = *(s8 *)(*(s32 *)(self + 1382) + 116);
                    *(s8 *)out_second = *(s8 *)(*(s32 *)(self + 1382) + 115);
                    *(s8 *)out_third = *(s8 *)(*(s32 *)(self + 1382) + 117);
                    s32 value_3 = *(s32 *)(self + 1382);
                    if (value_3 != 0) {
                        ((T *)(value_3 + 25))->do_nothing();
                        delete_object(value_3);
                    }
                    *(s32 *)(self + 1382) = 0;
                    result = 1;
                    return result;
                }
                s32 value_4 = *(s32 *)(self + 1382);
                if (value_4 != 0) {
                    ((T *)(value_4 + 25))->do_nothing();
                    delete_object(value_4);
                }
                *(s32 *)(self + 1382) = 0;
                break;
            }
            stage_index--;
            value = -1;
        } while (stage_index >= -1);
    }
    s32 record = ((T *)self)->find_club_record(club);
    if (record != 0) {
        *(s8 *)out_first = *(s8 *)(record + 116);
        *(s8 *)out_second = *(s8 *)(record + 115);
        *(s8 *)out_third = *(s8 *)(record + 117);
    }
    result = 0;
    return result;
}
