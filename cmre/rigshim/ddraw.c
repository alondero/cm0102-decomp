/* Stand-in DDRAW.dll for parity-rig runs (ADR 0035). Test rig code, not recovered game source.

   The pinned game (CM 01/02 3.9.68) imports one DirectDraw function, DirectDrawCreate, and calls these
   methods (found from the pinned image; offsets are vtable byte offsets):
     IDirectDraw         Release 0x08, CreateClipper 0x10, CreateSurface 0x18, RestoreDisplayMode 0x4c,
                         SetCooperativeLevel 0x50, SetDisplayMode 0x54
     IDirectDrawSurface  Release 0x08, Blt 0x14, BltFast 0x1c, GetSurfaceDesc 0x58, IsLost 0x60, Lock 0x64,
                         Restore 0x6c, SetClipper 0x70, Unlock 0x80
     IDirectDrawClipper  Release 0x08, SetHWnd 0x20
   Every other slot records itself in the exported state and stops the process, so a missed method is named
   by the first run that reaches it.

   The stand-in draws nothing on a screen. A blit to the primary surface copies the source rectangle into the
   primary surface's own pixel buffer, which the rig reads from outside for screenshots. Surfaces are 16-bit
   5-6-5. It imports nothing and uses static storage only. */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

#define STD __attribute__((stdcall))
#define DD_OK 0u
#define E_OUTOFMEMORY 0x8007000Eu
#define E_INVALIDARG 0x80070057u

#define MAX_W 1024
#define MAX_H 768
#define SURFACES 8
#define DDSCAPS_PRIMARYSURFACE 0x200u

struct rect { s32 left, top, right, bottom; };

/* DDSURFACEDESC, 108 bytes. */
struct desc {
    u32 size, flags, height, width;
    s32 pitch;
    u32 back_buffers, refresh, alpha_depth, reserved;
    void *surface;
    u32 colour_keys[8];
    u32 pf_size, pf_flags, pf_fourcc, pf_bits, pf_red, pf_green, pf_blue, pf_alpha;
    u32 caps;
};

struct object { void **vtable; u32 kind, refs, index; };
struct surface { struct object base; u32 used, width, height, caps; };

/* Read by the rig through the DLL's export table. Keep the field order: cmre/rig.py mirrors it. */
struct state {
    u32 magic;           /* 'CMDD' */
    u32 version;
    u32 trap_kind;       /* 1 IDirectDraw, 2 surface, 3 clipper; 0 = no unimplemented slot reached */
    u32 trap_slot;       /* vtable byte offset of that slot */
    u32 presents;        /* blits to the primary surface */
    u32 locks;
    u32 width, height;   /* display mode the game asked for */
    u32 frame_width, frame_height, frame_pitch;
    u16 *frame;          /* primary surface pixels */
    u32 clock_calls_per_ms; /* virtual clock: this many calls to a time source advance it 1 ms (0 means 1) */
    u32 clock_calls;     /* calls to a time source so far */
    u32 clock_overflow;  /* set when the virtual clock ran past the days this stand-in can express */
    u32 network_refusals;
    u32 clock_offset_ms; /* added to the call-derived milliseconds: the rig sets it to jump the clock */
    u32 arena_base;      /* fixed-address memory the rig committed for the game's heaps (0: none) */
    u32 arena_size;
    u32 arena_used;
    u32 heap_allocations;
    u32 heap_frees;
    u32 heap_failures;
    u32 real[10];        /* the system's HeapCreate, HeapDestroy, HeapAlloc, HeapFree, HeapReAlloc, HeapSize,
                            VirtualAlloc, VirtualFree, GlobalAlloc, GlobalFree */
    u32 region_low;      /* page regions are carved downwards from the end of the arena to here (0: none yet) */
    u32 other_work;      /* work no other counter shows: blits and fills off the screen, memory resized in place,
                            pages committed, decommitted or released, a region reused or new */
    u32 *draws;          /* the rig's count of random draws (0: none) */
    u32 quiet;           /* calls to a time source since the game last did something or took an input message */
    u32 rest_calls;      /* so many of them are a game waiting for input: the rig sets it, for `woke` */
    u32 woke;            /* times the game went back to work by itself after that many, the clock standing still */
    u32 longest_quiet;   /* the longest quiet the game ended by itself with the clock standing still, in calls */
    u32 longest_quiet_ms;/* and with the clock running, in its milliseconds */
    u32 real_dispatch;   /* the system's DispatchMessageA */
    u32 inputs;          /* mouse and keyboard messages the game has taken from its queue */
    u32 input_message, input_at; /* the last one's number and lParam */
    u32 input_quiet;     /* `quiet` just before it was taken, 0 if the game had done something since it last counted */
    u32 quiet_work;      /* the work (`work_done`) that `quiet` counts from: once that has moved, `quiet` is an old count */
    u32 input_work;      /* the work done when the last input message was taken */
    u32 answer;          /* `quiet` when the first work after the last press, key or mouse move began (NO_ANSWER: none yet) */
    volatile long watch_lock; /* one thread at a time counts a clock call or an input message */
};
#define NO_ANSWER 0xffffffffu
#define COUNT(field) __sync_fetch_and_add(&cmre_ddraw_state.field, 1u)

__attribute__((dllexport)) struct state cmre_ddraw_state = { 0x44444d43u, 10u, 0u, 0u, 0u, 0u, 800u, 600u,
                                                             MAX_W, MAX_H, MAX_W * 2, 0, 1u, 0u, 0u, 0u, 0u,
                                                             0u, 0u, 0u, 0u, 0u, 0u, { 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u }, 0u, 0u,
                                                             0, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0 };

static u16 pixels[SURFACES][MAX_W * MAX_H];
static struct surface surfaces[SURFACES];
static struct object draw, clipper;

static void stop(u32 kind, u32 slot)
{
    cmre_ddraw_state.trap_kind = kind;
    cmre_ddraw_state.trap_slot = slot;
    __builtin_trap();
}

#define TRAP(kind, slot) static void trap_##kind##_##slot(void) { stop(kind, 0x##slot); }
#define TRAPS(kind) \
    TRAP(kind, 00) TRAP(kind, 04) TRAP(kind, 08) TRAP(kind, 0c) TRAP(kind, 10) TRAP(kind, 14) TRAP(kind, 18) \
    TRAP(kind, 1c) TRAP(kind, 20) TRAP(kind, 24) TRAP(kind, 28) TRAP(kind, 2c) TRAP(kind, 30) TRAP(kind, 34) \
    TRAP(kind, 38) TRAP(kind, 3c) TRAP(kind, 40) TRAP(kind, 44) TRAP(kind, 48) TRAP(kind, 4c) TRAP(kind, 50) \
    TRAP(kind, 54) TRAP(kind, 58) TRAP(kind, 5c) TRAP(kind, 60) TRAP(kind, 64) TRAP(kind, 68) TRAP(kind, 6c) \
    TRAP(kind, 70) TRAP(kind, 74) TRAP(kind, 78) TRAP(kind, 7c) TRAP(kind, 80) TRAP(kind, 84) TRAP(kind, 88) \
    TRAP(kind, 8c)
TRAPS(1)
TRAPS(2)
TRAPS(3)
#define SLOTS(kind) { \
    trap_##kind##_00, trap_##kind##_04, trap_##kind##_08, trap_##kind##_0c, trap_##kind##_10, trap_##kind##_14, \
    trap_##kind##_18, trap_##kind##_1c, trap_##kind##_20, trap_##kind##_24, trap_##kind##_28, trap_##kind##_2c, \
    trap_##kind##_30, trap_##kind##_34, trap_##kind##_38, trap_##kind##_3c, trap_##kind##_40, trap_##kind##_44, \
    trap_##kind##_48, trap_##kind##_4c, trap_##kind##_50, trap_##kind##_54, trap_##kind##_58, trap_##kind##_5c, \
    trap_##kind##_60, trap_##kind##_64, trap_##kind##_68, trap_##kind##_6c, trap_##kind##_70, trap_##kind##_74, \
    trap_##kind##_78, trap_##kind##_7c, trap_##kind##_80, trap_##kind##_84, trap_##kind##_88, trap_##kind##_8c }

static void *draw_vtable[36] = SLOTS(1);
static void *surface_vtable[36] = SLOTS(2);
static void *clipper_vtable[36] = SLOTS(3);

static u32 STD addref(struct object *self) { return ++self->refs; }

static u32 STD release(struct object *self)
{
    if (self->refs)
        --self->refs;
    if (self->refs == 0 && self->kind == 2)
        ((struct surface *)self)->used = 0;
    return self->refs;
}

/* IDirectDraw ------------------------------------------------------------------------------------------ */
static u32 STD draw_create_clipper(struct object *self, u32 flags, struct object **out, void *outer)
{
    (void)self; (void)flags; (void)outer;
    clipper.vtable = clipper_vtable;
    clipper.kind = 3;
    ++clipper.refs;
    *out = &clipper;
    return DD_OK;
}

static u32 STD draw_create_surface(struct object *self, struct desc *d, struct surface **out, void *outer)
{
    u32 i, n, width = cmre_ddraw_state.width, height = cmre_ddraw_state.height, caps = d->caps;
    (void)self; (void)outer;
    if (d->flags & 4u)
        width = d->width;
    if (d->flags & 2u)
        height = d->height;
    /* Slot 0 is the primary surface: the rig reads its pixels as the frame. In windowed mode the game sets the
       display mode to the desktop's size, so the primary surface may be larger than the pixel store: it is
       then a blit target only, and Lock refuses it. */
    i = (caps & DDSCAPS_PRIMARYSURFACE) ? 0u : 1u;
    if (width == 0 || height == 0 || (i != 0 && (width > MAX_W || height > MAX_H)))
        return E_OUTOFMEMORY;
    for (; i < SURFACES; ++i)
        if (!surfaces[i].used)
            break;
    if (i >= SURFACES || ((caps & DDSCAPS_PRIMARYSURFACE) && i != 0))
        return E_OUTOFMEMORY;
    COUNT(other_work);
    surfaces[i].base.vtable = surface_vtable;
    surfaces[i].base.kind = 2;
    surfaces[i].base.refs = 1;
    surfaces[i].base.index = i;
    surfaces[i].used = 1;
    surfaces[i].width = width;
    surfaces[i].height = height;
    surfaces[i].caps = caps;
    for (n = 0; n < MAX_W * MAX_H; ++n)
        ((volatile u16 *)pixels[i])[n] = 0;
    if (i == 0)
        cmre_ddraw_state.frame = pixels[0];
    *out = &surfaces[i];
    return DD_OK;
}

static u32 STD draw_restore_display_mode(struct object *self) { (void)self; return DD_OK; }

static u32 STD draw_set_cooperative_level(struct object *self, void *window, u32 flags)
{
    (void)self; (void)window; (void)flags;
    return DD_OK;
}

static u32 STD draw_set_display_mode(struct object *self, u32 width, u32 height, u32 bits)
{
    (void)self;
    if (bits != 16 || width == 0 || height == 0)
        return E_INVALIDARG;
    cmre_ddraw_state.width = width;
    cmre_ddraw_state.height = height;
    return DD_OK;
}

/* IDirectDrawSurface ----------------------------------------------------------------------------------- */
static void describe(struct surface *s, struct desc *d, struct rect *r)
{
    u32 x = 0, y = 0;
    if (r) {
        x = (u32)r->left;
        y = (u32)r->top;
    }
    d->flags = 0x1u | 0x2u | 0x4u | 0x8u | 0x800u | 0x1000u; /* caps, height, width, pitch, surface, format */
    d->height = s->height;
    d->width = s->width;
    d->pitch = MAX_W * 2;
    d->surface = (s->width <= MAX_W && s->height <= MAX_H && x < MAX_W && y < MAX_H)
                     ? (void *)&pixels[s->base.index][y * MAX_W + x] : (void *)0;
    d->pf_size = 32;
    d->pf_flags = 0x40u; /* DDPF_RGB */
    d->pf_fourcc = 0;
    d->pf_bits = 16;
    d->pf_red = 0xf800u;
    d->pf_green = 0x07e0u;
    d->pf_blue = 0x001fu;
    d->pf_alpha = 0;
    d->caps = s->caps;
}

/* Copy `from`'s rectangle into the primary frame at the same coordinates. */
static void present(struct surface *to, struct surface *from, struct rect *r)
{
    s32 x0 = 0, y0 = 0, x1, y1, x, y;
    volatile u16 *dst;
    volatile u16 *src;
    if (to->base.index != 0 || !from || from == to) {
        COUNT(other_work);
        return;
    }
    x1 = (s32)from->width;
    y1 = (s32)from->height;
    if (r) {
        x0 = r->left; y0 = r->top; x1 = r->right; y1 = r->bottom;
    }
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 > MAX_W) x1 = MAX_W;
    if (y1 > MAX_H) y1 = MAX_H;
    dst = pixels[0];
    src = pixels[from->base.index];
    for (y = y0; y < y1; ++y)
        for (x = x0; x < x1; ++x)
            dst[y * MAX_W + x] = src[y * MAX_W + x];
    cmre_ddraw_state.frame_width = from->width;   /* the frame is the presented surface's area */
    cmre_ddraw_state.frame_height = from->height;
    COUNT(presents);
}

static u32 STD surface_blt(struct surface *self, struct rect *to, struct surface *from, struct rect *area,
                           u32 flags, void *effects)
{
    (void)to; (void)flags; (void)effects;
    present(self, from, area);
    return DD_OK;
}

static u32 STD surface_blt_fast(struct surface *self, u32 x, u32 y, struct surface *from, struct rect *area,
                                u32 flags)
{
    (void)x; (void)y; (void)flags;
    present(self, from, area);
    return DD_OK;
}

static u32 STD surface_get_desc(struct surface *self, struct desc *d)
{
    describe(self, d, 0);
    return DD_OK;
}

static u32 STD surface_is_lost(struct surface *self) { (void)self; return DD_OK; }

static u32 STD surface_lock(struct surface *self, struct rect *r, struct desc *d, u32 flags, void *event)
{
    (void)flags; (void)event;
    describe(self, d, r);
    COUNT(locks);
    return d->surface ? DD_OK : E_INVALIDARG;
}

static u32 STD surface_restore(struct surface *self) { (void)self; return DD_OK; }
static u32 STD surface_set_clipper(struct surface *self, struct object *c) { (void)self; (void)c; return DD_OK; }
static u32 STD surface_unlock(struct surface *self, void *data) { (void)self; (void)data; return DD_OK; }

/* IDirectDrawClipper ----------------------------------------------------------------------------------- */
static u32 STD clipper_set_hwnd(struct object *self, u32 flags, void *window)
{
    (void)self; (void)flags; (void)window;
    return DD_OK;
}

static void bind(void)
{
    draw_vtable[0x04 / 4] = addref;
    draw_vtable[0x08 / 4] = release;
    draw_vtable[0x10 / 4] = draw_create_clipper;
    draw_vtable[0x18 / 4] = draw_create_surface;
    draw_vtable[0x4c / 4] = draw_restore_display_mode;
    draw_vtable[0x50 / 4] = draw_set_cooperative_level;
    draw_vtable[0x54 / 4] = draw_set_display_mode;
    surface_vtable[0x04 / 4] = addref;
    surface_vtable[0x08 / 4] = release;
    surface_vtable[0x14 / 4] = surface_blt;
    surface_vtable[0x1c / 4] = surface_blt_fast;
    surface_vtable[0x58 / 4] = surface_get_desc;
    surface_vtable[0x60 / 4] = surface_is_lost;
    surface_vtable[0x64 / 4] = surface_lock;
    surface_vtable[0x6c / 4] = surface_restore;
    surface_vtable[0x70 / 4] = surface_set_clipper;
    surface_vtable[0x80 / 4] = surface_unlock;
    clipper_vtable[0x04 / 4] = addref;
    clipper_vtable[0x08 / 4] = release;
    clipper_vtable[0x20 / 4] = clipper_set_hwnd;
}

__attribute__((dllexport)) u32 STD DirectDrawCreate(void *guid, struct object **out, void *outer)
{
    (void)guid; (void)outer;
    bind();
    draw.vtable = draw_vtable;
    draw.kind = 1;
    ++draw.refs;
    *out = &draw;
    return DD_OK;
}

/* Virtual clock and network refusal -----------------------------------------------------------------------
   The rig points the game's import slots for GetSystemTimeAsFileTime, GetLocalTime, GetSystemTime,
   GetTimeZoneInformation and WSAStartup at these. Time starts at 2001-10-12 12:00:00.000 (a Friday), local
   time equals system time, and it advances only when the game asks for it: a wait loop takes the same number
   of iterations in every run, whatever the wall clock does. */
#define CLOCK_BASE_LOW 0x6b23a000u  /* FILETIME of the start instant */
#define CLOCK_BASE_HIGH 0x01c15315u
#define CLOCK_BASE_MS (12u * 3600000u)
#define CLOCK_LAST_DAY 16u          /* 12 October + 16 = 28 October */
#define CLOCK_FROZEN 0xffffffffu
#define CLOCK_FULL 0xfffffffeu      /* below CLOCK_FROZEN calls, so a frozen clock's time never changes */
#define CLOCK_IDLE_MS 1000000u      /* a quiet game's clock runs on this long and then stands */

/* The game's work: a sum of counts that only go up, so it changes whenever one of them does. */
static u32 work_done(void)
{
    const struct state *s = &cmre_ddraw_state;
    return (s->draws ? *s->draws : 0u) + s->presents + s->locks + s->network_refusals + s->heap_allocations
           + s->heap_frees + s->heap_failures + s->other_work;
}

/* Waiting for input, or for a time to pass, the game loops over its message queue and the clock and does nothing
   else. `quiet` counts how long it has, in its own calls; every call but the first after some work adds one. Under
   `watch_lock`: a thread that wrote back a count it read before another thread worked would report a false rest. */
static void count_quiet(u32 per)
{
    struct state *s = &cmre_ddraw_state;
    u32 now = work_done(), quiet = s->quiet;
    if (now == s->quiet_work) {
        s->quiet = quiet + 1u ? quiet + 1u : quiet;
        return;
    }
    s->quiet_work = now;
    s->quiet = 0u;
    if (s->answer == NO_ANSWER)
        s->answer = quiet;
    if (per != CLOCK_FROZEN) {
        if (quiet / per > s->longest_quiet_ms)
            s->longest_quiet_ms = quiet / per;
    } else {
        if (quiet > s->longest_quiet)
            s->longest_quiet = quiet;
        if (s->rest_calls && quiet >= s->rest_calls)
            ++s->woke;
    }
}

static u32 clock_ms(void)
{
    u32 per, ms;
    while (__sync_lock_test_and_set(&cmre_ddraw_state.watch_lock, 1))
        __builtin_ia32_pause();
    per = cmre_ddraw_state.clock_calls_per_ms ? cmre_ddraw_state.clock_calls_per_ms : 1u;
    ms = cmre_ddraw_state.clock_offset_ms + cmre_ddraw_state.clock_calls / per;
    count_quiet(per);
    /* a count that is full stands: from 0 the time would step back. The rig ends a run whose clock runs then */
    if (cmre_ddraw_state.quiet / per < CLOCK_IDLE_MS && cmre_ddraw_state.clock_calls < CLOCK_FULL)
        ++cmre_ddraw_state.clock_calls;
    __sync_lock_release(&cmre_ddraw_state.watch_lock);
    return ms;
}

/* Input messages -----------------------------------------------------------------------------------------
   The game takes a message from its queue and hands it to DispatchMessageA. This notes each mouse and keyboard
   message before the game's window procedure sees it, so the rig knows when its click was taken, and whether the
   game was still waiting then: it adds up the work itself, since the game may take a message after some work and
   before its next clock call. The count goes on then, so that call still sees the game's return to work. `answer`
   starts anew but at a release, which the work its press began may overtake. It uses one register and no stack: what
   the game finds below its own frames stays as it was. */
#define OFFSET(field) __builtin_offsetof(struct state, field)
_Static_assert(OFFSET(presents) == 4 * 4 && OFFSET(locks) == 5 * 4 && OFFSET(network_refusals) == 15 * 4
               && OFFSET(heap_allocations) == 20 * 4 && OFFSET(heap_frees) == 21 * 4
               && OFFSET(heap_failures) == 22 * 4 && OFFSET(other_work) == 34 * 4 && OFFSET(draws) == 35 * 4
               && OFFSET(quiet_work) == 46 * 4 && OFFSET(input_work) == 47 * 4 && OFFSET(answer) == 48 * 4
               && OFFSET(watch_lock) == 49 * 4 && OFFSET(quiet) == 36 * 4 && OFFSET(real_dispatch) == 41 * 4 && OFFSET(inputs) == 42 * 4
               && OFFSET(input_message) == 43 * 4 && OFFSET(input_at) == 44 * 4 && OFFSET(input_quiet) == 45 * 4,
               "the offsets in cmre_dispatch_message");
__asm__(".globl _cmre_dispatch_message@4\n"
        "_cmre_dispatch_message@4:\n"
        "  movl 4(%esp), %eax\n"
        "  movl 4(%eax), %eax\n"                       /* MSG.message */
        "  cmpl $0x100, %eax\n"                        /* WM_KEYDOWN, WM_KEYUP */
        "  jb 2f\n"
        "  cmpl $0x101, %eax\n"
        "  jbe 1f\n"
        "  cmpl $0x200, %eax\n"                        /* WM_MOUSEMOVE to WM_MOUSEWHEEL */
        "  jb 2f\n"
        "  cmpl $0x20a, %eax\n"
        "  ja 2f\n"
        "1:\n"
        "  lock btsl $0, _cmre_ddraw_state+49*4\n"    /* watch_lock */
        "  jnc 3f\n"
        "  pause\n"
        "  jmp 1b\n"
        "3:\n"
        "  movl %eax, _cmre_ddraw_state+43*4\n"
        "  cmpl $0x202, %eax\n"                       /* WM_LBUTTONUP, WM_KEYUP */
        "  je 4f\n"
        "  cmpl $0x101, %eax\n"
        "  je 4f\n"
        "  movl $0xffffffff, _cmre_ddraw_state+48*4\n"
        "4:\n"
        "  movl 4(%esp), %eax\n"
        "  movl 12(%eax), %eax\n"                      /* MSG.lParam */
        "  movl %eax, _cmre_ddraw_state+44*4\n"
        "  movl _cmre_ddraw_state+35*4, %eax\n"       /* work_done() */
        "  testl %eax, %eax\n"
        "  jz 5f\n"
        "  movl (%eax), %eax\n"
        "5:\n"
        "  addl _cmre_ddraw_state+4*4, %eax\n"
        "  addl _cmre_ddraw_state+5*4, %eax\n"
        "  addl _cmre_ddraw_state+15*4, %eax\n"
        "  addl _cmre_ddraw_state+20*4, %eax\n"
        "  addl _cmre_ddraw_state+21*4, %eax\n"
        "  addl _cmre_ddraw_state+22*4, %eax\n"
        "  addl _cmre_ddraw_state+34*4, %eax\n"
        "  movl %eax, _cmre_ddraw_state+47*4\n"
        "  cmpl _cmre_ddraw_state+46*4, %eax\n"
        "  movl $0, _cmre_ddraw_state+45*4\n"
        "  jne 6f\n"
        "  movl _cmre_ddraw_state+36*4, %eax\n"
        "  movl %eax, _cmre_ddraw_state+45*4\n"
        "  movl $0, _cmre_ddraw_state+36*4\n"
        "6:\n"
        "  incl _cmre_ddraw_state+42*4\n"              /* last: the rig reads the others once this moved */
        "  movl $0, _cmre_ddraw_state+49*4\n"
        "2:\n"
        "  movl 4(%esp), %eax\n"
        "  jmp *_cmre_ddraw_state+41*4\n");

__attribute__((dllexport)) void STD cmre_filetime(u32 *out)
{
    unsigned long long t = (((unsigned long long)CLOCK_BASE_HIGH << 32) | CLOCK_BASE_LOW)
                           + (unsigned long long)clock_ms() * 10000u;
    out[0] = (u32)t;
    out[1] = (u32)(t >> 32);
}

__attribute__((dllexport)) void STD cmre_systemtime(u16 *out)
{
    u32 ms = clock_ms() + CLOCK_BASE_MS;
    u32 day = ms / 86400000u;
    ms %= 86400000u;
    if (day > CLOCK_LAST_DAY) {
        cmre_ddraw_state.clock_overflow = 1;
        day = CLOCK_LAST_DAY;
    }
    out[0] = 2001;
    out[1] = 10;
    out[2] = (u16)((5u + day) % 7u);
    out[3] = (u16)(12u + day);
    out[4] = (u16)(ms / 3600000u);
    out[5] = (u16)(ms / 60000u % 60u);
    out[6] = (u16)(ms / 1000u % 60u);
    out[7] = (u16)(ms % 1000u);
}

__attribute__((dllexport)) u32 STD cmre_timezone(u32 *out)
{
    u32 i;
    for (i = 0; i < 172u / 4u; ++i)
        ((volatile u32 *)out)[i] = 0;
    return 0; /* TIME_ZONE_ID_UNKNOWN */
}

__attribute__((dllexport)) u32 STD cmre_wsastartup(u32 version, void *data)
{
    (void)version; (void)data;
    COUNT(network_refusals);
    return 10091u; /* WSASYSNOTREADY: the game opens no socket, so no firewall prompt appears */
}

/* Fixed-address heap --------------------------------------------------------------------------------------
   The game's runtime library takes all its memory from one heap it creates with HeapCreate. Windows places
   such a heap, and every block in it, at addresses that change from run to run. Here the heap lives in a
   range the rig committed at a fixed address and is carved by a rule that depends only on the sequence of
   requests, so every block has the same address in every run. Blocks are grouped by size class; a freed block
   goes on its class's list and is the next one handed out for that class. Fresh memory is zero; a reused
   block keeps what the game last wrote in it (but for its first four bytes, the list link).
   A call that names a heap this library did not create goes to the system's own function. */
#define HEAP_ZERO_MEMORY 0x08u
#define HEAP_REALLOC_IN_PLACE_ONLY 0x10u
#define HEAP_CLASSES 148u
#define HEAPS 8u

struct block { u32 size; u32 klass; };            /* precedes every block */
struct heap { u32 magic; u32 options; };

static struct heap heaps[HEAPS];
static u32 free_head[HEAP_CLASSES];
static volatile long heap_lock;

typedef void *(STD *real_create)(u32, u32, u32);
typedef int (STD *real_destroy)(void *);
typedef void *(STD *real_alloc)(void *, u32, u32);
typedef int (STD *real_free)(void *, u32, void *);
typedef void *(STD *real_realloc)(void *, u32, void *, u32);
typedef u32 (STD *real_size)(void *, u32, const void *);

static u32 class_capacity(u32 k)
{
    u32 j, base;
    if (k < 64u)
        return (k + 1u) * 16u;
    j = k - 64u;
    base = 1024u << (j / 4u);
    return base + (base / 4u) * (j % 4u + 1u);
}

static u32 class_of(u32 size)
{
    u32 k;
    if (size <= 1024u)
        return size ? (size + 15u) / 16u - 1u : 0u;
    for (k = 64u; k < HEAP_CLASSES; ++k)
        if (class_capacity(k) >= size)
            return k;
    return HEAP_CLASSES;
}

static int ours(const void *handle)
{
    u32 h = (u32)handle, first = (u32)&heaps[0];
    return h >= first && h < first + sizeof heaps && (h - first) % sizeof(struct heap) == 0u
           && ((const struct heap *)handle)->magic == 0x50414548u;
}

static void *real(u32 which)
{
    if (!cmre_ddraw_state.real[which])
        stop(3u, which);
    return (void *)cmre_ddraw_state.real[which];
}

static void in_arena(const void *p)
{
    u32 a = (u32)p;
    if (a < cmre_ddraw_state.arena_base + sizeof(struct block)
        || a >= cmre_ddraw_state.arena_base + cmre_ddraw_state.arena_used)   /* heap blocks only */
        stop(4u, 0u);
}

static void fill_zero(u8 *p, u32 n)
{
    while (n--)
        *(volatile u8 *)p++ = 0;
}

static void lock(void)
{
    while (__sync_lock_test_and_set(&heap_lock, 1))
        ;
}

static void unlock(void)
{
    __sync_lock_release(&heap_lock);
}

static u32 arena_end(void)
{
    return cmre_ddraw_state.arena_base + cmre_ddraw_state.arena_size;
}

static u32 region_floor(void)
{
    return cmre_ddraw_state.region_low ? cmre_ddraw_state.region_low : arena_end();
}

static u32 heap_room(void)
{
    return region_floor() - cmre_ddraw_state.arena_base - cmre_ddraw_state.arena_used;
}

static void *take(u32 size, u32 flags)
{
    u32 k = class_of(size), need;
    struct block *b;
    if (k >= HEAP_CLASSES) {
        ++cmre_ddraw_state.heap_failures;
        return 0;
    }
    if (free_head[k]) {
        b = (struct block *)(free_head[k] - sizeof *b);
        free_head[k] = *(u32 *)(b + 1);
    } else {
        need = sizeof *b + class_capacity(k);
        if (need > heap_room()) {
            ++cmre_ddraw_state.heap_failures;
            return 0;
        }
        b = (struct block *)(cmre_ddraw_state.arena_base + cmre_ddraw_state.arena_used);
        cmre_ddraw_state.arena_used += need;
    }
    b->size = size;
    b->klass = k;
    ++cmre_ddraw_state.heap_allocations;
    if (flags & HEAP_ZERO_MEMORY)
        fill_zero((u8 *)(b + 1), size);
    return b + 1;
}

static void give(void *p)
{
    struct block *b = (struct block *)p - 1;
    in_arena(p);
    if (b->klass >= HEAP_CLASSES)
        stop(4u, 1u);
    *(u32 *)p = free_head[b->klass];
    free_head[b->klass] = (u32)p;
    ++cmre_ddraw_state.heap_frees;
}

__attribute__((dllexport)) void *STD cmre_heap_create(u32 options, u32 initial, u32 maximum)
{
    u32 i;
    if (!cmre_ddraw_state.arena_base)
        return ((real_create)real(0u))(options, initial, maximum);
    for (i = 0; i < HEAPS; ++i)
        if (!heaps[i].magic) {
            heaps[i].magic = 0x50414548u;
            heaps[i].options = options;
            return &heaps[i];
        }
    stop(4u, 2u);
    return 0;
}

__attribute__((dllexport)) int STD cmre_heap_destroy(void *handle)
{
    if (!ours(handle))
        return ((real_destroy)real(1u))(handle);
    /* The game destroys its heap only as it exits. Nothing is released: the handle stays usable and the
       blocks stay where they are, which keeps addresses fixed and costs only arena that is never reused. */
    return 1;
}

__attribute__((dllexport)) void *STD cmre_heap_alloc(void *handle, u32 flags, u32 size)
{
    void *p;
    if (!ours(handle))
        return ((real_alloc)real(2u))(handle, flags, size);
    lock();
    p = take(size, flags | ((struct heap *)handle)->options);
    unlock();
    return p;
}

__attribute__((dllexport)) int STD cmre_heap_free(void *handle, u32 flags, void *p)
{
    if (!ours(handle))
        return ((real_free)real(3u))(handle, flags, p);
    if (!p)
        return 1;
    lock();
    give(p);
    unlock();
    return 1;
}

__attribute__((dllexport)) void *STD cmre_heap_realloc(void *handle, u32 flags, void *p, u32 size)
{
    struct block *b = (struct block *)p - 1;
    u32 old, i;
    u8 *q;
    if (!ours(handle))
        return ((real_realloc)real(4u))(handle, flags, p, size);
    flags |= ((struct heap *)handle)->options;
    lock();
    in_arena(p);
    old = b->size;
    if (size <= class_capacity(b->klass)) {
        b->size = size;
        COUNT(other_work);
        q = p;
    } else if (flags & HEAP_REALLOC_IN_PLACE_ONLY) {
        ++cmre_ddraw_state.heap_failures;
        unlock();
        return 0;
    } else {
        q = take(size, 0u);
        if (!q) {
            unlock();
            return 0;
        }
        for (i = 0; i < old; ++i)
            ((volatile u8 *)q)[i] = ((u8 *)p)[i];
        give(p);
    }
    if ((flags & HEAP_ZERO_MEMORY) && size > old)
        fill_zero(q + old, size - old);
    unlock();
    return q;
}

__attribute__((dllexport)) u32 STD cmre_heap_size(void *handle, u32 flags, const void *p)
{
    if (!ours(handle))
        return ((real_size)real(5u))(handle, flags, p);
    in_arena(p);
    return ((const struct block *)p - 1)->size;
}

/* GlobalAlloc: the game takes its own large pool as one fixed (not moveable) block. Fixed blocks come from
   the same allocator; a moveable request, or a handle that is not one of these blocks, goes to the system. */
#define GMEM_MOVEABLE 0x02u
#define GMEM_ZEROINIT 0x40u

typedef void *(STD *real_galloc)(u32, u32);
typedef void *(STD *real_gfree)(void *);

__attribute__((dllexport)) void *STD cmre_global_alloc(u32 flags, u32 size)
{
    void *p;
    if (!cmre_ddraw_state.arena_base || (flags & GMEM_MOVEABLE))
        return ((real_galloc)real(8u))(flags, size);
    lock();
    p = take(size, (flags & GMEM_ZEROINIT) ? HEAP_ZERO_MEMORY : 0u);
    unlock();
    return p;
}

__attribute__((dllexport)) void *STD cmre_global_free(void *p)
{
    u32 a = (u32)p;
    if (!cmre_ddraw_state.arena_base || a < cmre_ddraw_state.arena_base
        || a >= cmre_ddraw_state.arena_base + cmre_ddraw_state.arena_used)
        return ((real_gfree)real(9u))(p);
    lock();
    give(p);
    unlock();
    return 0;
}

/* Fixed-address page regions ------------------------------------------------------------------------------
   The runtime library's small-block pool reserves regions with VirtualAlloc(NULL, ...) and commits and
   decommits pages inside them. Here a region is carved from the top of the arena downwards, in units of
   64 KB as Windows does. All of it is already committed: committing is a no-op, decommitting zeroes the pages
   (Windows hands back zero pages on the next commit), and a released region is zeroed and is the first
   choice for the next request of the same size. Addresses outside the arena go to the system's functions. */
#define MEM_DECOMMIT 0x4000u
#define MEM_RELEASE 0x8000u
#define REGIONS 512u

typedef void *(STD *real_valloc)(void *, u32, u32, u32);
typedef int (STD *real_vfree)(void *, u32, u32);

struct region { u32 base; u32 size; u32 live; };
static struct region regions[REGIONS];
static u32 region_count;

static void zero_pages(u32 from, u32 to)
{
    u32 *p = (u32 *)(from & ~0xfffu), *end = (u32 *)((to + 0xfffu) & ~0xfffu);
    while (p < end)
        *(volatile u32 *)p++ = 0u;
}

static int in_regions(u32 a)
{
    return cmre_ddraw_state.arena_base && a >= region_floor() && a < arena_end();
}

__attribute__((dllexport)) void *STD cmre_virtual_alloc(void *address, u32 size, u32 type, u32 protect)
{
    u32 a = (u32)address, need, i;
    if (!cmre_ddraw_state.arena_base || (a && !in_regions(a)))
        return ((real_valloc)real(6u))(address, size, type, protect);
    if (a) {
        COUNT(other_work);
        return (void *)(a & ~0xfffu);
    }
    need = (size + 0xffffu) & ~0xffffu;
    if (!need || need < size)
        return 0;
    lock();
    for (i = 0; i < region_count; ++i)
        if (!regions[i].live && regions[i].size == need) {
            regions[i].live = 1u;
            COUNT(other_work);
            unlock();
            return (void *)regions[i].base;
        }
    if (region_count == REGIONS || need > heap_room()) {
        ++cmre_ddraw_state.heap_failures;
        unlock();
        return 0;
    }
    cmre_ddraw_state.region_low = region_floor() - need;
    regions[region_count].base = cmre_ddraw_state.region_low;
    regions[region_count].size = need;
    regions[region_count].live = 1u;
    ++region_count;
    COUNT(other_work);
    unlock();
    return (void *)cmre_ddraw_state.region_low;
}

__attribute__((dllexport)) int STD cmre_virtual_free(void *address, u32 size, u32 type)
{
    u32 a = (u32)address, i;
    if (!in_regions(a))
        return ((real_vfree)real(7u))(address, size, type);
    lock();
    for (i = 0; i < region_count; ++i)
        if (regions[i].live && a >= regions[i].base && a - regions[i].base < regions[i].size)
            break;
    if (i == region_count)
        stop(4u, 3u);
    if (type & MEM_RELEASE) {
        if (a != regions[i].base || size)
            stop(4u, 4u);
        zero_pages(regions[i].base, regions[i].base + regions[i].size);
        regions[i].live = 0u;
    } else if (type & MEM_DECOMMIT) {
        if (!size)
            zero_pages(regions[i].base, regions[i].base + regions[i].size);
        else if (size > regions[i].size - (a - regions[i].base))
            stop(4u, 5u);
        else
            zero_pages(a, a + size);
    } else {
        stop(4u, 6u);
    }
    COUNT(other_work);
    unlock();
    return 1;
}

int STD DllMain(void *instance, u32 reason, void *reserved)
{
    (void)instance; (void)reason; (void)reserved;
    return 1;
}
