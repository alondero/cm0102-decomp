#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    Date fn_0054c5b0(u32);
    Date fn_0054c8e0(u32);
    u8 fn_005aa680(u32, u32);
    void fn_005aac70(u32, u32, void *);
    void fn_005ab510(u32);
    void fn_005abb10(u32, u32);
    u32 fn_005abc30(u32);
    u32 fn_005acbe0(u32, u32, u32, u32, u32, void *, u32, u32, u32);
    u32 fn_0068d1b0();
};

void T::fn_005abb10(u32 argument, u32 source)
{
    u32 self = (u32)this;
    u32 id;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 node;
    u32 year;
    u32 day;
    u32 head;
    List o_work_18;
    Date o_work_8 = ((T *)source)->fn_0054c8e0(1);
    Date o_work_0 = ((T *)source)->fn_0054c5b0(1);
    ((T *)self)->fn_005acbe0(*(u32 *)&o_work_8, *(u32 *)((u8 *)&o_work_8 + 2), *(u32 *)&o_work_0, *(u32 *)((u8 *)&o_work_0 + 2), *(u32 *)argument, (void *)(u8 *)&o_work_18, 0xffffffffu, 0xfffffffeu, 1);
    *(u32 *)((u8 *)&o_work_18 + 10) = *(u32 *)((u8 *)&o_work_18 + 2);
    node = ((T *)(u8 *)&o_work_18)->fn_0068d1b0();
    while (node != 0) {
        {
        Date o_work_10((u32)*(u16 *)(node + 0x2au), (u32)*(u16 *)(node + 0x28u));
        if (((T *)self)->fn_005abc30(node) != 0) {
            ((T *)self)->fn_005ab510(node);
            ((T *)self)->fn_005aa680(node, 1);
            ((T *)self)->fn_005aac70(node, 0, (void *)(u8 *)&o_work_10);
        }
        }
        node = ((T *)(u8 *)&o_work_18)->fn_0068d1b0();
    }
}
