/* Calls the functions of the C library in the game with inputs that no play gives them, and notes what they answer. Test rig
   code, not recovered game source: the functions are the running game's, called at their addresses, so the original and a
   build are asked the same. It runs in the game's main thread, when the game starts the network (partner.c). No answer names
   an address, no process is started (`no_process`) and nothing is written outside the run's folder. */

#define AT(address) ((u32)(address))
#define WORD(address) (*(u32 *)AT(address))
#define CDECL(address, type) ((type (*)())AT(address))
#define STDCALL(address, type, ...) ((type STD (*)(__VA_ARGS__))AT(address))

/* the game's own */
#define g_malloc(n) CDECL(0x944e46, u8 *)((u32)(n))
#define g_free(p) CDECL(0x9452ca, void)((void *)(p))
#define g_realloc(p, n) CDECL(0x945667, u8 *)((void *)(p), (u32)(n))
#define g_sprintf CDECL(0x9464f0, s32)
#define g_sscanf CDECL(0x946fd8, s32)
#define g_raise STDCALL(WORD(0x967130), void, u32, u32, u32, const void *)

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned long long u64;
typedef long long s64;

/* The numbers in the order they are written: a call first, and then what it changed. C itself leaves the order open. */
#define note_numbers(what, a, b) do { u32 first_ = (u32)(a), second_ = (u32)(b); (note_numbers)(what, first_, second_); } while (0)

static u8 text[2048], other[2048];

static u32 length_of(const void *s) { const u8 *p = s; while (*p) p++; return (u32)(p - (const u8 *)s); }
static void say(const char *what, const void *s) { note(what, s, length_of(s)); }
static void say_bytes(const char *what, const void *s, u32 n)
{
    static u8 shown[1024];
    u32 i;
    if (n > 512)
        n = 512;
    for (i = 0; i < n; i++) {
        shown[2 * i] = (u8)"0123456789abcdef"[((const u8 *)s)[i] >> 4];
        shown[2 * i + 1] = (u8)"0123456789abcdef"[((const u8 *)s)[i] & 15];
    }
    note(what, shown, 2 * n);
}
static void say_double(const char *what, double x) { note_numbers(what, ((u32 *)&x)[1], ((u32 *)&x)[0]); }
static double bits(u32 high, u32 low) { double x; ((u32 *)&x)[0] = low; ((u32 *)&x)[1] = high; return x; }

/* --- exceptions: what the compiler of the game makes of `try`, by hand ---------------------------------------------- */

typedef void body(void *);

/* __try { b(arg); } __except (answer) { return 1; } return 0; with the game's _except_handler3 */
extern u32 guarded(body *b, void *arg, s32 answer);
/* the same with a `finally` around b(arg), inside the guard */
extern u32 guarded_finally(body *b, void *arg, s32 answer);
/* the handler for this frame finds `info`; returns 0, or which block caught */
extern u32 tried(body *b, void *arg, const void *info);
/* returns 1 when b left by `leave` */
extern u32 jumped(body *b, void *arg, u32 *buffer);
extern const u8 clean_a[], clean_b[], catch_1[], catch_2[];

u32 seen_code, seen_flags, cleaned;
u32 jumped_left[3];                             /* the registers that a jump has to bring back */
s32 (*filter_does)(u32 *, s32);
static body *caught_does, *finally_does;
static void *caught_arg;

s32 filter_note(u32 **info, s32 answer)
{
    seen_code = info[0][0];
    seen_flags = info[0][1];
    return filter_does ? filter_does(info[0], answer) : answer;
}
void finally_note(void)
{
    body *does = finally_does;
    note_numbers("finally ", 0, 0);
    finally_does = 0;
    if (does)
        does(0);
}
void clean_note(u32 which) { note_numbers("clean ", which, ++cleaned); if (which == 2 && finally_does) finally_note(); }
void caught_note(u32 which, u8 *object, u32 *reference)
{
    body *does = caught_does;
    note_numbers("caught ", which, *reference != 0xeeeeeeeeu);
    say_bytes("object ", object, 12);
    caught_does = 0;
    if (does)
        does(caught_arg);
}

u32 handler_seh = 0x94bf5c, handler_cpp = 0x944f89, call_setjmp = 0x947998;

__asm__(
    ".intel_syntax noprefix\n"
    ".text\n"
    "_guarded_filter:\n"
    "  push [ebp+16]\n  push [ebp-0x14]\n  call _filter_note\n  add esp, 8\n  ret\n"
    "_guarded_handler:\n"
    "  mov esp, [ebp-0x18]\n  mov dword ptr [ebp-4], -1\n  mov eax, 1\n  jmp guarded_out\n"
    "_guarded_finally_body:\n"
    "  call _finally_note\n  ret\n"
    ".globl _guarded\n"
    "_guarded:\n"
    "  push ebp\n  mov ebp, esp\n  push -1\n  push offset _guarded_scopes\n  push dword ptr [_handler_seh]\n"
    "  push dword ptr fs:[0]\n  mov fs:[0], esp\n  sub esp, 16\n  push ebx\n  push esi\n  push edi\n  mov [ebp-0x18], esp\n"
    "  mov dword ptr [ebp-4], 0\n  push [ebp+12]\n  call [ebp+8]\n  add esp, 4\n"
    "  mov dword ptr [ebp-4], -1\n  xor eax, eax\n"
    "guarded_out:\n"
    "  mov ecx, [ebp-16]\n  mov fs:[0], ecx\n  pop edi\n  pop esi\n  pop ebx\n  mov esp, ebp\n  pop ebp\n  ret\n"
    ".globl _guarded_finally\n"
    "_guarded_finally:\n"
    "  push ebp\n  mov ebp, esp\n  push -1\n  push offset _guarded_scopes\n  push dword ptr [_handler_seh]\n"
    "  push dword ptr fs:[0]\n  mov fs:[0], esp\n  sub esp, 16\n  push ebx\n  push esi\n  push edi\n  mov [ebp-0x18], esp\n"
    "  mov dword ptr [ebp-4], 1\n  push [ebp+12]\n  call [ebp+8]\n  add esp, 4\n"
    "  mov dword ptr [ebp-4], 0\n  call _guarded_finally_body\n  mov dword ptr [ebp-4], -1\n  xor eax, eax\n  jmp guarded_out\n"

    ".globl _tried\n"
    "_tried:\n"
    "  push ebp\n  mov ebp, esp\n  push -1\n  push [ebp+16]\n  push dword ptr fs:[0]\n  mov fs:[0], esp\n  push ecx\n"
    "  sub esp, 0x40\n  push ebx\n  push esi\n  push edi\n  mov [ebp-16], esp\n"
    "  mov eax, 0xeeeeeeee\n  mov [ebp-0x40], eax\n  mov [ebp-0x3c], eax\n  mov [ebp-0x38], eax\n  mov [ebp-0x30], eax\n"
    "  mov dword ptr [ebp-4], 1\n  push [ebp+12]\n  call [ebp+8]\n  add esp, 4\n  xor eax, eax\n"
    "tried_out:\n"
    "  mov dword ptr [ebp-4], -1\n  mov ecx, [ebp-12]\n  mov fs:[0], ecx\n  pop edi\n  pop esi\n  pop ebx\n"
    "  mov esp, ebp\n  pop ebp\n  ret\n"
    ".globl _catch_1\n"
    "_catch_1:\n"
    "  lea eax, [ebp-0x30]\n  push eax\n  lea eax, [ebp-0x40]\n  push eax\n  push 1\n  call _caught_note\n  add esp, 12\n"
    "  mov eax, offset after_1\n  ret\n"
    "after_1:\n  mov eax, 1\n  jmp tried_out\n"
    ".globl _catch_2\n"
    "_catch_2:\n"
    "  lea eax, [ebp-0x30]\n  push eax\n  lea eax, [ebp-0x40]\n  push eax\n  push 2\n  call _caught_note\n  add esp, 12\n"
    "  mov eax, offset after_2\n  ret\n"
    "after_2:\n  mov eax, 2\n  jmp tried_out\n"
    ".globl _clean_a\n_clean_a:\n  push 1\n  call _clean_note\n  add esp, 4\n  ret\n"
    ".globl _clean_b\n_clean_b:\n  push 2\n  call _clean_note\n  add esp, 4\n  ret\n"

    ".globl _jumped\n"
    "_jumped:\n"
    "  push ebp\n  mov ebp, esp\n  push ebx\n  push esi\n  push edi\n"
    "  mov ebx, 0x11111111\n  mov esi, 0x22222222\n  mov edi, 0x33333333\n"
    "  push 0\n  push [ebp+16]\n  call dword ptr [_call_setjmp]\n  add esp, 8\n  test eax, eax\n  jne jumped_back\n"
    "  push [ebp+12]\n  call [ebp+8]\n  xor eax, eax\n"
    "jumped_back:\n  mov [_jumped_left], ebx\n  mov [_jumped_left+4], esi\n  mov [_jumped_left+8], edi\n  lea esp, [ebp-12]\n  pop edi\n  pop esi\n  pop ebx\n  pop ebp\n  ret\n"
    ".data\n"
    ".balign 4\n"
    "_guarded_scopes:\n  .long -1, _guarded_filter, _guarded_handler\n  .long 0, 0, _guarded_finally_body\n"
    ".text\n"
    ".att_syntax prefix\n");

/* A handler of a frame with C++ in it: loads its description and goes to the library's. One per description. */
#define DESCRIBED(name) \
    extern const u8 name##_handler[]; \
    __asm__(".text\n.globl _" #name "_handler\n_" #name "_handler:\n  movl $_" #name ", %eax\n  jmp *_handler_cpp\n");

struct type { u32 table, spare; char name[16]; };
struct step { s32 before; const void *clean; };
struct catches { u32 flags; const struct type *type; s32 place; const void *run; };
struct range { s32 low, high, last, count; const struct catches *blocks; };
struct function { u32 magic; s32 states; const struct step *steps; u32 ranges; const struct range *range; u32 unused[2]; };
struct can_catch { u32 flags; const struct type *type; s32 shift[3]; u32 size; const void *copy; };
struct list { u32 count; const struct can_catch *types[3]; };
struct thrown { u32 flags; const void *clean, *forward; const struct list *list; };

const struct type type_int = { 0, 0, ".H" }, type_pointer = { 0, 0, ".PAX" }, type_class = { 0, 0, ".?AVOwn@@" }, type_base = { 0, 0, ".?AVBase@@" };
const struct type type_int_again = { 0, 0, ".H" };
static const struct step steps[] = { { -1, clean_a }, { 0, clean_b }, { -1, 0 }, { -1, 0 } };

#define FUNCTION(name, flags, type, place) \
    static const struct catches name##_blocks[] = { { flags, type, place, catch_1 }, { 0, 0, 0, catch_2 } }; \
    static const struct range name##_range = { 0, 1, 2, 2, name##_blocks }; \
    const struct function name __attribute__((used)) = { 0x19930520, 4, steps, 1, &name##_range, { 0, 0 } }; \
    DESCRIBED(name)

FUNCTION(catch_int, 0, &type_int_again, -0x40)
FUNCTION(catch_pointer, 0, &type_pointer, -0x40)
FUNCTION(catch_class, 0, &type_class, -0x40)
FUNCTION(catch_base, 0, &type_base, -0x40)
FUNCTION(catch_reference, 8, &type_base, -0x30)
static const struct catches any_blocks[] = { { 0, 0, 0, catch_2 } };
static const struct range any_range = { 0, 1, 2, 1, any_blocks };
const struct function catch_any __attribute__((used)) = { 0x19930520, 4, steps, 1, &any_range, { 0, 0 } };
DESCRIBED(catch_any)
const struct function no_catch __attribute__((used)) = { 0x19930520, 4, steps, 0, 0, { 0, 0 } };
DESCRIBED(no_catch)
const struct function bad_magic __attribute__((used)) = { 0x19930521, 4, steps, 1, &any_range, { 0, 0 } };
DESCRIBED(bad_magic)
const struct function bad_states __attribute__((used)) = { 0x19930520, 1, steps, 1, &any_range, { 0, 0 } };
DESCRIBED(bad_states)

static u32 object[8] = { 0x11111111, 0x22222222, 0x33333333, 0x44444444 }, table_of_base[2];
static u32 copies, ends;
static body *end_does;
static void __attribute__((thiscall)) copy_plain(u32 *this, const u32 *from) { copies++; this[0] = from[0] + 1; this[1] = from[1]; this[2] = from[2]; }
static void __attribute__((thiscall)) copy_whole(u32 *this, const u32 *from, s32 whole) { copies++; this[0] = from[0] + 2; this[1] = (u32)whole; this[2] = from[2]; }
static void __attribute__((thiscall)) end_object(u32 *this)
{
    body *does = end_does;
    note_numbers("ends ", this[0], ++ends);
    end_does = 0;
    if (does)
        does(0);
}

#define THROWN(name, end, ...) \
    static const struct can_catch name##_1 = __VA_ARGS__; \
    static const struct list name##_list = { 1, { &name##_1 } }; \
    static const struct thrown name = { 0, end, 0, &name##_list };
THROWN(throw_int, 0, { 1, &type_int, { 0, -1, 0 }, 4, 0 })
THROWN(throw_pointer, 0, { 1, &type_pointer, { 4, -1, 0 }, 4, 0 })
THROWN(throw_bits, end_object, { 0, &type_class, { 0, -1, 0 }, 12, 0 })
THROWN(throw_class, end_object, { 0, &type_class, { 4, -1, 0 }, 12, copy_plain })
THROWN(throw_whole, end_object, { 4, &type_class, { 0, -1, 0 }, 12, copy_whole })
static const struct can_catch derived_1 = { 0, &type_class, { 0, -1, 0 }, 12, copy_plain }, derived_2 = { 0, &type_base, { 4, 16, 4 }, 12, copy_plain };
static const struct list derived_list = { 2, { &derived_1, &derived_2 } };
static const struct thrown throw_derived = { 0, end_object, 0, &derived_list };

struct throws { const struct thrown *type; u32 *object; };
static void do_throw(void *p)
{
    const struct throws *t = p;
    const void *arguments[3];
    arguments[0] = (void *)0x19930520;
    arguments[1] = t ? t->object : 0;
    arguments[2] = t ? t->type : 0;
    g_raise(0xe06d7363, 1, 3, arguments);
}
static void do_raise(void *p) { g_raise((u32)p, 0, 0, 0); }
static void do_nothing(void *p) { note_numbers("nothing ", (u32)p, 0); }
static void do_read(void *p) { note_numbers("read ", *(volatile u32 *)p, 0); }

struct inner { body *b; void *arg; const void *handler; };
static void do_try(void *p) { struct inner *i = p; note_numbers("inner ", tried(i->b, i->arg, i->handler), 0); }
static void do_guard(void *p) { struct inner *i = p; note_numbers("inner guard ", guarded(i->b, i->arg, 1), seen_code); }
static void do_finally(void *p) { struct inner *i = p; note_numbers("inner finally ", guarded_finally(i->b, i->arg, 0), 0); }

static u32 way_out[16], *way_now = way_out;
/* What the program's function for its end does here: forgets the frames, which may be the broken ones, and jumps out. */
static void leave(void)
{
    note_numbers("the end's function ", 0, 0);
    __asm__ volatile("movl %0, %%fs:0" : : "r"(way_now[6]));
    CDECL(0x94791c, void)(way_now, 1);
}
static void fail_itself(void) { g_raise(0xe0003000, 0, 0, 0); }
static void end_guarded(void *p) { u32 *before = way_now; way_now = way_out; note_numbers("ended ", jumped(do_try, p, way_out), 0); way_now = before; }
static void do_leave(void *p) { (void)p; CDECL(0x94791c, void)(way_now, 7); }

/* What a jump out of a `__try` does for a frame: runs what is between its present level and the one that was kept. */
static void do_unwind(void *p)
{
    u32 *frame;
    static u32 buffer[16];
    (void)p;
    __asm__("movl %%fs:0, %0" : "=r"(frame));
    buffer[0] = (u32)(frame + 4); buffer[6] = (u32)frame; buffer[7] = 0;
    STDCALL(0x94c019, void, u32 *)(buffer);
    note_numbers("unwound to ", frame[3], 0);
}

static void outcome(const char *what, u32 answer) { note_numbers(what, answer, cleaned); cleaned = 0; }

static void translate_none(u32 code, u32 **info) { note_numbers("translate ", code, info[0][0]); }
static void translate_throw(u32 code, u32 **info)
{
    static struct throws t = { &throw_int, object };
    (void)info;
    note_numbers("translate and throw ", code, 0);
    do_throw(&t);
}

static void exceptions(void)
{
    static struct throws t[] = {
        { &throw_int, object }, { &throw_pointer, object }, { &throw_bits, object }, { &throw_class, object }, { &throw_whole, object },
        { &throw_derived, object } };
    static const void *const handlers[] = { catch_int_handler, catch_pointer_handler, catch_class_handler, catch_base_handler,
                                            catch_reference_handler, catch_any_handler };
    static struct inner in;
    u32 i, k;
    table_of_base[1] = 8;
    object[4] = (u32)table_of_base;                 /* derived_2: the base's place stands in a table */
    outcome("no throw ", tried(do_nothing, 0, catch_int_handler));
    for (i = 0; i < 6; i++)
        for (k = 0; k < 6; k++) {
            note_numbers("throw ", i, k);
            outcome("result ", tried(do_throw, t + i, handlers[k]));
        }
    note_numbers("copies ", copies, ends);

    in.b = do_throw; in.arg = t; in.handler = no_catch_handler;
    outcome("through a frame ", tried(do_try, &in, catch_int_handler));
    in.handler = catch_pointer_handler;             /* a block of another type, and any */
    outcome("in the inner ", tried(do_try, &in, catch_int_handler));
    in.arg = t + 3; in.handler = catch_class_handler;
    caught_does = do_throw; caught_arg = 0;         /* throw; */
    outcome("again ", tried(do_try, &in, catch_any_handler));
    caught_does = do_throw; caught_arg = t + 4;     /* another one inside the block */
    outcome("another ", tried(do_try, &in, catch_class_handler));
    caught_does = do_raise; caught_arg = (void *)0xe0001234;
    outcome("a fault inside ", tried(do_try, &in, catch_any_handler));
    { static struct inner deeper; deeper.b = do_throw; deeper.arg = t; deeper.handler = catch_int_handler;
      caught_does = do_try; caught_arg = &deeper;   /* a whole `try` inside the block */
      outcome("nested ", tried(do_throw, t + 3, catch_class_handler));
      note_numbers("copies ", copies, ends); }

    outcome("a fault ", tried(do_raise, (void *)0xe0001234, catch_int_handler));
    outcome("a bad address ", tried(do_read, (void *)16, catch_any_handler));
    WORD(0xde301c) = (u32)translate_none;
    outcome("translated to nothing ", tried(do_raise, (void *)0xe0001234, catch_int_handler));
    WORD(0xde301c) = (u32)translate_throw;
    outcome("translated ", tried(do_raise, (void *)0xe0001234, catch_int_handler));
    outcome("translated, any ", tried(do_raise, (void *)0xe0001234, catch_any_handler));
    in.b = do_raise; in.arg = (void *)0xe0001234; in.handler = no_catch_handler;
    outcome("translated outside ", tried(do_try, &in, catch_int_handler));
    WORD(0xde301c) = 0;

    /* the library's own guards */
    note_numbers("guard ", guarded(do_nothing, 0, 1), 0);
    note_numbers("guard ", guarded(do_raise, (void *)0xe0001234, 1), seen_code);
    note_numbers("guard goes on ", guarded(do_raise, (void *)0xe0001235, -1), seen_code);
    note_numbers("guard finally ", guarded_finally(do_nothing, 0, 1), 0);
    note_numbers("guard finally ", guarded_finally(do_raise, (void *)0xe0001236, 1), seen_code);
    in.b = do_raise; in.arg = (void *)0xe0001237;
    note_numbers("guard passes ", guarded(do_finally, &in, 1), seen_code);
    note_numbers("guard in a finally ", guarded_finally(do_guard, &in, 1), seen_code);
    finally_does = do_raise;                        /* a fault inside a `finally` that a fault runs */
    note_numbers("guard, two faults ", guarded(do_finally, &in, 1), seen_code);
    note_numbers("guard, throw ", guarded(do_throw, t, 1), seen_code);
    in.b = do_throw; in.arg = t; in.handler = no_catch_handler;
    outcome("guard cleans ", guarded(do_try, &in, 1));

    guarded_finally(do_unwind, 0, 1);

    /* jumps */
    way_now = way_out;
    note_numbers("jump ", jumped(do_leave, 0, way_out), 0);
    say_bytes("registers ", jumped_left, 12);
    in.b = do_leave; in.arg = 0;
    note_numbers("jump over a finally ", jumped(do_finally, &in, way_out), 0);
    in.handler = catch_any_handler;
    outcome("jump over a try ", jumped(do_try, &in, way_out));

}

/* what ends the program: our function for it leaves by a jump */
static void ends_of_the_program(void)
{
    static struct throws t[] = { { &throw_int, object }, { &throw_class, object } };
    static struct inner in;
    { u32 tables = WORD(0xad8d94);
      in.b = do_throw; in.arg = t; in.handler = bad_magic_handler;
      end_guarded(&in);
      in.handler = bad_states_handler;
      end_guarded(&in);
      WORD(0xad8d94) = (u32)leave;
      end_guarded(&in);
      WORD(0xad8d94) = (u32)fail_itself;               /* a function that fails itself, and then the other one */
      end_guarded(&in);
      WORD(0xad8d94) = tables;
      in.handler = no_catch_handler;                /* cleaning up throws */
      finally_does = do_raise;
      { static struct inner out; out.b = do_try; out.arg = &in; out.handler = catch_any_handler; end_guarded(&out); }
      in.arg = t + 1; in.handler = catch_class_handler; end_does = do_raise;        /* the object's end fails */
      { static struct inner out; out.b = do_try; out.arg = &in; out.handler = catch_any_handler; end_guarded(&out); }
      { static u32 record[8], *info[2] = { record, 0 };         /* what Windows asks about an exception that nobody caught */
        record[0] = 5;
        note_numbers("filter ", STDCALL(0x94f425, u32, u32 **)(info), WORD(0xde325c) != 0);
        record[0] = 0xe06d7363; record[4] = 3; record[5] = 0x19930520;
        { static struct inner last; extern void ask_filter(void *); last.b = ask_filter; last.arg = info; last.handler = no_catch_handler;
          end_guarded(&last); } }
    }
}
void ask_filter(void *info) { note_numbers("filter ", STDCALL(0x94f425, u32, void *)(info), 0); }

/* arrays of objects, whose beginning or end fails */
static u32 made, fails_at;
static void __attribute__((thiscall)) element(u32 *this)
{
    this[0]++;
    if (++made == fails_at)
        do_raise((void *)0xe0002000);
}
static void __attribute__((thiscall)) element_end(u32 *this)
{
    this[0] += 0x100;
    if (++made == fails_at)
        do_raise((void *)0xe0002001);
}
struct array { u32 *place, size, count; };
static void do_make(void *p) { struct array *a = p; STDCALL(0x9463af, void, u32 *, u32, u32, void *, void *)(a->place, a->size, a->count, element, element_end); }
static void do_end(void *p) { struct array *a = p; STDCALL(0x9462bb, void, u32 *, u32, u32, void *)(a->place, a->size, a->count, element_end); }
static void do_end_some(void *p) { struct array *a = p; STDCALL(0x94633b, void, u32 *, u32, u32, void *)(a->place + a->count * a->size / 4, a->size, a->count, element_end); }
static void arrays(void)
{
    static u32 place[24];
    static struct array a = { place, 8, 5 };
    static struct inner in;
    u32 i;
    for (i = 0; i < 7; i++) {
        zero((u8 *)place, sizeof place);
        made = 0; fails_at = i;
        note_numbers("made ", guarded(do_make, &a, 1), made); say_bytes("array ", place, 40);
        made = 0; fails_at = i;
        note_numbers("ended ", guarded(do_end, &a, 1), made); say_bytes("array ", place, 40);
    }
    made = 0; fails_at = 0;
    do_end_some(&a); say_bytes("array ", place, 40);
    fails_at = 3; made = 0;
    note_numbers("ended ", guarded(do_end_some, &a, 1), seen_code);
    /* a C++ exception from the end of an object, while others are cleaned up, ends the program */
    { extern void element_throws_run(void *); in.b = element_throws_run; in.arg = &a; in.handler = no_catch_handler; end_guarded(&in); }
}
static void __attribute__((thiscall)) element_throws(u32 *this) { static struct throws t = { &throw_int, object }; this[0]++; do_throw(&t); }
void element_throws_run(void *p) { struct array *a = p; STDCALL(0x94633b, void, u32 *, u32, u32, void *)(a->place + a->count * a->size / 4, a->size, a->count, element_throws); }

/* --- memory ----------------------------------------------------------------------------------------------------------- */

static u32 dice = 1;
static u32 roll(u32 below) { dice = dice * 1103515245u + 12345u; return (dice >> 8) % below; }

static void small_blocks(void)
{
    /* the heaps of the library that Windows of today makes it leave alone; nothing else asks for memory meanwhile */
    static u8 *held[96]; static u32 size[96], kept[7];
    static const u32 words[7] = { 0xde43e4, 0xde43e8, 0xde43ec, 0xde43f0, 0xde43f4, 0xde43f8, 0xde43fc };
    u32 i, k, same = 0, answers = 0, wrong = 0, sum = 0;
    for (i = 0; i < 7; i++)
        kept[i] = WORD(words[i]);
    note_numbers("heap ", CDECL(0x948b48, u32)(1016), WORD(0xde4404));
    dice = 1;
    for (i = 0; i < 12000; i++) {
        k = roll(96);
        if (!held[k]) {
            size[k] = 1 + roll(roll(3) ? 200 : 1000);
            held[k] = CDECL(0x948ee4, u8 *)(size[k]);
            if (held[k]) { CDECL(0x94a640, void)(held[k], k, size[k]); sum = sum * 33 + ((u32)held[k] & 0xffff); }
        } else {
            u32 *region = CDECL(0x948b90, u32 *)(held[k]), n = 1 + roll(1000), j;
            for (j = 0; j < size[k]; j++)
                wrong += held[k][j] != (u8)k;
            if (roll(3)) {
                u32 answer = CDECL(0x949399, u32)(region, held[k], n);
                answers++; same += answer;
                if (answer) { size[k] = n; CDECL(0x94a640, void)(held[k], k, n); }
                sum = sum * 33 + answer;
            } else {
                CDECL(0x948bbb, void)(region, held[k]);
                held[k] = 0;
            }
        }
        sum = sum * 33 + ((u32 *)WORD(0xde43f8))[0] + ((u32 *)WORD(0xde43f8))[1];
    }
    note_numbers("resized ", answers, same); note_numbers("sum ", sum, wrong);
    for (i = 0; i < 7; i++)
        WORD(words[i]) = kept[i];

    note_numbers("old heap ", CDECL(0x94968f, u32)() != 0, 0);
    zero((u8 *)held, sizeof held);
    for (sum = 0, i = 0; i < 6000; i++) {
        k = roll(96);
        if (!held[k]) {
            size[k] = 1 + roll(roll(4) ? 6 : 28);   /* in 16 bytes */
            held[k] = CDECL(0x949987, u8 *)(size[k]);
            if (held[k]) { CDECL(0x94a640, void)(held[k], k, size[k] * 16); sum = sum * 33 + ((u32)held[k] & 0xffff); }
        } else {
            u32 a, b, unit;
            for (a = 0; a < size[k] * 16; a++)
                wrong += held[k][a] != (u8)k;
            unit = CDECL(0x9498eb, u32)(held[k], &a, &b);
            if (unit) CDECL(0x949942, void)(a, b, unit); else wrong++;
            held[k] = 0;
        }
    }
    note_numbers("sum ", sum, wrong);
}

static void memory(void)
{
    u32 i, n, k;
    u8 *p = 0;
    static const u32 sizes[] = { 10, 500, 20, 3000, 3000, 1, 70000, 5 };
    for (i = 0; i < 8; i++) {
        p = g_realloc(p, sizes[i]);
        note_numbers("realloc ", sizes[i], p != 0 && (i == 0 || p[0] == 0x40));
        CDECL(0x94a640, void)(p, 0x40, sizes[i]);
    }
    note_numbers("realloc ", 0, g_realloc(p, 0) != 0);
    for (n = 0; n < 40; n += 3)
        for (k = 0; k < 8; k++) {
            for (i = 0; i < 128; i++) text[i] = (u8)i;
            CDECL(0x94ab50, void)(text + 40, text + 36 + k, n); CDECL(0x94f0f0, void)(text + 80 + k, text + 83, n / 2);
            CDECL(0x94a640, void)(text + k, 0xa5, n / 2);
            say_bytes("move ", text, 128);
        }
}

/* --- texts ------------------------------------------------------------------------------------------------------------- */

static void texts(void)
{
    static const char *const words[] = { "", "a", "abc", "abd", "ab", "ABC", "abcabcabd", "b", "caf\xe9", "CAF\xc9", "%5d", "xyzzy, abcabd." };
    u32 i, k, n, round;
    for (i = 0; i < 12; i++)
        for (k = 0; k < 12; k++) {
            const char *a = words[i], *b = words[k], *found;
            found = CDECL(0x945a60, const char *)(a, b); note_numbers("strstr ", found ? (u32)(found - a) : ERROR, 0);
            found = CDECL(0x951d10, const char *)(a, b); note_numbers("strpbrk ", found ? (u32)(found - a) : ERROR, 0);
            found = CDECL(0x946540, const char *)(a, b[0]); note_numbers("strchr ", found ? (u32)(found - a) : ERROR, 0);
            found = CDECL(0x951ce0, const char *)(a, b[0]); note_numbers("strrchr ", found ? (u32)(found - a) : ERROR, 0);
            for (n = 0; n < 5; n++) {
                note_numbers("strncmp ", CDECL(0x946fa0, u32)(a, b, n), CDECL(0x947120, u32)(a, b, n));
                note_numbers("strcmp ", CDECL(0x94f4e0, u32)(a, b), 0);
            }
            for (n = 0; n < 4; n++) {
                CDECL(0x94c3a0, void)(text + n, a); CDECL(0x94c3b0, void)(text + n, b); say("strcat ", text + n);
                CDECL(0x94c3a0, void)(other + 4, b); note_numbers("strcmp ", CDECL(0x94f4e0, u32)(text + n, other + 4), 0);
            }
        }
    for (round = 0; round < 2; round++) {           /* as English, and with a language and its code page */
        u32 language = WORD(0xde3048), page = WORD(0xde3058);
        static u16 wide[16], types[16];
        if (round) { WORD(0xde3048) = 0x409; WORD(0xde3058) = 1252; }
        for (i = 0; i < 12; i++)
            for (k = 0; k < 12; k++)
                note_numbers("strnicmp ", CDECL(0x947120, u32)(words[i], words[k], 4), 0);
        for (i = 0; i < 12; i++) {
            zero((u8 *)wide, sizeof wide);
            note_numbers("mbtowc ", CDECL(0x94e2fc, u32)(wide, words[i], 2), wide[0]);
            zero((u8 *)wide, sizeof wide);
            note_numbers("scan wide ", (u32)g_sscanf(words[i], "%S", wide), 0); say_bytes("wide ", wide, 32);
        }
        note_numbers("mbtowc ", CDECL(0x94e2fc, u32)(0, "a", 1), CDECL(0x94e2fc, u32)(wide, 0, 1));
        WORD(0xde3048) = language; WORD(0xde3058) = page;
        for (i = 0; i < 12; i++) {
            zero((u8 *)types, sizeof types); zero(text, 64);
            n = length_of(words[i]);
            note_numbers("types ", CDECL(0x94ed85, u32)(1, words[i], n, types, 1252, 0x409, round), 0); say_bytes("types ", types, 32);
            note_numbers("map ", CDECL(0x94c0fe, u32)(0x409, 0x200, words[i], n, text, 64, 1252, round), 0); say("mapped ", text);
            note_numbers("map ", CDECL(0x94c0fe, u32)(0x409, 0x100, words[i], n, 0, 0, 1252, round), 0);
            zero(text, 64);
            note_numbers("map ", CDECL(0x94c0fe, u32)(0x409, 0x400, words[i], n, text, 64, 0, round), 0); say("key ", text);
            for (k = 0; k < 12; k++)
                note_numbers("compare ", CDECL(0x951756, u32)(0x409, round, words[i], n, words[k], length_of(words[k]), 1252), 0);
        }
    }
    CDECL(0x94c3a0, void)(text, "12e+5"); CDECL(0x94a711, void)(text); say("point ", text);
    CDECL(0x94c3a0, void)(text, "123"); CDECL(0x94a711, void)(text); say("point ", text);
}

/* --- numbers as text, and back ------------------------------------------------------------------------------------------- */

static void printing(void)
{
    static const char *const flags[] = { "", "-", "+", " ", "0", "#", "-#", "+0", "#0", "-0" };
    static const char *const widths[] = { "", "1", "12", ".0", ".3", "12.5", ".", "3.12" };
    static const char kinds[] = "diuxXocCsSeEfgGpZn%";
    static const u32 whole[] = { 0, 1, 0xffffffff, 0x80000000, 1234567, 0x1ffff };
    static const u32 real[][2] = { { 0, 0 }, { 0x3ff80000, 0 }, { 0xc05edccc, 0xcccccccd }, { 0x7fe12345, 0x6789abcd }, { 0x00000000, 1 }, { 0x3f1a36e2, 0xeb1c432d },
                                   { 0x7ff00000, 0 }, { 0x412e847f, 0xffffffff } };
    static const u16 wide[] = { 'w', 'i', 0xe9, 'd', 'e', 0 };
    static struct { s16 bytes, room; const char *text; } counted = { 5, 8, "count\0ed" };
    u32 f, w, k, v;
    s32 n, there;
    char format[32];
    for (f = 0; f < 10; f++)
        for (w = 0; w < 8; w++)
            for (k = 0; k < sizeof kinds - 1; k++) {
                u32 at = 0, i, many = 1;
                char c = kinds[k];
                format[at++] = '<'; format[at++] = '%';
                for (i = 0; flags[f][i]; i++) format[at++] = flags[f][i];
                for (i = 0; widths[w][i]; i++) format[at++] = widths[w][i];
                format[at++] = c; format[at++] = '>'; format[at] = 0;
                if (c == 'd' || c == 'i' || c == 'u' || c == 'x' || c == 'X' || c == 'o') many = 6;
                if (c == 'e' || c == 'E' || c == 'f' || c == 'g' || c == 'G') many = 8;
                for (v = 0; v < many; v++) {
                    if (many == 8) n = g_sprintf(text, format, real[v][1], real[v][0]);
                    else if (many == 6) n = g_sprintf(text, format, whole[v]);
                    else if (c == 's') n = g_sprintf(text, format, "a text");
                    else if (c == 'S') n = g_sprintf(text, format, wide);
                    else if (c == 'Z') n = g_sprintf(text, format, &counted);
                    else if (c == 'n') { there = 77; n = g_sprintf(text, format, &there); n += there * 1000; }
                    else n = g_sprintf(text, format, 'q');
                    note_numbers(format, (u32)n, 0); say("", text);
                }
            }
    n = g_sprintf(text, "%hd %hu %ld %I64d %I64u %I64x %hx %I64o", 0x12345, 0x1ffff, 5, 0x9abcdef0, 0x12345678, 1, 0x80000000, 0xffffffff, 0xffffffff, 0xabcde, 8, 1);
    note_numbers("n ", (u32)n, 0); say("", text);
    n = g_sprintf(text, "%*d|%-*d|%.*d|%*.*f|%.*s", 6, 5, -6, 7, 4, 3, -9, -1, 0, 0x40000000, 2, "xyz");
    note_numbers("n ", (u32)n, 0); say("", text);
    n = g_sprintf(text, "%s|%S|%Z|%hs|%ls|%wZ|%lc|%hc|%Id|%y|\xe9%", 0, 0, 0, "narrow", wide, &counted, 'x', 'y', 5);
    note_numbers("n ", (u32)n, 0); say("", text);
}

/* No format begins with %n: the original then looks at the last letter it read, which nothing has set. */
static void reading(void)
{
    static const char *const cases[][2] = {
        { "%d %d", "12 -34" }, { "%i %i %i", "0x1f 017 -9" }, { "%x %X", "ff 0Xabc" }, { "%o", "0778" }, { "%u", "4294967295" }, { "%3d%d", "12345" },
        { "%hd", "70000" }, { "%I64d", "-1234567890123" }, { "%I64x", "123456789abcdef0" }, { "%I64o", "01234567012345670" }, { "%p", "0012abcd" },
        { "%s %s", "one two" }, { "%3s%s", "abcdef" }, { "%c%c", "xy" }, { "%3c", "xyz" }, { "%[a-c]%s", "abcabxyz" }, { "%[^,],%d", "word,5" }, { "%[]x]", "]x]y" },
        { "%[c-a-]", "a-b-c-d" }, { "%*d %d", "1 2" }, { "%*s%d", "x 3" }, { "%d%n", "123 45" }, { "%%%d", "%8" }, { "a%db", "a4b" }, { "a%d", "b4" }, { "%d", "" },
        { "%d", "x" }, { "%d", "-" }, { "%5x", "0x" }, { "%S", "wide" }, { "%hs %ls", "nar wid" }, { "%C", "w" }, { "x y", "x   y" }, { "%d,%d", "1;2" }, { "%0d", "5" },
        { "%2i%s", "0x12" }, { "%1d%d", "-5" }, { "\xe9%d", "\xe9" "5" }, { "%Fd %Nd", "3 4" }, { "%Ld", "9" }, { "%I", "5" }, { "%I64d", "x" }, { "%I64i", "-0x10" },
        { "%*[a]%d", "aa5" }, { "%[a", "aa" }, { "%q", "q" } };
    static const char *const numbers[] = { "1", "-2.5", "+3.25e2", "1e-310", "4.9e-324", "1e-330", "1.8e308", "1e400", ".5", "5.", "e5", "1e", "1e+", "-", "3.4e38", "3.5e38",
        "1e-40", "1.4e-45", "1e-46", "1.17549435e-38", "0.1", "123456789012345678901234567890", "0x10", "00001.50000", "16777217", "1.00000017881393432617187499",
        "1.23456789012345e-310", "9.87654321098765e-320", "1.23456789e-40", "7.654321e-44", "2.2250738585072011e-308", "1.17549429e-38", "3.4028235677973366e38" };
    u32 i, a[24];
    for (i = 0; i < sizeof cases / sizeof *cases; i++) {
        s32 n;
        CDECL(0x94a640, void)(a, 0xee, sizeof a);
        n = g_sscanf(cases[i][1], cases[i][0], a, a + 8, a + 16);
        note_numbers("read ", i, (u32)n); say_bytes("", a, sizeof a);
    }
    for (i = 0; i < sizeof numbers / sizeof *numbers; i++) {
        CDECL(0x94a640, void)(a, 0xee, sizeof a);
        g_sscanf(numbers[i], "%f", a); g_sscanf(numbers[i], "%lf", a + 2); g_sscanf(numbers[i], "%5le%s", a + 4, a + 8);
        note_numbers("number ", i, 0); say_bytes("", a, sizeof a);
    }
}

/* --- calculation ----------------------------------------------------------------------------------------------------------- */

static u16 control(void) { u16 w; __asm__ volatile("fnstcw %0" : "=m"(w)); return w; }
static void set_control(u16 w) { __asm__ volatile("fnclex\n fldcw %0" : : "m"(w)); }
/* which exceptions there have been */
static u32 status(void) { u16 w; __asm__ volatile("fnstsw %0" : "=m"(w)); return w & 0x3f; }
#define STACK "st", "st(1)", "st(2)", "st(3)", "st(4)", "st(5)", "st(6)", "st(7)"

struct power { double x, y, result; };
static void do_power(void *p)
{
    struct power *t = p;
    __asm__ volatile("fldl %1\n fldl %2\n call *%3\n fstpl %0" : "=m"(t->result) : "m"(t->x), "m"(t->y), "S"(0x945ff0)
                     : "eax", "ecx", "edx", "memory", "cc", STACK);
}
/* the end of a function whose number is not that of pow: 0x94bcb9 takes the control word under its caller's address */
struct last { double x, y, value; u32 control, name, number; };
static void do_last(void *p)
{
    struct last *t = p;
    __asm__ volatile("pushl 12(%0)\n pushl 8(%0)\n pushl 4(%0)\n pushl (%0)\n fldl 16(%0)\n movl 28(%0), %%ecx\n movl 32(%0), %%edx\n call 1f\n jmp 2f\n"
                     "1: pushl 24(%0)\n jmp *%1\n"
                     "2: fstpl 16(%0)\n addl $16, %%esp" : : "S"(p), "D"(0x94bcb9) : "eax", "ecx", "edx", "memory", "cc", STACK);
    (void)t;
}
static u32 report[24];
/* The library asks: change what it lets a handler change, and go on. The processor asks: that is the end of the call. */
static s32 change_report(u32 *record, s32 answer)
{
    u32 *r = (u32 *)record[5];
    if (record[4] != 1)
        return answer;
    note_numbers("report ", r[0] & 0x1ffff, r[1]); note_numbers("report ", r[2], r[3]);
    note_numbers("report ", r[4], r[5]); note_numbers("report ", r[8] & 31, r[20] & 31);
    say_bytes("report ", r + 16, 8);
    r[2] = dice & 31; r[0] = (r[0] & ~31u) | (dice >> 5 & 31); r[16] ^= 1;
    roll(2);
    return -1;
}
static void do_report(void *p)
{
    struct last *t = p;
    CDECL(0x9529d2, void)(report, &t->control, t->number, t->name, &t->x, &t->value);
}

static void calculation(void)
{
    static const u32 n[][2] = { { 0, 0 }, { 0x80000000, 0 }, { 0x3ff00000, 0 }, { 0xbff00000, 0 }, { 0x40000000, 0 }, { 0xc0080000, 0 }, { 0x40040000, 0 }, { 0x3fe00000, 0 },
        { 0x7ff00000, 0 }, { 0xfff00000, 0 }, { 0x7ff80000, 0 }, { 0x7ff00000, 1 }, { 0xfff80000, 1 }, { 0x7fefffff, 0xffffffff }, { 0x00100000, 0 }, { 0, 1 },
        { 0x000fffff, 0xffffffff }, { 0x40900000, 0 }, { 0xc0908000, 0 }, { 0x3fb99999, 0x9999999a }, { 0x43400000, 1 }, { 0xc0140000, 0 } };
    /* How the processor calculates. No word lets it raise an exception: the rig takes a fault in recovered code for a failure. */
    static const u16 words[] = { 0x27f, 0x37f, 0x07f, 0x67f, 0xe7f, 0xa7f };
    static struct power p;
    static struct last t;
    u16 usual = control();
    u32 i, k, w;
    s32 e;
    for (w = 0; w < 6; w++)
        for (i = 0; i < 22; i++)
            for (k = 0; k < 22; k++) {
                u32 answer;
                p.x = bits(n[i][0], n[i][1]); p.y = bits(n[k][0], n[k][1]); p.result = 0;
                filter_does = change_report; dice = w * 1000 + i * 50 + k;
                set_control(words[w]);
                answer = guarded(do_power, &p, 1);
                note_numbers("pow ", w * 0x10000 + i * 0x100 + k, answer * 0x10000 + control());
                __asm__ volatile("fninit"); set_control(usual);
                say_bytes("is ", &p.result, 8);
            }
    note_numbers("errno ", WORD(0xde2f8c), 0);
    for (w = 0; w < 6; w++)
        for (i = 0; i < 22; i++)
            for (k = 0; k < 2; k++) {
                t.x = 2.0; t.y = 3.0; t.control = words[w]; t.name = 0xad6c28; t.number = k ? 0x1d : 14;
                t.value = bits(n[i][0], n[i][1]);
                if (i == 11 || i == 12) continue;
                dice = i; set_control(0x27f);
                e = (s32)guarded(do_last, &t, 1);
                note_numbers("last ", w * 0x10000 + i * 0x100 + k, (u32)e * 0x10000 + control());
                __asm__ volatile("fninit"); set_control(usual);
                say_bytes("is ", &t.value, 8);
            }
    for (i = 0; i < 32; i++)
        for (w = 0; w < 6; w++) {
            u32 answer;
            double x = bits(n[(i + w) % 11][0], 0);
            t.x = 1.5; t.value = 2.5; t.control = words[w] | (i & 3) << 8; t.number = i; t.name = i * 7;
            zero((u8 *)report, sizeof report); dice = i * 8 + w;
            answer = guarded(do_report, &t, 1);
            __asm__ volatile("fninit"); set_control(usual);
            note_numbers("reported ", answer, t.control); say_bytes("", report, sizeof report); say_bytes("", &t.value, 8);
            answer = CDECL(0x952c85, u32)(i, &x, 0x3f | (w & 3) << 10);
            { u32 raised = status(); __asm__ volatile("fninit"); set_control(usual); note_numbers("settled ", i | raised << 16, answer); }
            CDECL(0x952f05, void)(i); note_numbers("raised ", i, status()); set_control(usual);
            say_bytes("", &x, 8);
        }
    filter_does = 0;
    for (i = 0; i < 22; i++) {
        double x = bits(n[i][0], n[i][1]), y;
        if (i < 8 || i > 12) {
            e = 99; y = CDECL(0x95101e, double)(x, &e); say_double("frexp ", y); note_numbers("exponent ", (u32)e, 0);
            y = CDECL(0x9510df, double)(x); say_double("rounded ", y);
        }
        note_numbers("whole ", CDECL(0x94be8c, u32)(x), 0);
        for (k = 0; k < 22; k++) {
            y = 77.0;
            note_numbers("special ", CDECL(0x94bd5c, u32)(x, bits(n[k][0], n[k][1]), &y), 0); say_double("is ", y);
        }
        set_control(usual);
    }
    note_numbers("divides wrongly ", CDECL(0x94a6aa, u32)(), CDECL(0x94a6e8, u32)());
    note_numbers("status ", CDECL(0x952ed3, u32)() & 0, CDECL(0x952ec5, u32)() & 0xff);
    __asm__ volatile("fldz\n fld1\n fdivp\n fstp %st(0)");
    note_numbers("status ", CDECL(0x952ec5, u32)() & 0xff, CDECL(0x952ed3, u32)() & 0xff);
    note_numbers("status ", CDECL(0x952ec5, u32)() & 0xff, 0);
    for (i = 0; i < 16; i++) {
        CDECL(0x952ee2, void)(i << 8, 0xf00); note_numbers("control ", control(), CDECL(0x94f57b, u32)(i << 16, 0x30000)); set_control(usual);
    }
    CDECL(0x9455b2, void)(); note_numbers("control ", control(), 0); set_control(usual);

    /* the division that is right on every Pentium: numbers of 10 bytes */
    { static const u16 d[][5] = { { 0, 0, 0, 0x8000, 0x3fff }, { 0xffff, 0xffff, 0xffff, 0x8fff, 0x3fff }, { 0xffff, 0xffff, 0xffff, 0xa7ff, 0x4001 },
          { 0, 0xffff, 0xffff, 0xbfff, 0x3ffe }, { 0xf800, 0xffff, 0xffff, 0xd7ff, 0x3fff }, { 1, 0xffff, 0xffff, 0xefff, 0xbfff }, { 0, 0, 0, 0xc000, 0x4000 },
          { 0, 0, 0, 0x4000, 0 }, { 1, 0, 0, 0, 0 }, { 0xffff, 0xffff, 0xffff, 0xa7ff, 1 }, { 0, 0, 0, 0, 0 }, { 0, 0, 0, 0x8000, 0x7fff }, { 0, 0, 0, 0xc000, 0x7fff },
          { 0xffff, 0xffff, 0xffff, 0xffff, 0x7ffe }, { 0xffff, 0xffff, 0xffff, 0x8fff, 0 }, { 0, 0, 0, 0x8000, 1 } };
      static u16 q[8];
      for (w = 0; w < 3; w++)
        for (i = 0; i < 16; i++)
            for (k = 0; k < 16; k++) {
                q[5] = 0; set_control(words[w]);
                __asm__ volatile("fldt (%0)\n fldt (%1)\n movl $0x12345678, %%eax\n call *%3\n fstpt (%2)\n cmpl $0x12345678, %%eax\n setne 10(%2)"
                                 : : "S"(d[i]), "D"(d[k]), "b"(q), "d"(0x950931) : "eax", "ecx", "memory", "cc", STACK);
                note_numbers("divided ", w * 0x10000 + i * 0x100 + k, control()); say_bytes("is ", q, 12);
                __asm__ volatile("fninit"); set_control(usual);
            } }

    /* pieces that nothing calls */
    { static u8 left[24]; static const double x[] = { 0.0, 1.0, 1.25, -2.75, 100.5, -0.5 };
      for (i = 0; i < 6; i++) {
        u32 low = 0;
        __asm__ volatile("pushl %%ebp\n movl %%esp, %%ebp\n subl $256, %%esp\n xorl %%edx, %%edx\n fldl (%1)\n call *%3\n fstpt (%2)\n fstpt 10(%2)\n"
                         "movl %%edx, %0\n movl %%ebp, %%esp\n popl %%ebp" : "=&b"(low) : "S"(x + i), "D"(left), "c"(0x94b8ee) : "eax", "edx", "memory", "cc", STACK);
        note_numbers("piece ", i, low & 0xff); say_bytes("", left, 20);
      }
      __asm__ volatile("fld1\n fldpi\n call *%1\n fstpt (%0)\n fld1\n call *%2\n fstpt 10(%0)" : : "D"(left), "S"(0x94ba98), "b"(0x94baa6) : "eax", "ecx", "edx", "memory", "cc", STACK);
      say_bytes("piece ", left, 20);
      /* an exponent beyond the largest: 0094b8ee goes on at 0094b8a0, which takes the return address away and returns for the caller; the sign is in ch */
      { static const double far_off[] = { 40000.0, -40000.0 };
        for (i = 0; i < 4; i++) {
          u32 why = 0;
          __asm__ volatile("pushl %%ebp\n movl %%esp, %%ebp\n subl $256, %%esp\n movb $0, -0x90(%%ebp)\n fldl (%1)\n call 1f\n jmp 2f\n1: call *%3\n ud2\n2: fstpt (%2)\n"
                           "movzbl -0x90(%%ebp), %0\n movl %%ebp, %%esp\n popl %%ebp" : "=&b"(why) : "S"(far_off + (i & 1)), "D"(left), "d"(0x94b8ee), "c"((i >> 1) * 0x8000) : "eax", "memory", "cc", STACK);
          note_numbers("beyond ", i, why); say_bytes("", left, 10);
        } } }

    /* whole numbers of 64 bits */
    { static const u64 v[] = { 0, 1, 7, 0xffffffffull, 0x100000000ull, 0x123456789abcdefull, ~0ull, ~6ull, 0x8000000000000000ull, 0x7fffffffffffffffull, 0xffffffff00000001ull, 0x1ffffffffull };
      for (i = 0; i < 12; i++) {
        for (k = 1; k < 12; k++) {
            u64 a = STDCALL(0x94dac0, u64, u64, u64)(v[i], v[k]), b = STDCALL(0x94ed10, u64, u64, u64)(v[i], v[k]);
            note_numbers("u/ ", (u32)(a >> 32), (u32)a); note_numbers("u% ", (u32)(b >> 32), (u32)b);
            a = STDCALL(0x945e80, u64, u64, u64)(v[i], v[k]); b = STDCALL(0x945f30, u64, u64, u64)(v[i], v[k]);
            note_numbers("s/ ", (u32)(a >> 32), (u32)a); note_numbers("s% ", (u32)(b >> 32), (u32)b);
        }
        for (k = 0; k < 72; k += 5) {
            u32 h = (u32)(v[i] >> 32), l = (u32)v[i], c = k;
            __asm__ volatile("call *%3" : "+a"(l), "+d"(h), "+c"(c) : "S"(0x945df0) : "cc"); note_numbers(">> ", h, l);
            h = (u32)(v[i] >> 32); l = (u32)v[i]; c = k;
            __asm__ volatile("call *%3" : "+a"(l), "+d"(h), "+c"(c) : "S"(0x945e20) : "cc"); note_numbers("<< ", h, l);
        }
      } }
}

/* --- the rest: time, signals, files, programs ----------------------------------------------------------------------------------- */

static void signalled(u32 number, u32 code) { note_numbers("signal ", number, number == 8 ? code : 0); }
static STD u32 no_process(const char *name, const char *line, void *a, void *b, u32 inherit, u32 flags, const char *variables, const char *folder,
                          const u8 *start, u32 *made_process)
{
    (void)a; (void)b; (void)folder;
    say("process ", name); say("line ", line); note_numbers("flags ", inherit, flags);
    note_numbers("start ", *(const u32 *)start, *(const u16 *)(start + 50) > 4);
    for (; variables && *variables; variables += length_of(variables) + 1) {
        if (*variables != '=') say("variable ", variables);
        else note("variable ", (const u8 *)variables, 3);       /* the folder of a drive: the run's own */
    }
    { const u8 *block = *(u8 *const *)(start + 52);     /* the files that the program inherits */
      u32 i, n = *(const u32 *)block;
      note_numbers("files ", n, *(const u16 *)(start + 50));
      for (i = 0; i < n; i++) {
          u32 handle = WORD(block + 4 + n + 4 * i);
          note_numbers("inherits ", block[4 + i], handle == ERROR ? 2 : handle == WORD(WORD(0xde42e0 + 4 * (i >> 5)) + 8 * (i & 31)));
      } }
    made_process[0] = ERROR; made_process[1] = 0xfffffffeu;     /* this process and this thread: closing them does nothing */
    made_process[2] = 1; made_process[3] = 1;
    return line[0] != 'x';
}

static void rest(void)
{
    static const u32 signals[] = { 2, 4, 6, 8, 11, 15, 21, 22 };
    static const char *arguments[] = { "one", "two words", "3", 0 }, *last[] = { "x", "y", 0 }, *variables[] = { "OWN=1", "OTHER=2", 0 };
    static u8 page[64];
    u32 i, k, file, old, protect, slot = 0x967054;
    /* the days that summer time begins and ends */
    { static const u32 days[][11] = { { 1, 1, 101, 4, 1, 0, 0, 2, 0, 0, 0 }, { 0, 1, 101, 10, 5, 0, 0, 2, 0, 0, 0 }, { 1, 1, 100, 3, 5, 0, 0, 1, 0, 0, 0 }, { 0, 1, 100, 10, 5, 0, 0, 0, 0, 0, 0 },
          { 1, 0, 101, 5, 0, 0, 20, 2, 30, 5, 7 }, { 0, 0, 104, 12, 0, 0, 31, 24, 0, 0, 0 }, { 0, 0, 101, 1, 0, 0, 1, 0, 0, 0, 0 }, { 1, 1, 99, 2, 2, 6, 0, 3, 4, 5, 6 } };
      static const u32 kept[] = { 0xad9290, 0xad9294, 0xad9298, 0xad92a0, 0xad92a4, 0xad92a8, 0xad9200 };
      u32 was[7];
      for (i = 0; i < 7; i++) was[i] = WORD(kept[i]);
      for (k = 0; k < 16; k++) {
        const u32 *d = days[k & 7];
        WORD(0xad9200) = k & 8 ? 0xfffff1f0u : 0;       /* an hour less */
        CDECL(0x94cdcd, void)(d[0], d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], d[9], d[10]);
        for (i = 0; i < 6; i += 2) note_numbers("day ", WORD(kept[i]), WORD(kept[i + 1]));
      }
      for (i = 0; i < 7; i++) WORD(kept[i]) = was[i]; }

    for (i = 0; i < 8; i++) {
        u32 at = signals[i] == 2 ? 0xde32a4 : signals[i] == 21 ? 0xde32a8 : signals[i] == 22 ? 0xde32ac : signals[i] == 15 ? 0xde32b0 : 0;
        if (at) {
            old = WORD(at);
            WORD(at) = (u32)signalled; note_numbers("raise ", CDECL(0x951e15, u32)(signals[i]), WORD(at) == 0); WORD(at) = 1;
        } else {
            at = CDECL(0x951f42, u32)(signals[i]);
            if (!at) { note_numbers("raise ", CDECL(0x951e15, u32)(signals[i]), i); continue; }
            at += 8; old = WORD(at);
            WORD(at) = (u32)signalled; note_numbers("raise ", CDECL(0x951e15, u32)(signals[i]), WORD(at) == 0);
            for (k = 0; k < 10; k++) note_numbers("signals ", WORD(0xad9554 + 12 * k), WORD(0xad9558 + 12 * k - 0) == (u32)signalled);
            for (k = 0; k < 10; k++) if (WORD(0xad9554 + 12 * k) == signals[i]) WORD(0xad9558 + 12 * k) = 0;
            WORD(at) = 1;
        }
        note_numbers("raise ", CDECL(0x951e15, u32)(signals[i]), 1);
        WORD(at) = old;
    }
    note_numbers("raise ", CDECL(0x951e15, u32)(99), 0);

    file = CDECL(0x945ae0, u32)("own.tmp", "w+b", 0x40);
    note_numbers("file ", file != 0, 0);
    if (file) {
        u32 number = WORD(file + 16);
        note_numbers("mode ", CDECL(0x953222, u32)(number, 0x4000), CDECL(0x953222, u32)(number, 0x8000));
        note_numbers("mode ", CDECL(0x953222, u32)(number, 5), CDECL(0x953222, u32)(999, 0x8000));
        note_numbers("size ", CDECL(0x95288c, u32)(number, 5000), CDECL(0x94c552, u32)(number, 0, 2));
        note_numbers("size ", CDECL(0x95288c, u32)(number, 100), CDECL(0x94c552, u32)(number, 0, 2));
        note_numbers("size ", CDECL(0x95288c, u32)(number, 100), CDECL(0x95288c, u32)(999, 1));
        for (i = 0; i < 4; i++) {
            s64 place = CDECL(0x951183, s64)(i == 3 ? 999 : number, (u64)(i == 1 ? 0x100000005ull : i == 2 ? ~0ull : 7), i == 2 ? 0 : i);
            note_numbers("place ", (u32)(place >> 32), (u32)place); note_numbers("errno ", WORD(0xde2f8c), 0);
        }
    }

    { u32 of_letters = WORD(0xde2fbc);              /* variables given in letters of 2 bytes, as a program with such letters has them */
      static u16 one[] = { 'O', 'W', 'N', 'T', 'R', 'Y', '=', 'y', 'e', 's', 0 };
      static u16 *list[] = { one, 0 };
      WORD(0xde2fbc) = (u32)list;
      WORD(0xde2fb8) = WORD(0xde2fb4);          /* as at the start: the first change makes a copy of the table */
      note_numbers("variables ", CDECL(0x94df1d, u32)(), 0);
      WORD(0xde2fbc) = of_letters;
      say("OWNTRY=", CDECL(0x947480, const char *)("OWNTRY")); }
    for (i = 0; i < 6; i++) {
        static const char *const paths[] = { "a;b;c", ";;a", "\"q;r\";s", "", "long;x", "\"open" };
        const char *p = paths[i];
        for (k = 0; p && k < 5; k++) {
            zero(page, sizeof page);
            p = CDECL(0x95128c, const char *)(p, page, i == 4 ? 3 : 60);
            note_numbers("path ", p ? (u32)(p - paths[i]) : ERROR, 0); say("part ", page);
        }
    }
    old = WORD(slot);
    { typedef u32 STD find(u32, const char *);
      typedef u32 STD change(u32, u32, u32, u32 *);
      u32 kernel = STDCALL(WORD(0x967138), u32, const char *)("kernel32.dll");
      change *protect_page = (change *)((find *)WORD(0x9670b8))(kernel, "VirtualProtect");
      if (!protect_page || !protect_page(slot, 4, 4, &protect)) { note_numbers("no stand-in ", 0, 0); return; }
      WORD(slot) = (u32)no_process;
      WORD(0xde2f8c) = 0;
      note_numbers("run ", CDECL(0x94dbe1, u32)(1, "zz-no-such-program", arguments, 0), WORD(0xde2f8c));
      for (i = 0; i < 6; i++) {
        static const u32 modes[] = { 1, 4, 3, 5, 0xffffffffu, 1 };
        note_numbers("run ", CDECL(0x94de8d, u32)(modes[i], "own.exe", i == 5 ? last : arguments, i & 1 ? variables : 0), 0);
      }
      { /* a program that is found along PATH */
        static const u8 name[] = "data\\zzprog.exe";
        u32 program = CDECL(0x945ae0, u32)(name, "wb", 0x40);
        const char *path = CDECL(0x947480, const char *)("PATH");
        u32 drop = ((find *)WORD(0x9670b8))(kernel, "DeleteFileA");
        note_numbers("program ", program != 0, path != 0);
        if (program && path && drop) {
            CDECL(0x945a09, u32)(program);
            CDECL(0x9519fe, u32)("PATH=zz;data;more", 0);
            note_numbers("run ", CDECL(0x94dbe1, u32)(1, "zzprog", arguments, 0), 0);
            CDECL(0x9519fe, u32)(path - 5, 0);
        }
        STDCALL(drop, u32, const void *)(name); }
      WORD(slot) = old;
      protect_page(slot, 4, protect, &protect); }
}

/* One part; what ends the program ends only this. */
static u32 way_from_part[16];
static void part_guarded(void *p) { note_numbers("part fails ", guarded(*(body **)p, 0, 1), seen_code); }
static void part(const char *name, void (*does)(void))
{
    void (*run)(void) = does;
    u16 usual = control();
    say("part ", name);
    way_now = way_from_part;
    note_numbers("part left ", jumped(part_guarded, &run, way_from_part), 0);
    __asm__ volatile("fninit");
    set_control(usual);
}

static void ask_the_library(void)
{
    static u32 owner[128];
    u32 end = WORD(0xde3020);
    ((void __attribute__((thiscall)) (*)(u32 *))AT(0x4481b0))(owner);       /* not of the library: only a C++ exception runs it */
    say_bytes("owner ", owner, 256);
    WORD(0xde3020) = (u32)leave;
    part("exceptions", exceptions);
    part("ends", ends_of_the_program);
    part("arrays", arrays);
    part("memory", memory);
    part("small blocks", small_blocks);
    part("texts", texts);
    part("printing", printing);
    part("reading", reading);
    part("calculation", calculation);
    part("rest", rest);
    WORD(0xde3020) = end;
    say("part ", "end");
}
