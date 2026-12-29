#include "match.h"
/* Looks through the `try` blocks around the present state for a catch block that takes the exception. */
struct Block {
    u32 flags;
    u32 type;
    s32 place;
    u32 run;
};
struct Range {
    s32 low;                                    /* the states of the `try` block, */
    s32 high;
    s32 last;                                   /* and of its catch blocks */
    s32 count;
    Block *blocks;
};
struct Exception {
    u32 code;
    u32 flags;
    u32 next;
    u32 address;
    s32 count;
    u32 magic;
    u32 object;
    u32 *type;
};
extern "C" Exception *g_00de3014;               /* the present exception and its context */
extern "C" u32 current_exception_context;  // g_00de3018
extern "C" void fn_0094a5e2();                  /* the tables are wrong */
extern "C" void fn_0094a58c();                  /* terminate */
extern "C" s32 fn_0094f489(void *, s32);        /* whether memory can be read */
extern "C" Range *fn_00945161(u32, u32, s32, u32 *, u32 *);
extern "C" s32 fn_0094a046(Block *, u32, u32 *);        /* whether the block takes that type */
extern "C" void fn_0094a141(Exception *, u32, u32, u32, u32, Block *, u32, Range *, u32, u32, u32);
extern "C" void fn_0094a4b6(Exception *, s32);
extern "C" void fn_00949f9e(Exception *, u32, u32, u32, u32, s32, u32, u32);

static inline s32 thrown_by_cpp(Exception *e)
{
    return e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520;
}

extern "C" void fn_00949df7(Exception *e, u32 frame, u32 context, u32 dispatcher, u32 function, s8 only_clean, u32 depth, u32 marker)
{
    s8 again = 0;
    s32 state = *(s32 *)(frame + 8);
    if (state < -1 || state >= *(s32 *)(function + 4)) {
        fn_0094a5e2();
    }
    if (thrown_by_cpp(e) && e->type == 0) {     /* `throw;` */
        if (g_00de3014 == 0) {
            return;
        }
        e = g_00de3014;
        context = current_exception_context;
        again = 1;
        if (fn_0094f489(e, 1) == 0) {
            fn_0094a5e2();
        }
        if (thrown_by_cpp(e) && e->type == 0) {
            fn_0094a5e2();
        }
    }
    if (!thrown_by_cpp(e)) {
        if (only_clean != 0) {
            fn_0094a58c();
            return;
        }
        fn_00949f9e(e, frame, context, dispatcher, function, state, depth, marker);
        return;
    }
    u32 at;
    u32 end;
    Range *range = fn_00945161(function, depth, state, &at, &end);
    for (; at < end; at++, range++) {
        if (range->low > state || state > range->high) {
            continue;
        }
        Block *block = range->blocks;
        for (s32 left = range->count; left > 0; left--, block++) {
            s32 *types = (s32 *)e->type[3];
            u32 *type = (u32 *)(types + 1);
            s32 n;
            for (n = types[0]; n > 0; n--, type++) {
                if (fn_0094a046(block, *type, e->type) != 0) {
                    fn_0094a141(e, frame, context, dispatcher, function, block, *type, range, depth, marker, again);
                    goto next;
                }
            }
        }
    next:;
    }
    if (only_clean != 0) {
        fn_0094a4b6(e, 1);
    }
}
