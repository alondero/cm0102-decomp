#include "match.h"
#include "classes.h"

#pragma pack(push, 1)
struct fn_008b4e10 {
    u8 body[0x9b];
    fn_008b4e10();
    ~fn_008b4e10() {}
};
struct fn_008b0b20 {
    u8 body[0xfa];
    fn_008b4e10 items[11];
    ~fn_008b0b20() {}
};
struct Club { u8 body[0xcf]; s32 id; };
struct fn_008b3410_owner;
struct fn_008b0a00 : fn_008b0b20 {
    u8 m_7a3[0x36];
    u8 m_7d9;
    s32 values[10];
    s32 m_802;
    Club *m_806;
    List m_80a;
    fn_008b0a00(Club *a1);
};
#pragma pack(pop)
struct fn_008b3410_owner {
    void list_squad_schedules(Club *a, fn_008b0a00 *b);  // fn_008b3410
    fn_008b4e10 *fn_008b3930(s32 a, s8 b);  // get_manager_schedule
    void fn_008b35a0(s32 a, u8 *b);  // copy_coach_assignments
};
extern "C" u8 training_manager[];  // g_00de1f44

fn_008b0a00::fn_008b0a00(Club *club)
{
    m_806 = club;
    (*(fn_008b3410_owner **)training_manager)->list_squad_schedules(club, this);
    for (s8 i = 0; i < 10; i++) {
        items[i] = *(*(fn_008b3410_owner **)training_manager)->fn_008b3930(m_806->id, i);
        values[i] = 0;
    }
    (*(fn_008b3410_owner **)training_manager)->fn_008b35a0(m_806->id, m_7a3);
    m_802 = 0;
    m_7d9 = 0;
}
