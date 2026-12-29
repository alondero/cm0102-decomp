#include "match.h"

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    u8 pad[76];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void forward_to_link_target();  // fn_005f3f00
};

void T::forward_to_link_target()
{
    link->target->v12();
}
