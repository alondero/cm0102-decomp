#include "game.h"
struct T {
    void fn_007fc380();
};

void init_screens()
{
    ((T *)&screens)->fn_007fc380();
    at_exit((u32)shutdown_screens);
}
