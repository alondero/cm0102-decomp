#include "match.h"

extern "C" s32 ARGENTINE_SECOND_DIVISION;  // g_009cf658
extern "C" u8 g_00adadfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 competitions[];  // g_00ae23d0
#pragma pack(push, 1)
struct Man { s32 id; u8 p[51]; s8 kind; u8 q[3]; };
struct Club { u8 b[107]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void call();
    s32 other;
    u8 p0[54];
    s16 count;
    u8 p1[113];
    Man *men;
    void expire_contracts(s32);  // fn_004067f0
    s8 review_squad_listing_requests(s32, s32);  // fn_004cced0
    s8 move_club_to_division(s32, s32, s32);  // fn_006830b0
    s8 relegate_club(s32, Club *, s32);  // fn_006831a0
};
#pragma pack(pop)

void T::expire_contracts(s32 value)
{
    T *o = ((T **)*(s32 *)g_00adadfc)[ARGENTINE_SECOND_DIVISION];
    call();
    o->call();
    for (s16 i = 0; i < o->count; i++) {
        Man *m = &o->men[i];
        if (m->kind != 0 && m->kind != 5) {
            ((T *)*(s32 *)contract_manager_2)->review_squad_listing_requests(o->men[i].id, o->other);
        } else {
            move_club_to_division(m->id, other, 0);
        }
    }
    for (s16 j = 0; j < count; j++) {
        if (men[j].kind == 3) {
            relegate_club(men[j].id, &(*(Club **)competitions)[ARGENTINE_SECOND_DIVISION], 0);
        }
    }
}
