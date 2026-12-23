#include "match.h"

extern "C" u8 g_00b74318[];
struct T {
    u32 fn_00775420(u32);
    void fn_0092d310();
};
struct V30_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual u32 call(); };

void T::fn_0092d310()
{
    u32 self = (u32)this;
    u32 object;
    u32 receiver;
    u32 table;
    object = *(u32 *)(self + 0xc);
    receiver = *(u32 *)(object + 0x1c);
    table = *(u32 *)receiver;
    ((V30_0 *)receiver)->call();
    object = *(u32 *)(self + 4);
    receiver = *(u32 *)g_00b74318;
    ((T *)receiver)->fn_00775420(object);
}
