/* cmre-form: mechanical (ADR 0019). Structured C was attempted first: the
   farm made 3 failed attempts, the last with gpt-6.2-sol.

   Preferred-image VAs refer to CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Instruction-level transliteration of VA 0x0072d270..0x00732b5b. The
   original is one 22 KB routine whose general registers carry values across
   hundreds of branches and shared message tails, so each basic block keeps its
   original registers (eax..ebp as u32 locals), its flag-setting operands
   (fa/fb) and its goto edges. The listing's esp-relative locals live in one
   scratch frame: `frame + FRAME_BIAS + n` is the original `esp0 + n`, where
   esp0 is the stack pointer after the four register saves; slots below
   FRAME_BIAS are the outgoing pushes. The SEH record is one volatile struct
   linked through CM_FS. The original reads its stack arguments at
   esp0 + 0x32a8/0x32ac/0x32b0 (arg1..arg3). The frame allocation helper
   (call 0x945610, EAX = 0x3288) only touches stack pages and is not modelled.
   Callee argument counts come from the listing's pushes and cleanup. Calls to
   0x66f4e0 and 0x944c9f are variadic cdecl; each site passes the words pushed
   since the previous call or cleanup. */
#include "cmre.h"

#define FRAME_BIAS 144
#define FRAME_BYTES (FRAME_BIAS + 0x3298)

static inline u32 ld32(const u8 *p) { u32 v; __builtin_memcpy(&v, p, 4); return v; }
static inline u32 ld16(const u8 *p) { u16 v; __builtin_memcpy(&v, p, 2); return v; }
static inline u32 ld8(const u8 *p) { return *p; }
static inline void st32(u8 *p, u32 v) { __builtin_memcpy(p, &v, 4); }
static inline void st16(u8 *p, u32 v) { u16 w = (u16)v; __builtin_memcpy(p, &w, 2); }
static inline void st8(u8 *p, u32 v) { *p = (u8)v; }

extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 text);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_005461b0(u32 flags, u32 output, u32 size, u32 extra);
extern u32 CM_CDECL cm_fn_005465a0(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
extern u32 CM_CDECL cm_fn_005482f0(u32 flags, u32 output, u32 flag);
extern void CM_FASTCALL cm_fn_0054a110(u16 *record);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern char *cm_fn_0066f4e0(char *destination, const char *format, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u32 date_first, u32 date_second);
extern unsigned long long CM_THISCALL cm_fn_00785830(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_007dad20(u32 self, u32 type, u32 id, u32 output, u32 flag_output);
extern unsigned long long CM_CDECL cm_fn_007e4fa0(u32 source, u32 counter, u32 destination);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

void CM_STDCALL cm_fn_0072d270(u32 arg1, u32 arg2, u32 arg3)
{
  u8 frame[FRAME_BYTES];
  volatile struct {
    u32 prev;
    u32 handler;
    u32 state;
    u32 return_address;
  } seh;
  u32 eax = 0, ecx = 0, edx = 0, ebx = 0, esi = 0, edi = 0, ebp = 0;
  u32 fa = 0, fb = 0;

  /* The word above the registration record is the function's return address;
     a callee that captures the chain reads it at fs:[0] + 0xc. */
  seh.return_address = (u32)__builtin_return_address(0);
  seh.state = 0xffffffffu;
  eax = CM_FS(u32, 0);
  seh.handler = 0x0095d69bu;
  seh.prev = eax;
  CM_FS(u32, 0) = (u32)&seh;
  /* 72d293 */ ecx = (u32)(frame + 372);
  /* 72d29a */ cm_fn_0054a110((u16 *)ecx);
  /* 72d29f */ eax = arg2;
  /* 72d2a6 */ esi = arg1;
  /* 72d2ad */ fa = eax & eax;
  /* 72d2af */ seh.state = 0x0u;
  /* 72d2ba */ st32(frame + 140, 0x0u);
  /* 72d2bc */ ecx = esi;
  /* 72d2be */ if ((u32)fa == 0) goto L_7325bb;
  /* 72d2c4 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d2c9 */ st32(frame + 140, 0x1u);
  /* 72d2cb */ ecx = esi;
  /* 72d2cd */ st32(frame + 208, eax);
  /* 72d2d1 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d2d6 */ st32(frame + 140, 0x2u);
  /* 72d2d8 */ ecx = esi;
  /* 72d2da */ st32(frame + 412, eax);
  /* 72d2e1 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d2e6 */ st32(frame + 140, 0x3u);
  /* 72d2e8 */ ecx = esi;
  /* 72d2ea */ st32(frame + 420, eax);
  /* 72d2f1 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d2f6 */ st32(frame + 140, 0x4u);
  /* 72d2f8 */ ecx = esi;
  /* 72d2fa */ st32(frame + 572, eax);
  /* 72d301 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d306 */ st32(frame + 140, 0x5u);
  /* 72d308 */ ecx = esi;
  /* 72d30a */ ebp = eax;
  /* 72d30c */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d311 */ st32(frame + 140, 0x6u);
  /* 72d313 */ ecx = esi;
  /* 72d315 */ st32(frame + 176, eax);
  /* 72d319 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d31e */ st32(frame + 140, 0x7u);
  /* 72d320 */ ecx = esi;
  /* 72d322 */ st32(frame + 580, eax);
  /* 72d329 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d32e */ st32(frame + 140, 0x8u);
  /* 72d330 */ ecx = esi;
  /* 72d332 */ edi = eax;
  /* 72d334 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d339 */ st32(frame + 140, 0x9u);
  /* 72d33b */ ecx = esi;
  /* 72d33d */ st32(frame + 244, eax);
  /* 72d341 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d346 */ st32(frame + 140, 0xau);
  /* 72d348 */ ecx = esi;
  /* 72d34a */ st32(frame + 168, eax);
  /* 72d34e */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d353 */ st32(frame + 140, 0xbu);
  /* 72d355 */ ecx = esi;
  /* 72d357 */ st32(frame + 224, eax);
  /* 72d35b */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d360 */ st32(frame + 140, 0xcu);
  /* 72d362 */ ecx = esi;
  /* 72d364 */ st32(frame + 448, eax);
  /* 72d36b */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d370 */ st32(frame + 140, 0xdu);
  /* 72d372 */ ecx = esi;
  /* 72d374 */ st32(frame + 240, eax);
  /* 72d378 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d37d */ st32(frame + 140, 0xeu);
  /* 72d37f */ ecx = esi;
  /* 72d381 */ st32(frame + 232, eax);
  /* 72d385 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d38a */ st32(frame + 140, 0xeu);
  /* 72d38c */ ecx = esi;
  /* 72d38e */ st32(frame + 228, eax);
  /* 72d392 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d397 */ st32(frame + 140, 0x10u);
  /* 72d399 */ ecx = esi;
  /* 72d39b */ st32(frame + 832, eax);
  /* 72d3a2 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3a7 */ st32(frame + 140, 0x11u);
  /* 72d3a9 */ ecx = esi;
  /* 72d3ab */ st32(frame + 220, eax);
  /* 72d3af */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3b4 */ st32(frame + 140, 0x12u);
  /* 72d3b6 */ ecx = esi;
  /* 72d3b8 */ st32(frame + 216, eax);
  /* 72d3bc */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3c1 */ st32(frame + 140, 0x17u);
  /* 72d3c3 */ ecx = esi;
  /* 72d3c5 */ st32(frame + 160, eax);
  /* 72d3c9 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3ce */ st32(frame + 140, 0x18u);
  /* 72d3d0 */ ecx = esi;
  /* 72d3d2 */ st32(frame + 404, eax);
  /* 72d3d9 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3de */ st32(frame + 140, 0x19u);
  /* 72d3e0 */ ecx = esi;
  /* 72d3e2 */ st32(frame + 440, eax);
  /* 72d3e9 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3ee */ st32(frame + 140, 0x1au);
  /* 72d3f0 */ ecx = esi;
  /* 72d3f2 */ st32(frame + 424, eax);
  /* 72d3f9 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d3fe */ st32(frame + 140, 0x1bu);
  /* 72d400 */ ecx = esi;
  /* 72d402 */ st32(frame + 416, eax);
  /* 72d409 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d40e */ st32(frame + 140, 0x1cu);
  /* 72d410 */ ecx = esi;
  /* 72d412 */ st32(frame + 172, eax);
  /* 72d416 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d41b */ ebx = ebx | 0xffffffffu; fa = (u32)(ebx);
  /* 72d41e */ st32(frame + 212, eax);
  /* 72d422 */ fa = eax & eax;
  /* 72d424 */ if ((u32)fa == 0) goto L_72d4de;
  /* 72d42a */ eax = (u32)(frame + 372);
  /* 72d431 */ ecx = (u32)(frame + 167);
  /* 72d435 */ st32(frame + 140, eax);
  /* 72d436 */ st32(frame + 136, ecx);
  /* 72d437 */ st32(frame + 132, esi);
  /* 72d438 */ st8(frame + 167, 0x1du);
  /* 72d43d */ { unsigned long long r_ = cm_fn_007e4fa0(ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d442 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 167));
  /* 72d446 */ /* esp += 0xc */
  /* 72d449 */ ecx = (ecx & 0xffffff00u) | (u8)((u8)eax);
  /* 72d44b */ eax = (eax & 0xffffff00u) | (u8)((u8)eax + 1u); fa = (u8)eax;
  /* 72d44d */ st32(frame + 140, ecx);
  /* 72d44e */ ecx = esi;
  /* 72d450 */ st8(frame + 167, (u8)eax);
  /* 72d454 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d459 */ st32(frame + 236, eax);
  /* 72d45d */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 167));
  /* 72d461 */ ecx = (ecx & 0xffffff00u) | (u8)((u8)eax);
  /* 72d463 */ eax = (eax & 0xffffff00u) | (u8)((u8)eax + 1u); fa = (u8)eax;
  /* 72d465 */ st32(frame + 140, ecx);
  /* 72d466 */ ecx = esi;
  /* 72d468 */ st8(frame + 167, (u8)eax);
  /* 72d46c */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d471 */ st32(frame + 584, eax);
  /* 72d478 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 167));
  /* 72d47c */ ecx = (ecx & 0xffffff00u) | (u8)((u8)eax);
  /* 72d47e */ eax = (eax & 0xffffff00u) | (u8)((u8)eax + 1u); fa = (u8)eax;
  /* 72d480 */ st32(frame + 140, ecx);
  /* 72d481 */ ecx = esi;
  /* 72d483 */ st8(frame + 167, (u8)eax);
  /* 72d487 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d48c */ st32(frame + 188, eax);
  /* 72d490 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 167));
  /* 72d494 */ ecx = (ecx & 0xffffff00u) | (u8)((u8)eax);
  /* 72d496 */ eax = (eax & 0xffffff00u) | (u8)((u8)eax + 1u); fa = (u8)eax;
  /* 72d498 */ st32(frame + 140, ecx);
  /* 72d499 */ ecx = esi;
  /* 72d49b */ st8(frame + 167, (u8)eax);
  /* 72d49f */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d4a4 */ st32(frame + 576, eax);
  /* 72d4ab */ st32(frame + 184, 0x0u);
  /* 72d4b3 */ st8(frame + 194, 0x0u);
  /* 72d4b8 */ st8(frame + 195, 0x0u);
  /* 72d4bd */ st32(frame + 408, ebx);
  /* 72d4c4 */ st32(frame + 436, ebx);
  /* 72d4cb */ st32(frame + 444, ebx);
  /* 72d4d2 */ st32(frame + 428, ebx);
  /* 72d4d9 */ goto L_72d572;
L_72d4de:
  /* 72d4de */ st32(frame + 140, 0x1du);
  /* 72d4e0 */ ecx = esi;
  /* 72d4e2 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d4e7 */ st32(frame + 140, 0x1eu);
  /* 72d4e9 */ ecx = esi;
  /* 72d4eb */ st32(frame + 584, eax);
  /* 72d4f2 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d4f7 */ st32(frame + 140, 0x1fu);
  /* 72d4f9 */ ecx = esi;
  /* 72d4fb */ st32(frame + 188, eax);
  /* 72d4ff */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d504 */ st32(frame + 140, 0x20u);
  /* 72d506 */ ecx = esi;
  /* 72d508 */ st32(frame + 576, eax);
  /* 72d50f */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d514 */ st32(frame + 140, 0x21u);
  /* 72d516 */ ecx = esi;
  /* 72d518 */ st32(frame + 184, eax);
  /* 72d51c */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d521 */ st32(frame + 140, 0x22u);
  /* 72d523 */ ecx = esi;
  /* 72d525 */ st8(frame + 194, (u8)eax);
  /* 72d529 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d52e */ st32(frame + 140, 0x23u);
  /* 72d530 */ ecx = esi;
  /* 72d532 */ st8(frame + 195, (u8)eax);
  /* 72d536 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d53b */ st32(frame + 140, 0x24u);
  /* 72d53d */ ecx = esi;
  /* 72d53f */ st32(frame + 408, eax);
  /* 72d546 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d54b */ st32(frame + 140, 0x25u);
  /* 72d54d */ ecx = esi;
  /* 72d54f */ st32(frame + 436, eax);
  /* 72d556 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d55b */ st32(frame + 140, 0x26u);
  /* 72d55d */ ecx = esi;
  /* 72d55f */ st32(frame + 444, eax);
  /* 72d566 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d56b */ st32(frame + 428, eax);
L_72d572:
  /* 72d572 */ eax = ld32(frame + 184);
  /* 72d576 */ edx = (u32)(frame + 7096);
  /* 72d57d */ st32(frame + 140, 0x0u);
  /* 72d57f */ st32(frame + 136, edx);
  /* 72d580 */ st32(frame + 132, eax);
  /* 72d581 */ eax = (u32)cm_fn_005482f0(ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d586 */ st8(frame + 167, (u8)eax);
  /* 72d58a */ eax = ld32(frame + 208);
  /* 72d58e */ ecx = (eax + eax * 4u);
  /* 72d591 */ eax = (eax + ecx * 2u);
  /* 72d594 */ ecx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 72d59a */ eax = (eax + eax * 4u);
  /* 72d59d */ eax = eax << 1; fa = eax;
  /* 72d59f */ st32(frame + 432, eax);
  /* 72d5a6 */ esi = (eax + ecx);
  /* 72d5a9 */ eax = ld32(frame + 404);
  /* 72d5b0 */ edx = (eax + eax * 4u);
  /* 72d5b3 */ eax = (eax + edx * 2u);
  /* 72d5b6 */ edx = ld32(frame + 572);
  /* 72d5bd */ eax = (eax + eax * 4u);
  /* 72d5c0 */ eax = eax << 1; fa = eax;
  /* 72d5c2 */ st32(frame + 248, eax);
  /* 72d5c6 */ ebx = (eax + ecx);
  /* 72d5c9 */ eax = ld32(frame + 208);
  /* 72d5cd */ st32(frame + 128, eax);
  /* 72d5ce */ eax = ld32(frame + 420);
  /* 72d5d5 */ st32(frame + 124, 0x1u);
  /* 72d5d7 */ ecx = (u32)(frame + 252);
  /* 72d5de */ st32(frame + 120, 0x78u);
  /* 72d5e0 */ st32(frame + 116, ecx);
  /* 72d5e1 */ ecx = ld32(frame + 412);
  /* 72d5e8 */ st32(frame + 112, edx);
  /* 72d5e9 */ st32(frame + 108, eax);
  /* 72d5ea */ st32(frame + 104, ecx);
  /* 72d5eb */ eax = (u32)cm_fn_0053e140(ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128));
  /* 72d5f0 */ edx = ld32(frame + 208);
  /* 72d5f4 */ ecx = ld32(frame + 572);
  /* 72d5fb */ st32(frame + 100, edx);
  /* 72d5fc */ edx = ld32(frame + 420);
  /* 72d603 */ st32(frame + 96, 0x5u);
  /* 72d605 */ eax = (u32)(frame + 452);
  /* 72d60c */ st32(frame + 92, 0x78u);
  /* 72d60e */ st32(frame + 88, eax);
  /* 72d60f */ eax = ld32(frame + 412);
  /* 72d616 */ st32(frame + 84, ecx);
  /* 72d617 */ st32(frame + 80, edx);
  /* 72d618 */ st32(frame + 76, eax);
  /* 72d619 */ eax = (u32)cm_fn_0053e140(ld32(frame + 76), ld32(frame + 80), ld32(frame + 84), ld32(frame + 88), ld32(frame + 92), ld32(frame + 96), ld32(frame + 100));
  /* 72d61e */ ecx = ld32(frame + 404);
  /* 72d625 */ eax = ld32(frame + 416);
  /* 72d62c */ /* esp += 0x44 */
  /* 72d62f */ edx = (u32)(frame + 592);
  /* 72d636 */ st32(frame + 140, ecx);
  /* 72d637 */ ecx = ld32(frame + 424);
  /* 72d63e */ st32(frame + 136, 0x1u);
  /* 72d640 */ st32(frame + 132, 0x78u);
  /* 72d642 */ st32(frame + 128, edx);
  /* 72d643 */ edx = ld32(frame + 440);
  /* 72d64a */ st32(frame + 124, eax);
  /* 72d64b */ st32(frame + 120, ecx);
  /* 72d64c */ st32(frame + 116, edx);
  /* 72d64d */ eax = (u32)cm_fn_0053e140(ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d652 */ eax = ld32(frame + 404);
  /* 72d659 */ edx = ld32(frame + 416);
  /* 72d660 */ st32(frame + 112, eax);
  /* 72d661 */ eax = ld32(frame + 424);
  /* 72d668 */ st32(frame + 108, 0x5u);
  /* 72d66a */ ecx = (u32)(frame + 1856);
  /* 72d671 */ st32(frame + 104, 0x78u);
  /* 72d673 */ st32(frame + 100, ecx);
  /* 72d674 */ ecx = ld32(frame + 440);
  /* 72d67b */ st32(frame + 96, edx);
  /* 72d67c */ st32(frame + 92, eax);
  /* 72d67d */ st32(frame + 88, ecx);
  /* 72d67e */ eax = (u32)cm_fn_0053e140(ld32(frame + 88), ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112));
  /* 72d683 */ eax = ld32(frame + 188);
  /* 72d687 */ st32(frame + 84, 0x1u);
  /* 72d689 */ edx = (u32)(frame + 1656);
  /* 72d690 */ st32(frame + 80, 0xc8u);
  /* 72d695 */ st32(frame + 76, edx);
  /* 72d696 */ st32(frame + 72, eax);
  /* 72d697 */ eax = (u32)cm_fn_005461b0(ld32(frame + 72), ld32(frame + 76), ld32(frame + 80), ld32(frame + 84));
  /* 72d69c */ /* esp += 0x48 */
  /* 72d69f */ fa = ebx; fb = esi;
  /* 72d6a1 */ st8(frame + 588, (u8)eax);
  /* 72d6a8 */ if ((u32)fa != (u32)fb) goto L_72d6c7;
  /* 72d6aa */ ecx = (u32)(frame + 1656);
  /* 72d6b1 */ st32(frame + 140, 0xa242e0u);
  /* 72d6b6 */ st32(frame + 136, ecx);
  /* 72d6b7 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 72d6bc */ /* esp += 8 */
  /* 72d6bf */ st8(frame + 588, 0x0u);
L_72d6c7:
  /* 72d6c7 */ fa = ld32(frame + 448); fb = 0xffffffffu;
  /* 72d6cf */ if ((u32)fa == (u32)fb) goto L_72d6fb;
  /* 72d6d1 */ edx = ld32(frame + 208);
  /* 72d6d5 */ ecx = ld32(frame + 228);
  /* 72d6d9 */ st32(frame + 140, edx);
  /* 72d6da */ edx = ld32(frame + 232);
  /* 72d6de */ st32(frame + 136, 0x1u);
  /* 72d6e0 */ eax = (u32)(frame + 1536);
  /* 72d6e7 */ st32(frame + 132, 0x78u);
  /* 72d6e9 */ st32(frame + 128, eax);
  /* 72d6ea */ eax = ld32(frame + 240);
  /* 72d6ee */ st32(frame + 124, ecx);
  /* 72d6ef */ st32(frame + 120, edx);
  /* 72d6f0 */ st32(frame + 116, eax);
  /* 72d6f1 */ eax = (u32)cm_fn_0053e140(ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d6f6 */ /* esp += 0x1c */
  /* 72d6f9 */ goto L_72d703;
L_72d6fb:
  /* 72d6fb */ st8(frame + 1536, 0x0u);
L_72d703:
  /* 72d703 */ eax = ld32(frame + 408);
  /* 72d70a */ fa = eax; fb = 0xffffffffu;
  /* 72d70d */ if ((u32)fa != (u32)fb) goto L_72d719;
  /* 72d70f */ st8(frame + 6976, 0x0u);
  /* 72d717 */ goto L_72d746;
L_72d719:
  /* 72d719 */ edx = ld32(frame + 428);
  /* 72d720 */ st32(frame + 140, eax);
  /* 72d721 */ eax = ld32(frame + 444);
  /* 72d728 */ st32(frame + 136, 0x1u);
  /* 72d72a */ ecx = (u32)(frame + 6976);
  /* 72d731 */ st32(frame + 132, 0x78u);
  /* 72d733 */ st32(frame + 128, ecx);
  /* 72d734 */ ecx = ld32(frame + 436);
  /* 72d73b */ st32(frame + 124, edx);
  /* 72d73c */ st32(frame + 120, eax);
  /* 72d73d */ st32(frame + 116, ecx);
  /* 72d73e */ eax = (u32)cm_fn_0053e140(ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d743 */ /* esp += 0x1c */
L_72d746:
  /* 72d746 */ eax = (u32)(s32)(s16)CM_GLOBAL(volatile u16, (0xb77c7au));
  /* 72d74d */ st32(frame + 180, 0x0u);
  /* 72d755 */ edx = (eax + eax * 2u);
  /* 72d758 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72d75d */ edx = edx << 8; fa = edx;
  /* 72d760 */ ecx = CM_GLOBAL(volatile u32, (edx + 0xb74c26u));
  /* 72d766 */ fa = ecx & ecx;
  /* 72d768 */ if ((u32)fa == 0) goto L_72d7a7;
  /* 72d76a */ edx = CM_GLOBAL(volatile u32, (ecx + 0x39u));
  /* 72d76d */ fa = edx & edx;
  /* 72d76f */ if ((u32)fa == 0) goto L_72d788;
  /* 72d771 */ edx = CM_GLOBAL(volatile u32, (edx + 0x53u));
  /* 72d774 */ ecx = (ebp + ebp * 8u);
  /* 72d778 */ ecx = ecx << 4; fa = ecx;
  /* 72d77b */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72d77d */ esi = (eax + ebp);
  /* 72d780 */ fa = edx; fb = CM_GLOBAL(volatile u32, (esi + ecx * 4u + 0x53u));
  /* 72d784 */ if ((u32)fa != (u32)fb) goto L_72d7a7;
  /* 72d786 */ goto L_72d79f;
L_72d788:
  /* 72d788 */ edx = (ebp + ebp * 8u);
  /* 72d78c */ esi = (eax + ebp);
  /* 72d78f */ edx = edx << 4; fa = edx;
  /* 72d792 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72d794 */ edx = CM_GLOBAL(volatile u32, (esi + edx * 4u + 0x53u));
  /* 72d798 */ esi = CM_GLOBAL(volatile u32, (ecx + 0x1au));
  /* 72d79b */ fa = edx; fb = esi;
  /* 72d79d */ if ((u32)fa != (u32)fb) goto L_72d7a7;
L_72d79f:
  /* 72d79f */ st32(frame + 180, 0x1u);
L_72d7a7:
  /* 72d7a7 */ ecx = ld32(frame + 580);
  /* 72d7ae */ fa = ebp; fb = 0xffffffffu;
  /* 72d7b1 */ if ((u32)fa == (u32)fb) goto L_72d805;
  /* 72d7b3 */ fa = ecx; fb = 0xffffffffu;
  /* 72d7b6 */ if ((u32)fa == (u32)fb) goto L_72d805;
  /* 72d7b8 */ edx = ld32(frame + 576);
  /* 72d7bf */ fa = (u16)edx; fb = 0xffffffffu;
  /* 72d7c3 */ if ((u16)fa == (u16)fb) goto L_72d805;
  /* 72d7c5 */ esi = (ebp + ebp * 8u);
  /* 72d7c9 */ ebx = (eax + ebp);
  /* 72d7cc */ esi = esi << 4; fa = esi;
  /* 72d7cf */ esi = esi + ebp; fa = (u32)(esi);
  /* 72d7d1 */ fa = CM_GLOBAL(volatile u32, (ebx + esi * 4u + 0x53u)); fb = 0x0u;
  /* 72d7d6 */ if ((u32)fa == (u32)fb) goto L_72d805;
  /* 72d7d8 */ esi = ld32(frame + 180);
  /* 72d7dc */ fa = esi & esi;
  /* 72d7de */ if ((u32)fa == 0) goto L_72d805;
  /* 72d7e0 */ eax = (u32)(frame + 166);
  /* 72d7e4 */ st32(frame + 140, eax);
  /* 72d7e5 */ eax = (u32)(frame + 1336);
  /* 72d7ec */ st32(frame + 136, eax);
  /* 72d7ed */ st32(frame + 132, edx);
  /* 72d7ee */ st32(frame + 128, ecx);
  /* 72d7ef */ ecx = CM_GLOBAL(volatile u32, (0xb74430u));
  /* 72d7f5 */ eax = (u32)cm_fn_007dad20(ecx, ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d7fa */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 166));
  /* 72d7fe */ ebx = esi;
  /* 72d800 */ goto L_72da92;
L_72d805:
  /* 72d805 */ ecx = ecx - 1u; fa = ecx;
  /* 72d806 */ fa = ecx; fb = 0x5u;
  /* 72d809 */ if ((u32)fa > (u32)fb) goto L_72da2a;
  /* 72d80f */ switch (CM_GLOBAL(volatile u32, 0x732b60 + ecx * 4u)) {
    case 0x72d816: goto L_72d816;
    case 0x72d878: goto L_72d878;
    case 0x72d8d2: goto L_72d8d2;
    case 0x72d91c: goto L_72d91c;
    case 0x72d966: goto L_72d966;
    case 0x72d9e6: goto L_72d9e6;
    default: __builtin_unreachable();
  }
L_72d816:
  /* 72d816 */ ebx = ld32(frame + 180);
  /* 72d81a */ fa = ebx & ebx;
  /* 72d81c */ if ((u32)fa == 0) goto L_72d838;
  /* 72d81e */ ecx = (u32)(frame + 1336);
  /* 72d825 */ st32(frame + 140, 0xa242ccu);
  /* 72d82a */ st32(frame + 136, ecx);
  /* 72d82b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 72d830 */ /* esp += 8 */
  /* 72d833 */ goto L_72da8c;
L_72d838:
  /* 72d838 */ ecx = (ebp + ebp * 8u);
  /* 72d83c */ st32(frame + 140, 0x16u);
  /* 72d83e */ ecx = ecx << 4; fa = ecx;
  /* 72d841 */ edx = (u32)(frame + 712);
  /* 72d848 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72d84a */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d84c */ st32(frame + 136, 0x78u);
  /* 72d84e */ st32(frame + 132, edx);
  /* 72d84f */ edx = CM_GLOBAL(volatile u32, (eax + ecx * 4u + 0x53u));
  /* 72d853 */ st32(frame + 128, edx);
  /* 72d854 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d859 */ /* esp += 0x10 */
  /* 72d85c */ eax = (u32)(frame + 712);
  /* 72d863 */ ecx = (u32)(frame + 1336);
  /* 72d86a */ st32(frame + 140, eax);
  /* 72d86b */ st32(frame + 136, 0x64u);
  /* 72d86d */ st32(frame + 132, 0xa24294u);
  /* 72d872 */ st32(frame + 128, ecx);
  /* 72d873 */ goto L_72da84;
L_72d878:
  /* 72d878 */ ebx = ld32(frame + 180);
  /* 72d87c */ fa = ebx & ebx;
  /* 72d87e */ if ((u32)fa == 0) goto L_72d89a;
  /* 72d880 */ edx = (u32)(frame + 1336);
  /* 72d887 */ st32(frame + 140, 0xa24284u);
  /* 72d88c */ st32(frame + 136, edx);
  /* 72d88d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 72d892 */ /* esp += 8 */
  /* 72d895 */ goto L_72da8c;
L_72d89a:
  /* 72d89a */ edx = (ebp + ebp * 8u);
  /* 72d89e */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d8a0 */ edx = edx << 4; fa = edx;
  /* 72d8a3 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72d8a5 */ st32(frame + 140, 0x17u);
  /* 72d8a7 */ ecx = (u32)(frame + 712);
  /* 72d8ae */ st32(frame + 136, 0x78u);
  /* 72d8b0 */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72d8b4 */ st32(frame + 132, ecx);
  /* 72d8b5 */ st32(frame + 128, eax);
  /* 72d8b6 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d8bb */ /* esp += 0x10 */
  /* 72d8be */ ecx = (u32)(frame + 712);
  /* 72d8c5 */ st32(frame + 140, ecx);
  /* 72d8c6 */ st32(frame + 136, 0x64u);
  /* 72d8c8 */ st32(frame + 132, 0xa24250u);
  /* 72d8cd */ goto L_72da7c;
L_72d8d2:
  /* 72d8d2 */ ebx = ld32(frame + 180);
  /* 72d8d6 */ fa = ebx & ebx;
  /* 72d8d8 */ if ((u32)fa == 0) goto L_72d8e4;
  /* 72d8da */ st32(frame + 140, 0xa24238u);
  /* 72d8df */ goto L_72da37;
L_72d8e4:
  /* 72d8e4 */ edx = (ebp + ebp * 8u);
  /* 72d8e8 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d8ea */ edx = edx << 4; fa = edx;
  /* 72d8ed */ edx = edx + ebp; fa = (u32)(edx);
  /* 72d8ef */ st32(frame + 140, 0x18u);
  /* 72d8f1 */ ecx = (u32)(frame + 712);
  /* 72d8f8 */ st32(frame + 136, 0x78u);
  /* 72d8fa */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72d8fe */ st32(frame + 132, ecx);
  /* 72d8ff */ st32(frame + 128, eax);
  /* 72d900 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d905 */ /* esp += 0x10 */
  /* 72d908 */ ecx = (u32)(frame + 712);
  /* 72d90f */ st32(frame + 140, ecx);
  /* 72d910 */ st32(frame + 136, 0x64u);
  /* 72d912 */ st32(frame + 132, 0xa24208u);
  /* 72d917 */ goto L_72da7c;
L_72d91c:
  /* 72d91c */ ebx = ld32(frame + 180);
  /* 72d920 */ fa = ebx & ebx;
  /* 72d922 */ if ((u32)fa == 0) goto L_72d92e;
  /* 72d924 */ st32(frame + 140, 0xa241f4u);
  /* 72d929 */ goto L_72da37;
L_72d92e:
  /* 72d92e */ edx = (ebp + ebp * 8u);
  /* 72d932 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d934 */ edx = edx << 4; fa = edx;
  /* 72d937 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72d939 */ st32(frame + 140, 0x18u);
  /* 72d93b */ ecx = (u32)(frame + 712);
  /* 72d942 */ st32(frame + 136, 0x78u);
  /* 72d944 */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72d948 */ st32(frame + 132, ecx);
  /* 72d949 */ st32(frame + 128, eax);
  /* 72d94a */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d94f */ /* esp += 0x10 */
  /* 72d952 */ ecx = (u32)(frame + 712);
  /* 72d959 */ st32(frame + 140, ecx);
  /* 72d95a */ st32(frame + 136, 0x64u);
  /* 72d95c */ st32(frame + 132, 0xa241bcu);
  /* 72d961 */ goto L_72da7c;
L_72d966:
  /* 72d966 */ ebx = ld32(frame + 180);
  /* 72d96a */ fa = ebx & ebx;
  /* 72d96c */ if ((u32)fa == 0) goto L_72d993;
  /* 72d96e */ eax = (u32)(frame + 1336);
  /* 72d975 */ st32(frame + 140, 0xa241b0u);
  /* 72d97a */ st32(frame + 136, eax);
  /* 72d97b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 72d980 */ /* esp += 8 */
  /* 72d983 */ eax = (u32)cm_fn_0066f4d0();
  /* 72d988 */ fa = eax; fb = 0x8u;
  /* 72d98b */ eax = (eax & 0xffffff00u) | (u8)(((u32)fa == (u32)fb) ? 1u : 0u);
  /* 72d98e */ goto L_72da8e;
L_72d993:
  /* 72d993 */ edx = (ebp + ebp * 8u);
  /* 72d997 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d999 */ edx = edx << 4; fa = edx;
  /* 72d99c */ edx = edx + ebp; fa = (u32)(edx);
  /* 72d99e */ st32(frame + 140, 0x19u);
  /* 72d9a0 */ ecx = (u32)(frame + 712);
  /* 72d9a7 */ st32(frame + 136, 0x78u);
  /* 72d9a9 */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72d9ad */ st32(frame + 132, ecx);
  /* 72d9ae */ st32(frame + 128, eax);
  /* 72d9af */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72d9b4 */ /* esp += 0x10 */
  /* 72d9b7 */ ecx = (u32)(frame + 712);
  /* 72d9be */ edx = (u32)(frame + 1336);
  /* 72d9c5 */ st32(frame + 140, ecx);
  /* 72d9c6 */ st32(frame + 136, 0x64u);
  /* 72d9c8 */ st32(frame + 132, 0xa24184u);
  /* 72d9cd */ st32(frame + 128, edx);
  /* 72d9ce */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72d9d3 */ /* esp += 0x10 */
  /* 72d9d6 */ eax = (u32)cm_fn_0066f4d0();
  /* 72d9db */ fa = eax; fb = 0x8u;
  /* 72d9de */ eax = (eax & 0xffffff00u) | (u8)(((u32)fa == (u32)fb) ? 1u : 0u);
  /* 72d9e1 */ goto L_72da8e;
L_72d9e6:
  /* 72d9e6 */ ebx = ld32(frame + 180);
  /* 72d9ea */ fa = ebx & ebx;
  /* 72d9ec */ if ((u32)fa == 0) goto L_72d9f5;
  /* 72d9ee */ st32(frame + 140, 0xa24174u);
  /* 72d9f3 */ goto L_72da37;
L_72d9f5:
  /* 72d9f5 */ edx = (ebp + ebp * 8u);
  /* 72d9f9 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72d9fb */ edx = edx << 4; fa = edx;
  /* 72d9fe */ edx = edx + ebp; fa = (u32)(edx);
  /* 72da00 */ st32(frame + 140, 0x1au);
  /* 72da02 */ ecx = (u32)(frame + 712);
  /* 72da09 */ st32(frame + 136, 0x78u);
  /* 72da0b */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72da0f */ st32(frame + 132, ecx);
  /* 72da10 */ st32(frame + 128, eax);
  /* 72da11 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72da16 */ /* esp += 0x10 */
  /* 72da19 */ ecx = (u32)(frame + 712);
  /* 72da20 */ st32(frame + 140, ecx);
  /* 72da21 */ st32(frame + 136, 0x64u);
  /* 72da23 */ st32(frame + 132, 0xa24144u);
  /* 72da28 */ goto L_72da7c;
L_72da2a:
  /* 72da2a */ ebx = ld32(frame + 180);
  /* 72da2e */ fa = ebx & ebx;
  /* 72da30 */ if ((u32)fa == 0) goto L_72da49;
  /* 72da32 */ st32(frame + 140, 0xa2413cu);
L_72da37:
  /* 72da37 */ eax = (u32)(frame + 1336);
  /* 72da3e */ st32(frame + 136, eax);
  /* 72da3f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 72da44 */ /* esp += 8 */
  /* 72da47 */ goto L_72da8c;
L_72da49:
  /* 72da49 */ edx = (ebp + ebp * 8u);
  /* 72da4d */ eax = eax + ebp; fa = (u32)(eax);
  /* 72da4f */ edx = edx << 4; fa = edx;
  /* 72da52 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72da54 */ st32(frame + 140, 0x1au);
  /* 72da56 */ ecx = (u32)(frame + 712);
  /* 72da5d */ st32(frame + 136, 0x78u);
  /* 72da5f */ eax = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72da63 */ st32(frame + 132, ecx);
  /* 72da64 */ st32(frame + 128, eax);
  /* 72da65 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72da6a */ /* esp += 0x10 */
  /* 72da6d */ ecx = (u32)(frame + 712);
  /* 72da74 */ st32(frame + 140, ecx);
  /* 72da75 */ st32(frame + 136, 0x64u);
  /* 72da77 */ st32(frame + 132, 0xa24110u);
L_72da7c:
  /* 72da7c */ edx = (u32)(frame + 1336);
  /* 72da83 */ st32(frame + 128, edx);
L_72da84:
  /* 72da84 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72da89 */ /* esp += 0x10 */
L_72da8c:
  /* 72da8c */ eax = (eax & 0xffffff00u) | (u8)(0u); fa = 0;
L_72da8e:
  /* 72da8e */ st8(frame + 166, (u8)eax);
L_72da92:
  /* 72da92 */ esi = ld32(frame + 168);
  /* 72da96 */ fa = esi; fb = 0x23u;
  /* 72da99 */ if ((u32)fa != (u32)fb) goto L_72dc0b;
  /* 72da9f */ ecx = ld32(frame + 176);
  /* 72daa3 */ fa = ecx; fb = 0x0u; ecx = ecx - 0x0u;
  /* 72daa6 */ if ((u32)fa == (u32)fb) goto L_72db6a;
  /* 72daac */ ecx = ecx - 1u; fa = ecx;
  /* 72daad */ if ((u32)fa == 0) goto L_72db2b;
  /* 72daaf */ ecx = ecx - 1u; fa = ecx;
  /* 72dab0 */ if ((u32)fa == 0) goto L_72daec;
  /* 72dab2 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dab8 */ ecx = (ebp + ebp * 8u);
  /* 72dabc */ ecx = ecx << 4; fa = ecx;
  /* 72dabf */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dac1 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72dac3 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72dac6 */ ecx = (edx + ecx * 4u);
  /* 72dac9 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72dacd */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72dad0 */ st32(frame + 140, ecx);
  /* 72dad1 */ ecx = (u32)(frame + 1336);
  /* 72dad8 */ st32(frame + 136, ecx);
  /* 72dad9 */ ecx = (u32)(frame + 252);
  /* 72dadd */ st32(frame + 132, ecx);
  /* 72dade */ st32(frame + 128, edx);
  /* 72dadf */ st32(frame + 124, edx);
  /* 72dae0 */ st32(frame + 120, eax);
  /* 72dae1 */ st32(frame + 116, eax);
  /* 72dae2 */ st32(frame + 112, 0xa23ffcu);
  /* 72dae7 */ goto L_72faef;
L_72daec:
  /* 72daec */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72daf2 */ eax = (ebp + ebp * 8u);
  /* 72daf6 */ eax = eax << 4; fa = eax;
  /* 72daf9 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72dafb */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dafd */ edx = (u32)(frame + 252);
  /* 72db01 */ eax = (ecx + eax * 4u);
  /* 72db04 */ st32(frame + 140, edx);
  /* 72db05 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72db09 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72db0c */ st32(frame + 136, eax);
  /* 72db0d */ st32(frame + 132, 0x64u);
  /* 72db0f */ st32(frame + 128, ecx);
  /* 72db10 */ st32(frame + 124, ecx);
  /* 72db11 */ eax = (u32)(frame + 1976);
  /* 72db18 */ st32(frame + 120, 0xa23efcu);
  /* 72db1d */ st32(frame + 116, eax);
  /* 72db1e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72db23 */ /* esp += 0x1c */
  /* 72db26 */ goto L_72fbdd;
L_72db2b:
  /* 72db2b */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72db31 */ ecx = (ebp + ebp * 8u);
  /* 72db35 */ ecx = ecx << 4; fa = ecx;
  /* 72db38 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72db3a */ edx = edx + ebp; fa = (u32)(edx);
  /* 72db3c */ eax = (edx + ecx * 4u);
  /* 72db3f */ edx = (u32)(frame + 252);
  /* 72db43 */ st32(frame + 140, edx);
  /* 72db44 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72db48 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72db4b */ st32(frame + 136, eax);
  /* 72db4c */ st32(frame + 132, 0x64u);
  /* 72db4e */ st32(frame + 128, ecx);
  /* 72db4f */ st32(frame + 124, ecx);
  /* 72db50 */ eax = (u32)(frame + 1976);
  /* 72db57 */ st32(frame + 120, 0xa23e0cu);
  /* 72db5c */ st32(frame + 116, eax);
  /* 72db5d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72db62 */ /* esp += 0x1c */
  /* 72db65 */ goto L_72fbdd;
L_72db6a:
  /* 72db6a */ fa = ebx & ebx;
  /* 72db6c */ ecx = (ebp + ebp * 8u);
  /* 72db70 */ if ((u32)fa == 0) goto L_72dbad;
  /* 72db72 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72db78 */ ecx = ecx << 4; fa = ecx;
  /* 72db7b */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72db7d */ edx = edx + ebp; fa = (u32)(edx);
  /* 72db7f */ eax = (edx + ecx * 4u);
  /* 72db82 */ edx = (u32)(frame + 252);
  /* 72db86 */ st32(frame + 140, edx);
  /* 72db87 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72db8b */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72db8e */ st32(frame + 136, eax);
  /* 72db8f */ st32(frame + 132, 0x64u);
  /* 72db91 */ st32(frame + 128, ecx);
  /* 72db92 */ st32(frame + 124, ecx);
  /* 72db93 */ eax = (u32)(frame + 1976);
  /* 72db9a */ st32(frame + 120, 0xa23d38u);
  /* 72db9f */ st32(frame + 116, eax);
  /* 72dba0 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dba5 */ /* esp += 0x1c */
  /* 72dba8 */ goto L_72fbdd;
L_72dbad:
  /* 72dbad */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dbb2 */ st32(frame + 140, 0x1cu);
  /* 72dbb4 */ ecx = ecx << 4; fa = ecx;
  /* 72dbb7 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dbb9 */ edx = (u32)(frame + 712);
  /* 72dbc0 */ st32(frame + 136, 0x78u);
  /* 72dbc2 */ st32(frame + 132, edx);
  /* 72dbc3 */ esi = (ebp + ecx * 4u);
  /* 72dbc7 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72dbcb */ st32(frame + 128, ecx);
  /* 72dbcc */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72dbd1 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dbd7 */ /* esp += 0x10 */
  /* 72dbda */ edx = (u32)(frame + 712);
  /* 72dbe1 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72dbe6 */ st32(frame + 140, edx);
  /* 72dbe7 */ edx = (u32)(frame + 252);
  /* 72dbeb */ ecx = (esi + ecx + 0x38u);
  /* 72dbef */ st32(frame + 136, edx);
  /* 72dbf0 */ st32(frame + 132, ecx);
  /* 72dbf1 */ st32(frame + 128, 0x64u);
  /* 72dbf3 */ st32(frame + 124, 0x64u);
  /* 72dbf5 */ st32(frame + 120, 0x64u);
  /* 72dbf7 */ st32(frame + 116, eax);
  /* 72dbf8 */ st32(frame + 112, eax);
  /* 72dbf9 */ edx = (u32)(frame + 1976);
  /* 72dc00 */ st32(frame + 108, 0xa23c40u);
  /* 72dc05 */ st32(frame + 104, edx);
  /* 72dc06 */ goto L_72fd21;
L_72dc0b:
  /* 72dc0b */ fa = esi; fb = 0xeu;
  /* 72dc0e */ if ((u32)fa != (u32)fb) goto L_72de8a;
  /* 72dc14 */ eax = ld32(frame + 176);
  /* 72dc18 */ fa = eax; fb = 0x3u;
  /* 72dc1b */ if ((u32)fa > (u32)fb) goto L_72de4b;
  /* 72dc21 */ switch (CM_GLOBAL(volatile u32, 0x732b78 + eax * 4u)) {
    case 0x72dc28: goto L_72dc28;
    case 0x72dcc3: goto L_72dcc3;
    case 0x72dd68: goto L_72dd68;
    case 0x72de1b: goto L_72de1b;
    default: __builtin_unreachable();
  }
L_72dc28:
  /* 72dc28 */ fa = ebx & ebx;
  /* 72dc2a */ if ((u32)fa == 0) goto L_72dc6b;
  /* 72dc2c */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dc32 */ eax = (ebp + ebp * 8u);
  /* 72dc36 */ eax = eax << 4; fa = eax;
  /* 72dc39 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72dc3b */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dc3d */ edx = (u32)(frame + 252);
  /* 72dc41 */ eax = (ecx + eax * 4u);
  /* 72dc44 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72dc48 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72dc4b */ st32(frame + 140, eax);
  /* 72dc4c */ st32(frame + 136, edx);
  /* 72dc4d */ st32(frame + 132, ecx);
  /* 72dc4e */ st32(frame + 128, ecx);
  /* 72dc4f */ st32(frame + 124, 0x64u);
  /* 72dc51 */ eax = (u32)(frame + 1976);
  /* 72dc58 */ st32(frame + 120, 0xa23b98u);
  /* 72dc5d */ st32(frame + 116, eax);
  /* 72dc5e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dc63 */ /* esp += 0x1c */
  /* 72dc66 */ goto L_72fbdd;
L_72dc6b:
  /* 72dc6b */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dc70 */ ecx = (ebp + ebp * 8u);
  /* 72dc74 */ ecx = ecx << 4; fa = ecx;
  /* 72dc77 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dc79 */ st32(frame + 140, 0x16u);
  /* 72dc7b */ edx = (u32)(frame + 712);
  /* 72dc82 */ st32(frame + 136, 0x78u);
  /* 72dc84 */ esi = (ebp + ecx * 4u);
  /* 72dc88 */ st32(frame + 132, edx);
  /* 72dc89 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72dc8d */ st32(frame + 128, ecx);
  /* 72dc8e */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72dc93 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dc99 */ /* esp += 0x10 */
  /* 72dc9c */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72dca1 */ edx = (esi + ecx + 0x38u);
  /* 72dca5 */ ecx = (u32)(frame + 252);
  /* 72dca9 */ st32(frame + 140, edx);
  /* 72dcaa */ edx = (u32)(frame + 712);
  /* 72dcb1 */ st32(frame + 136, ecx);
  /* 72dcb2 */ st32(frame + 132, edx);
  /* 72dcb3 */ st32(frame + 128, eax);
  /* 72dcb4 */ st32(frame + 124, eax);
  /* 72dcb5 */ st32(frame + 120, 0x64u);
  /* 72dcb7 */ st32(frame + 116, 0x64u);
  /* 72dcb9 */ st32(frame + 112, 0xa23ad0u);
  /* 72dcbe */ goto L_72ddfe;
L_72dcc3:
  /* 72dcc3 */ fa = ebx & ebx;
  /* 72dcc5 */ if ((u32)fa == 0) goto L_72dcf7;
  /* 72dcc7 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dccd */ ecx = (ebp + ebp * 8u);
  /* 72dcd1 */ ecx = ecx << 4; fa = ecx;
  /* 72dcd4 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dcd6 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72dcd8 */ eax = (edx + ecx * 4u);
  /* 72dcdb */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72dce0 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72dce3 */ st32(frame + 140, eax);
  /* 72dce4 */ eax = (u32)(frame + 252);
  /* 72dce8 */ st32(frame + 136, eax);
  /* 72dce9 */ st32(frame + 132, ecx);
  /* 72dcea */ st32(frame + 128, ecx);
  /* 72dceb */ st32(frame + 124, 0x64u);
  /* 72dced */ st32(frame + 120, 0xa23a20u);
  /* 72dcf2 */ goto L_72feb0;
L_72dcf7:
  /* 72dcf7 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dcfd */ edx = (ebp + ebp * 8u);
  /* 72dd01 */ edx = edx << 4; fa = edx;
  /* 72dd04 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72dd06 */ st32(frame + 140, 0x16u);
  /* 72dd08 */ eax = (u32)(frame + 712);
  /* 72dd0f */ st32(frame + 136, 0x78u);
  /* 72dd11 */ esi = (ebp + edx * 4u);
  /* 72dd15 */ st32(frame + 132, eax);
  /* 72dd16 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 72dd1a */ st32(frame + 128, edx);
  /* 72dd1b */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72dd20 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dd26 */ /* esp += 0x10 */
  /* 72dd29 */ edx = (u32)(frame + 252);
  /* 72dd2d */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72dd32 */ ecx = (esi + ecx + 0x38u);
  /* 72dd36 */ st32(frame + 140, ecx);
  /* 72dd37 */ ecx = (u32)(frame + 712);
  /* 72dd3e */ st32(frame + 136, edx);
  /* 72dd3f */ st32(frame + 132, ecx);
  /* 72dd40 */ st32(frame + 128, eax);
  /* 72dd41 */ st32(frame + 124, eax);
  /* 72dd42 */ st32(frame + 120, 0x64u);
  /* 72dd44 */ st32(frame + 116, 0x64u);
  /* 72dd46 */ edx = (u32)(frame + 1976);
  /* 72dd4d */ st32(frame + 112, 0xa2395cu);
  /* 72dd52 */ st32(frame + 108, edx);
  /* 72dd53 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dd58 */ ebx = ld32(frame + 160);
  /* 72dd5c */ esi = ld32(frame + 168);
  /* 72dd60 */ /* esp += 0x24 */
  /* 72dd63 */ goto L_72fbe1;
L_72dd68:
  /* 72dd68 */ fa = ebx & ebx;
  /* 72dd6a */ if ((u32)fa == 0) goto L_72ddab;
  /* 72dd6c */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72dd72 */ eax = (ebp + ebp * 8u);
  /* 72dd76 */ eax = eax << 4; fa = eax;
  /* 72dd79 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72dd7b */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72dd7d */ edx = (u32)(frame + 252);
  /* 72dd81 */ eax = (ecx + eax * 4u);
  /* 72dd84 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72dd88 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72dd8b */ st32(frame + 140, eax);
  /* 72dd8c */ st32(frame + 136, edx);
  /* 72dd8d */ st32(frame + 132, ecx);
  /* 72dd8e */ st32(frame + 128, ecx);
  /* 72dd8f */ st32(frame + 124, 0x64u);
  /* 72dd91 */ eax = (u32)(frame + 1976);
  /* 72dd98 */ st32(frame + 120, 0xa2389cu);
  /* 72dd9d */ st32(frame + 116, eax);
  /* 72dd9e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dda3 */ /* esp += 0x1c */
  /* 72dda6 */ goto L_72fbdd;
L_72ddab:
  /* 72ddab */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ddb0 */ ecx = (ebp + ebp * 8u);
  /* 72ddb4 */ ecx = ecx << 4; fa = ecx;
  /* 72ddb7 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72ddb9 */ st32(frame + 140, 0x1eu);
  /* 72ddbb */ edx = (u32)(frame + 712);
  /* 72ddc2 */ st32(frame + 136, 0x78u);
  /* 72ddc4 */ esi = (ebp + ecx * 4u);
  /* 72ddc8 */ st32(frame + 132, edx);
  /* 72ddc9 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72ddcd */ st32(frame + 128, ecx);
  /* 72ddce */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72ddd3 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ddd9 */ /* esp += 0x10 */
  /* 72dddc */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72dde1 */ edx = (esi + ecx + 0x38u);
  /* 72dde5 */ ecx = (u32)(frame + 252);
  /* 72dde9 */ st32(frame + 140, edx);
  /* 72ddea */ edx = (u32)(frame + 712);
  /* 72ddf1 */ st32(frame + 136, ecx);
  /* 72ddf2 */ st32(frame + 132, edx);
  /* 72ddf3 */ st32(frame + 128, eax);
  /* 72ddf4 */ st32(frame + 124, eax);
  /* 72ddf5 */ st32(frame + 120, 0x64u);
  /* 72ddf7 */ st32(frame + 116, 0x64u);
  /* 72ddf9 */ st32(frame + 112, 0xa237bcu);
L_72ddfe:
  /* 72ddfe */ eax = (u32)(frame + 1976);
  /* 72de05 */ st32(frame + 108, eax);
  /* 72de06 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72de0b */ ebx = ld32(frame + 160);
  /* 72de0f */ esi = ld32(frame + 168);
  /* 72de13 */ /* esp += 0x24 */
  /* 72de16 */ goto L_72fbe1;
L_72de1b:
  /* 72de1b */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72de21 */ ecx = (ebp + ebp * 8u);
  /* 72de25 */ ecx = ecx << 4; fa = ecx;
  /* 72de28 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72de2a */ edx = edx + ebp; fa = (u32)(edx);
  /* 72de2c */ eax = (edx + ecx * 4u);
  /* 72de2f */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72de34 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72de37 */ st32(frame + 140, eax);
  /* 72de38 */ eax = (u32)(frame + 252);
  /* 72de3c */ st32(frame + 136, eax);
  /* 72de3d */ st32(frame + 132, ecx);
  /* 72de3e */ st32(frame + 128, ecx);
  /* 72de3f */ st32(frame + 124, 0x64u);
  /* 72de41 */ st32(frame + 120, 0xa236ecu);
  /* 72de46 */ goto L_72feb0;
L_72de4b:
  /* 72de4b */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72de50 */ edx = (ebp + ebp * 8u);
  /* 72de54 */ edx = edx << 4; fa = edx;
  /* 72de57 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72de59 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72de5b */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72de60 */ eax = (eax + edx * 4u);
  /* 72de63 */ edx = (u32)(frame + 252);
  /* 72de67 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72de6a */ st32(frame + 140, edx);
  /* 72de6b */ st32(frame + 136, eax);
  /* 72de6c */ st32(frame + 132, 0x64u);
  /* 72de6e */ st32(frame + 128, ecx);
  /* 72de6f */ st32(frame + 124, ecx);
  /* 72de70 */ eax = (u32)(frame + 1976);
  /* 72de77 */ st32(frame + 120, 0xa23628u);
  /* 72de7c */ st32(frame + 116, eax);
  /* 72de7d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72de82 */ /* esp += 0x1c */
  /* 72de85 */ goto L_72fbdd;
L_72de8a:
  /* 72de8a */ fa = esi; fb = 0xdu;
  /* 72de8d */ if ((u32)fa != (u32)fb) goto L_72df95;
  /* 72de93 */ ecx = ld32(frame + 176);
  /* 72de97 */ fa = ecx; fb = 0x0u; ecx = ecx - 0x0u;
  /* 72de9a */ if ((u32)fa == (u32)fb) goto L_72df59;
  /* 72dea0 */ ecx = ecx - 1u; fa = ecx;
  /* 72dea1 */ if ((u32)fa == 0) goto L_72df1d;
  /* 72dea3 */ ecx = ecx - 1u; fa = ecx;
  /* 72dea4 */ ecx = (ebp + ebp * 8u);
  /* 72dea8 */ if ((u32)fa == 0) goto L_72dee5;
  /* 72deaa */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72deb0 */ ecx = ecx << 4; fa = ecx;
  /* 72deb3 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72deb5 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72deb7 */ eax = (edx + ecx * 4u);
  /* 72deba */ edx = (u32)(frame + 252);
  /* 72debe */ st32(frame + 140, edx);
  /* 72debf */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72dec3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72dec6 */ st32(frame + 136, eax);
  /* 72dec7 */ st32(frame + 132, 0x64u);
  /* 72dec9 */ st32(frame + 128, ecx);
  /* 72deca */ st32(frame + 124, ecx);
  /* 72decb */ eax = (u32)(frame + 1976);
  /* 72ded2 */ st32(frame + 120, 0xa23558u);
  /* 72ded7 */ st32(frame + 116, eax);
  /* 72ded8 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dedd */ /* esp += 0x1c */
  /* 72dee0 */ goto L_72fbdd;
L_72dee5:
  /* 72dee5 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72deeb */ ecx = ecx << 4; fa = ecx;
  /* 72deee */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72def0 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72def2 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72def5 */ ecx = (edx + ecx * 4u);
  /* 72def8 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72defc */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72deff */ st32(frame + 140, ecx);
  /* 72df00 */ ecx = (u32)(frame + 252);
  /* 72df04 */ st32(frame + 136, ecx);
  /* 72df05 */ ecx = (u32)(frame + 1336);
  /* 72df0c */ st32(frame + 132, ecx);
  /* 72df0d */ st32(frame + 128, edx);
  /* 72df0e */ st32(frame + 124, edx);
  /* 72df0f */ st32(frame + 120, 0x64u);
  /* 72df11 */ st32(frame + 116, eax);
  /* 72df12 */ st32(frame + 112, eax);
  /* 72df13 */ st32(frame + 108, 0xa23474u);
  /* 72df18 */ goto L_72f7bc;
L_72df1d:
  /* 72df1d */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72df23 */ ecx = (ebp + ebp * 8u);
  /* 72df27 */ ecx = ecx << 4; fa = ecx;
  /* 72df2a */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72df2c */ edx = edx + ebp; fa = (u32)(edx);
  /* 72df2e */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72df31 */ ecx = (edx + ecx * 4u);
  /* 72df34 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72df38 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72df3b */ st32(frame + 140, ecx);
  /* 72df3c */ ecx = (u32)(frame + 252);
  /* 72df40 */ st32(frame + 136, ecx);
  /* 72df41 */ ecx = (u32)(frame + 1336);
  /* 72df48 */ st32(frame + 132, ecx);
  /* 72df49 */ st32(frame + 128, edx);
  /* 72df4a */ st32(frame + 124, edx);
  /* 72df4b */ st32(frame + 120, 0x64u);
  /* 72df4d */ st32(frame + 116, eax);
  /* 72df4e */ st32(frame + 112, eax);
  /* 72df4f */ st32(frame + 108, 0xa233b0u);
  /* 72df54 */ goto L_72f7bc;
L_72df59:
  /* 72df59 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72df5f */ ecx = (ebp + ebp * 8u);
  /* 72df63 */ ecx = ecx << 4; fa = ecx;
  /* 72df66 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72df68 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72df6a */ edi = (u32)(frame + 252);
  /* 72df6e */ ecx = (edx + ecx * 4u);
  /* 72df71 */ st32(frame + 140, edi);
  /* 72df72 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72df75 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72df79 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72df7c */ st32(frame + 136, ecx);
  /* 72df7d */ ecx = (u32)(frame + 1336);
  /* 72df84 */ st32(frame + 132, ecx);
  /* 72df85 */ st32(frame + 128, 0x64u);
  /* 72df87 */ st32(frame + 124, edx);
  /* 72df88 */ st32(frame + 120, edx);
  /* 72df89 */ st32(frame + 116, eax);
  /* 72df8a */ st32(frame + 112, eax);
  /* 72df8b */ st32(frame + 108, 0xa232c0u);
  /* 72df90 */ goto L_72f7bc;
L_72df95:
  /* 72df95 */ fa = esi; fb = 0x11u;
  /* 72df98 */ if ((u32)fa != (u32)fb) goto L_72e879;
  /* 72df9e */ eax = ld32(frame + 212);
  /* 72dfa2 */ fa = eax & eax;
  /* 72dfa4 */ if ((u32)fa == 0) goto L_72e83a;
  /* 72dfaa */ edx = (edx & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72dfb1 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72dfb8 */ fa = (u8)edx; fb = (u8)eax;
  /* 72dfba */ ecx = (ecx & 0xffffff00u) | (u8)((u8)edx);
  /* 72dfbc */ if ((s8)fa < (s8)fb) goto L_72dfc0;
  /* 72dfbe */ ecx = (ecx & 0xffffff00u) | (u8)((u8)eax);
L_72dfc0:
  /* 72dfc0 */ fa = (u8)edx; fb = (u8)eax;
  /* 72dfc2 */ if ((s8)fa <= (s8)fb) goto L_72dfc6;
  /* 72dfc4 */ eax = (eax & 0xffffff00u) | (u8)((u8)edx);
L_72dfc6:
  /* 72dfc6 */ ecx = (u32)(s32)(s8)(u8)ecx;
  /* 72dfc9 */ edx = (u32)(s32)(s8)(u8)eax;
  /* 72dfcc */ st32(frame + 140, ecx);
  /* 72dfcd */ st32(frame + 136, edx);
  /* 72dfce */ eax = (u32)(frame + 196);
  /* 72dfd2 */ st32(frame + 132, 0x98c114u);
  /* 72dfd7 */ st32(frame + 128, eax);
  /* 72dfd8 */ eax = (u32)cm_fn_00944c9f(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72dfdd */ ecx = ld32(frame + 588);
  /* 72dfe4 */ eax = ld32(frame + 584);
  /* 72dfeb */ st32(frame + 124, 0x1u);
  /* 72dfed */ st32(frame + 120, ecx);
  /* 72dfee */ ecx = ld32(frame + 188);
  /* 72dff2 */ edx = (u32)(frame + 1656);
  /* 72dff9 */ st32(frame + 116, 0xc8u);
  /* 72dffe */ st32(frame + 112, edx);
  /* 72dfff */ edx = ld32(frame + 208);
  /* 72e003 */ st32(frame + 108, eax);
  /* 72e004 */ st32(frame + 104, ecx);
  /* 72e005 */ st32(frame + 100, edx);
  /* 72e006 */ eax = (u32)cm_fn_005465a0(ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124));
  /* 72e00b */ ecx = ld32(frame + 176);
  /* 72e00f */ /* esp += 0x2c */
  /* 72e012 */ fa = ecx; fb = 0x0u; ecx = ecx - 0x0u;
  /* 72e015 */ if ((u32)fa == (u32)fb) goto L_72e625;
  /* 72e01b */ edx = (edx & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72e022 */ ecx = ecx - 1u; fa = ecx;
  /* 72e023 */ ecx = (ecx & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72e02a */ if ((u32)fa == 0) goto L_72e334;
  /* 72e030 */ fa = (u8)ecx; fb = (u8)edx;
  /* 72e032 */ if ((s8)fa <= (s8)fb) goto L_72e12a;
  /* 72e038 */ ecx = ld32(frame + 393);
  /* 72e03f */ fa = ebx & ebx;
  /* 72e041 */ esi = (ecx + ecx * 8u);
  /* 72e044 */ if ((u32)fa == 0) goto L_72e0a2;
  /* 72e046 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e04c */ esi = esi << 4; fa = esi;
  /* 72e04f */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e051 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e053 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e056 */ ecx = (ecx + esi * 4u);
  /* 72e059 */ esi = (ebp + ebp * 8u);
  /* 72e05d */ esi = esi << 4; fa = esi;
  /* 72e060 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e062 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e066 */ esi = (ebp + esi * 4u);
  /* 72e06a */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e06d */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e072 */ st32(frame + 172, ebx);
  /* 72e076 */ ebx = (u32)(frame + 1656);
  /* 72e07d */ st32(frame + 140, ebx);
  /* 72e07e */ ebx = (u32)(frame + 196);
  /* 72e082 */ st32(frame + 136, ebx);
  /* 72e083 */ st32(frame + 132, ecx);
  /* 72e084 */ edx = (esi + edx + 0x38u);
  /* 72e088 */ ecx = (u32)(frame + 252);
  /* 72e08c */ st32(frame + 128, edx);
  /* 72e08d */ st32(frame + 124, ecx);
  /* 72e08e */ st32(frame + 120, eax);
  /* 72e08f */ st32(frame + 116, eax);
  /* 72e090 */ eax = ld32(frame + 172);
  /* 72e094 */ st32(frame + 112, edi);
  /* 72e095 */ st32(frame + 108, edi);
  /* 72e096 */ st32(frame + 104, eax);
  /* 72e097 */ st32(frame + 100, eax);
  /* 72e098 */ st32(frame + 96, 0xa23154u);
  /* 72e09d */ goto L_72e297;
L_72e0a2:
  /* 72e0a2 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e0a8 */ esi = esi << 4; fa = esi;
  /* 72e0ab */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e0ad */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e0af */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e0b2 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e0b7 */ ecx = (ecx + esi * 4u);
  /* 72e0ba */ esi = (ebp + ebp * 8u);
  /* 72e0be */ esi = esi << 4; fa = esi;
  /* 72e0c1 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e0c3 */ st32(frame + 184, ebx);
  /* 72e0c7 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e0ca */ esi = (ebp + esi * 4u);
  /* 72e0ce */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e0d3 */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e0d7 */ st32(frame + 172, ebx);
  /* 72e0db */ edx = (esi + edx + 0x38u);
  /* 72e0df */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e0e3 */ st32(frame + 188, ebx);
  /* 72e0e7 */ ebx = (u32)(frame + 1656);
  /* 72e0ee */ st32(frame + 140, ebx);
  /* 72e0ef */ ebx = (u32)(frame + 196);
  /* 72e0f3 */ st32(frame + 136, ebx);
  /* 72e0f4 */ st32(frame + 132, ecx);
  /* 72e0f5 */ ecx = (u32)(frame + 452);
  /* 72e0fc */ st32(frame + 128, edx);
  /* 72e0fd */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e100 */ st32(frame + 124, ecx);
  /* 72e101 */ edx = (u32)(frame + 252);
  /* 72e108 */ st32(frame + 120, edi);
  /* 72e109 */ st32(frame + 116, edx);
  /* 72e10a */ st32(frame + 112, eax);
  /* 72e10b */ st32(frame + 108, eax);
  /* 72e10c */ eax = ld32(frame + 184);
  /* 72e110 */ st32(frame + 104, eax);
  /* 72e111 */ st32(frame + 100, eax);
  /* 72e112 */ eax = ld32(frame + 172);
  /* 72e116 */ st32(frame + 96, eax);
  /* 72e117 */ st32(frame + 92, eax);
  /* 72e118 */ eax = ld32(frame + 188);
  /* 72e11c */ st32(frame + 88, 0x64u);
  /* 72e11e */ st32(frame + 84, eax);
  /* 72e11f */ st32(frame + 80, eax);
  /* 72e120 */ st32(frame + 76, 0xa22fa4u);
  /* 72e125 */ goto L_72e21d;
L_72e12a:
  /* 72e12a */ if ((u8)fa != (u8)fb) goto L_72e232;
  /* 72e130 */ ecx = ld32(frame + 393);
  /* 72e137 */ fa = ebx & ebx;
  /* 72e139 */ esi = (ecx + ecx * 8u);
  /* 72e13c */ if ((u32)fa == 0) goto L_72e19a;
  /* 72e13e */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e144 */ esi = esi << 4; fa = esi;
  /* 72e147 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e149 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e14b */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e14e */ ecx = (ecx + esi * 4u);
  /* 72e151 */ esi = (ebp + ebp * 8u);
  /* 72e155 */ esi = esi << 4; fa = esi;
  /* 72e158 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e15a */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e15e */ esi = (ebp + esi * 4u);
  /* 72e162 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e165 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e16a */ st32(frame + 172, ebx);
  /* 72e16e */ ebx = (u32)(frame + 1656);
  /* 72e175 */ st32(frame + 140, ebx);
  /* 72e176 */ st32(frame + 136, ecx);
  /* 72e177 */ ecx = (u32)(frame + 196);
  /* 72e17b */ edx = (esi + edx + 0x38u);
  /* 72e17f */ st32(frame + 132, ecx);
  /* 72e180 */ ecx = (u32)(frame + 252);
  /* 72e184 */ st32(frame + 128, edx);
  /* 72e185 */ st32(frame + 124, ecx);
  /* 72e186 */ st32(frame + 120, eax);
  /* 72e187 */ st32(frame + 116, eax);
  /* 72e188 */ eax = ld32(frame + 172);
  /* 72e18c */ st32(frame + 112, edi);
  /* 72e18d */ st32(frame + 108, edi);
  /* 72e18e */ st32(frame + 104, eax);
  /* 72e18f */ st32(frame + 100, eax);
  /* 72e190 */ st32(frame + 96, 0xa22e34u);
  /* 72e195 */ goto L_72e297;
L_72e19a:
  /* 72e19a */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e1a0 */ esi = esi << 4; fa = esi;
  /* 72e1a3 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e1a5 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e1a7 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e1aa */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e1af */ ecx = (ecx + esi * 4u);
  /* 72e1b2 */ esi = (ebp + ebp * 8u);
  /* 72e1b6 */ esi = esi << 4; fa = esi;
  /* 72e1b9 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e1bb */ st32(frame + 184, ebx);
  /* 72e1bf */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e1c2 */ esi = (ebp + esi * 4u);
  /* 72e1c6 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e1cb */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e1cf */ st32(frame + 172, ebx);
  /* 72e1d3 */ edx = (esi + edx + 0x38u);
  /* 72e1d7 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e1db */ st32(frame + 188, ebx);
  /* 72e1df */ ebx = (u32)(frame + 1656);
  /* 72e1e6 */ st32(frame + 140, ebx);
  /* 72e1e7 */ st32(frame + 136, ecx);
  /* 72e1e8 */ ecx = (u32)(frame + 196);
  /* 72e1ec */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e1ef */ st32(frame + 132, ecx);
  /* 72e1f0 */ ecx = (u32)(frame + 452);
  /* 72e1f7 */ st32(frame + 128, edx);
  /* 72e1f8 */ st32(frame + 124, ecx);
  /* 72e1f9 */ edx = (u32)(frame + 252);
  /* 72e200 */ st32(frame + 120, edi);
  /* 72e201 */ st32(frame + 116, edx);
  /* 72e202 */ st32(frame + 112, eax);
  /* 72e203 */ st32(frame + 108, eax);
  /* 72e204 */ eax = ld32(frame + 184);
  /* 72e208 */ st32(frame + 104, eax);
  /* 72e209 */ st32(frame + 100, eax);
  /* 72e20a */ eax = ld32(frame + 172);
  /* 72e20e */ st32(frame + 96, eax);
  /* 72e20f */ st32(frame + 92, eax);
  /* 72e210 */ eax = ld32(frame + 188);
  /* 72e214 */ st32(frame + 88, 0x64u);
  /* 72e216 */ st32(frame + 84, eax);
  /* 72e217 */ st32(frame + 80, eax);
  /* 72e218 */ st32(frame + 76, 0xa22c84u);
L_72e21d:
  /* 72e21d */ eax = (u32)(frame + 1976);
  /* 72e224 */ st32(frame + 72, eax);
  /* 72e225 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 72), (const char *)ld32(frame + 76), ld32(frame + 80), ld32(frame + 84), ld32(frame + 88), ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e22a */ /* esp += 0x48 */
  /* 72e22d */ goto L_72e76b;
L_72e232:
  /* 72e232 */ ecx = ld32(frame + 393);
  /* 72e239 */ fa = ebx & ebx;
  /* 72e23b */ esi = (ecx + ecx * 8u);
  /* 72e23e */ if ((u32)fa == 0) goto L_72e2ac;
  /* 72e240 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e246 */ esi = esi << 4; fa = esi;
  /* 72e249 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e24b */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e24d */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e250 */ ecx = (ecx + esi * 4u);
  /* 72e253 */ esi = (ebp + ebp * 8u);
  /* 72e257 */ esi = esi << 4; fa = esi;
  /* 72e25a */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e25c */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e260 */ esi = (ebp + esi * 4u);
  /* 72e264 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e267 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e26c */ st32(frame + 172, ebx);
  /* 72e270 */ ebx = (u32)(frame + 1656);
  /* 72e277 */ st32(frame + 140, ebx);
  /* 72e278 */ st32(frame + 136, ecx);
  /* 72e279 */ ecx = (u32)(frame + 196);
  /* 72e27d */ edx = (esi + edx + 0x38u);
  /* 72e281 */ st32(frame + 132, ecx);
  /* 72e282 */ ecx = (u32)(frame + 252);
  /* 72e286 */ st32(frame + 128, edx);
  /* 72e287 */ st32(frame + 124, ecx);
  /* 72e288 */ st32(frame + 120, eax);
  /* 72e289 */ st32(frame + 116, eax);
  /* 72e28a */ eax = ld32(frame + 172);
  /* 72e28e */ st32(frame + 112, edi);
  /* 72e28f */ st32(frame + 108, edi);
  /* 72e290 */ st32(frame + 104, eax);
  /* 72e291 */ st32(frame + 100, eax);
  /* 72e292 */ st32(frame + 96, 0xa22b14u);
L_72e297:
  /* 72e297 */ edx = (u32)(frame + 1976);
  /* 72e29e */ st32(frame + 92, edx);
  /* 72e29f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 92), (const char *)ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e2a4 */ /* esp += 0x34 */
  /* 72e2a7 */ goto L_72e76b;
L_72e2ac:
  /* 72e2ac */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e2b2 */ esi = esi << 4; fa = esi;
  /* 72e2b5 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e2b7 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e2b9 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e2bc */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e2c1 */ ecx = (ecx + esi * 4u);
  /* 72e2c4 */ esi = (ebp + ebp * 8u);
  /* 72e2c8 */ esi = esi << 4; fa = esi;
  /* 72e2cb */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e2cd */ st32(frame + 184, ebx);
  /* 72e2d1 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e2d4 */ esi = (ebp + esi * 4u);
  /* 72e2d8 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e2dd */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e2e1 */ st32(frame + 172, ebx);
  /* 72e2e5 */ edx = (esi + edx + 0x38u);
  /* 72e2e9 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e2ed */ st32(frame + 188, ebx);
  /* 72e2f1 */ ebx = (u32)(frame + 1656);
  /* 72e2f8 */ st32(frame + 140, ebx);
  /* 72e2f9 */ st32(frame + 136, ecx);
  /* 72e2fa */ ecx = (u32)(frame + 196);
  /* 72e2fe */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e301 */ st32(frame + 132, ecx);
  /* 72e302 */ ecx = (u32)(frame + 452);
  /* 72e309 */ st32(frame + 128, edx);
  /* 72e30a */ st32(frame + 124, ecx);
  /* 72e30b */ edx = (u32)(frame + 252);
  /* 72e312 */ st32(frame + 120, edi);
  /* 72e313 */ st32(frame + 116, edx);
  /* 72e314 */ st32(frame + 112, eax);
  /* 72e315 */ st32(frame + 108, eax);
  /* 72e316 */ eax = ld32(frame + 184);
  /* 72e31a */ st32(frame + 104, eax);
  /* 72e31b */ st32(frame + 100, eax);
  /* 72e31c */ eax = ld32(frame + 172);
  /* 72e320 */ st32(frame + 96, eax);
  /* 72e321 */ st32(frame + 92, eax);
  /* 72e322 */ eax = ld32(frame + 188);
  /* 72e326 */ st32(frame + 88, 0x64u);
  /* 72e328 */ st32(frame + 84, eax);
  /* 72e329 */ st32(frame + 80, eax);
  /* 72e32a */ st32(frame + 76, 0xa22964u);
  /* 72e32f */ goto L_72e21d;
L_72e334:
  /* 72e334 */ fa = (u8)ecx; fb = (u8)edx;
  /* 72e336 */ if ((s8)fa <= (s8)fb) goto L_72e42d;
  /* 72e33c */ ecx = ld32(frame + 393);
  /* 72e343 */ fa = ebx & ebx;
  /* 72e345 */ esi = (ecx + ecx * 8u);
  /* 72e348 */ if ((u32)fa == 0) goto L_72e3b0;
  /* 72e34a */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e350 */ esi = esi << 4; fa = esi;
  /* 72e353 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e355 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e357 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e35a */ ecx = (ecx + esi * 4u);
  /* 72e35d */ esi = (ebp + ebp * 8u);
  /* 72e361 */ esi = esi << 4; fa = esi;
  /* 72e364 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e366 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e36a */ esi = (ebp + esi * 4u);
  /* 72e36e */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e371 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e376 */ st32(frame + 172, ebx);
  /* 72e37a */ ebx = (u32)(frame + 252);
  /* 72e37e */ st32(frame + 140, ebx);
  /* 72e37f */ ebx = (u32)(frame + 1656);
  /* 72e386 */ st32(frame + 136, ebx);
  /* 72e387 */ st32(frame + 132, ecx);
  /* 72e388 */ ecx = (u32)(frame + 196);
  /* 72e38c */ edx = (esi + edx + 0x38u);
  /* 72e390 */ st32(frame + 128, ecx);
  /* 72e391 */ st32(frame + 124, edx);
  /* 72e392 */ st32(frame + 120, 0x64u);
  /* 72e394 */ st32(frame + 116, eax);
  /* 72e395 */ st32(frame + 112, eax);
  /* 72e396 */ eax = ld32(frame + 172);
  /* 72e39a */ st32(frame + 108, edi);
  /* 72e39b */ st32(frame + 104, edi);
  /* 72e39c */ st32(frame + 100, eax);
  /* 72e39d */ st32(frame + 96, eax);
  /* 72e39e */ eax = (u32)(frame + 1976);
  /* 72e3a5 */ st32(frame + 92, 0xa22820u);
  /* 72e3aa */ st32(frame + 88, eax);
  /* 72e3ab */ goto L_72e763;
L_72e3b0:
  /* 72e3b0 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e3b6 */ esi = esi << 4; fa = esi;
  /* 72e3b9 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e3bb */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e3bd */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e3c0 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e3c5 */ ecx = (ecx + esi * 4u);
  /* 72e3c8 */ esi = (ebp + ebp * 8u);
  /* 72e3cc */ esi = esi << 4; fa = esi;
  /* 72e3cf */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e3d1 */ st32(frame + 184, ebx);
  /* 72e3d5 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e3d8 */ esi = (ebp + esi * 4u);
  /* 72e3dc */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e3e1 */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e3e5 */ st32(frame + 172, ebx);
  /* 72e3e9 */ edx = (esi + edx + 0x38u);
  /* 72e3ed */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e3f1 */ st32(frame + 188, ebx);
  /* 72e3f5 */ ebx = (u32)(frame + 252);
  /* 72e3f9 */ st32(frame + 140, ebx);
  /* 72e3fa */ ebx = (u32)(frame + 1656);
  /* 72e401 */ st32(frame + 136, ebx);
  /* 72e402 */ st32(frame + 132, ecx);
  /* 72e403 */ ecx = (u32)(frame + 196);
  /* 72e407 */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e40a */ st32(frame + 128, ecx);
  /* 72e40b */ st32(frame + 124, edx);
  /* 72e40c */ st32(frame + 120, edi);
  /* 72e40d */ st32(frame + 116, 0x64u);
  /* 72e40f */ st32(frame + 112, eax);
  /* 72e410 */ st32(frame + 108, eax);
  /* 72e411 */ eax = ld32(frame + 184);
  /* 72e415 */ st32(frame + 104, eax);
  /* 72e416 */ st32(frame + 100, eax);
  /* 72e417 */ eax = ld32(frame + 172);
  /* 72e41b */ st32(frame + 96, eax);
  /* 72e41c */ st32(frame + 92, eax);
  /* 72e41d */ eax = ld32(frame + 188);
  /* 72e421 */ st32(frame + 88, eax);
  /* 72e422 */ st32(frame + 84, eax);
  /* 72e423 */ st32(frame + 80, 0xa226d4u);
  /* 72e428 */ goto L_72e51f;
L_72e42d:
  /* 72e42d */ if ((u8)fa != (u8)fb) goto L_72e534;
  /* 72e433 */ ecx = ld32(frame + 393);
  /* 72e43a */ fa = ebx & ebx;
  /* 72e43c */ esi = (ecx + ecx * 8u);
  /* 72e43f */ if ((u32)fa == 0) goto L_72e4a7;
  /* 72e441 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e447 */ esi = esi << 4; fa = esi;
  /* 72e44a */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e44c */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e44e */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e451 */ ecx = (ecx + esi * 4u);
  /* 72e454 */ esi = (ebp + ebp * 8u);
  /* 72e458 */ esi = esi << 4; fa = esi;
  /* 72e45b */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e45d */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e461 */ esi = (ebp + esi * 4u);
  /* 72e465 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e468 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e46d */ st32(frame + 172, ebx);
  /* 72e471 */ ebx = (u32)(frame + 252);
  /* 72e475 */ st32(frame + 140, ebx);
  /* 72e476 */ ebx = (u32)(frame + 1656);
  /* 72e47d */ st32(frame + 136, ebx);
  /* 72e47e */ st32(frame + 132, ecx);
  /* 72e47f */ ecx = (u32)(frame + 196);
  /* 72e483 */ edx = (esi + edx + 0x38u);
  /* 72e487 */ st32(frame + 128, ecx);
  /* 72e488 */ st32(frame + 124, edx);
  /* 72e489 */ st32(frame + 120, 0x64u);
  /* 72e48b */ st32(frame + 116, eax);
  /* 72e48c */ st32(frame + 112, eax);
  /* 72e48d */ eax = ld32(frame + 172);
  /* 72e491 */ st32(frame + 108, edi);
  /* 72e492 */ st32(frame + 104, edi);
  /* 72e493 */ st32(frame + 100, eax);
  /* 72e494 */ st32(frame + 96, eax);
  /* 72e495 */ eax = (u32)(frame + 1976);
  /* 72e49c */ st32(frame + 92, 0xa2258cu);
  /* 72e4a1 */ st32(frame + 88, eax);
  /* 72e4a2 */ goto L_72e763;
L_72e4a7:
  /* 72e4a7 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e4ad */ esi = esi << 4; fa = esi;
  /* 72e4b0 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e4b2 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e4b4 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e4b7 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e4bc */ ecx = (ecx + esi * 4u);
  /* 72e4bf */ esi = (ebp + ebp * 8u);
  /* 72e4c3 */ esi = esi << 4; fa = esi;
  /* 72e4c6 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e4c8 */ st32(frame + 184, ebx);
  /* 72e4cc */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e4cf */ esi = (ebp + esi * 4u);
  /* 72e4d3 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e4d8 */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e4dc */ st32(frame + 172, ebx);
  /* 72e4e0 */ edx = (esi + edx + 0x38u);
  /* 72e4e4 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e4e8 */ st32(frame + 188, ebx);
  /* 72e4ec */ ebx = (u32)(frame + 252);
  /* 72e4f0 */ st32(frame + 140, ebx);
  /* 72e4f1 */ ebx = (u32)(frame + 1656);
  /* 72e4f8 */ st32(frame + 136, ebx);
  /* 72e4f9 */ st32(frame + 132, ecx);
  /* 72e4fa */ ecx = (u32)(frame + 196);
  /* 72e4fe */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e501 */ st32(frame + 128, ecx);
  /* 72e502 */ st32(frame + 124, edx);
  /* 72e503 */ st32(frame + 120, edi);
  /* 72e504 */ st32(frame + 116, 0x64u);
  /* 72e506 */ st32(frame + 112, eax);
  /* 72e507 */ st32(frame + 108, eax);
  /* 72e508 */ eax = ld32(frame + 184);
  /* 72e50c */ st32(frame + 104, eax);
  /* 72e50d */ st32(frame + 100, eax);
  /* 72e50e */ eax = ld32(frame + 172);
  /* 72e512 */ st32(frame + 96, eax);
  /* 72e513 */ st32(frame + 92, eax);
  /* 72e514 */ eax = ld32(frame + 188);
  /* 72e518 */ st32(frame + 88, eax);
  /* 72e519 */ st32(frame + 84, eax);
  /* 72e51a */ st32(frame + 80, 0xa2243cu);
L_72e51f:
  /* 72e51f */ eax = (u32)(frame + 1976);
  /* 72e526 */ st32(frame + 76, eax);
  /* 72e527 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 76), (const char *)ld32(frame + 80), ld32(frame + 84), ld32(frame + 88), ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e52c */ /* esp += 0x44 */
  /* 72e52f */ goto L_72e76b;
L_72e534:
  /* 72e534 */ ecx = ld32(frame + 393);
  /* 72e53b */ fa = ebx & ebx;
  /* 72e53d */ esi = (ecx + ecx * 8u);
  /* 72e540 */ if ((u32)fa == 0) goto L_72e5a8;
  /* 72e542 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e548 */ esi = esi << 4; fa = esi;
  /* 72e54b */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e54d */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e54f */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e552 */ ecx = (ecx + esi * 4u);
  /* 72e555 */ esi = (ebp + ebp * 8u);
  /* 72e559 */ esi = esi << 4; fa = esi;
  /* 72e55c */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e55e */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72e562 */ esi = (ebp + esi * 4u);
  /* 72e566 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e569 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e56e */ st32(frame + 172, ebx);
  /* 72e572 */ ebx = (u32)(frame + 252);
  /* 72e576 */ st32(frame + 140, ebx);
  /* 72e577 */ ebx = (u32)(frame + 1656);
  /* 72e57e */ st32(frame + 136, ebx);
  /* 72e57f */ st32(frame + 132, ecx);
  /* 72e580 */ ecx = (u32)(frame + 196);
  /* 72e584 */ edx = (esi + edx + 0x38u);
  /* 72e588 */ st32(frame + 128, ecx);
  /* 72e589 */ st32(frame + 124, edx);
  /* 72e58a */ st32(frame + 120, 0x64u);
  /* 72e58c */ st32(frame + 116, eax);
  /* 72e58d */ st32(frame + 112, eax);
  /* 72e58e */ eax = ld32(frame + 172);
  /* 72e592 */ st32(frame + 108, edi);
  /* 72e593 */ st32(frame + 104, edi);
  /* 72e594 */ st32(frame + 100, eax);
  /* 72e595 */ st32(frame + 96, eax);
  /* 72e596 */ eax = (u32)(frame + 1976);
  /* 72e59d */ st32(frame + 92, 0xa222fcu);
  /* 72e5a2 */ st32(frame + 88, eax);
  /* 72e5a3 */ goto L_72e763;
L_72e5a8:
  /* 72e5a8 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e5ae */ esi = esi << 4; fa = esi;
  /* 72e5b1 */ esi = esi + ecx; fa = (u32)(esi);
  /* 72e5b3 */ ecx = ecx + edx; fa = (u32)(ecx);
  /* 72e5b5 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e5b8 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + esi * 4u + 0x37u));
  /* 72e5bd */ ecx = (ecx + esi * 4u);
  /* 72e5c0 */ esi = (ebp + ebp * 8u);
  /* 72e5c4 */ esi = esi << 4; fa = esi;
  /* 72e5c7 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72e5c9 */ st32(frame + 184, ebx);
  /* 72e5cd */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72e5d0 */ esi = (ebp + esi * 4u);
  /* 72e5d4 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx + 0x52u));
  /* 72e5d9 */ edi = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72e5dd */ st32(frame + 172, ebx);
  /* 72e5e1 */ edx = (esi + edx + 0x38u);
  /* 72e5e5 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edi + 0x52u));
  /* 72e5e9 */ st32(frame + 188, ebx);
  /* 72e5ed */ ebx = (u32)(frame + 252);
  /* 72e5f1 */ st32(frame + 140, ebx);
  /* 72e5f2 */ ebx = (u32)(frame + 1656);
  /* 72e5f9 */ st32(frame + 136, ebx);
  /* 72e5fa */ st32(frame + 132, ecx);
  /* 72e5fb */ ecx = (u32)(frame + 196);
  /* 72e5ff */ edi = edi + 0x38u; fa = (u32)(edi);
  /* 72e602 */ st32(frame + 128, ecx);
  /* 72e603 */ st32(frame + 124, edx);
  /* 72e604 */ st32(frame + 120, edi);
  /* 72e605 */ st32(frame + 116, 0x64u);
  /* 72e607 */ st32(frame + 112, eax);
  /* 72e608 */ st32(frame + 108, eax);
  /* 72e609 */ eax = ld32(frame + 184);
  /* 72e60d */ st32(frame + 104, eax);
  /* 72e60e */ st32(frame + 100, eax);
  /* 72e60f */ eax = ld32(frame + 172);
  /* 72e613 */ st32(frame + 96, eax);
  /* 72e614 */ st32(frame + 92, eax);
  /* 72e615 */ eax = ld32(frame + 188);
  /* 72e619 */ st32(frame + 88, eax);
  /* 72e61a */ st32(frame + 84, eax);
  /* 72e61b */ st32(frame + 80, 0xa221a8u);
  /* 72e620 */ goto L_72e51f;
L_72e625:
  /* 72e625 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72e62c */ ecx = (ecx & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72e633 */ fa = (u8)eax; fb = (u8)ecx;
  /* 72e635 */ eax = ld32(frame + 393);
  /* 72e63c */ edx = (eax + eax * 8u);
  /* 72e63f */ if ((s8)fa <= (s8)fb) goto L_72e6a1;
  /* 72e641 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e647 */ edx = edx << 4; fa = edx;
  /* 72e64a */ edx = edx + eax; fa = (u32)(edx);
  /* 72e64c */ eax = eax + ecx; fa = (u32)(eax);
  /* 72e64e */ eax = (eax + edx * 4u);
  /* 72e651 */ edx = (ebp + ebp * 8u);
  /* 72e655 */ edx = edx << 4; fa = edx;
  /* 72e658 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e65a */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x37u));
  /* 72e65e */ esi = (ebp + edx * 4u);
  /* 72e662 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72e665 */ edx = (u32)(s32)(s8)ld8(frame + 166);
  /* 72e66a */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e66f */ st32(frame + 172, ebx);
  /* 72e673 */ ebx = (u32)(frame + 252);
  /* 72e677 */ st32(frame + 140, ebx);
  /* 72e678 */ ebx = (u32)(frame + 1336);
  /* 72e67f */ st32(frame + 136, ebx);
  /* 72e680 */ st32(frame + 132, eax);
  /* 72e681 */ eax = (u32)(frame + 196);
  /* 72e685 */ ecx = (esi + ecx + 0x38u);
  /* 72e689 */ st32(frame + 128, eax);
  /* 72e68a */ eax = ld32(frame + 172);
  /* 72e68e */ st32(frame + 124, ecx);
  /* 72e68f */ st32(frame + 120, 0x64u);
  /* 72e691 */ st32(frame + 116, edx);
  /* 72e692 */ st32(frame + 112, edx);
  /* 72e693 */ st32(frame + 108, edi);
  /* 72e694 */ st32(frame + 104, edi);
  /* 72e695 */ st32(frame + 100, eax);
  /* 72e696 */ st32(frame + 96, eax);
  /* 72e697 */ st32(frame + 92, 0xa22094u);
  /* 72e69c */ goto L_72e75b;
L_72e6a1:
  /* 72e6a1 */ if ((u8)fa != (u8)fb) goto L_72e700;
  /* 72e6a3 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e6a9 */ edx = edx << 4; fa = edx;
  /* 72e6ac */ edx = edx + eax; fa = (u32)(edx);
  /* 72e6ae */ eax = eax + ecx; fa = (u32)(eax);
  /* 72e6b0 */ eax = (eax + edx * 4u);
  /* 72e6b3 */ edx = (ebp + ebp * 8u);
  /* 72e6b7 */ edx = edx << 4; fa = edx;
  /* 72e6ba */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e6bc */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x37u));
  /* 72e6c0 */ esi = (ebp + edx * 4u);
  /* 72e6c4 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72e6c7 */ edx = (u32)(s32)(s8)ld8(frame + 166);
  /* 72e6cc */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e6d1 */ st32(frame + 172, ebx);
  /* 72e6d5 */ ebx = (u32)(frame + 252);
  /* 72e6d9 */ st32(frame + 140, ebx);
  /* 72e6da */ ebx = (u32)(frame + 1336);
  /* 72e6e1 */ st32(frame + 136, ebx);
  /* 72e6e2 */ st32(frame + 132, eax);
  /* 72e6e3 */ eax = (u32)(frame + 196);
  /* 72e6e7 */ ecx = (esi + ecx + 0x38u);
  /* 72e6eb */ st32(frame + 128, eax);
  /* 72e6ec */ eax = ld32(frame + 172);
  /* 72e6f0 */ st32(frame + 124, ecx);
  /* 72e6f1 */ st32(frame + 120, 0x64u);
  /* 72e6f3 */ st32(frame + 116, edx);
  /* 72e6f4 */ st32(frame + 112, edx);
  /* 72e6f5 */ st32(frame + 108, edi);
  /* 72e6f6 */ st32(frame + 104, edi);
  /* 72e6f7 */ st32(frame + 100, eax);
  /* 72e6f8 */ st32(frame + 96, eax);
  /* 72e6f9 */ st32(frame + 92, 0xa21f7cu);
  /* 72e6fe */ goto L_72e75b;
L_72e700:
  /* 72e700 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e706 */ edx = edx << 4; fa = edx;
  /* 72e709 */ edx = edx + eax; fa = (u32)(edx);
  /* 72e70b */ eax = eax + ecx; fa = (u32)(eax);
  /* 72e70d */ eax = (eax + edx * 4u);
  /* 72e710 */ edx = (ebp + ebp * 8u);
  /* 72e714 */ edx = edx << 4; fa = edx;
  /* 72e717 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e719 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x37u));
  /* 72e71d */ esi = (ebp + edx * 4u);
  /* 72e721 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72e724 */ edx = (u32)(s32)(s8)ld8(frame + 166);
  /* 72e729 */ ebx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e72e */ st32(frame + 172, ebx);
  /* 72e732 */ ebx = (u32)(frame + 252);
  /* 72e736 */ st32(frame + 140, ebx);
  /* 72e737 */ ebx = (u32)(frame + 1336);
  /* 72e73e */ st32(frame + 136, ebx);
  /* 72e73f */ st32(frame + 132, eax);
  /* 72e740 */ eax = (u32)(frame + 196);
  /* 72e744 */ ecx = (esi + ecx + 0x38u);
  /* 72e748 */ st32(frame + 128, eax);
  /* 72e749 */ eax = ld32(frame + 172);
  /* 72e74d */ st32(frame + 124, ecx);
  /* 72e74e */ st32(frame + 120, 0x64u);
  /* 72e750 */ st32(frame + 116, edx);
  /* 72e751 */ st32(frame + 112, edx);
  /* 72e752 */ st32(frame + 108, edi);
  /* 72e753 */ st32(frame + 104, edi);
  /* 72e754 */ st32(frame + 100, eax);
  /* 72e755 */ st32(frame + 96, eax);
  /* 72e756 */ st32(frame + 92, 0xa21e60u);
L_72e75b:
  /* 72e75b */ edx = (u32)(frame + 1976);
  /* 72e762 */ st32(frame + 88, edx);
L_72e763:
  /* 72e763 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 88), (const char *)ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e768 */ /* esp += 0x38 */
L_72e76b:
  /* 72e76b */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72e772 */ ecx = (ecx & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72e779 */ fa = (u8)eax; fb = (u8)ecx;
  /* 72e77b */ if ((u8)fa != (u8)fb) goto L_72fd29;
  /* 72e781 */ eax = ld32(frame + 236);
  /* 72e785 */ fa = eax; fb = 0x1u;
  /* 72e788 */ if ((u32)fa != (u32)fb) goto L_72e7a3;
  /* 72e78a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e790 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e795 */ ecx = (esi + ecx + 0x38u);
  /* 72e799 */ st32(frame + 140, ecx);
  /* 72e79a */ st32(frame + 136, eax);
  /* 72e79b */ st32(frame + 132, eax);
  /* 72e79c */ st32(frame + 128, 0xa21e0cu);
  /* 72e7a1 */ goto L_72e7ea;
L_72e7a3:
  /* 72e7a3 */ fa = eax; fb = 0x2u;
  /* 72e7a6 */ if ((u32)fa == (u32)fb) goto L_72eaf0;
  /* 72e7ac */ fa = eax; fb = 0x3u;
  /* 72e7af */ if ((u32)fa != (u32)fb) goto L_72e7ca;
L_72e7b1:
  /* 72e7b1 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e7b7 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e7bc */ ecx = (esi + ecx + 0x38u);
  /* 72e7c0 */ st32(frame + 140, ecx);
  /* 72e7c1 */ st32(frame + 136, eax);
  /* 72e7c2 */ st32(frame + 132, eax);
  /* 72e7c3 */ st32(frame + 128, 0xa21dc0u);
  /* 72e7c8 */ goto L_72e7ea;
L_72e7ca:
  /* 72e7ca */ fa = eax; fb = 0x4u;
  /* 72e7cd */ if ((u32)fa != (u32)fb) goto L_72fd29;
  /* 72e7d3 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e7d9 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72e7de */ ecx = (esi + ecx + 0x38u);
  /* 72e7e2 */ st32(frame + 140, ecx);
  /* 72e7e3 */ st32(frame + 136, eax);
  /* 72e7e4 */ st32(frame + 132, eax);
  /* 72e7e5 */ st32(frame + 128, 0xa21d74u);
L_72e7ea:
  /* 72e7ea */ edx = (u32)(frame + 836);
  /* 72e7f1 */ st32(frame + 124, edx);
L_72e7f2:
  /* 72e7f2 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e7f7 */ edi = (u32)(frame + 836);
  /* 72e7fe */ ecx = ecx | 0xffffffffu; fa = (u32)(ecx);
  /* 72e801 */ eax = 0u; fa = 0;
  /* 72e803 */ /* esp += 0x14 */
  /* 72e806 */ while (ecx != 0u) { u8 b_ = CM_GLOBAL(volatile u8, edi); edi += 1u; ecx -= 1u; if ((u8)eax == b_) break; }
  /* 72e808 */ ecx = ~ecx;
  /* 72e80a */ fa = edi; fb = ecx; edi = edi - ecx;
  /* 72e80c */ edx = (u32)(frame + 1976);
  /* 72e813 */ esi = edi;
  /* 72e815 */ ebx = ecx;
  /* 72e817 */ edi = edx;
  /* 72e819 */ ecx = ecx | 0xffffffffu; fa = (u32)(ecx);
  /* 72e81c */ while (ecx != 0u) { u8 b_ = CM_GLOBAL(volatile u8, edi); edi += 1u; ecx -= 1u; if ((u8)eax == b_) break; }
  /* 72e81e */ ecx = ebx;
  /* 72e820 */ edi = edi - 1u; fa = edi;
  /* 72e821 */ ecx = ecx >> 2; fa = ecx;
  /* 72e824 */ while (ecx != 0u) { u32 v_ = CM_GLOBAL(volatile u32, esi); CM_GLOBAL(volatile u32, edi) = v_; esi += 4u; edi += 4u; ecx -= 1u; }
  /* 72e826 */ ecx = ebx;
  /* 72e828 */ ebx = ld32(frame + 160);
  /* 72e82c */ ecx = ecx & 0x3u; fa = (u32)(ecx);
  /* 72e82f */ while (ecx != 0u) { u8 v_ = CM_GLOBAL(volatile u8, esi); CM_GLOBAL(volatile u8, edi) = v_; esi += 1u; edi += 1u; ecx -= 1u; }
  /* 72e831 */ esi = ld32(frame + 168);
  /* 72e835 */ goto L_72fbe1;
L_72e83a:
  /* 72e83a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e840 */ eax = (ebp + ebp * 8u);
  /* 72e844 */ eax = eax << 4; fa = eax;
  /* 72e847 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72e849 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72e84b */ edx = (u32)(frame + 252);
  /* 72e84f */ eax = (ecx + eax * 4u);
  /* 72e852 */ st32(frame + 140, edx);
  /* 72e853 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72e857 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72e85a */ st32(frame + 136, eax);
  /* 72e85b */ st32(frame + 132, 0x64u);
  /* 72e85d */ st32(frame + 128, ecx);
  /* 72e85e */ st32(frame + 124, ecx);
  /* 72e85f */ eax = (u32)(frame + 1976);
  /* 72e866 */ st32(frame + 120, 0xa21cb4u);
  /* 72e86b */ st32(frame + 116, eax);
  /* 72e86c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e871 */ /* esp += 0x1c */
  /* 72e874 */ goto L_72fbdd;
L_72e879:
  /* 72e879 */ fa = esi & esi;
  /* 72e87b */ if ((u32)fa == 0) goto L_72ff3f;
  /* 72e881 */ fa = esi; fb = 0x12u;
  /* 72e884 */ if ((u32)fa == (u32)fb) goto L_72ff3f;
  /* 72e88a */ fa = esi; fb = 0xcu;
  /* 72e88d */ if ((u32)fa != (u32)fb) goto L_72e8c9;
  /* 72e88f */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e895 */ ecx = (ebp + ebp * 8u);
  /* 72e899 */ ecx = ecx << 4; fa = ecx;
  /* 72e89c */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72e89e */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e8a0 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e8a3 */ ecx = (edx + ecx * 4u);
  /* 72e8a6 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72e8aa */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72e8ad */ st32(frame + 140, ecx);
  /* 72e8ae */ ecx = (u32)(frame + 252);
  /* 72e8b2 */ st32(frame + 136, ecx);
  /* 72e8b3 */ ecx = (u32)(frame + 1336);
  /* 72e8ba */ st32(frame + 132, ecx);
  /* 72e8bb */ st32(frame + 128, edx);
  /* 72e8bc */ st32(frame + 124, edx);
  /* 72e8bd */ st32(frame + 120, eax);
  /* 72e8be */ st32(frame + 116, eax);
  /* 72e8bf */ st32(frame + 112, 0xa21bdcu);
  /* 72e8c4 */ goto L_72faef;
L_72e8c9:
  /* 72e8c9 */ fa = esi; fb = 0x13u;
  /* 72e8cc */ if ((u32)fa != (u32)fb) goto L_72e970;
  /* 72e8d2 */ ecx = ld32(frame + 184);
  /* 72e8d6 */ ecx = ecx & 0x1u; fa = (u32)(ecx);
  /* 72e8d9 */ fa = (u8)ecx; fb = 0x1u;
  /* 72e8dc */ if ((u8)fa != (u8)fb) goto L_72e918;
  /* 72e8de */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e8e4 */ edx = (ebp + ebp * 8u);
  /* 72e8e8 */ edx = edx << 4; fa = edx;
  /* 72e8eb */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e8ed */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72e8ef */ edi = (u32)(frame + 252);
  /* 72e8f3 */ ecx = (ecx + edx * 4u);
  /* 72e8f6 */ st32(frame + 140, edi);
  /* 72e8f7 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e8fa */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72e8fe */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72e901 */ st32(frame + 136, ecx);
  /* 72e902 */ ecx = (u32)(frame + 1336);
  /* 72e909 */ st32(frame + 132, ecx);
  /* 72e90a */ st32(frame + 128, edx);
  /* 72e90b */ st32(frame + 124, edx);
  /* 72e90c */ st32(frame + 120, eax);
  /* 72e90d */ st32(frame + 116, eax);
  /* 72e90e */ st32(frame + 112, 0xa21accu);
  /* 72e913 */ goto L_72faef;
L_72e918:
  /* 72e918 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e91e */ ecx = (ebp + ebp * 8u);
  /* 72e922 */ ecx = ecx << 4; fa = ecx;
  /* 72e925 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72e927 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e929 */ edi = (u32)(frame + 7096);
  /* 72e930 */ ecx = (edx + ecx * 4u);
  /* 72e933 */ st32(frame + 140, edi);
  /* 72e934 */ edi = (u32)(frame + 252);
  /* 72e938 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72e93c */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72e93f */ st32(frame + 136, edi);
  /* 72e940 */ st32(frame + 132, ecx);
  /* 72e941 */ ecx = (u32)(frame + 1336);
  /* 72e948 */ st32(frame + 128, ecx);
  /* 72e949 */ ecx = (u32)(s32)(s8)ld8(frame + 167);
  /* 72e94e */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72e951 */ st32(frame + 124, ecx);
  /* 72e952 */ st32(frame + 120, edx);
  /* 72e953 */ st32(frame + 116, edx);
  /* 72e954 */ st32(frame + 112, eax);
  /* 72e955 */ st32(frame + 108, eax);
  /* 72e956 */ edx = (u32)(frame + 1976);
  /* 72e95d */ st32(frame + 104, 0xa21998u);
  /* 72e962 */ st32(frame + 100, edx);
  /* 72e963 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 100), (const char *)ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e968 */ /* esp += 0x2c */
  /* 72e96b */ goto L_72fbdd;
L_72e970:
  /* 72e970 */ fa = esi; fb = 0xau;
  /* 72e973 */ if ((u32)fa != (u32)fb) goto L_72eb8f;
  /* 72e979 */ eax = ld32(frame + 212);
  /* 72e97d */ fa = eax & eax;
  /* 72e97f */ if ((u32)fa == 0) goto L_72ff23;
  /* 72e985 */ ecx = (ecx & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72e98c */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72e993 */ fa = (u8)ecx; fb = (u8)eax;
  /* 72e995 */ edx = (edx & 0xffffff00u) | (u8)((u8)ecx);
  /* 72e997 */ if ((s8)fa < (s8)fb) goto L_72e99b;
  /* 72e999 */ edx = (edx & 0xffffff00u) | (u8)((u8)eax);
L_72e99b:
  /* 72e99b */ fa = (u8)ecx; fb = (u8)eax;
  /* 72e99d */ if ((s8)fa <= (s8)fb) goto L_72e9a1;
  /* 72e99f */ eax = (eax & 0xffffff00u) | (u8)((u8)ecx);
L_72e9a1:
  /* 72e9a1 */ ecx = (u32)(s32)(s8)(u8)edx;
  /* 72e9a4 */ edx = (u32)(s32)(s8)(u8)eax;
  /* 72e9a7 */ st32(frame + 140, ecx);
  /* 72e9a8 */ st32(frame + 136, edx);
  /* 72e9a9 */ eax = (u32)(frame + 196);
  /* 72e9ad */ st32(frame + 132, 0x98c114u);
  /* 72e9b2 */ st32(frame + 128, eax);
  /* 72e9b3 */ eax = (u32)cm_fn_00944c9f(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72e9b8 */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 397));
  /* 72e9bf */ ecx = (ecx & 0xffffff00u) | (u8)(ld8(frame + 398));
  /* 72e9c6 */ /* esp += 0x10 */
  /* 72e9c9 */ fa = (u8)eax; fb = (u8)ecx;
  /* 72e9cb */ eax = ld32(frame + 393);
  /* 72e9d2 */ edx = (eax + eax * 8u);
  /* 72e9d5 */ if ((s8)fa <= (s8)fb) goto L_72ea4c;
  /* 72e9d7 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72e9dd */ ebx = (u32)(frame + 592);
  /* 72e9e4 */ edx = edx << 4; fa = edx;
  /* 72e9e7 */ edx = edx + eax; fa = (u32)(edx);
  /* 72e9e9 */ eax = eax + ecx; fa = (u32)(eax);
  /* 72e9eb */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72e9ed */ st32(frame + 140, ebx);
  /* 72e9ee */ eax = (eax + edx * 4u);
  /* 72e9f1 */ edx = (ebp + ebp * 8u);
  /* 72e9f5 */ edx = edx << 4; fa = edx;
  /* 72e9f8 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72e9fa */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72e9fd */ st32(frame + 136, eax);
  /* 72e9fe */ ecx = (ecx + edx * 4u);
  /* 72ea01 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x33u));
  /* 72ea05 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72ea09 */ eax = (u32)(frame + 196);
  /* 72ea0d */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72ea10 */ edi = (u32)(s32)(s8)ld8(frame + 166);
  /* 72ea15 */ st32(frame + 132, eax);
  /* 72ea16 */ eax = (u32)(frame + 252);
  /* 72ea1a */ st32(frame + 128, eax);
  /* 72ea1b */ st32(frame + 124, ecx);
  /* 72ea1c */ ecx = (u32)(frame + 1336);
  /* 72ea23 */ st32(frame + 120, ecx);
  /* 72ea24 */ st32(frame + 116, edx);
  /* 72ea25 */ st32(frame + 112, edx);
  /* 72ea26 */ st32(frame + 108, esi);
  /* 72ea27 */ st32(frame + 104, esi);
  /* 72ea28 */ st32(frame + 100, edi);
  /* 72ea29 */ st32(frame + 96, edi);
  /* 72ea2a */ edx = (u32)(frame + 1976);
  /* 72ea31 */ st32(frame + 92, 0xa21834u);
  /* 72ea36 */ st32(frame + 88, edx);
  /* 72ea37 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 88), (const char *)ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ea3c */ ebx = ld32(frame + 160);
  /* 72ea40 */ esi = ld32(frame + 168);
  /* 72ea44 */ /* esp += 0x38 */
  /* 72ea47 */ goto L_72fbe1;
L_72ea4c:
  /* 72ea4c */ if ((u8)fa != (u8)fb) goto L_72eb1a;
  /* 72ea52 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ea58 */ ebx = (u32)(frame + 592);
  /* 72ea5f */ edx = edx << 4; fa = edx;
  /* 72ea62 */ edx = edx + eax; fa = (u32)(edx);
  /* 72ea64 */ eax = eax + ecx; fa = (u32)(eax);
  /* 72ea66 */ st32(frame + 140, ebx);
  /* 72ea67 */ eax = (eax + edx * 4u);
  /* 72ea6a */ edx = (ebp + ebp * 8u);
  /* 72ea6e */ edx = edx << 4; fa = edx;
  /* 72ea71 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72ea73 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72ea76 */ st32(frame + 136, eax);
  /* 72ea77 */ esi = (ebp + edx * 4u);
  /* 72ea7b */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x33u));
  /* 72ea7f */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72ea84 */ eax = (u32)(frame + 196);
  /* 72ea88 */ ecx = (esi + ecx + 0x38u);
  /* 72ea8c */ st32(frame + 132, eax);
  /* 72ea8d */ eax = (u32)(frame + 252);
  /* 72ea91 */ st32(frame + 128, eax);
  /* 72ea92 */ eax = (u32)(frame + 1336);
  /* 72ea99 */ st32(frame + 124, ecx);
  /* 72ea9a */ st32(frame + 120, eax);
  /* 72ea9b */ eax = (u32)(s32)(s8)ld8(frame + 166);
  /* 72eaa0 */ st32(frame + 116, edx);
  /* 72eaa1 */ st32(frame + 112, edx);
  /* 72eaa2 */ st32(frame + 108, edi);
  /* 72eaa3 */ st32(frame + 104, edi);
  /* 72eaa4 */ st32(frame + 100, eax);
  /* 72eaa5 */ st32(frame + 96, eax);
  /* 72eaa6 */ ecx = (u32)(frame + 1976);
  /* 72eaad */ st32(frame + 92, 0xa216d0u);
  /* 72eab2 */ st32(frame + 88, ecx);
  /* 72eab3 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 88), (const char *)ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72eab8 */ eax = ld32(frame + 236);
  /* 72eabf */ /* esp += 0x38 */
  /* 72eac2 */ fa = eax; fb = 0x1u;
  /* 72eac5 */ if ((u32)fa != (u32)fb) goto L_72eaeb;
  /* 72eac7 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72eacd */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72ead2 */ edx = (esi + ecx + 0x38u);
  /* 72ead6 */ st32(frame + 140, edx);
  /* 72ead7 */ st32(frame + 136, eax);
  /* 72ead8 */ st32(frame + 132, eax);
  /* 72ead9 */ eax = (u32)(frame + 836);
  /* 72eae0 */ st32(frame + 128, 0xa21e0cu);
  /* 72eae5 */ st32(frame + 124, eax);
  /* 72eae6 */ goto L_72e7f2;
L_72eaeb:
  /* 72eaeb */ fa = eax; fb = 0x2u;
  /* 72eaee */ if ((u32)fa != (u32)fb) goto L_72eb0c;
L_72eaf0:
  /* 72eaf0 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72eaf6 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72eafb */ ecx = (esi + ecx + 0x38u);
  /* 72eaff */ st32(frame + 140, ecx);
  /* 72eb00 */ st32(frame + 136, eax);
  /* 72eb01 */ st32(frame + 132, eax);
  /* 72eb02 */ st32(frame + 128, 0xa21684u);
  /* 72eb07 */ goto L_72e7ea;
L_72eb0c:
  /* 72eb0c */ fa = eax; fb = 0x3u;
  /* 72eb0f */ if ((u32)fa != (u32)fb) goto L_72e7ca;
  /* 72eb15 */ goto L_72e7b1;
L_72eb1a:
  /* 72eb1a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72eb20 */ ebx = (u32)(frame + 592);
  /* 72eb27 */ edx = edx << 4; fa = edx;
  /* 72eb2a */ edx = edx + eax; fa = (u32)(edx);
  /* 72eb2c */ eax = eax + ecx; fa = (u32)(eax);
  /* 72eb2e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72eb30 */ st32(frame + 140, ebx);
  /* 72eb31 */ eax = (eax + edx * 4u);
  /* 72eb34 */ edx = (ebp + ebp * 8u);
  /* 72eb38 */ edx = edx << 4; fa = edx;
  /* 72eb3b */ edx = edx + ebp; fa = (u32)(edx);
  /* 72eb3d */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72eb40 */ st32(frame + 136, eax);
  /* 72eb41 */ ecx = (ecx + edx * 4u);
  /* 72eb44 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x33u));
  /* 72eb48 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72eb4c */ eax = (u32)(frame + 196);
  /* 72eb50 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72eb53 */ edi = (u32)(s32)(s8)ld8(frame + 166);
  /* 72eb58 */ st32(frame + 132, eax);
  /* 72eb59 */ eax = (u32)(frame + 252);
  /* 72eb5d */ st32(frame + 128, eax);
  /* 72eb5e */ st32(frame + 124, ecx);
  /* 72eb5f */ ecx = (u32)(frame + 1336);
  /* 72eb66 */ st32(frame + 120, ecx);
  /* 72eb67 */ st32(frame + 116, edx);
  /* 72eb68 */ st32(frame + 112, edx);
  /* 72eb69 */ st32(frame + 108, esi);
  /* 72eb6a */ st32(frame + 104, esi);
  /* 72eb6b */ st32(frame + 100, edi);
  /* 72eb6c */ st32(frame + 96, edi);
  /* 72eb6d */ edx = (u32)(frame + 1976);
  /* 72eb74 */ st32(frame + 92, 0xa2151cu);
  /* 72eb79 */ st32(frame + 88, edx);
  /* 72eb7a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 88), (const char *)ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72eb7f */ ebx = ld32(frame + 160);
  /* 72eb83 */ esi = ld32(frame + 168);
  /* 72eb87 */ /* esp += 0x38 */
  /* 72eb8a */ goto L_72fbe1;
L_72eb8f:
  /* 72eb8f */ fa = esi; fb = 0x9u;
  /* 72eb92 */ if ((u32)fa != (u32)fb) goto L_72eed9;
  /* 72eb98 */ eax = ld32(frame + 176);
  /* 72eb9c */ fa = eax; fb = 0x4u;
  /* 72eb9f */ if ((u32)fa > (u32)fb) goto L_72ee55;
  /* 72eba5 */ switch (CM_GLOBAL(volatile u32, 0x732b88 + eax * 4u)) {
    case 0x72ebac: goto L_72ebac;
    case 0x72ec99: goto L_72ec99;
    case 0x72ecf2: goto L_72ecf2;
    case 0x72ed91: goto L_72ed91;
    case 0x72edbe: goto L_72edbe;
    default: __builtin_unreachable();
  }
L_72ebac:
  /* 72ebac */ fa = ebx & ebx;
  /* 72ebae */ eax = (ebp + ebp * 8u);
  /* 72ebb2 */ if ((u32)fa == 0) goto L_72ec09;
  /* 72ebb4 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ebba */ eax = eax << 4; fa = eax;
  /* 72ebbd */ eax = eax + ebp; fa = (u32)(eax);
  /* 72ebbf */ ecx = (edx + ebp);
  /* 72ebc2 */ ecx = (ecx + eax * 4u);
  /* 72ebc5 */ eax = ld32(frame + 172);
  /* 72ebc9 */ edx = edx + eax; fa = (u32)(edx);
  /* 72ebcb */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72ebce */ esi = (eax + eax * 8u);
  /* 72ebd1 */ st32(frame + 140, ecx);
  /* 72ebd2 */ esi = esi << 4; fa = esi;
  /* 72ebd5 */ esi = esi + eax; fa = (u32)(esi);
  /* 72ebd7 */ eax = (edx + esi * 4u);
  /* 72ebda */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x1au));
  /* 72ebde */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72ebe2 */ ecx = (u32)(frame + 252);
  /* 72ebe6 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ebe9 */ st32(frame + 136, ecx);
  /* 72ebea */ ecx = (u32)(frame + 1536);
  /* 72ebf1 */ st32(frame + 132, ecx);
  /* 72ebf2 */ st32(frame + 128, eax);
  /* 72ebf3 */ st32(frame + 124, edx);
  /* 72ebf4 */ st32(frame + 120, edx);
  /* 72ebf5 */ st32(frame + 116, esi);
  /* 72ebf6 */ st32(frame + 112, esi);
  /* 72ebf7 */ edx = (u32)(frame + 1976);
  /* 72ebfe */ st32(frame + 108, 0xa213f4u);
  /* 72ec03 */ st32(frame + 104, edx);
  /* 72ec04 */ goto L_72fd21;
L_72ec09:
  /* 72ec09 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ec0f */ st32(frame + 140, 0x1cu);
  /* 72ec11 */ eax = eax << 4; fa = eax;
  /* 72ec14 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72ec16 */ ecx = (u32)(frame + 712);
  /* 72ec1d */ st32(frame + 136, 0x78u);
  /* 72ec1f */ st32(frame + 132, ecx);
  /* 72ec20 */ esi = (ebp + eax * 4u);
  /* 72ec24 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 72ec28 */ st32(frame + 128, eax);
  /* 72ec29 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72ec2e */ eax = ld32(frame + 172);
  /* 72ec32 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ec38 */ /* esp += 0x10 */
  /* 72ec3b */ edx = (eax + eax * 8u);
  /* 72ec3e */ edx = edx << 4; fa = edx;
  /* 72ec41 */ edx = edx + eax; fa = (u32)(edx);
  /* 72ec43 */ eax = eax + ecx; fa = (u32)(eax);
  /* 72ec45 */ eax = (eax + edx * 4u);
  /* 72ec48 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72ec4d */ ecx = (esi + ecx + 0x38u);
  /* 72ec51 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72ec55 */ st32(frame + 140, ecx);
  /* 72ec56 */ ecx = (u32)(frame + 252);
  /* 72ec5a */ st32(frame + 136, ecx);
  /* 72ec5b */ ecx = (u32)(frame + 712);
  /* 72ec62 */ st32(frame + 132, ecx);
  /* 72ec63 */ ecx = (u32)(frame + 1536);
  /* 72ec6a */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ec6d */ st32(frame + 128, ecx);
  /* 72ec6e */ st32(frame + 124, eax);
  /* 72ec6f */ st32(frame + 120, edx);
  /* 72ec70 */ st32(frame + 116, edx);
  /* 72ec71 */ st32(frame + 112, 0x64u);
  /* 72ec73 */ st32(frame + 108, 0x64u);
  /* 72ec75 */ st32(frame + 104, edi);
  /* 72ec76 */ st32(frame + 100, edi);
  /* 72ec77 */ edx = (u32)(frame + 1976);
  /* 72ec7e */ st32(frame + 96, 0xa212acu);
  /* 72ec83 */ st32(frame + 92, edx);
  /* 72ec84 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 92), (const char *)ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ec89 */ ebx = ld32(frame + 160);
  /* 72ec8d */ esi = ld32(frame + 168);
  /* 72ec91 */ /* esp += 0x34 */
  /* 72ec94 */ goto L_72fbe1;
L_72ec99:
  /* 72ec99 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ec9f */ eax = (ebp + ebp * 8u);
  /* 72eca3 */ eax = eax << 4; fa = eax;
  /* 72eca6 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72eca8 */ ecx = (edx + ebp);
  /* 72ecab */ edi = (u32)(frame + 252);
  /* 72ecaf */ ecx = (ecx + eax * 4u);
  /* 72ecb2 */ eax = ld32(frame + 172);
  /* 72ecb6 */ edx = edx + eax; fa = (u32)(edx);
  /* 72ecb8 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72ecbb */ esi = (eax + eax * 8u);
  /* 72ecbe */ st32(frame + 140, edi);
  /* 72ecbf */ esi = esi << 4; fa = esi;
  /* 72ecc2 */ esi = esi + eax; fa = (u32)(esi);
  /* 72ecc4 */ st32(frame + 136, ecx);
  /* 72ecc5 */ eax = (edx + esi * 4u);
  /* 72ecc8 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x1au));
  /* 72eccc */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72ecd0 */ ecx = (u32)(frame + 1536);
  /* 72ecd7 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ecda */ st32(frame + 132, ecx);
  /* 72ecdb */ st32(frame + 128, eax);
  /* 72ecdc */ st32(frame + 124, edx);
  /* 72ecdd */ st32(frame + 120, edx);
  /* 72ecde */ st32(frame + 116, esi);
  /* 72ecdf */ st32(frame + 112, esi);
  /* 72ece0 */ edx = (u32)(frame + 1976);
  /* 72ece7 */ st32(frame + 108, 0xa211e0u);
  /* 72ecec */ st32(frame + 104, edx);
  /* 72eced */ goto L_72fd21;
L_72ecf2:
  /* 72ecf2 */ fa = ebx & ebx;
  /* 72ecf4 */ if ((u32)fa == 0) goto L_72ed23;
  /* 72ecf6 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ecfc */ eax = (ebp + ebp * 8u);
  /* 72ed00 */ eax = eax << 4; fa = eax;
  /* 72ed03 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72ed05 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72ed07 */ edx = (u32)(frame + 252);
  /* 72ed0b */ eax = (ecx + eax * 4u);
  /* 72ed0e */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72ed12 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ed15 */ st32(frame + 140, eax);
  /* 72ed16 */ st32(frame + 136, edx);
  /* 72ed17 */ st32(frame + 132, ecx);
  /* 72ed18 */ st32(frame + 128, ecx);
  /* 72ed19 */ st32(frame + 124, 0xa21124u);
  /* 72ed1e */ goto L_72fd62;
L_72ed23:
  /* 72ed23 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ed28 */ ecx = (ebp + ebp * 8u);
  /* 72ed2c */ ecx = ecx << 4; fa = ecx;
  /* 72ed2f */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72ed31 */ st32(frame + 140, 0x16u);
  /* 72ed33 */ edx = (u32)(frame + 712);
  /* 72ed3a */ st32(frame + 136, 0x78u);
  /* 72ed3c */ esi = (ebp + ecx * 4u);
  /* 72ed40 */ st32(frame + 132, edx);
  /* 72ed41 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72ed45 */ st32(frame + 128, ecx);
  /* 72ed46 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72ed4b */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ed51 */ /* esp += 0x10 */
  /* 72ed54 */ edx = (u32)(frame + 712);
  /* 72ed5b */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72ed60 */ st32(frame + 140, edx);
  /* 72ed61 */ ecx = (esi + ecx + 0x38u);
  /* 72ed65 */ edx = (u32)(frame + 252);
  /* 72ed69 */ st32(frame + 136, ecx);
  /* 72ed6a */ st32(frame + 132, edx);
  /* 72ed6b */ st32(frame + 128, 0x64u);
  /* 72ed6d */ st32(frame + 124, eax);
  /* 72ed6e */ st32(frame + 120, eax);
  /* 72ed6f */ eax = (u32)(frame + 1976);
  /* 72ed76 */ st32(frame + 116, 0xa21048u);
  /* 72ed7b */ st32(frame + 112, eax);
  /* 72ed7c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 112), (const char *)ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ed81 */ ebx = ld32(frame + 160);
  /* 72ed85 */ esi = ld32(frame + 168);
  /* 72ed89 */ /* esp += 0x20 */
  /* 72ed8c */ goto L_72fbe1;
L_72ed91:
  /* 72ed91 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ed97 */ ecx = (ebp + ebp * 8u);
  /* 72ed9b */ ecx = ecx << 4; fa = ecx;
  /* 72ed9e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72eda0 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72eda2 */ eax = (edx + ecx * 4u);
  /* 72eda5 */ edx = (u32)(frame + 252);
  /* 72eda9 */ st32(frame + 140, edx);
  /* 72edaa */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72edae */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72edb1 */ st32(frame + 136, eax);
  /* 72edb2 */ st32(frame + 132, ecx);
  /* 72edb3 */ st32(frame + 128, ecx);
  /* 72edb4 */ st32(frame + 124, 0xa20f8cu);
  /* 72edb9 */ goto L_72fd62;
L_72edbe:
  /* 72edbe */ fa = ebx & ebx;
  /* 72edc0 */ if ((u32)fa == 0) goto L_72edf2;
  /* 72edc2 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72edc8 */ ecx = (ebp + ebp * 8u);
  /* 72edcc */ ecx = ecx << 4; fa = ecx;
  /* 72edcf */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72edd1 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72edd3 */ eax = (edx + ecx * 4u);
  /* 72edd6 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72eddb */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72edde */ st32(frame + 140, eax);
  /* 72eddf */ eax = (u32)(frame + 252);
  /* 72ede3 */ st32(frame + 136, eax);
  /* 72ede4 */ st32(frame + 132, ecx);
  /* 72ede5 */ st32(frame + 128, ecx);
  /* 72ede6 */ st32(frame + 124, 0x64u);
  /* 72ede8 */ st32(frame + 120, 0xa20ec4u);
  /* 72eded */ goto L_72feb0;
L_72edf2:
  /* 72edf2 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72edf8 */ edx = (ebp + ebp * 8u);
  /* 72edfc */ edx = edx << 4; fa = edx;
  /* 72edff */ edx = edx + ebp; fa = (u32)(edx);
  /* 72ee01 */ st32(frame + 140, 0x1cu);
  /* 72ee03 */ eax = (u32)(frame + 712);
  /* 72ee0a */ st32(frame + 136, 0x78u);
  /* 72ee0c */ esi = (ebp + edx * 4u);
  /* 72ee10 */ st32(frame + 132, eax);
  /* 72ee11 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 72ee15 */ st32(frame + 128, edx);
  /* 72ee16 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72ee1b */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ee21 */ /* esp += 0x10 */
  /* 72ee24 */ edx = (u32)(frame + 712);
  /* 72ee2b */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72ee30 */ st32(frame + 140, edx);
  /* 72ee31 */ ecx = (esi + ecx + 0x38u);
  /* 72ee35 */ edx = (u32)(frame + 252);
  /* 72ee39 */ st32(frame + 136, ecx);
  /* 72ee3a */ st32(frame + 132, edx);
  /* 72ee3b */ st32(frame + 128, 0x64u);
  /* 72ee3d */ st32(frame + 124, 0x64u);
  /* 72ee3f */ st32(frame + 120, eax);
  /* 72ee40 */ st32(frame + 116, eax);
  /* 72ee41 */ st32(frame + 112, 0x64u);
  /* 72ee43 */ eax = (u32)(frame + 1976);
  /* 72ee4a */ st32(frame + 108, 0xa20ddcu);
  /* 72ee4f */ st32(frame + 104, eax);
  /* 72ee50 */ goto L_72fd21;
L_72ee55:
  /* 72ee55 */ fa = ebx & ebx;
  /* 72ee57 */ if ((u32)fa == 0) goto L_72ee97;
  /* 72ee59 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ee5f */ ecx = (ebp + ebp * 8u);
  /* 72ee63 */ ecx = ecx << 4; fa = ecx;
  /* 72ee66 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72ee68 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72ee6a */ eax = (edx + ecx * 4u);
  /* 72ee6d */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72ee72 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ee75 */ st32(frame + 140, eax);
  /* 72ee76 */ eax = (u32)(frame + 252);
  /* 72ee7a */ st32(frame + 136, eax);
  /* 72ee7b */ st32(frame + 132, ecx);
  /* 72ee7c */ st32(frame + 128, ecx);
  /* 72ee7d */ ecx = (u32)(frame + 1976);
  /* 72ee84 */ st32(frame + 124, 0xa20d20u);
  /* 72ee89 */ st32(frame + 120, ecx);
  /* 72ee8a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ee8f */ /* esp += 0x18 */
  /* 72ee92 */ goto L_72fbdd;
L_72ee97:
  /* 72ee97 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ee9c */ edx = (ebp + ebp * 8u);
  /* 72eea0 */ edx = edx << 4; fa = edx;
  /* 72eea3 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72eea5 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72eea7 */ ecx = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72eeab */ eax = (eax + edx * 4u);
  /* 72eeae */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72eeb2 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72eeb6 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72eeb9 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72eebc */ st32(frame + 140, eax);
  /* 72eebd */ eax = (u32)(frame + 252);
  /* 72eec1 */ st32(frame + 136, eax);
  /* 72eec2 */ st32(frame + 132, ecx);
  /* 72eec3 */ st32(frame + 128, edx);
  /* 72eec4 */ st32(frame + 124, edx);
  /* 72eec5 */ st32(frame + 120, esi);
  /* 72eec6 */ st32(frame + 116, esi);
  /* 72eec7 */ ecx = (u32)(frame + 1976);
  /* 72eece */ st32(frame + 112, 0xa20c48u);
  /* 72eed3 */ st32(frame + 108, ecx);
  /* 72eed4 */ goto L_72fbad;
L_72eed9:
  /* 72eed9 */ fa = esi; fb = 0x22u;
  /* 72eedc */ if ((u32)fa != (u32)fb) goto L_72ef86;
  /* 72eee2 */ eax = ld32(frame + 176);
  /* 72eee6 */ fa = eax & eax;
  /* 72eee8 */ if ((u32)fa == 0) goto L_72ef37;
  /* 72eeea */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72eeef */ edx = (ebp + ebp * 8u);
  /* 72eef3 */ edx = edx << 4; fa = edx;
  /* 72eef6 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72eef8 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72eefa */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72eeff */ eax = (eax + edx * 4u);
  /* 72ef02 */ edx = (u32)(frame + 1856);
  /* 72ef09 */ st32(frame + 140, edx);
  /* 72ef0a */ edx = (u32)(frame + 252);
  /* 72ef0e */ st32(frame + 136, edx);
  /* 72ef0f */ edx = (u32)(frame + 592);
  /* 72ef16 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ef19 */ st32(frame + 132, edx);
  /* 72ef1a */ st32(frame + 128, eax);
  /* 72ef1b */ st32(frame + 124, ecx);
  /* 72ef1c */ st32(frame + 120, ecx);
  /* 72ef1d */ eax = (u32)(frame + 1976);
  /* 72ef24 */ st32(frame + 116, 0xa20b08u);
  /* 72ef29 */ st32(frame + 112, eax);
  /* 72ef2a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 112), (const char *)ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ef2f */ /* esp += 0x20 */
  /* 72ef32 */ goto L_72fbdd;
L_72ef37:
  /* 72ef37 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72ef3d */ ecx = (ebp + ebp * 8u);
  /* 72ef41 */ ecx = ecx << 4; fa = ecx;
  /* 72ef44 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72ef46 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72ef48 */ eax = (edx + ecx * 4u);
  /* 72ef4b */ edx = (u32)(frame + 452);
  /* 72ef52 */ st32(frame + 140, edx);
  /* 72ef53 */ edx = (u32)(frame + 592);
  /* 72ef5a */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72ef5e */ st32(frame + 136, edx);
  /* 72ef5f */ edx = (u32)(frame + 252);
  /* 72ef63 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72ef66 */ st32(frame + 132, edx);
  /* 72ef67 */ st32(frame + 128, eax);
  /* 72ef68 */ st32(frame + 124, 0x64u);
  /* 72ef6a */ st32(frame + 120, ecx);
  /* 72ef6b */ st32(frame + 116, ecx);
  /* 72ef6c */ eax = (u32)(frame + 1976);
  /* 72ef73 */ st32(frame + 112, 0xa209d0u);
  /* 72ef78 */ st32(frame + 108, eax);
  /* 72ef79 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ef7e */ /* esp += 0x24 */
  /* 72ef81 */ goto L_72fbdd;
L_72ef86:
  /* 72ef86 */ fa = esi; fb = 0x21u;
  /* 72ef89 */ if ((u32)fa != (u32)fb) goto L_72f0fe;
  /* 72ef8f */ eax = ld32(frame + 176);
  /* 72ef93 */ fa = eax; fb = 0x0u; eax = eax - 0x0u;
  /* 72ef96 */ if ((u32)fa == (u32)fb) goto L_72f0d5;
  /* 72ef9c */ eax = eax - 1u; fa = eax;
  /* 72ef9d */ if ((u32)fa == 0) goto L_72f086;
  /* 72efa3 */ eax = eax - 1u; fa = eax;
  /* 72efa4 */ if ((u32)fa == 0) goto L_72f05d;
  /* 72efaa */ fa = ebx & ebx;
  /* 72efac */ ecx = (ebp + ebp * 8u);
  /* 72efb0 */ if ((u32)fa == 0) goto L_72effd;
  /* 72efb2 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72efb8 */ ecx = ecx << 4; fa = ecx;
  /* 72efbb */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72efbd */ edx = edx + ebp; fa = (u32)(edx);
  /* 72efbf */ eax = (edx + ecx * 4u);
  /* 72efc2 */ edx = (u32)(frame + 592);
  /* 72efc9 */ st32(frame + 140, edx);
  /* 72efca */ edx = (u32)(frame + 452);
  /* 72efd1 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72efd5 */ st32(frame + 136, edx);
  /* 72efd6 */ edx = (u32)(frame + 252);
  /* 72efda */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72efdd */ st32(frame + 132, edx);
  /* 72efde */ st32(frame + 128, eax);
  /* 72efdf */ st32(frame + 124, 0x64u);
  /* 72efe1 */ st32(frame + 120, ecx);
  /* 72efe2 */ st32(frame + 116, ecx);
  /* 72efe3 */ eax = (u32)(frame + 1976);
  /* 72efea */ st32(frame + 112, 0xa2086cu);
  /* 72efef */ st32(frame + 108, eax);
  /* 72eff0 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72eff5 */ /* esp += 0x24 */
  /* 72eff8 */ goto L_72fbdd;
L_72effd:
  /* 72effd */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f003 */ edi = (u32)(frame + 592);
  /* 72f00a */ ecx = ecx << 4; fa = ecx;
  /* 72f00d */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f00f */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f011 */ st32(frame + 140, edi);
  /* 72f012 */ edi = (u32)(frame + 452);
  /* 72f019 */ eax = (edx + ecx * 4u);
  /* 72f01c */ st32(frame + 136, edi);
  /* 72f01d */ ecx = CM_GLOBAL(volatile u32, (eax + 0x53u));
  /* 72f020 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f024 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f028 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f02b */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f02e */ st32(frame + 132, ecx);
  /* 72f02f */ ecx = (u32)(frame + 252);
  /* 72f033 */ st32(frame + 128, ecx);
  /* 72f034 */ st32(frame + 124, eax);
  /* 72f035 */ st32(frame + 120, 0x64u);
  /* 72f037 */ st32(frame + 116, edx);
  /* 72f038 */ st32(frame + 112, edx);
  /* 72f039 */ st32(frame + 108, esi);
  /* 72f03a */ st32(frame + 104, esi);
  /* 72f03b */ edx = (u32)(frame + 1976);
  /* 72f042 */ st32(frame + 100, 0xa206e4u);
  /* 72f047 */ st32(frame + 96, edx);
  /* 72f048 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f04d */ ebx = ld32(frame + 160);
  /* 72f051 */ esi = ld32(frame + 168);
  /* 72f055 */ /* esp += 0x30 */
  /* 72f058 */ goto L_72fbe1;
L_72f05d:
  /* 72f05d */ eax = (u32)(frame + 1856);
  /* 72f064 */ ecx = (u32)(frame + 452);
  /* 72f06b */ st32(frame + 140, eax);
  /* 72f06c */ edx = (u32)(frame + 592);
  /* 72f073 */ st32(frame + 136, ecx);
  /* 72f074 */ eax = (u32)(frame + 252);
  /* 72f078 */ st32(frame + 132, edx);
  /* 72f079 */ st32(frame + 128, eax);
  /* 72f07a */ st32(frame + 124, 0x64u);
  /* 72f07c */ st32(frame + 120, 0xa205dcu);
  /* 72f081 */ goto L_72feb0;
L_72f086:
  /* 72f086 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f08b */ edx = (ebp + ebp * 8u);
  /* 72f08f */ edx = edx << 4; fa = edx;
  /* 72f092 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f094 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f096 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72f09b */ eax = (eax + edx * 4u);
  /* 72f09e */ edx = (u32)(frame + 452);
  /* 72f0a5 */ st32(frame + 140, edx);
  /* 72f0a6 */ edx = (u32)(frame + 592);
  /* 72f0ad */ st32(frame + 136, edx);
  /* 72f0ae */ edx = (u32)(frame + 252);
  /* 72f0b2 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f0b5 */ st32(frame + 132, edx);
  /* 72f0b6 */ st32(frame + 128, eax);
  /* 72f0b7 */ st32(frame + 124, 0x64u);
  /* 72f0b9 */ st32(frame + 120, ecx);
  /* 72f0ba */ st32(frame + 116, ecx);
  /* 72f0bb */ eax = (u32)(frame + 1976);
  /* 72f0c2 */ st32(frame + 112, 0xa20494u);
  /* 72f0c7 */ st32(frame + 108, eax);
  /* 72f0c8 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f0cd */ /* esp += 0x24 */
  /* 72f0d0 */ goto L_72fbdd;
L_72f0d5:
  /* 72f0d5 */ ecx = (u32)(frame + 592);
  /* 72f0dc */ edx = (u32)(frame + 252);
  /* 72f0e0 */ st32(frame + 140, ecx);
  /* 72f0e1 */ st32(frame + 136, edx);
  /* 72f0e2 */ st32(frame + 132, 0x64u);
  /* 72f0e4 */ eax = (u32)(frame + 1976);
  /* 72f0eb */ st32(frame + 128, 0xa203d0u);
  /* 72f0f0 */ st32(frame + 124, eax);
  /* 72f0f1 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f0f6 */ /* esp += 0x14 */
  /* 72f0f9 */ goto L_72fbdd;
L_72f0fe:
  /* 72f0fe */ fa = esi; fb = 0x8u;
  /* 72f101 */ if ((u32)fa != (u32)fb) goto L_72f1cb;
  /* 72f107 */ ecx = ld32(frame + 176);
  /* 72f10b */ fa = ecx & ecx;
  /* 72f10d */ if ((u32)fa == 0) goto L_72f14b;
  /* 72f10f */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f115 */ ecx = (ebp + ebp * 8u);
  /* 72f119 */ ecx = ecx << 4; fa = ecx;
  /* 72f11c */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f11e */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f120 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f123 */ ecx = (edx + ecx * 4u);
  /* 72f126 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f12a */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f12d */ st32(frame + 140, ecx);
  /* 72f12e */ ecx = (u32)(frame + 252);
  /* 72f132 */ st32(frame + 136, ecx);
  /* 72f133 */ ecx = (u32)(frame + 1336);
  /* 72f13a */ st32(frame + 132, ecx);
  /* 72f13b */ st32(frame + 128, 0x64u);
  /* 72f13d */ st32(frame + 124, edx);
  /* 72f13e */ st32(frame + 120, eax);
  /* 72f13f */ st32(frame + 116, eax);
  /* 72f140 */ st32(frame + 112, edx);
  /* 72f141 */ st32(frame + 108, 0xa202f8u);
  /* 72f146 */ goto L_72f7bc;
L_72f14b:
  /* 72f14b */ fa = ebx & ebx;
  /* 72f14d */ if ((u32)fa == 0) goto L_72f18e;
  /* 72f14f */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f155 */ eax = (ebp + ebp * 8u);
  /* 72f159 */ eax = eax << 4; fa = eax;
  /* 72f15c */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f15e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f160 */ edx = (u32)(frame + 252);
  /* 72f164 */ eax = (ecx + eax * 4u);
  /* 72f167 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f16b */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f16e */ st32(frame + 140, eax);
  /* 72f16f */ st32(frame + 136, edx);
  /* 72f170 */ st32(frame + 132, 0x64u);
  /* 72f172 */ st32(frame + 128, ecx);
  /* 72f173 */ st32(frame + 124, ecx);
  /* 72f174 */ eax = (u32)(frame + 1976);
  /* 72f17b */ st32(frame + 120, 0xa20244u);
  /* 72f180 */ st32(frame + 116, eax);
  /* 72f181 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f186 */ /* esp += 0x1c */
  /* 72f189 */ goto L_72fbdd;
L_72f18e:
  /* 72f18e */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f194 */ ecx = (ebp + ebp * 8u);
  /* 72f198 */ ecx = ecx << 4; fa = ecx;
  /* 72f19b */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f19d */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f19f */ eax = (edx + ecx * 4u);
  /* 72f1a2 */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 72f1a6 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f1aa */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f1ae */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f1b1 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f1b4 */ st32(frame + 140, eax);
  /* 72f1b5 */ eax = (u32)(frame + 252);
  /* 72f1b9 */ st32(frame + 136, eax);
  /* 72f1ba */ st32(frame + 132, ecx);
  /* 72f1bb */ st32(frame + 128, 0x64u);
  /* 72f1bd */ st32(frame + 124, edx);
  /* 72f1be */ st32(frame + 120, edx);
  /* 72f1bf */ st32(frame + 116, esi);
  /* 72f1c0 */ st32(frame + 112, esi);
  /* 72f1c1 */ st32(frame + 108, 0xa20174u);
  /* 72f1c6 */ goto L_72fd19;
L_72f1cb:
  /* 72f1cb */ fa = esi; fb = 0x1u;
  /* 72f1ce */ if ((u32)fa != (u32)fb) goto L_72f516;
  /* 72f1d4 */ ecx = ld32(frame + 176);
  /* 72f1d8 */ fa = ecx; fb = 0x6u;
  /* 72f1db */ if ((u32)fa > (u32)fb) goto L_72fbdd;
  /* 72f1e1 */ switch (CM_GLOBAL(volatile u32, 0x732b9c + ecx * 4u)) {
    case 0x72f1e8: goto L_72f1e8;
    case 0x72f224: goto L_72f224;
    case 0x72f294: goto L_72f294;
    case 0x72f318: goto L_72f318;
    case 0x72f3bd: goto L_72f3bd;
    case 0x72f42b: goto L_72f42b;
    case 0x72f4a8: goto L_72f4a8;
    default: __builtin_unreachable();
  }
L_72f1e8:
  /* 72f1e8 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f1ee */ edx = (ebp + ebp * 8u);
  /* 72f1f2 */ edx = edx << 4; fa = edx;
  /* 72f1f5 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f1f7 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f1f9 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f1fc */ ecx = (ecx + edx * 4u);
  /* 72f1ff */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f203 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f206 */ st32(frame + 140, ecx);
  /* 72f207 */ ecx = (u32)(frame + 252);
  /* 72f20b */ st32(frame + 136, ecx);
  /* 72f20c */ ecx = (u32)(frame + 1336);
  /* 72f213 */ st32(frame + 132, ecx);
  /* 72f214 */ st32(frame + 128, 0x64u);
  /* 72f216 */ st32(frame + 124, edx);
  /* 72f217 */ st32(frame + 120, edx);
  /* 72f218 */ st32(frame + 116, eax);
  /* 72f219 */ st32(frame + 112, eax);
  /* 72f21a */ st32(frame + 108, 0xa2006cu);
  /* 72f21f */ goto L_72f7bc;
L_72f224:
  /* 72f224 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f22a */ ecx = (ebp + ebp * 8u);
  /* 72f22e */ ecx = ecx << 4; fa = ecx;
  /* 72f231 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f233 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f235 */ esi = CM_GLOBAL(volatile u32, (0xae23a8u));
  /* 72f23b */ ecx = (edx + ecx * 4u);
  /* 72f23e */ edx = (edi + edi * 8u);
  /* 72f241 */ edx = edx << 4; fa = edx;
  /* 72f244 */ edx = edx + edi; fa = (u32)(edx);
  /* 72f246 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f249 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx * 2u + 0x37u));
  /* 72f24e */ edx = (esi + edx * 2u);
  /* 72f251 */ st32(frame + 140, ecx);
  /* 72f252 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x1au));
  /* 72f256 */ edx = edx + 0x4u; fa = (u32)(edx);
  /* 72f259 */ ecx = (u32)(frame + 252);
  /* 72f25d */ st32(frame + 136, edx);
  /* 72f25e */ edx = (u32)(frame + 1336);
  /* 72f265 */ st32(frame + 132, ecx);
  /* 72f266 */ st32(frame + 128, edx);
  /* 72f267 */ st32(frame + 124, esi);
  /* 72f268 */ st32(frame + 120, esi);
  /* 72f269 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f26c */ st32(frame + 116, edi);
  /* 72f26d */ st32(frame + 112, edi);
  /* 72f26e */ st32(frame + 108, 0x64u);
  /* 72f270 */ st32(frame + 104, eax);
  /* 72f271 */ st32(frame + 100, eax);
  /* 72f272 */ eax = (u32)(frame + 1976);
  /* 72f279 */ st32(frame + 96, 0xa1ff4cu);
  /* 72f27e */ st32(frame + 92, eax);
  /* 72f27f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 92), (const char *)ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f284 */ ebx = ld32(frame + 160);
  /* 72f288 */ esi = ld32(frame + 168);
  /* 72f28c */ /* esp += 0x34 */
  /* 72f28f */ goto L_72fbe1;
L_72f294:
  /* 72f294 */ fa = ebx & ebx;
  /* 72f296 */ if ((u32)fa == 0) goto L_72f2d6;
  /* 72f298 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f29e */ ecx = (ebp + ebp * 8u);
  /* 72f2a2 */ ecx = ecx << 4; fa = ecx;
  /* 72f2a5 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f2a7 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f2a9 */ eax = (edx + ecx * 4u);
  /* 72f2ac */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72f2b1 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f2b4 */ st32(frame + 140, eax);
  /* 72f2b5 */ eax = (u32)(frame + 252);
  /* 72f2b9 */ st32(frame + 136, eax);
  /* 72f2ba */ st32(frame + 132, ecx);
  /* 72f2bb */ st32(frame + 128, ecx);
  /* 72f2bc */ ecx = (u32)(frame + 1976);
  /* 72f2c3 */ st32(frame + 124, 0xa1fe8cu);
  /* 72f2c8 */ st32(frame + 120, ecx);
  /* 72f2c9 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f2ce */ /* esp += 0x18 */
  /* 72f2d1 */ goto L_72fbdd;
L_72f2d6:
  /* 72f2d6 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f2db */ edx = (ebp + ebp * 8u);
  /* 72f2df */ edx = edx << 4; fa = edx;
  /* 72f2e2 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f2e4 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f2e6 */ ecx = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72f2ea */ eax = (eax + edx * 4u);
  /* 72f2ed */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f2f1 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f2f5 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f2f8 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f2fb */ st32(frame + 140, eax);
  /* 72f2fc */ eax = (u32)(frame + 252);
  /* 72f300 */ st32(frame + 136, eax);
  /* 72f301 */ st32(frame + 132, ecx);
  /* 72f302 */ st32(frame + 128, edx);
  /* 72f303 */ st32(frame + 124, edx);
  /* 72f304 */ st32(frame + 120, esi);
  /* 72f305 */ st32(frame + 116, esi);
  /* 72f306 */ ecx = (u32)(frame + 1976);
  /* 72f30d */ st32(frame + 112, 0xa1fdb0u);
  /* 72f312 */ st32(frame + 108, ecx);
  /* 72f313 */ goto L_72fbad;
L_72f318:
  /* 72f318 */ fa = ebx & ebx;
  /* 72f31a */ if ((u32)fa == 0) goto L_72f34b;
  /* 72f31c */ eax = ld32(frame + 244);
  /* 72f320 */ edx = (eax * 8u);
  /* 72f327 */ fa = edx; fb = eax; edx = edx - eax;
  /* 72f329 */ eax = CM_GLOBAL(volatile u32, (0xae23acu));
  /* 72f32e */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 8u + 0x1eu));
  /* 72f333 */ eax = (eax + edx * 8u);
  /* 72f336 */ edx = (u32)(frame + 252);
  /* 72f33a */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72f33d */ st32(frame + 140, eax);
  /* 72f33e */ st32(frame + 136, edx);
  /* 72f33f */ st32(frame + 132, ecx);
  /* 72f340 */ st32(frame + 128, ecx);
  /* 72f341 */ st32(frame + 124, 0xa1fcd0u);
  /* 72f346 */ goto L_72fd62;
L_72f34b:
  /* 72f34b */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f350 */ edx = (ebp + ebp * 8u);
  /* 72f354 */ edx = edx << 4; fa = edx;
  /* 72f357 */ st32(frame + 140, 0x1du);
  /* 72f359 */ ecx = (u32)(frame + 712);
  /* 72f360 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f362 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f364 */ st32(frame + 136, 0x78u);
  /* 72f366 */ st32(frame + 132, ecx);
  /* 72f367 */ ecx = CM_GLOBAL(volatile u32, (eax + edx * 4u + 0x53u));
  /* 72f36b */ st32(frame + 128, ecx);
  /* 72f36c */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72f371 */ eax = ld32(frame + 244);
  /* 72f375 */ /* esp += 0x10 */
  /* 72f378 */ edx = (eax * 8u);
  /* 72f37f */ fa = edx; fb = eax; edx = edx - eax;
  /* 72f381 */ eax = CM_GLOBAL(volatile u32, (0xae23acu));
  /* 72f386 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 8u + 0x1eu));
  /* 72f38b */ eax = (eax + edx * 8u);
  /* 72f38e */ edx = (u32)(frame + 252);
  /* 72f392 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 72f395 */ st32(frame + 140, eax);
  /* 72f396 */ eax = (u32)(frame + 712);
  /* 72f39d */ st32(frame + 136, edx);
  /* 72f39e */ st32(frame + 132, eax);
  /* 72f39f */ st32(frame + 128, ecx);
  /* 72f3a0 */ st32(frame + 124, ecx);
  /* 72f3a1 */ st32(frame + 120, 0x64u);
  /* 72f3a3 */ ecx = (u32)(frame + 1976);
  /* 72f3aa */ st32(frame + 116, 0xa1fbd4u);
  /* 72f3af */ st32(frame + 112, ecx);
  /* 72f3b0 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 112), (const char *)ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f3b5 */ /* esp += 0x20 */
  /* 72f3b8 */ goto L_72fbdd;
L_72f3bd:
  /* 72f3bd */ ecx = CM_GLOBAL(volatile u32, (0xae23a8u));
  /* 72f3c3 */ edx = (edi + edi * 8u);
  /* 72f3c6 */ edx = edx << 4; fa = edx;
  /* 72f3c9 */ esi = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f3cf */ edx = edx + edi; fa = (u32)(edx);
  /* 72f3d1 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72f3d3 */ ecx = (ecx + edx * 2u);
  /* 72f3d6 */ edx = (ebp + ebp * 8u);
  /* 72f3da */ edx = edx << 4; fa = edx;
  /* 72f3dd */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f3df */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72f3e2 */ st32(frame + 140, ecx);
  /* 72f3e3 */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx * 4u + 0x52u));
  /* 72f3e8 */ edx = (esi + edx * 4u);
  /* 72f3eb */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x33u));
  /* 72f3ef */ ecx = (u32)(frame + 252);
  /* 72f3f3 */ edx = edx + 0x38u; fa = (u32)(edx);
  /* 72f3f6 */ st32(frame + 136, ecx);
  /* 72f3f7 */ st32(frame + 132, edx);
  /* 72f3f8 */ edx = (u32)(frame + 1336);
  /* 72f3ff */ st32(frame + 128, edx);
  /* 72f400 */ st32(frame + 124, esi);
  /* 72f401 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f404 */ st32(frame + 120, esi);
  /* 72f405 */ st32(frame + 116, edi);
  /* 72f406 */ st32(frame + 112, edi);
  /* 72f407 */ st32(frame + 108, eax);
  /* 72f408 */ st32(frame + 104, eax);
  /* 72f409 */ eax = (u32)(frame + 1976);
  /* 72f410 */ st32(frame + 100, 0xa1fb00u);
  /* 72f415 */ st32(frame + 96, eax);
  /* 72f416 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f41b */ ebx = ld32(frame + 160);
  /* 72f41f */ esi = ld32(frame + 168);
  /* 72f423 */ /* esp += 0x30 */
  /* 72f426 */ goto L_72fbe1;
L_72f42b:
  /* 72f42b */ eax = CM_GLOBAL(volatile u32, (0xae23a8u));
  /* 72f430 */ edx = (edi + edi * 8u);
  /* 72f433 */ edx = edx << 4; fa = edx;
  /* 72f436 */ st32(frame + 140, 0x2u);
  /* 72f438 */ ecx = (u32)(frame + 712);
  /* 72f43f */ edx = edx + edi; fa = (u32)(edx);
  /* 72f441 */ st32(frame + 136, 0x78u);
  /* 72f443 */ st32(frame + 132, ecx);
  /* 72f444 */ ecx = (eax + edx * 2u);
  /* 72f447 */ st32(frame + 128, ecx);
  /* 72f448 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72f44d */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f452 */ edx = (ebp + ebp * 8u);
  /* 72f456 */ edx = edx << 4; fa = edx;
  /* 72f459 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f45b */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f45d */ /* esp += 0x10 */
  /* 72f460 */ edi = (u32)(frame + 712);
  /* 72f467 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72f46c */ eax = (eax + edx * 4u);
  /* 72f46f */ st32(frame + 140, edi);
  /* 72f470 */ edx = (u32)(s32)(s8)ld8(frame + 166);
  /* 72f475 */ edi = (u32)(frame + 252);
  /* 72f479 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f47c */ st32(frame + 136, edi);
  /* 72f47d */ st32(frame + 132, eax);
  /* 72f47e */ eax = (u32)(frame + 1336);
  /* 72f485 */ st32(frame + 128, eax);
  /* 72f486 */ st32(frame + 124, 0x64u);
  /* 72f488 */ st32(frame + 120, 0x64u);
  /* 72f48a */ st32(frame + 116, ecx);
  /* 72f48b */ st32(frame + 112, ecx);
  /* 72f48c */ st32(frame + 108, edx);
  /* 72f48d */ st32(frame + 104, edx);
  /* 72f48e */ ecx = (u32)(frame + 1976);
  /* 72f495 */ st32(frame + 100, 0xa1f9f0u);
  /* 72f49a */ st32(frame + 96, ecx);
  /* 72f49b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f4a0 */ /* esp += 0x30 */
  /* 72f4a3 */ goto L_72fbdd;
L_72f4a8:
  /* 72f4a8 */ ecx = CM_GLOBAL(volatile u32, (0xae23a8u));
  /* 72f4ae */ edx = (edi + edi * 8u);
  /* 72f4b1 */ edx = edx << 4; fa = edx;
  /* 72f4b4 */ esi = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f4ba */ edx = edx + edi; fa = (u32)(edx);
  /* 72f4bc */ esi = esi + ebp; fa = (u32)(esi);
  /* 72f4be */ ecx = (ecx + edx * 2u);
  /* 72f4c1 */ edx = (ebp + ebp * 8u);
  /* 72f4c5 */ edx = edx << 4; fa = edx;
  /* 72f4c8 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f4ca */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72f4cd */ st32(frame + 140, ecx);
  /* 72f4ce */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx * 4u + 0x52u));
  /* 72f4d3 */ edx = (esi + edx * 4u);
  /* 72f4d6 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x33u));
  /* 72f4da */ ecx = (u32)(frame + 252);
  /* 72f4de */ edx = edx + 0x38u; fa = (u32)(edx);
  /* 72f4e1 */ st32(frame + 136, ecx);
  /* 72f4e2 */ st32(frame + 132, edx);
  /* 72f4e3 */ edx = (u32)(frame + 1336);
  /* 72f4ea */ st32(frame + 128, edx);
  /* 72f4eb */ st32(frame + 124, esi);
  /* 72f4ec */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f4ef */ st32(frame + 120, esi);
  /* 72f4f0 */ st32(frame + 116, edi);
  /* 72f4f1 */ st32(frame + 112, edi);
  /* 72f4f2 */ st32(frame + 108, eax);
  /* 72f4f3 */ st32(frame + 104, eax);
  /* 72f4f4 */ eax = (u32)(frame + 1976);
  /* 72f4fb */ st32(frame + 100, 0xa1f8ecu);
  /* 72f500 */ st32(frame + 96, eax);
  /* 72f501 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f506 */ ebx = ld32(frame + 160);
  /* 72f50a */ esi = ld32(frame + 168);
  /* 72f50e */ /* esp += 0x30 */
  /* 72f511 */ goto L_72fbe1;
L_72f516:
  /* 72f516 */ fa = esi; fb = 0x25u;
  /* 72f519 */ if ((u32)fa != (u32)fb) goto L_72f57f;
  /* 72f51b */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f521 */ ecx = (ebp + ebp * 8u);
  /* 72f525 */ ecx = ecx << 4; fa = ecx;
  /* 72f528 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f52a */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f52c */ edi = (u32)(frame + 6976);
  /* 72f533 */ ecx = (edx + ecx * 4u);
  /* 72f536 */ st32(frame + 140, edi);
  /* 72f537 */ edi = (u32)(frame + 7096);
  /* 72f53e */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x37u));
  /* 72f542 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72f545 */ st32(frame + 136, edi);
  /* 72f546 */ st32(frame + 132, ecx);
  /* 72f547 */ ecx = (u32)(frame + 252);
  /* 72f54b */ st32(frame + 128, ecx);
  /* 72f54c */ ecx = (u32)(frame + 1336);
  /* 72f553 */ st32(frame + 124, ecx);
  /* 72f554 */ st32(frame + 120, 0x64u);
  /* 72f556 */ ecx = (u32)(s32)(s8)ld8(frame + 167);
  /* 72f55b */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f55e */ st32(frame + 116, ecx);
  /* 72f55f */ st32(frame + 112, edx);
  /* 72f560 */ st32(frame + 108, edx);
  /* 72f561 */ st32(frame + 104, 0x64u);
  /* 72f563 */ st32(frame + 100, eax);
  /* 72f564 */ st32(frame + 96, eax);
  /* 72f565 */ edx = (u32)(frame + 1976);
  /* 72f56c */ st32(frame + 92, 0xa1f7b4u);
  /* 72f571 */ st32(frame + 88, edx);
  /* 72f572 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 88), (const char *)ld32(frame + 92), ld32(frame + 96), ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f577 */ /* esp += 0x38 */
  /* 72f57a */ goto L_72fbdd;
L_72f57f:
  /* 72f57f */ fa = esi; fb = 0x1eu;
  /* 72f582 */ if ((u32)fa != (u32)fb) goto L_72f6ca;
  /* 72f588 */ eax = ld32(frame + 176);
  /* 72f58c */ fa = eax & eax;
  /* 72f58e */ if ((u32)fa == 0) goto L_72f633;
  /* 72f594 */ fa = ebx & ebx;
  /* 72f596 */ if ((u32)fa == 0) goto L_72f5c5;
  /* 72f598 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f59e */ eax = (ebp + ebp * 8u);
  /* 72f5a2 */ eax = eax << 4; fa = eax;
  /* 72f5a5 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f5a7 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f5a9 */ edx = (u32)(frame + 252);
  /* 72f5ad */ eax = (ecx + eax * 4u);
  /* 72f5b0 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f5b4 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f5b7 */ st32(frame + 140, eax);
  /* 72f5b8 */ st32(frame + 136, edx);
  /* 72f5b9 */ st32(frame + 132, ecx);
  /* 72f5ba */ st32(frame + 128, ecx);
  /* 72f5bb */ st32(frame + 124, 0xa1f6d8u);
  /* 72f5c0 */ goto L_72fd62;
L_72f5c5:
  /* 72f5c5 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f5ca */ ecx = (ebp + ebp * 8u);
  /* 72f5ce */ ecx = ecx << 4; fa = ecx;
  /* 72f5d1 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f5d3 */ st32(frame + 140, 0x19u);
  /* 72f5d5 */ edx = (u32)(frame + 712);
  /* 72f5dc */ st32(frame + 136, 0x78u);
  /* 72f5de */ esi = (ebp + ecx * 4u);
  /* 72f5e2 */ st32(frame + 132, edx);
  /* 72f5e3 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72f5e7 */ st32(frame + 128, ecx);
  /* 72f5e8 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72f5ed */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f5f3 */ /* esp += 0x10 */
  /* 72f5f6 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72f5fb */ edx = (esi + ecx + 0x38u);
  /* 72f5ff */ ecx = (u32)(frame + 252);
  /* 72f603 */ st32(frame + 140, edx);
  /* 72f604 */ edx = (u32)(frame + 712);
  /* 72f60b */ st32(frame + 136, ecx);
  /* 72f60c */ st32(frame + 132, edx);
  /* 72f60d */ st32(frame + 128, eax);
  /* 72f60e */ st32(frame + 124, eax);
  /* 72f60f */ st32(frame + 120, 0x64u);
  /* 72f611 */ eax = (u32)(frame + 1976);
  /* 72f618 */ st32(frame + 116, 0xa1f5d8u);
  /* 72f61d */ st32(frame + 112, eax);
  /* 72f61e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 112), (const char *)ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f623 */ ebx = ld32(frame + 160);
  /* 72f627 */ esi = ld32(frame + 168);
  /* 72f62b */ /* esp += 0x20 */
  /* 72f62e */ goto L_72fbe1;
L_72f633:
  /* 72f633 */ fa = ebx & ebx;
  /* 72f635 */ if ((u32)fa == 0) goto L_72f667;
  /* 72f637 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f63d */ ecx = (ebp + ebp * 8u);
  /* 72f641 */ ecx = ecx << 4; fa = ecx;
  /* 72f644 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f646 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f648 */ eax = (edx + ecx * 4u);
  /* 72f64b */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72f650 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f653 */ st32(frame + 140, eax);
  /* 72f654 */ eax = (u32)(frame + 252);
  /* 72f658 */ st32(frame + 136, eax);
  /* 72f659 */ st32(frame + 132, ecx);
  /* 72f65a */ st32(frame + 128, ecx);
  /* 72f65b */ st32(frame + 124, 0x64u);
  /* 72f65d */ st32(frame + 120, 0xa1f4f0u);
  /* 72f662 */ goto L_72feb0;
L_72f667:
  /* 72f667 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f66d */ edx = (ebp + ebp * 8u);
  /* 72f671 */ edx = edx << 4; fa = edx;
  /* 72f674 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f676 */ st32(frame + 140, 0x19u);
  /* 72f678 */ eax = (u32)(frame + 712);
  /* 72f67f */ st32(frame + 136, 0x78u);
  /* 72f681 */ esi = (ebp + edx * 4u);
  /* 72f685 */ st32(frame + 132, eax);
  /* 72f686 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 72f68a */ st32(frame + 128, edx);
  /* 72f68b */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72f690 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f696 */ /* esp += 0x10 */
  /* 72f699 */ edx = (u32)(frame + 252);
  /* 72f69d */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72f6a2 */ ecx = (esi + ecx + 0x38u);
  /* 72f6a6 */ st32(frame + 140, ecx);
  /* 72f6a7 */ ecx = (u32)(frame + 712);
  /* 72f6ae */ st32(frame + 136, edx);
  /* 72f6af */ st32(frame + 132, ecx);
  /* 72f6b0 */ st32(frame + 128, eax);
  /* 72f6b1 */ st32(frame + 124, eax);
  /* 72f6b2 */ st32(frame + 120, 0x64u);
  /* 72f6b4 */ st32(frame + 116, 0x64u);
  /* 72f6b6 */ st32(frame + 112, 0x64u);
  /* 72f6b8 */ edx = (u32)(frame + 1976);
  /* 72f6bf */ st32(frame + 108, 0xa1f3e8u);
  /* 72f6c4 */ st32(frame + 104, edx);
  /* 72f6c5 */ goto L_72fd21;
L_72f6ca:
  /* 72f6ca */ fa = esi; fb = 0x7u;
  /* 72f6cd */ if ((u32)fa != (u32)fb) goto L_72f780;
  /* 72f6d3 */ ecx = ld32(frame + 176);
  /* 72f6d7 */ fa = ecx & ecx;
  /* 72f6d9 */ if ((u32)fa == 0) goto L_72f746;
  /* 72f6db */ fa = ebx & ebx;
  /* 72f6dd */ if ((u32)fa == 0) goto L_72f70c;
  /* 72f6df */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f6e5 */ eax = (ebp + ebp * 8u);
  /* 72f6e9 */ eax = eax << 4; fa = eax;
  /* 72f6ec */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f6ee */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f6f0 */ edx = (u32)(frame + 252);
  /* 72f6f4 */ eax = (ecx + eax * 4u);
  /* 72f6f7 */ st32(frame + 140, edx);
  /* 72f6f8 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f6fc */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f6ff */ st32(frame + 136, eax);
  /* 72f700 */ st32(frame + 132, ecx);
  /* 72f701 */ st32(frame + 128, ecx);
  /* 72f702 */ st32(frame + 124, 0xa1f334u);
  /* 72f707 */ goto L_72fd62;
L_72f70c:
  /* 72f70c */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f712 */ ecx = (ebp + ebp * 8u);
  /* 72f716 */ ecx = ecx << 4; fa = ecx;
  /* 72f719 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f71b */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f71d */ edi = (u32)(frame + 252);
  /* 72f721 */ eax = (edx + ecx * 4u);
  /* 72f724 */ st32(frame + 140, edi);
  /* 72f725 */ ecx = CM_GLOBAL(volatile u32, (eax + 0x53u));
  /* 72f728 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f72c */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f730 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f733 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f736 */ st32(frame + 136, eax);
  /* 72f737 */ st32(frame + 132, ecx);
  /* 72f738 */ st32(frame + 128, edx);
  /* 72f739 */ st32(frame + 124, edx);
  /* 72f73a */ st32(frame + 120, esi);
  /* 72f73b */ st32(frame + 116, esi);
  /* 72f73c */ st32(frame + 112, 0xa1f268u);
  /* 72f741 */ goto L_72fba5;
L_72f746:
  /* 72f746 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f74c */ ecx = (ebp + ebp * 8u);
  /* 72f750 */ ecx = ecx << 4; fa = ecx;
  /* 72f753 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f755 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f757 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f75a */ ecx = (edx + ecx * 4u);
  /* 72f75d */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f761 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f764 */ st32(frame + 140, ecx);
  /* 72f765 */ ecx = (u32)(frame + 252);
  /* 72f769 */ st32(frame + 136, ecx);
  /* 72f76a */ ecx = (u32)(frame + 1336);
  /* 72f771 */ st32(frame + 132, ecx);
  /* 72f772 */ st32(frame + 128, edx);
  /* 72f773 */ st32(frame + 124, edx);
  /* 72f774 */ st32(frame + 120, eax);
  /* 72f775 */ st32(frame + 116, eax);
  /* 72f776 */ st32(frame + 112, 0xa1f1b0u);
  /* 72f77b */ goto L_72faef;
L_72f780:
  /* 72f780 */ fa = esi; fb = 0x2u;
  /* 72f783 */ if ((u32)fa != (u32)fb) goto L_72f7d1;
  /* 72f785 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f78b */ ecx = (ebp + ebp * 8u);
  /* 72f78f */ ecx = ecx << 4; fa = ecx;
  /* 72f792 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f794 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f796 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f799 */ ecx = (edx + ecx * 4u);
  /* 72f79c */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f7a0 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f7a3 */ st32(frame + 140, ecx);
  /* 72f7a4 */ ecx = (u32)(frame + 252);
  /* 72f7a8 */ st32(frame + 136, ecx);
  /* 72f7a9 */ ecx = (u32)(frame + 1336);
  /* 72f7b0 */ st32(frame + 132, ecx);
  /* 72f7b1 */ st32(frame + 128, edx);
  /* 72f7b2 */ st32(frame + 124, edx);
  /* 72f7b3 */ st32(frame + 120, 0x64u);
  /* 72f7b5 */ st32(frame + 116, eax);
  /* 72f7b6 */ st32(frame + 112, eax);
  /* 72f7b7 */ st32(frame + 108, 0xa1f0f8u);
L_72f7bc:
  /* 72f7bc */ edx = (u32)(frame + 1976);
  /* 72f7c3 */ st32(frame + 104, edx);
  /* 72f7c4 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f7c9 */ /* esp += 0x28 */
  /* 72f7cc */ goto L_72fbdd;
L_72f7d1:
  /* 72f7d1 */ fa = esi; fb = 0x20u;
  /* 72f7d4 */ if ((u32)fa != (u32)fb) goto L_72f8f9;
  /* 72f7da */ eax = ld32(frame + 176);
  /* 72f7de */ fa = eax; fb = 0x0u; eax = eax - 0x0u;
  /* 72f7e1 */ if ((u32)fa == (u32)fb) goto L_72f8ba;
  /* 72f7e7 */ eax = eax - 1u; fa = eax;
  /* 72f7e8 */ if ((u32)fa == 0) goto L_72f817;
  /* 72f7ea */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f7f0 */ eax = (ebp + ebp * 8u);
  /* 72f7f4 */ eax = eax << 4; fa = eax;
  /* 72f7f7 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f7f9 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f7fb */ edx = (u32)(frame + 252);
  /* 72f7ff */ eax = (ecx + eax * 4u);
  /* 72f802 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f806 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f809 */ st32(frame + 140, eax);
  /* 72f80a */ st32(frame + 136, edx);
  /* 72f80b */ st32(frame + 132, ecx);
  /* 72f80c */ st32(frame + 128, ecx);
  /* 72f80d */ st32(frame + 124, 0xa1f058u);
  /* 72f812 */ goto L_72fd62;
L_72f817:
  /* 72f817 */ fa = ebx & ebx;
  /* 72f819 */ if ((u32)fa == 0) goto L_72f859;
  /* 72f81b */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f821 */ ecx = (ebp + ebp * 8u);
  /* 72f825 */ ecx = ecx << 4; fa = ecx;
  /* 72f828 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f82a */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f82c */ eax = (edx + ecx * 4u);
  /* 72f82f */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72f834 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f837 */ st32(frame + 140, eax);
  /* 72f838 */ eax = (u32)(frame + 252);
  /* 72f83c */ st32(frame + 136, eax);
  /* 72f83d */ st32(frame + 132, ecx);
  /* 72f83e */ st32(frame + 128, ecx);
  /* 72f83f */ ecx = (u32)(frame + 1976);
  /* 72f846 */ st32(frame + 124, 0xa1efb4u);
  /* 72f84b */ st32(frame + 120, ecx);
  /* 72f84c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f851 */ /* esp += 0x18 */
  /* 72f854 */ goto L_72fbdd;
L_72f859:
  /* 72f859 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f85f */ edx = (ebp + ebp * 8u);
  /* 72f863 */ edx = edx << 4; fa = edx;
  /* 72f866 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f868 */ st32(frame + 140, 0x1cu);
  /* 72f86a */ eax = (u32)(frame + 712);
  /* 72f871 */ st32(frame + 136, 0x78u);
  /* 72f873 */ esi = (ebp + edx * 4u);
  /* 72f877 */ st32(frame + 132, eax);
  /* 72f878 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 72f87c */ st32(frame + 128, edx);
  /* 72f87d */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72f882 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f888 */ /* esp += 0x10 */
  /* 72f88b */ edx = (u32)(frame + 252);
  /* 72f88f */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72f894 */ ecx = (esi + ecx + 0x38u);
  /* 72f898 */ st32(frame + 140, ecx);
  /* 72f899 */ ecx = (u32)(frame + 712);
  /* 72f8a0 */ st32(frame + 136, edx);
  /* 72f8a1 */ st32(frame + 132, ecx);
  /* 72f8a2 */ st32(frame + 128, eax);
  /* 72f8a3 */ st32(frame + 124, eax);
  /* 72f8a4 */ st32(frame + 120, 0x64u);
  /* 72f8a6 */ st32(frame + 116, 0x64u);
  /* 72f8a8 */ edx = (u32)(frame + 1976);
  /* 72f8af */ st32(frame + 112, 0xa1eef0u);
  /* 72f8b4 */ st32(frame + 108, edx);
  /* 72f8b5 */ goto L_72fbad;
L_72f8ba:
  /* 72f8ba */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f8c0 */ eax = (ebp + ebp * 8u);
  /* 72f8c4 */ eax = eax << 4; fa = eax;
  /* 72f8c7 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f8c9 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f8cb */ edx = (u32)(frame + 252);
  /* 72f8cf */ eax = (ecx + eax * 4u);
  /* 72f8d2 */ st32(frame + 140, edx);
  /* 72f8d3 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f8d7 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f8da */ st32(frame + 136, eax);
  /* 72f8db */ st32(frame + 132, 0x64u);
  /* 72f8dd */ st32(frame + 128, ecx);
  /* 72f8de */ st32(frame + 124, ecx);
  /* 72f8df */ eax = (u32)(frame + 1976);
  /* 72f8e6 */ st32(frame + 120, 0xa1edf4u);
  /* 72f8eb */ st32(frame + 116, eax);
  /* 72f8ec */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f8f1 */ /* esp += 0x1c */
  /* 72f8f4 */ goto L_72fbdd;
L_72f8f9:
  /* 72f8f9 */ fa = esi; fb = 0x3u;
  /* 72f8fc */ if ((u32)fa != (u32)fb) goto L_72fb04;
  /* 72f902 */ ecx = ld32(frame + 176);
  /* 72f906 */ fa = ecx; fb = esi;
  /* 72f908 */ if ((u32)fa > (u32)fb) goto L_72faba;
  /* 72f90e */ switch (CM_GLOBAL(volatile u32, 0x732bb8 + ecx * 4u)) {
    case 0x72f915: goto L_72f915;
    case 0x72f983: goto L_72f983;
    case 0x72f9bd: goto L_72f9bd;
    case 0x72fa31: goto L_72fa31;
    default: __builtin_unreachable();
  }
L_72f915:
  /* 72f915 */ edx = CM_GLOBAL(volatile u32, (0xae23a8u));
  /* 72f91b */ ecx = (edi + edi * 8u);
  /* 72f91e */ ecx = ecx << 4; fa = ecx;
  /* 72f921 */ esi = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f927 */ ecx = ecx + edi; fa = (u32)(ecx);
  /* 72f929 */ esi = esi + ebp; fa = (u32)(esi);
  /* 72f92b */ ecx = (edx + ecx * 2u);
  /* 72f92e */ edx = (ebp + ebp * 8u);
  /* 72f932 */ edx = edx << 4; fa = edx;
  /* 72f935 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f937 */ ecx = ecx + 0x4u; fa = (u32)(ecx);
  /* 72f93a */ st32(frame + 140, ecx);
  /* 72f93b */ edi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + edx * 4u + 0x52u));
  /* 72f940 */ edx = (esi + edx * 4u);
  /* 72f943 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x33u));
  /* 72f947 */ edx = edx + 0x38u; fa = (u32)(edx);
  /* 72f94a */ ecx = (u32)(frame + 252);
  /* 72f94e */ st32(frame + 136, edx);
  /* 72f94f */ edx = (u32)(frame + 1336);
  /* 72f956 */ st32(frame + 132, ecx);
  /* 72f957 */ st32(frame + 128, edx);
  /* 72f958 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f95b */ st32(frame + 124, esi);
  /* 72f95c */ st32(frame + 120, esi);
  /* 72f95d */ st32(frame + 116, edi);
  /* 72f95e */ st32(frame + 112, edi);
  /* 72f95f */ st32(frame + 108, eax);
  /* 72f960 */ st32(frame + 104, eax);
  /* 72f961 */ eax = (u32)(frame + 1976);
  /* 72f968 */ st32(frame + 100, 0xa1ecc4u);
  /* 72f96d */ st32(frame + 96, eax);
  /* 72f96e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72f973 */ ebx = ld32(frame + 160);
  /* 72f977 */ esi = ld32(frame + 168);
  /* 72f97b */ /* esp += 0x30 */
  /* 72f97e */ goto L_72fbe1;
L_72f983:
  /* 72f983 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f989 */ ecx = (ebp + ebp * 8u);
  /* 72f98d */ ecx = ecx << 4; fa = ecx;
  /* 72f990 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f992 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f994 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72f997 */ ecx = (edx + ecx * 4u);
  /* 72f99a */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72f99e */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72f9a1 */ st32(frame + 140, ecx);
  /* 72f9a2 */ ecx = (u32)(frame + 252);
  /* 72f9a6 */ st32(frame + 136, ecx);
  /* 72f9a7 */ ecx = (u32)(frame + 1336);
  /* 72f9ae */ st32(frame + 132, ecx);
  /* 72f9af */ st32(frame + 128, edx);
  /* 72f9b0 */ st32(frame + 124, edx);
  /* 72f9b1 */ st32(frame + 120, eax);
  /* 72f9b2 */ st32(frame + 116, eax);
  /* 72f9b3 */ st32(frame + 112, 0xa1ebd8u);
  /* 72f9b8 */ goto L_72faef;
L_72f9bd:
  /* 72f9bd */ fa = ebx & ebx;
  /* 72f9bf */ if ((u32)fa == 0) goto L_72f9ee;
  /* 72f9c1 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f9c7 */ eax = (ebp + ebp * 8u);
  /* 72f9cb */ eax = eax << 4; fa = eax;
  /* 72f9ce */ eax = eax + ebp; fa = (u32)(eax);
  /* 72f9d0 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f9d2 */ edx = (u32)(frame + 252);
  /* 72f9d6 */ eax = (ecx + eax * 4u);
  /* 72f9d9 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72f9dd */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72f9e0 */ st32(frame + 140, eax);
  /* 72f9e1 */ st32(frame + 136, edx);
  /* 72f9e2 */ st32(frame + 132, ecx);
  /* 72f9e3 */ st32(frame + 128, ecx);
  /* 72f9e4 */ st32(frame + 124, 0xa1ead4u);
  /* 72f9e9 */ goto L_72fd62;
L_72f9ee:
  /* 72f9ee */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72f9f4 */ ecx = (ebp + ebp * 8u);
  /* 72f9f8 */ ecx = ecx << 4; fa = ecx;
  /* 72f9fb */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72f9fd */ edx = edx + ebp; fa = (u32)(edx);
  /* 72f9ff */ eax = (edx + ecx * 4u);
  /* 72fa02 */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 72fa06 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72fa0a */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72fa0e */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fa11 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72fa14 */ st32(frame + 140, eax);
  /* 72fa15 */ eax = (u32)(frame + 252);
  /* 72fa19 */ st32(frame + 136, eax);
  /* 72fa1a */ st32(frame + 132, ecx);
  /* 72fa1b */ st32(frame + 128, edx);
  /* 72fa1c */ st32(frame + 124, edx);
  /* 72fa1d */ st32(frame + 120, esi);
  /* 72fa1e */ st32(frame + 116, esi);
  /* 72fa1f */ ecx = (u32)(frame + 1976);
  /* 72fa26 */ st32(frame + 112, 0xa1e9b0u);
  /* 72fa2b */ st32(frame + 108, ecx);
  /* 72fa2c */ goto L_72fbad;
L_72fa31:
  /* 72fa31 */ fa = ebx & ebx;
  /* 72fa33 */ if ((u32)fa == 0) goto L_72fa62;
  /* 72fa35 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fa3a */ edx = (ebp + ebp * 8u);
  /* 72fa3e */ edx = edx << 4; fa = edx;
  /* 72fa41 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fa43 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fa45 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72fa4a */ eax = (eax + edx * 4u);
  /* 72fa4d */ edx = (u32)(frame + 252);
  /* 72fa51 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fa54 */ st32(frame + 140, eax);
  /* 72fa55 */ st32(frame + 136, edx);
  /* 72fa56 */ st32(frame + 132, ecx);
  /* 72fa57 */ st32(frame + 128, ecx);
  /* 72fa58 */ st32(frame + 124, 0xa1e8f0u);
  /* 72fa5d */ goto L_72fd62;
L_72fa62:
  /* 72fa62 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fa67 */ ecx = (ebp + ebp * 8u);
  /* 72fa6b */ ecx = ecx << 4; fa = ecx;
  /* 72fa6e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fa70 */ st32(frame + 140, 0x1bu);
  /* 72fa72 */ edx = (u32)(frame + 712);
  /* 72fa79 */ st32(frame + 136, 0x78u);
  /* 72fa7b */ esi = (ebp + ecx * 4u);
  /* 72fa7f */ st32(frame + 132, edx);
  /* 72fa80 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72fa84 */ st32(frame + 128, ecx);
  /* 72fa85 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72fa8a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fa90 */ /* esp += 0x10 */
  /* 72fa93 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72fa98 */ edx = (esi + ecx + 0x38u);
  /* 72fa9c */ ecx = (u32)(frame + 252);
  /* 72faa0 */ st32(frame + 140, edx);
  /* 72faa1 */ edx = (u32)(frame + 712);
  /* 72faa8 */ st32(frame + 136, ecx);
  /* 72faa9 */ st32(frame + 132, edx);
  /* 72faaa */ st32(frame + 128, eax);
  /* 72faab */ st32(frame + 124, eax);
  /* 72faac */ st32(frame + 120, 0x64u);
  /* 72faae */ st32(frame + 116, 0x64u);
  /* 72fab0 */ st32(frame + 112, 0xa1e808u);
  /* 72fab5 */ goto L_72fba5;
L_72faba:
  /* 72faba */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fac0 */ ecx = (ebp + ebp * 8u);
  /* 72fac4 */ ecx = ecx << 4; fa = ecx;
  /* 72fac7 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fac9 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72facb */ eax = (u32)(s32)(s8)(u8)eax;
  /* 72face */ ecx = (edx + ecx * 4u);
  /* 72fad1 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72fad5 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72fad8 */ st32(frame + 140, ecx);
  /* 72fad9 */ ecx = (u32)(frame + 252);
  /* 72fadd */ st32(frame + 136, ecx);
  /* 72fade */ ecx = (u32)(frame + 1336);
  /* 72fae5 */ st32(frame + 132, ecx);
  /* 72fae6 */ st32(frame + 128, edx);
  /* 72fae7 */ st32(frame + 124, edx);
  /* 72fae8 */ st32(frame + 120, eax);
  /* 72fae9 */ st32(frame + 116, eax);
  /* 72faea */ st32(frame + 112, 0xa1e72cu);
L_72faef:
  /* 72faef */ edx = (u32)(frame + 1976);
  /* 72faf6 */ st32(frame + 108, edx);
  /* 72faf7 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fafc */ /* esp += 0x24 */
  /* 72faff */ goto L_72fbdd;
L_72fb04:
  /* 72fb04 */ fa = esi; fb = 0x4u;
  /* 72fb07 */ if ((u32)fa != (u32)fb) goto L_72fc99;
  /* 72fb0d */ eax = ld32(frame + 176);
  /* 72fb11 */ fa = eax; fb = 0x0u; eax = eax - 0x0u;
  /* 72fb14 */ if ((u32)fa == (u32)fb) goto L_72fc69;
  /* 72fb1a */ eax = eax - 1u; fa = eax;
  /* 72fb1b */ if ((u32)fa == 0) goto L_72fbbf;
  /* 72fb21 */ fa = ebx & ebx;
  /* 72fb23 */ if ((u32)fa == 0) goto L_72fb52;
  /* 72fb25 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fb2b */ eax = (ebp + ebp * 8u);
  /* 72fb2f */ eax = eax << 4; fa = eax;
  /* 72fb32 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fb34 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fb36 */ edx = (u32)(frame + 252);
  /* 72fb3a */ eax = (ecx + eax * 4u);
  /* 72fb3d */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72fb41 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fb44 */ st32(frame + 140, eax);
  /* 72fb45 */ st32(frame + 136, edx);
  /* 72fb46 */ st32(frame + 132, ecx);
  /* 72fb47 */ st32(frame + 128, ecx);
  /* 72fb48 */ st32(frame + 124, 0xa1e678u);
  /* 72fb4d */ goto L_72fd62;
L_72fb52:
  /* 72fb52 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fb57 */ ecx = (ebp + ebp * 8u);
  /* 72fb5b */ ecx = ecx << 4; fa = ecx;
  /* 72fb5e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fb60 */ st32(frame + 140, 0x1bu);
  /* 72fb62 */ edx = (u32)(frame + 712);
  /* 72fb69 */ st32(frame + 136, 0x78u);
  /* 72fb6b */ esi = (ebp + ecx * 4u);
  /* 72fb6f */ st32(frame + 132, edx);
  /* 72fb70 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72fb74 */ st32(frame + 128, ecx);
  /* 72fb75 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72fb7a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fb80 */ /* esp += 0x10 */
  /* 72fb83 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72fb88 */ edx = (esi + ecx + 0x38u);
  /* 72fb8c */ ecx = (u32)(frame + 252);
  /* 72fb90 */ st32(frame + 140, edx);
  /* 72fb91 */ edx = (u32)(frame + 712);
  /* 72fb98 */ st32(frame + 136, ecx);
  /* 72fb99 */ st32(frame + 132, edx);
  /* 72fb9a */ st32(frame + 128, eax);
  /* 72fb9b */ st32(frame + 124, eax);
  /* 72fb9c */ st32(frame + 120, 0x64u);
  /* 72fb9e */ st32(frame + 116, 0x64u);
  /* 72fba0 */ st32(frame + 112, 0xa1e5a4u);
L_72fba5:
  /* 72fba5 */ eax = (u32)(frame + 1976);
  /* 72fbac */ st32(frame + 108, eax);
L_72fbad:
  /* 72fbad */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fbb2 */ ebx = ld32(frame + 160);
  /* 72fbb6 */ esi = ld32(frame + 168);
  /* 72fbba */ /* esp += 0x24 */
  /* 72fbbd */ goto L_72fbe1;
L_72fbbf:
  /* 72fbbf */ fa = ebx & ebx;
  /* 72fbc1 */ if ((u32)fa == 0) goto L_72fc3b;
  /* 72fbc3 */ ecx = (u32)(frame + 252);
  /* 72fbc7 */ edx = (u32)(frame + 1976);
  /* 72fbce */ st32(frame + 140, ecx);
  /* 72fbcf */ st32(frame + 136, 0xa1e504u);
  /* 72fbd4 */ st32(frame + 132, edx);
  /* 72fbd5 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
L_72fbda:
  /* 72fbda */ /* esp += 0xc */
L_72fbdd:
  /* 72fbdd */ ebx = ld32(frame + 160);
L_72fbe1:
  /* 72fbe1 */ eax = (u32)(s32)(s16)CM_GLOBAL(volatile u16, (0xb77c7au));
  /* 72fbe8 */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 72fbee */ ecx = (eax + eax * 2u);
  /* 72fbf1 */ eax = ld32(frame + 248);
  /* 72fbf5 */ ecx = ecx << 8; fa = ecx;
  /* 72fbf8 */ eax = eax + edx; fa = (u32)(eax);
  /* 72fbfa */ edx = CM_GLOBAL(volatile u32, (ecx + 0xb74c26u));
  /* 72fc00 */ fa = eax; fb = edx;
  /* 72fc02 */ eax = ld32(frame + 224);
  /* 72fc06 */ if ((u32)fa != (u32)fb) goto L_731421;
  /* 72fc0c */ eax = eax - 1u; fa = eax;
  /* 72fc0d */ if ((u32)fa == 0) goto L_730dbe;
  /* 72fc13 */ eax = eax - 1u; fa = eax;
  /* 72fc14 */ if ((u32)fa == 0) goto L_730a0e;
  /* 72fc1a */ eax = eax - 1u; fa = eax;
  /* 72fc1b */ if ((u32)fa == 0) goto L_7309f4;
L_72fc21:
  /* 72fc21 */ ecx = (u32)(frame + 836);
  /* 72fc28 */ st32(frame + 140, 0xad9c64u);
  /* 72fc2d */ st32(frame + 136, ecx);
  /* 72fc2e */ eax = (u32)cm_fn_00944c9f(ld32(frame + 136), ld32(frame + 140));
  /* 72fc33 */ /* esp += 8 */
  /* 72fc36 */ goto L_731ffc;
L_72fc3b:
  /* 72fc3b */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fc41 */ eax = (ebp + ebp * 8u);
  /* 72fc45 */ eax = eax << 4; fa = eax;
  /* 72fc48 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fc4a */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fc4c */ edx = (u32)(frame + 252);
  /* 72fc50 */ eax = CM_GLOBAL(volatile u32, (ecx + eax * 4u + 0x53u));
  /* 72fc54 */ st32(frame + 140, edx);
  /* 72fc55 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72fc59 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fc5c */ st32(frame + 136, eax);
  /* 72fc5d */ st32(frame + 132, ecx);
  /* 72fc5e */ st32(frame + 128, ecx);
  /* 72fc5f */ st32(frame + 124, 0xa1e448u);
  /* 72fc64 */ goto L_72fd62;
L_72fc69:
  /* 72fc69 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fc6f */ ecx = (ebp + ebp * 8u);
  /* 72fc73 */ ecx = ecx << 4; fa = ecx;
  /* 72fc76 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fc78 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fc7a */ eax = (edx + ecx * 4u);
  /* 72fc7d */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72fc82 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fc85 */ st32(frame + 140, eax);
  /* 72fc86 */ eax = (u32)(frame + 252);
  /* 72fc8a */ st32(frame + 136, eax);
  /* 72fc8b */ st32(frame + 132, ecx);
  /* 72fc8c */ st32(frame + 128, ecx);
  /* 72fc8d */ st32(frame + 124, 0x64u);
  /* 72fc8f */ st32(frame + 120, 0xa1e3a4u);
  /* 72fc94 */ goto L_72feb0;
L_72fc99:
  /* 72fc99 */ fa = esi; fb = 0x5u;
  /* 72fc9c */ if ((u32)fa != (u32)fb) goto L_72fdca;
  /* 72fca2 */ eax = ld32(frame + 176);
  /* 72fca6 */ fa = eax & eax;
  /* 72fca8 */ if ((u32)fa == 0) goto L_72fd36;
  /* 72fcae */ fa = ebx & ebx;
  /* 72fcb0 */ if ((u32)fa == 0) goto L_72fce1;
  /* 72fcb2 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fcb7 */ edx = (ebp + ebp * 8u);
  /* 72fcbb */ edx = edx << 4; fa = edx;
  /* 72fcbe */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fcc0 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fcc2 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72fcc7 */ eax = (eax + edx * 4u);
  /* 72fcca */ edx = (u32)(frame + 252);
  /* 72fcce */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fcd1 */ st32(frame + 140, eax);
  /* 72fcd2 */ st32(frame + 136, edx);
  /* 72fcd3 */ st32(frame + 132, ecx);
  /* 72fcd4 */ st32(frame + 128, ecx);
  /* 72fcd5 */ st32(frame + 124, 0x64u);
  /* 72fcd7 */ st32(frame + 120, 0xa1e2e0u);
  /* 72fcdc */ goto L_72fe01;
L_72fce1:
  /* 72fce1 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fce7 */ ecx = (ebp + ebp * 8u);
  /* 72fceb */ ecx = ecx << 4; fa = ecx;
  /* 72fcee */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fcf0 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fcf2 */ eax = (edx + ecx * 4u);
  /* 72fcf5 */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 72fcf9 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72fcfd */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72fd01 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fd04 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72fd07 */ st32(frame + 140, eax);
  /* 72fd08 */ eax = (u32)(frame + 252);
  /* 72fd0c */ st32(frame + 136, eax);
  /* 72fd0d */ st32(frame + 132, ecx);
  /* 72fd0e */ st32(frame + 128, edx);
  /* 72fd0f */ st32(frame + 124, edx);
  /* 72fd10 */ st32(frame + 120, 0x64u);
  /* 72fd12 */ st32(frame + 116, esi);
  /* 72fd13 */ st32(frame + 112, esi);
  /* 72fd14 */ st32(frame + 108, 0xa1e1fcu);
L_72fd19:
  /* 72fd19 */ ecx = (u32)(frame + 1976);
  /* 72fd20 */ st32(frame + 104, ecx);
L_72fd21:
  /* 72fd21 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fd26 */ /* esp += 0x28 */
L_72fd29:
  /* 72fd29 */ ebx = ld32(frame + 160);
  /* 72fd2d */ esi = ld32(frame + 168);
  /* 72fd31 */ goto L_72fbe1;
L_72fd36:
  /* 72fd36 */ fa = ebx & ebx;
  /* 72fd38 */ if ((u32)fa == 0) goto L_72fd77;
  /* 72fd3a */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fd3f */ edx = (ebp + ebp * 8u);
  /* 72fd43 */ edx = edx << 4; fa = edx;
  /* 72fd46 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fd48 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fd4a */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72fd4f */ eax = (eax + edx * 4u);
  /* 72fd52 */ edx = (u32)(frame + 252);
  /* 72fd56 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fd59 */ st32(frame + 140, eax);
  /* 72fd5a */ st32(frame + 136, edx);
  /* 72fd5b */ st32(frame + 132, ecx);
  /* 72fd5c */ st32(frame + 128, ecx);
  /* 72fd5d */ st32(frame + 124, 0xa1e150u);
L_72fd62:
  /* 72fd62 */ eax = (u32)(frame + 1976);
  /* 72fd69 */ st32(frame + 120, eax);
  /* 72fd6a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fd6f */ /* esp += 0x18 */
  /* 72fd72 */ goto L_72fbdd;
L_72fd77:
  /* 72fd77 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fd7d */ ecx = (ebp + ebp * 8u);
  /* 72fd81 */ ecx = ecx << 4; fa = ecx;
  /* 72fd84 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fd86 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fd88 */ eax = (edx + ecx * 4u);
  /* 72fd8b */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 72fd8f */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 72fd93 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 72fd97 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fd9a */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 72fd9d */ st32(frame + 140, eax);
  /* 72fd9e */ eax = (u32)(frame + 252);
  /* 72fda2 */ st32(frame + 136, eax);
  /* 72fda3 */ st32(frame + 132, ecx);
  /* 72fda4 */ st32(frame + 128, edx);
  /* 72fda5 */ st32(frame + 124, edx);
  /* 72fda6 */ st32(frame + 120, esi);
  /* 72fda7 */ st32(frame + 116, esi);
  /* 72fda8 */ ecx = (u32)(frame + 1976);
  /* 72fdaf */ st32(frame + 112, 0xa1e084u);
  /* 72fdb4 */ st32(frame + 108, ecx);
  /* 72fdb5 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fdba */ ebx = ld32(frame + 160);
  /* 72fdbe */ esi = ld32(frame + 168);
  /* 72fdc2 */ /* esp += 0x24 */
  /* 72fdc5 */ goto L_72fbe1;
L_72fdca:
  /* 72fdca */ fa = esi; fb = 0x6u;
  /* 72fdcd */ if ((u32)fa != (u32)fb) goto L_72fe78;
  /* 72fdd3 */ fa = ebx & ebx;
  /* 72fdd5 */ if ((u32)fa == 0) goto L_72fe16;
  /* 72fdd7 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fddc */ edx = (ebp + ebp * 8u);
  /* 72fde0 */ edx = edx << 4; fa = edx;
  /* 72fde3 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fde5 */ eax = eax + ebp; fa = (u32)(eax);
  /* 72fde7 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 72fdec */ eax = (eax + edx * 4u);
  /* 72fdef */ edx = (u32)(frame + 252);
  /* 72fdf3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fdf6 */ st32(frame + 140, eax);
  /* 72fdf7 */ st32(frame + 136, edx);
  /* 72fdf8 */ st32(frame + 132, ecx);
  /* 72fdf9 */ st32(frame + 128, ecx);
  /* 72fdfa */ st32(frame + 124, 0x64u);
  /* 72fdfc */ st32(frame + 120, 0xa1dfb4u);
L_72fe01:
  /* 72fe01 */ eax = (u32)(frame + 1976);
  /* 72fe08 */ st32(frame + 116, eax);
  /* 72fe09 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72fe0e */ /* esp += 0x1c */
  /* 72fe11 */ goto L_72fbdd;
L_72fe16:
  /* 72fe16 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fe1b */ ecx = (ebp + ebp * 8u);
  /* 72fe1f */ ecx = ecx << 4; fa = ecx;
  /* 72fe22 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fe24 */ st32(frame + 140, 0x1eu);
  /* 72fe26 */ edx = (u32)(frame + 712);
  /* 72fe2d */ st32(frame + 136, 0x78u);
  /* 72fe2f */ esi = (ebp + ecx * 4u);
  /* 72fe33 */ st32(frame + 132, edx);
  /* 72fe34 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 72fe38 */ st32(frame + 128, ecx);
  /* 72fe39 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72fe3e */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fe44 */ /* esp += 0x10 */
  /* 72fe47 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 72fe4c */ edx = (esi + ecx + 0x38u);
  /* 72fe50 */ ecx = (u32)(frame + 252);
  /* 72fe54 */ st32(frame + 140, edx);
  /* 72fe55 */ edx = (u32)(frame + 712);
  /* 72fe5c */ st32(frame + 136, ecx);
  /* 72fe5d */ st32(frame + 132, edx);
  /* 72fe5e */ st32(frame + 128, eax);
  /* 72fe5f */ st32(frame + 124, eax);
  /* 72fe60 */ st32(frame + 120, 0x64u);
  /* 72fe62 */ st32(frame + 116, 0x64u);
  /* 72fe64 */ st32(frame + 112, 0x64u);
  /* 72fe66 */ eax = (u32)(frame + 1976);
  /* 72fe6d */ st32(frame + 108, 0xa1dec0u);
  /* 72fe72 */ st32(frame + 104, eax);
  /* 72fe73 */ goto L_72fd21;
L_72fe78:
  /* 72fe78 */ fa = esi; fb = 0x10u;
  /* 72fe7b */ if ((u32)fa != (u32)fb) goto L_72ff23;
  /* 72fe81 */ fa = ebx & ebx;
  /* 72fe83 */ if ((u32)fa == 0) goto L_72fec5;
  /* 72fe85 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fe8b */ ecx = (ebp + ebp * 8u);
  /* 72fe8f */ ecx = ecx << 4; fa = ecx;
  /* 72fe92 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 72fe94 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fe96 */ eax = (edx + ecx * 4u);
  /* 72fe99 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 72fe9e */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 72fea1 */ st32(frame + 140, eax);
  /* 72fea2 */ eax = (u32)(frame + 252);
  /* 72fea6 */ st32(frame + 136, eax);
  /* 72fea7 */ st32(frame + 132, ecx);
  /* 72fea8 */ st32(frame + 128, ecx);
  /* 72fea9 */ st32(frame + 124, 0x64u);
  /* 72feab */ st32(frame + 120, 0xa1de14u);
L_72feb0:
  /* 72feb0 */ ecx = (u32)(frame + 1976);
  /* 72feb7 */ st32(frame + 116, ecx);
  /* 72feb8 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72febd */ /* esp += 0x1c */
  /* 72fec0 */ goto L_72fbdd;
L_72fec5:
  /* 72fec5 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fecb */ edx = (ebp + ebp * 8u);
  /* 72fecf */ edx = edx << 4; fa = edx;
  /* 72fed2 */ edx = edx + ebp; fa = (u32)(edx);
  /* 72fed4 */ st32(frame + 140, 0x1eu);
  /* 72fed6 */ eax = (u32)(frame + 712);
  /* 72fedd */ st32(frame + 136, 0x78u);
  /* 72fedf */ esi = (ebp + edx * 4u);
  /* 72fee3 */ st32(frame + 132, eax);
  /* 72fee4 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 72fee8 */ st32(frame + 128, edx);
  /* 72fee9 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 72feee */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 72fef3 */ /* esp += 0x10 */
  /* 72fef6 */ ecx = (u32)(frame + 252);
  /* 72fefa */ edx = (u32)(frame + 712);
  /* 72ff01 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + eax + 0x52u));
  /* 72ff06 */ st32(frame + 140, eax);
  /* 72ff07 */ st32(frame + 136, ecx);
  /* 72ff08 */ st32(frame + 132, edx);
  /* 72ff09 */ st32(frame + 128, eax);
  /* 72ff0a */ st32(frame + 124, eax);
  /* 72ff0b */ st32(frame + 120, 0x64u);
  /* 72ff0d */ st32(frame + 116, 0x64u);
  /* 72ff0f */ st32(frame + 112, 0x64u);
  /* 72ff11 */ eax = (u32)(frame + 1976);
  /* 72ff18 */ st32(frame + 108, 0xa1dd44u);
  /* 72ff1d */ st32(frame + 104, eax);
  /* 72ff1e */ goto L_72fd21;
L_72ff23:
  /* 72ff23 */ ecx = (u32)(frame + 252);
  /* 72ff27 */ edx = (u32)(frame + 1976);
  /* 72ff2e */ st32(frame + 140, ecx);
  /* 72ff2f */ st32(frame + 136, 0xa1dcbcu);
  /* 72ff34 */ st32(frame + 132, edx);
  /* 72ff35 */ eax = (u32)cm_fn_00944c9f(ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 72ff3a */ goto L_72fbda;
L_72ff3f:
  /* 72ff3f */ ecx = ld32(frame + 176);
  /* 72ff43 */ ebx = ld32(frame + 160);
  /* 72ff47 */ edx = ld32(frame + 208);
  /* 72ff4b */ edi = ld32(frame + 180);
L_72ff4f:
  /* 72ff4f */ fa = ecx; fb = 0x7u;
  /* 72ff52 */ if ((u32)fa > (u32)fb) goto L_72ff5b;
  /* 72ff54 */ switch (CM_GLOBAL(volatile u32, 0x732bc8 + ecx * 4u)) {
    case 0x7300b3: goto L_7300b3;
    case 0x730136: goto L_730136;
    case 0x730182: goto L_730182;
    case 0x7301b1: goto L_7301b1;
    case 0x7301e0: goto L_7301e0;
    case 0x73027b: goto L_73027b;
    case 0x73031e: goto L_73031e;
    case 0x7303ad: goto L_7303ad;
    default: __builtin_unreachable();
  }
L_72ff5b:
  /* 72ff5b */ ecx = ebx;
  /* 72ff5d */ ecx = ecx & 0x400200u; fa = (u32)(ecx);
  /* 72ff63 */ fa = ecx; fb = 0x400200u;
  /* 72ff69 */ if ((u32)fa == (u32)fb) goto L_730456;
  /* 72ff6f */ ecx = ebx;
  /* 72ff71 */ ecx = ecx & 0x102200u; fa = (u32)(ecx);
  /* 72ff77 */ fa = ecx; fb = 0x102200u;
  /* 72ff7d */ if ((u32)fa == (u32)fb) goto L_730492;
  /* 72ff83 */ ecx = ebx;
  /* 72ff85 */ ecx = ecx & 0x104200u; fa = (u32)(ecx);
  /* 72ff8b */ fa = ecx; fb = 0x104200u;
  /* 72ff91 */ if ((u32)fa == (u32)fb) goto L_7304e8;
  /* 72ff97 */ ecx = ebx;
  /* 72ff99 */ ecx = ecx & 0x100200u; fa = (u32)(ecx);
  /* 72ff9f */ fa = ecx; fb = 0x100200u;
  /* 72ffa5 */ if ((u32)fa == (u32)fb) goto L_73053c;
  /* 72ffab */ ecx = ebx;
  /* 72ffad */ ecx = ecx & 0x480u; fa = (u32)(ecx);
  /* 72ffb3 */ fa = ecx; fb = 0x480u;
  /* 72ffb9 */ if ((u32)fa == (u32)fb) goto L_730578;
  /* 72ffbf */ ecx = ebx;
  /* 72ffc1 */ ecx = ecx & 0x500u; fa = (u32)(ecx);
  /* 72ffc7 */ fa = ecx; fb = 0x500u;
  /* 72ffcd */ if ((u32)fa == (u32)fb) goto L_7305c2;
  /* 72ffd3 */ ecx = ebx;
  /* 72ffd5 */ ecx = ecx & 0x20820u; fa = (u32)(ecx);
  /* 72ffdb */ fa = ecx; fb = 0x20820u;
  /* 72ffe1 */ if ((u32)fa == (u32)fb) goto L_7305fc;
  /* 72ffe7 */ ecx = ebx;
  /* 72ffe9 */ ecx = ecx & 0x1020u; fa = (u32)(ecx);
  /* 72ffef */ fa = ecx; fb = 0x1020u;
  /* 72fff5 */ if ((u32)fa == (u32)fb) goto L_730638;
  /* 72fffb */ ecx = ebx;
  /* 72fffd */ ecx = ecx & 0x20810u; fa = (u32)(ecx);
  /* 730003 */ fa = ecx; fb = 0x20810u;
  /* 730009 */ if ((u32)fa == (u32)fb) goto L_73067e;
  /* 73000f */ ecx = ebx;
  /* 730011 */ ecx = ecx & 0x10001u; fa = (u32)(ecx);
  /* 730017 */ fa = ecx; fb = 0x10001u;
  /* 73001d */ if ((u32)fa == (u32)fb) goto L_73071d;
  /* 730023 */ fa = (u8)ebx & 0x1u;
  /* 730026 */ if ((u8)fa != 0) goto L_7307a9;
  /* 73002c */ ecx = ebx;
  /* 73002e */ ecx = ecx & 0xau; fa = (u32)(ecx);
  /* 730031 */ fa = (u8)ecx; fb = 0xau;
  /* 730034 */ if ((u8)fa == (u8)fb) goto L_730840;
  /* 73003a */ ecx = ebx;
  /* 73003c */ ecx = ecx & 0x8u; fa = (u32)(ecx);
  /* 73003f */ fa = (u8)ecx; fb = 0x8u;
  /* 730042 */ if ((u8)fa == (u8)fb) goto L_730892;
  /* 730048 */ ecx = ebx;
  /* 73004a */ ecx = ecx & 0x2u; fa = (u32)(ecx);
  /* 73004d */ fa = (u8)ecx; fb = 0x2u;
  /* 730050 */ if ((u8)fa != (u8)fb) goto L_73005a;
  /* 730052 */ fa = edi & edi;
  /* 730054 */ if ((u32)fa != 0) goto L_73091e;
L_73005a:
  /* 73005a */ ecx = ebx;
  /* 73005c */ ecx = ecx & 0x4000u; fa = (u32)(ecx);
  /* 730062 */ fa = ecx; fb = 0x4000u;
  /* 730068 */ if ((u32)fa == (u32)fb) goto L_730955;
  /* 73006e */ ecx = ebx;
  /* 730070 */ ecx = ecx & 0x20000u; fa = (u32)(ecx);
  /* 730076 */ fa = ecx; fb = 0x20000u;
  /* 73007c */ if ((u32)fa == (u32)fb) goto L_730982;
  /* 730082 */ ecx = ebx;
  /* 730084 */ ecx = ecx & 0x40000u; fa = (u32)(ecx);
  /* 73008a */ fa = ecx; fb = 0x40000u;
  /* 730090 */ if ((u32)fa != (u32)fb) goto L_73009b;
  /* 730092 */ fa = (u8)ebx & 0x30u;
  /* 730095 */ if ((u8)fa == 0) goto L_7309af;
L_73009b:
  /* 73009b */ ecx = edx;
  /* 73009d */ ecx = ecx & 0x80000007u; fa = (u32)(ecx);
  /* 7300a3 */ if ((s32)fa >= 0) goto L_7300aa;
  /* 7300a5 */ ecx = ecx - 1u; fa = ecx;
  /* 7300a6 */ ecx = ecx | 0xfffffff8u; fa = (u32)(ecx);
  /* 7300a9 */ ecx = ecx + 1u; fa = ecx;
L_7300aa:
  /* 7300aa */ st32(frame + 176, ecx);
  /* 7300ae */ goto L_72ff4f;
L_7300b3:
  /* 7300b3 */ fa = edi & edi;
  /* 7300b5 */ if ((u32)fa == 0) goto L_7300e6;
  /* 7300b7 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7300bc */ edx = (ebp + ebp * 8u);
  /* 7300c0 */ edx = edx << 4; fa = edx;
  /* 7300c3 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7300c5 */ eax = eax + ebp; fa = (u32)(eax);
  /* 7300c7 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 7300cc */ eax = (eax + edx * 4u);
  /* 7300cf */ edx = (u32)(frame + 252);
  /* 7300d3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7300d6 */ st32(frame + 140, edx);
  /* 7300d7 */ st32(frame + 136, eax);
  /* 7300d8 */ st32(frame + 132, 0x64u);
  /* 7300da */ st32(frame + 128, ecx);
  /* 7300db */ st32(frame + 124, ecx);
  /* 7300dc */ st32(frame + 120, 0xa1dbe0u);
  /* 7300e1 */ goto L_7309df;
L_7300e6:
  /* 7300e6 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7300ec */ ecx = (ebp + ebp * 8u);
  /* 7300f0 */ ecx = ecx << 4; fa = ecx;
  /* 7300f3 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7300f5 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7300f7 */ edi = (u32)(frame + 252);
  /* 7300fb */ eax = (edx + ecx * 4u);
  /* 7300fe */ st32(frame + 140, edi);
  /* 7300ff */ ecx = CM_GLOBAL(volatile u32, (eax + 0x53u));
  /* 730102 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730106 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 73010a */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 73010d */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730110 */ st32(frame + 136, eax);
  /* 730111 */ st32(frame + 132, ecx);
  /* 730112 */ st32(frame + 128, 0x64u);
  /* 730114 */ st32(frame + 124, edx);
  /* 730115 */ st32(frame + 120, edx);
  /* 730116 */ st32(frame + 116, esi);
  /* 730117 */ st32(frame + 112, esi);
  /* 730118 */ eax = (u32)(frame + 1976);
  /* 73011f */ st32(frame + 108, 0xa1db04u);
  /* 730124 */ st32(frame + 104, eax);
  /* 730125 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73012a */ esi = ld32(frame + 168);
  /* 73012e */ /* esp += 0x28 */
  /* 730131 */ goto L_72fbe1;
L_730136:
  /* 730136 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73013c */ ecx = (ebp + ebp * 8u);
  /* 730140 */ ecx = ecx << 4; fa = ecx;
  /* 730143 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730145 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730147 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73014a */ ecx = (edx + ecx * 4u);
  /* 73014d */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730151 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730154 */ st32(frame + 140, ecx);
  /* 730155 */ ecx = (u32)(frame + 252);
  /* 730159 */ st32(frame + 136, ecx);
  /* 73015a */ ecx = (u32)(frame + 1336);
  /* 730161 */ st32(frame + 132, ecx);
  /* 730162 */ st32(frame + 128, edx);
  /* 730163 */ st32(frame + 124, edx);
  /* 730164 */ st32(frame + 120, 0x64u);
  /* 730166 */ st32(frame + 116, eax);
  /* 730167 */ st32(frame + 112, eax);
  /* 730168 */ st32(frame + 108, 0xa1da44u);
L_73016d:
  /* 73016d */ edx = (u32)(frame + 1976);
  /* 730174 */ st32(frame + 104, edx);
  /* 730175 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73017a */ /* esp += 0x28 */
  /* 73017d */ goto L_72fbe1;
L_730182:
  /* 730182 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730188 */ eax = (ebp + ebp * 8u);
  /* 73018c */ eax = eax << 4; fa = eax;
  /* 73018f */ eax = eax + ebp; fa = (u32)(eax);
  /* 730191 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730193 */ edx = (u32)(frame + 252);
  /* 730197 */ eax = (ecx + eax * 4u);
  /* 73019a */ st32(frame + 140, edx);
  /* 73019b */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 73019f */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7301a2 */ st32(frame + 136, eax);
  /* 7301a3 */ st32(frame + 132, 0x64u);
  /* 7301a5 */ st32(frame + 128, ecx);
  /* 7301a6 */ st32(frame + 124, ecx);
  /* 7301a7 */ st32(frame + 120, 0xa1d98cu);
  /* 7301ac */ goto L_7309df;
L_7301b1:
  /* 7301b1 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7301b7 */ ecx = (ebp + ebp * 8u);
  /* 7301bb */ ecx = ecx << 4; fa = ecx;
  /* 7301be */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7301c0 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7301c2 */ eax = (edx + ecx * 4u);
  /* 7301c5 */ edx = (u32)(frame + 252);
  /* 7301c9 */ st32(frame + 140, edx);
  /* 7301ca */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7301ce */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7301d1 */ st32(frame + 136, eax);
  /* 7301d2 */ st32(frame + 132, 0x64u);
  /* 7301d4 */ st32(frame + 128, ecx);
  /* 7301d5 */ st32(frame + 124, ecx);
  /* 7301d6 */ st32(frame + 120, 0xa1d8c8u);
  /* 7301db */ goto L_7309df;
L_7301e0:
  /* 7301e0 */ fa = edi & edi;
  /* 7301e2 */ ecx = (ebp + ebp * 8u);
  /* 7301e6 */ if ((u32)fa == 0) goto L_730213;
  /* 7301e8 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7301ee */ ecx = ecx << 4; fa = ecx;
  /* 7301f1 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7301f3 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7301f5 */ eax = (edx + ecx * 4u);
  /* 7301f8 */ edx = (u32)(frame + 252);
  /* 7301fc */ st32(frame + 140, edx);
  /* 7301fd */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730201 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730204 */ st32(frame + 136, eax);
  /* 730205 */ st32(frame + 132, 0x64u);
  /* 730207 */ st32(frame + 128, ecx);
  /* 730208 */ st32(frame + 124, ecx);
  /* 730209 */ st32(frame + 120, 0xa1d838u);
  /* 73020e */ goto L_7309df;
L_730213:
  /* 730213 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730218 */ st32(frame + 140, 0x1eu);
  /* 73021a */ ecx = ecx << 4; fa = ecx;
  /* 73021d */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73021f */ edx = (u32)(frame + 712);
  /* 730226 */ st32(frame + 136, 0x78u);
  /* 730228 */ st32(frame + 132, edx);
  /* 730229 */ esi = (ebp + ecx * 4u);
  /* 73022d */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 730231 */ st32(frame + 128, ecx);
  /* 730232 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 730237 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73023d */ /* esp += 0x10 */
  /* 730240 */ edx = (u32)(frame + 252);
  /* 730244 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 730249 */ st32(frame + 140, edx);
  /* 73024a */ ecx = (esi + ecx + 0x38u);
  /* 73024e */ edx = (u32)(frame + 712);
  /* 730255 */ st32(frame + 136, ecx);
  /* 730256 */ st32(frame + 132, edx);
  /* 730257 */ st32(frame + 128, 0x64u);
  /* 730259 */ st32(frame + 124, eax);
  /* 73025a */ st32(frame + 120, eax);
  /* 73025b */ st32(frame + 116, 0x64u);
  /* 73025d */ eax = (u32)(frame + 1976);
  /* 730264 */ st32(frame + 112, 0xa1d78cu);
  /* 730269 */ st32(frame + 108, eax);
  /* 73026a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73026f */ esi = ld32(frame + 168);
  /* 730273 */ /* esp += 0x24 */
  /* 730276 */ goto L_72fbe1;
L_73027b:
  /* 73027b */ fa = edi & edi;
  /* 73027d */ ecx = (ebp + ebp * 8u);
  /* 730281 */ if ((u32)fa == 0) goto L_7302c8;
  /* 730283 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730289 */ ecx = ecx << 4; fa = ecx;
  /* 73028c */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73028e */ edx = edx + ebp; fa = (u32)(edx);
  /* 730290 */ eax = (edx + ecx * 4u);
  /* 730293 */ edx = (u32)(frame + 252);
  /* 730297 */ st32(frame + 140, edx);
  /* 730298 */ edx = (u32)(frame + 592);
  /* 73029f */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7302a3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7302a6 */ st32(frame + 136, edx);
  /* 7302a7 */ st32(frame + 132, eax);
  /* 7302a8 */ st32(frame + 128, 0x64u);
  /* 7302aa */ st32(frame + 124, 0x64u);
  /* 7302ac */ st32(frame + 120, ecx);
  /* 7302ad */ st32(frame + 116, ecx);
  /* 7302ae */ st32(frame + 112, 0xa1d690u);
L_7302b3:
  /* 7302b3 */ eax = (u32)(frame + 1976);
  /* 7302ba */ st32(frame + 108, eax);
  /* 7302bb */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7302c0 */ /* esp += 0x24 */
  /* 7302c3 */ goto L_72fbe1;
L_7302c8:
  /* 7302c8 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7302ce */ edi = (u32)(frame + 252);
  /* 7302d2 */ ecx = ecx << 4; fa = ecx;
  /* 7302d5 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7302d7 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7302d9 */ st32(frame + 140, edi);
  /* 7302da */ edi = (u32)(frame + 592);
  /* 7302e1 */ eax = (edx + ecx * 4u);
  /* 7302e4 */ st32(frame + 136, edi);
  /* 7302e5 */ ecx = CM_GLOBAL(volatile u32, (eax + 0x53u));
  /* 7302e8 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7302ec */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 7302f0 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7302f3 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 7302f6 */ st32(frame + 132, eax);
  /* 7302f7 */ st32(frame + 128, ecx);
  /* 7302f8 */ st32(frame + 124, 0x64u);
  /* 7302fa */ st32(frame + 120, 0x64u);
  /* 7302fc */ st32(frame + 116, edx);
  /* 7302fd */ st32(frame + 112, edx);
  /* 7302fe */ st32(frame + 108, esi);
  /* 7302ff */ st32(frame + 104, esi);
  /* 730300 */ eax = (u32)(frame + 1976);
  /* 730307 */ st32(frame + 100, 0xa1d578u);
  /* 73030c */ st32(frame + 96, eax);
  /* 73030d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 730312 */ esi = ld32(frame + 168);
  /* 730316 */ /* esp += 0x30 */
  /* 730319 */ goto L_72fbe1;
L_73031e:
  /* 73031e */ fa = edi & edi;
  /* 730320 */ ecx = (ebp + ebp * 8u);
  /* 730324 */ if ((u32)fa == 0) goto L_730359;
  /* 730326 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73032c */ ecx = ecx << 4; fa = ecx;
  /* 73032f */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730331 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730333 */ eax = (edx + ecx * 4u);
  /* 730336 */ edx = (u32)(frame + 252);
  /* 73033a */ st32(frame + 140, edx);
  /* 73033b */ edx = (u32)(frame + 592);
  /* 730342 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730346 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730349 */ st32(frame + 136, edx);
  /* 73034a */ st32(frame + 132, eax);
  /* 73034b */ st32(frame + 128, 0x64u);
  /* 73034d */ st32(frame + 124, ecx);
  /* 73034e */ st32(frame + 120, ecx);
  /* 73034f */ st32(frame + 116, 0xa1d470u);
  /* 730354 */ goto L_7303e3;
L_730359:
  /* 730359 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73035f */ edi = (u32)(frame + 252);
  /* 730363 */ ecx = ecx << 4; fa = ecx;
  /* 730366 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730368 */ edx = edx + ebp; fa = (u32)(edx);
  /* 73036a */ st32(frame + 140, edi);
  /* 73036b */ edi = (u32)(frame + 592);
  /* 730372 */ eax = (edx + ecx * 4u);
  /* 730375 */ st32(frame + 136, edi);
  /* 730376 */ ecx = CM_GLOBAL(volatile u32, (eax + 0x53u));
  /* 730379 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 73037d */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730381 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730384 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730387 */ st32(frame + 132, eax);
  /* 730388 */ st32(frame + 128, ecx);
  /* 730389 */ st32(frame + 124, 0x64u);
  /* 73038b */ st32(frame + 120, edx);
  /* 73038c */ st32(frame + 116, edx);
  /* 73038d */ st32(frame + 112, esi);
  /* 73038e */ st32(frame + 108, esi);
  /* 73038f */ st32(frame + 104, 0xa1d34cu);
L_730394:
  /* 730394 */ eax = (u32)(frame + 1976);
  /* 73039b */ st32(frame + 100, eax);
  /* 73039c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 100), (const char *)ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7303a1 */ esi = ld32(frame + 168);
  /* 7303a5 */ /* esp += 0x2c */
  /* 7303a8 */ goto L_72fbe1;
L_7303ad:
  /* 7303ad */ fa = edi & edi;
  /* 7303af */ ecx = (ebp + ebp * 8u);
  /* 7303b3 */ if ((u32)fa == 0) goto L_7303f8;
  /* 7303b5 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7303bb */ ecx = ecx << 4; fa = ecx;
  /* 7303be */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7303c0 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7303c2 */ eax = (edx + ecx * 4u);
  /* 7303c5 */ edx = (u32)(frame + 252);
  /* 7303c9 */ st32(frame + 140, edx);
  /* 7303ca */ edx = (u32)(frame + 592);
  /* 7303d1 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7303d5 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7303d8 */ st32(frame + 136, edx);
  /* 7303d9 */ st32(frame + 132, eax);
  /* 7303da */ st32(frame + 128, 0x64u);
  /* 7303dc */ st32(frame + 124, ecx);
  /* 7303dd */ st32(frame + 120, ecx);
  /* 7303de */ st32(frame + 116, 0xa1d20cu);
L_7303e3:
  /* 7303e3 */ eax = (u32)(frame + 1976);
  /* 7303ea */ st32(frame + 112, eax);
  /* 7303eb */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 112), (const char *)ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7303f0 */ /* esp += 0x20 */
  /* 7303f3 */ goto L_72fbe1;
L_7303f8:
  /* 7303f8 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7303fd */ st32(frame + 140, 0x1du);
  /* 7303ff */ ecx = ecx << 4; fa = ecx;
  /* 730402 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730404 */ edx = (u32)(frame + 712);
  /* 73040b */ st32(frame + 136, 0x78u);
  /* 73040d */ st32(frame + 132, edx);
  /* 73040e */ esi = (ebp + ecx * 4u);
  /* 730412 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 730416 */ st32(frame + 128, ecx);
  /* 730417 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73041c */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730422 */ /* esp += 0x10 */
  /* 730425 */ edx = (u32)(frame + 252);
  /* 730429 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 73042e */ st32(frame + 140, edx);
  /* 73042f */ edx = (u32)(frame + 592);
  /* 730436 */ st32(frame + 136, edx);
  /* 730437 */ ecx = (esi + ecx + 0x38u);
  /* 73043b */ edx = (u32)(frame + 712);
  /* 730442 */ st32(frame + 132, ecx);
  /* 730443 */ st32(frame + 128, edx);
  /* 730444 */ st32(frame + 124, 0x64u);
  /* 730446 */ st32(frame + 120, eax);
  /* 730447 */ st32(frame + 116, eax);
  /* 730448 */ st32(frame + 112, 0x64u);
  /* 73044a */ st32(frame + 108, 0x64u);
  /* 73044c */ st32(frame + 104, 0xa1d0a8u);
  /* 730451 */ goto L_730394;
L_730456:
  /* 730456 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73045c */ ecx = (ebp + ebp * 8u);
  /* 730460 */ ecx = ecx << 4; fa = ecx;
  /* 730463 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730465 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730467 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73046a */ ecx = (edx + ecx * 4u);
  /* 73046d */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730471 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730474 */ st32(frame + 140, ecx);
  /* 730475 */ ecx = (u32)(frame + 252);
  /* 730479 */ st32(frame + 136, ecx);
  /* 73047a */ ecx = (u32)(frame + 1336);
  /* 730481 */ st32(frame + 132, ecx);
  /* 730482 */ st32(frame + 128, 0x64u);
  /* 730484 */ st32(frame + 124, edx);
  /* 730485 */ st32(frame + 120, edx);
  /* 730486 */ st32(frame + 116, eax);
  /* 730487 */ st32(frame + 112, eax);
  /* 730488 */ st32(frame + 108, 0xa1cfd4u);
  /* 73048d */ goto L_73016d;
L_730492:
  /* 730492 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730498 */ ecx = (ebp + ebp * 8u);
  /* 73049c */ ecx = ecx << 4; fa = ecx;
  /* 73049f */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7304a1 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7304a3 */ edi = (u32)(frame + 452);
  /* 7304aa */ ecx = (edx + ecx * 4u);
  /* 7304ad */ st32(frame + 140, edi);
  /* 7304ae */ eax = (u32)(s32)(s8)(u8)eax;
  /* 7304b1 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 7304b5 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 7304b8 */ st32(frame + 136, ecx);
  /* 7304b9 */ ecx = (u32)(frame + 252);
  /* 7304bd */ st32(frame + 132, ecx);
  /* 7304be */ ecx = (u32)(frame + 1336);
  /* 7304c5 */ st32(frame + 128, ecx);
  /* 7304c6 */ st32(frame + 124, 0x64u);
  /* 7304c8 */ st32(frame + 120, edx);
  /* 7304c9 */ st32(frame + 116, edx);
  /* 7304ca */ st32(frame + 112, 0x64u);
  /* 7304cc */ st32(frame + 108, eax);
  /* 7304cd */ st32(frame + 104, eax);
  /* 7304ce */ st32(frame + 100, 0xa1ce94u);
L_7304d3:
  /* 7304d3 */ edx = (u32)(frame + 1976);
  /* 7304da */ st32(frame + 96, edx);
  /* 7304db */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 96), (const char *)ld32(frame + 100), ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7304e0 */ /* esp += 0x30 */
  /* 7304e3 */ goto L_72fbe1;
L_7304e8:
  /* 7304e8 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7304ee */ ecx = (ebp + ebp * 8u);
  /* 7304f2 */ ecx = ecx << 4; fa = ecx;
  /* 7304f5 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7304f7 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7304f9 */ edi = (u32)(frame + 452);
  /* 730500 */ ecx = (edx + ecx * 4u);
  /* 730503 */ st32(frame + 140, edi);
  /* 730504 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 730507 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 73050b */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 73050e */ st32(frame + 136, ecx);
  /* 73050f */ ecx = (u32)(frame + 252);
  /* 730513 */ st32(frame + 132, ecx);
  /* 730514 */ ecx = (u32)(frame + 1336);
  /* 73051b */ st32(frame + 128, ecx);
  /* 73051c */ st32(frame + 124, edx);
  /* 73051d */ st32(frame + 120, edx);
  /* 73051e */ st32(frame + 116, 0x64u);
  /* 730520 */ st32(frame + 112, eax);
  /* 730521 */ st32(frame + 108, eax);
  /* 730522 */ edx = (u32)(frame + 1976);
  /* 730529 */ st32(frame + 104, 0xa1cd30u);
  /* 73052e */ st32(frame + 100, edx);
  /* 73052f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 100), (const char *)ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 730534 */ /* esp += 0x2c */
  /* 730537 */ goto L_72fbe1;
L_73053c:
  /* 73053c */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730542 */ ecx = (ebp + ebp * 8u);
  /* 730546 */ ecx = ecx << 4; fa = ecx;
  /* 730549 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73054b */ edx = edx + ebp; fa = (u32)(edx);
  /* 73054d */ eax = (u32)(s32)(s8)(u8)eax;
  /* 730550 */ ecx = (edx + ecx * 4u);
  /* 730553 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730557 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 73055a */ st32(frame + 140, ecx);
  /* 73055b */ ecx = (u32)(frame + 252);
  /* 73055f */ st32(frame + 136, ecx);
  /* 730560 */ ecx = (u32)(frame + 1336);
  /* 730567 */ st32(frame + 132, ecx);
  /* 730568 */ st32(frame + 128, edx);
  /* 730569 */ st32(frame + 124, edx);
  /* 73056a */ st32(frame + 120, 0x64u);
  /* 73056c */ st32(frame + 116, eax);
  /* 73056d */ st32(frame + 112, eax);
  /* 73056e */ st32(frame + 108, 0xa1cc68u);
  /* 730573 */ goto L_73016d;
L_730578:
  /* 730578 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73057e */ ecx = (ebp + ebp * 8u);
  /* 730582 */ ecx = ecx << 4; fa = ecx;
  /* 730585 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730587 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730589 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73058c */ ecx = (edx + ecx * 4u);
  /* 73058f */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730593 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730596 */ st32(frame + 140, ecx);
  /* 730597 */ ecx = (u32)(frame + 252);
  /* 73059b */ st32(frame + 136, ecx);
  /* 73059c */ ecx = (u32)(frame + 1336);
  /* 7305a3 */ st32(frame + 132, ecx);
  /* 7305a4 */ st32(frame + 128, edx);
  /* 7305a5 */ st32(frame + 124, edx);
  /* 7305a6 */ st32(frame + 120, eax);
  /* 7305a7 */ st32(frame + 116, eax);
  /* 7305a8 */ edx = (u32)(frame + 1976);
  /* 7305af */ st32(frame + 112, 0xa1cb84u);
  /* 7305b4 */ st32(frame + 108, edx);
  /* 7305b5 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7305ba */ /* esp += 0x24 */
  /* 7305bd */ goto L_72fbe1;
L_7305c2:
  /* 7305c2 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7305c8 */ ecx = (ebp + ebp * 8u);
  /* 7305cc */ ecx = ecx << 4; fa = ecx;
  /* 7305cf */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7305d1 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7305d3 */ edi = (u32)(frame + 252);
  /* 7305d7 */ ecx = (edx + ecx * 4u);
  /* 7305da */ st32(frame + 140, edi);
  /* 7305db */ eax = (u32)(s32)(s8)(u8)eax;
  /* 7305de */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 7305e2 */ edi = (u32)(frame + 1336);
  /* 7305e9 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 7305ec */ st32(frame + 136, edi);
  /* 7305ed */ st32(frame + 132, ecx);
  /* 7305ee */ st32(frame + 128, eax);
  /* 7305ef */ st32(frame + 124, eax);
  /* 7305f0 */ st32(frame + 120, edx);
  /* 7305f1 */ st32(frame + 116, edx);
  /* 7305f2 */ st32(frame + 112, 0xa1c9ecu);
  /* 7305f7 */ goto L_7302b3;
L_7305fc:
  /* 7305fc */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730602 */ ecx = (ebp + ebp * 8u);
  /* 730606 */ ecx = ecx << 4; fa = ecx;
  /* 730609 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73060b */ edx = edx + ebp; fa = (u32)(edx);
  /* 73060d */ edi = (u32)(frame + 1336);
  /* 730614 */ ecx = (edx + ecx * 4u);
  /* 730617 */ st32(frame + 140, edi);
  /* 730618 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73061b */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 73061f */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730622 */ st32(frame + 136, ecx);
  /* 730623 */ ecx = (u32)(frame + 252);
  /* 730627 */ st32(frame + 132, ecx);
  /* 730628 */ st32(frame + 128, eax);
  /* 730629 */ st32(frame + 124, eax);
  /* 73062a */ st32(frame + 120, edx);
  /* 73062b */ st32(frame + 116, edx);
  /* 73062c */ st32(frame + 112, 0x64u);
  /* 73062e */ st32(frame + 108, 0xa1c8e8u);
  /* 730633 */ goto L_73016d;
L_730638:
  /* 730638 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73063e */ ecx = (ebp + ebp * 8u);
  /* 730642 */ ecx = ecx << 4; fa = ecx;
  /* 730645 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730647 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730649 */ edi = (u32)(frame + 452);
  /* 730650 */ ecx = (edx + ecx * 4u);
  /* 730653 */ st32(frame + 140, edi);
  /* 730654 */ edi = (u32)(frame + 1336);
  /* 73065b */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 73065f */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730662 */ st32(frame + 136, edi);
  /* 730663 */ st32(frame + 132, ecx);
  /* 730664 */ ecx = (u32)(frame + 252);
  /* 730668 */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73066b */ st32(frame + 128, ecx);
  /* 73066c */ st32(frame + 124, 0x64u);
  /* 73066e */ st32(frame + 120, eax);
  /* 73066f */ st32(frame + 116, eax);
  /* 730670 */ st32(frame + 112, edx);
  /* 730671 */ st32(frame + 108, edx);
  /* 730672 */ st32(frame + 104, 0x64u);
  /* 730674 */ st32(frame + 100, 0xa1c7b4u);
  /* 730679 */ goto L_7304d3;
L_73067e:
  /* 73067e */ fa = edi & edi;
  /* 730680 */ if ((u32)fa == 0) goto L_7306b1;
  /* 730682 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730688 */ eax = (ebp + ebp * 8u);
  /* 73068c */ eax = eax << 4; fa = eax;
  /* 73068f */ eax = eax + ebp; fa = (u32)(eax);
  /* 730691 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730693 */ edx = (u32)(frame + 252);
  /* 730697 */ eax = (ecx + eax * 4u);
  /* 73069a */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 73069e */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7306a1 */ st32(frame + 140, eax);
  /* 7306a2 */ st32(frame + 136, edx);
  /* 7306a3 */ st32(frame + 132, ecx);
  /* 7306a4 */ st32(frame + 128, ecx);
  /* 7306a5 */ st32(frame + 124, 0x64u);
  /* 7306a7 */ st32(frame + 120, 0xa1c6bcu);
  /* 7306ac */ goto L_7309df;
L_7306b1:
  /* 7306b1 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7306b6 */ ecx = (ebp + ebp * 8u);
  /* 7306ba */ ecx = ecx << 4; fa = ecx;
  /* 7306bd */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7306bf */ st32(frame + 140, 0x1du);
  /* 7306c1 */ edx = (u32)(frame + 712);
  /* 7306c8 */ st32(frame + 136, 0x78u);
  /* 7306ca */ esi = (ebp + ecx * 4u);
  /* 7306ce */ st32(frame + 132, edx);
  /* 7306cf */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 7306d3 */ st32(frame + 128, ecx);
  /* 7306d4 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7306d9 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7306df */ /* esp += 0x10 */
  /* 7306e2 */ edx = (u32)(frame + 712);
  /* 7306e9 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 7306ee */ st32(frame + 140, edx);
  /* 7306ef */ ecx = (esi + ecx + 0x38u);
  /* 7306f3 */ edx = (u32)(frame + 252);
  /* 7306f7 */ st32(frame + 136, ecx);
  /* 7306f8 */ st32(frame + 132, edx);
  /* 7306f9 */ st32(frame + 128, 0x64u);
  /* 7306fb */ st32(frame + 124, eax);
  /* 7306fc */ st32(frame + 120, eax);
  /* 7306fd */ st32(frame + 116, 0x64u);
  /* 7306ff */ eax = (u32)(frame + 1976);
  /* 730706 */ st32(frame + 112, 0xa1c5b0u);
  /* 73070b */ st32(frame + 108, eax);
  /* 73070c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 730711 */ esi = ld32(frame + 168);
  /* 730715 */ /* esp += 0x24 */
  /* 730718 */ goto L_72fbe1;
L_73071d:
  /* 73071d */ fa = edi & edi;
  /* 73071f */ ecx = (ebp + ebp * 8u);
  /* 730723 */ if ((u32)fa == 0) goto L_730756;
  /* 730725 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73072b */ ecx = ecx << 4; fa = ecx;
  /* 73072e */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730730 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730732 */ eax = (edx + ecx * 4u);
  /* 730735 */ edx = (u32)(frame + 452);
  /* 73073c */ st32(frame + 140, edx);
  /* 73073d */ edx = (u32)(frame + 252);
  /* 730741 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730745 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730748 */ st32(frame + 136, edx);
  /* 730749 */ st32(frame + 132, eax);
  /* 73074a */ st32(frame + 128, ecx);
  /* 73074b */ st32(frame + 124, ecx);
  /* 73074c */ st32(frame + 120, 0xa1c480u);
  /* 730751 */ goto L_7309df;
L_730756:
  /* 730756 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73075c */ edi = (u32)(frame + 452);
  /* 730763 */ ecx = ecx << 4; fa = ecx;
  /* 730766 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730768 */ edx = edx + ebp; fa = (u32)(edx);
  /* 73076a */ st32(frame + 140, edi);
  /* 73076b */ eax = (edx + ecx * 4u);
  /* 73076e */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 730772 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730776 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 73077a */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 73077d */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730780 */ st32(frame + 136, ecx);
  /* 730781 */ ecx = (u32)(frame + 252);
  /* 730785 */ st32(frame + 132, ecx);
  /* 730786 */ st32(frame + 128, eax);
  /* 730787 */ st32(frame + 124, edx);
  /* 730788 */ st32(frame + 120, edx);
  /* 730789 */ st32(frame + 116, esi);
  /* 73078a */ st32(frame + 112, esi);
  /* 73078b */ edx = (u32)(frame + 1976);
  /* 730792 */ st32(frame + 108, 0xa1c334u);
  /* 730797 */ st32(frame + 104, edx);
  /* 730798 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73079d */ esi = ld32(frame + 168);
  /* 7307a1 */ /* esp += 0x28 */
  /* 7307a4 */ goto L_72fbe1;
L_7307a9:
  /* 7307a9 */ fa = edi & edi;
  /* 7307ab */ if ((u32)fa == 0) goto L_7307e2;
  /* 7307ad */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7307b3 */ eax = (ebp + ebp * 8u);
  /* 7307b7 */ eax = eax << 4; fa = eax;
  /* 7307ba */ eax = eax + ebp; fa = (u32)(eax);
  /* 7307bc */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7307be */ edx = (u32)(frame + 452);
  /* 7307c5 */ eax = (ecx + eax * 4u);
  /* 7307c8 */ st32(frame + 140, edx);
  /* 7307c9 */ edx = (u32)(frame + 252);
  /* 7307cd */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7307d1 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7307d4 */ st32(frame + 136, edx);
  /* 7307d5 */ st32(frame + 132, eax);
  /* 7307d6 */ st32(frame + 128, ecx);
  /* 7307d7 */ st32(frame + 124, ecx);
  /* 7307d8 */ st32(frame + 120, 0xa1c204u);
  /* 7307dd */ goto L_7309df;
L_7307e2:
  /* 7307e2 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7307e7 */ ecx = (ebp + ebp * 8u);
  /* 7307eb */ ecx = ecx << 4; fa = ecx;
  /* 7307ee */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7307f0 */ st32(frame + 140, 0x1eu);
  /* 7307f2 */ edx = (u32)(frame + 712);
  /* 7307f9 */ st32(frame + 136, 0x78u);
  /* 7307fb */ esi = (ebp + ecx * 4u);
  /* 7307ff */ st32(frame + 132, edx);
  /* 730800 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 730804 */ st32(frame + 128, ecx);
  /* 730805 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73080a */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730810 */ /* esp += 0x10 */
  /* 730813 */ edx = (u32)(frame + 452);
  /* 73081a */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 73081f */ st32(frame + 140, edx);
  /* 730820 */ edx = (u32)(frame + 712);
  /* 730827 */ st32(frame + 136, edx);
  /* 730828 */ edx = (u32)(frame + 252);
  /* 73082c */ ecx = (esi + ecx + 0x38u);
  /* 730830 */ st32(frame + 132, edx);
  /* 730831 */ st32(frame + 128, ecx);
  /* 730832 */ st32(frame + 124, 0x64u);
  /* 730834 */ st32(frame + 120, eax);
  /* 730835 */ st32(frame + 116, eax);
  /* 730836 */ st32(frame + 112, 0xa1c0b8u);
  /* 73083b */ goto L_730905;
L_730840:
  /* 730840 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730846 */ ecx = (ebp + ebp * 8u);
  /* 73084a */ ecx = ecx << 4; fa = ecx;
  /* 73084d */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73084f */ edx = edx + ebp; fa = (u32)(edx);
  /* 730851 */ edi = (u32)(frame + 452);
  /* 730858 */ st32(frame + 140, edi);
  /* 730859 */ ecx = (edx + ecx * 4u);
  /* 73085c */ edi = (u32)(frame + 1336);
  /* 730863 */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 730867 */ st32(frame + 136, edi);
  /* 730868 */ edi = (u32)(frame + 252);
  /* 73086c */ eax = (u32)(s32)(s8)(u8)eax;
  /* 73086f */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 730872 */ st32(frame + 132, edi);
  /* 730873 */ st32(frame + 128, ecx);
  /* 730874 */ st32(frame + 124, eax);
  /* 730875 */ st32(frame + 120, eax);
  /* 730876 */ st32(frame + 116, edx);
  /* 730877 */ st32(frame + 112, edx);
  /* 730878 */ eax = (u32)(frame + 1976);
  /* 73087f */ st32(frame + 108, 0xa1bf7cu);
  /* 730884 */ st32(frame + 104, eax);
  /* 730885 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 104), (const char *)ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73088a */ /* esp += 0x28 */
  /* 73088d */ goto L_72fbe1;
L_730892:
  /* 730892 */ fa = edi & edi;
  /* 730894 */ ecx = (ebp + ebp * 8u);
  /* 730898 */ if ((u32)fa == 0) goto L_7308d3;
  /* 73089a */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7308a0 */ ecx = ecx << 4; fa = ecx;
  /* 7308a3 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7308a5 */ edx = edx + ebp; fa = (u32)(edx);
  /* 7308a7 */ eax = (edx + ecx * 4u);
  /* 7308aa */ edx = (u32)(frame + 252);
  /* 7308ae */ st32(frame + 140, edx);
  /* 7308af */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7308b3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7308b6 */ st32(frame + 136, eax);
  /* 7308b7 */ st32(frame + 132, ecx);
  /* 7308b8 */ st32(frame + 128, ecx);
  /* 7308b9 */ st32(frame + 124, 0xa1bed8u);
L_7308be:
  /* 7308be */ eax = (u32)(frame + 1976);
  /* 7308c5 */ st32(frame + 120, eax);
  /* 7308c6 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7308cb */ /* esp += 0x18 */
  /* 7308ce */ goto L_72fbe1;
L_7308d3:
  /* 7308d3 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7308d9 */ ecx = ecx << 4; fa = ecx;
  /* 7308dc */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7308de */ edx = edx + ebp; fa = (u32)(edx);
  /* 7308e0 */ eax = (edx + ecx * 4u);
  /* 7308e3 */ ecx = CM_GLOBAL(volatile u32, (edx + ecx * 4u + 0x53u));
  /* 7308e7 */ esi = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7308eb */ edx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 7308ef */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 7308f2 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7308f5 */ st32(frame + 140, ecx);
  /* 7308f6 */ ecx = (u32)(frame + 252);
  /* 7308fa */ st32(frame + 136, ecx);
  /* 7308fb */ st32(frame + 132, eax);
  /* 7308fc */ st32(frame + 128, edx);
  /* 7308fd */ st32(frame + 124, edx);
  /* 7308fe */ st32(frame + 120, esi);
  /* 7308ff */ st32(frame + 116, esi);
  /* 730900 */ st32(frame + 112, 0xa1be08u);
L_730905:
  /* 730905 */ edx = (u32)(frame + 1976);
  /* 73090c */ st32(frame + 108, edx);
  /* 73090d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 108), (const char *)ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 730912 */ esi = ld32(frame + 168);
  /* 730916 */ /* esp += 0x24 */
  /* 730919 */ goto L_72fbe1;
L_73091e:
  /* 73091e */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730924 */ eax = (ebp + ebp * 8u);
  /* 730928 */ eax = eax << 4; fa = eax;
  /* 73092b */ eax = eax + ebp; fa = (u32)(eax);
  /* 73092d */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73092f */ edx = (u32)(frame + 452);
  /* 730936 */ eax = (ecx + eax * 4u);
  /* 730939 */ st32(frame + 140, edx);
  /* 73093a */ edx = (u32)(frame + 252);
  /* 73093e */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730942 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730945 */ st32(frame + 136, edx);
  /* 730946 */ st32(frame + 132, eax);
  /* 730947 */ st32(frame + 128, 0x64u);
  /* 730949 */ st32(frame + 124, ecx);
  /* 73094a */ st32(frame + 120, ecx);
  /* 73094b */ st32(frame + 116, 0xa1bcf8u);
  /* 730950 */ goto L_7303e3;
L_730955:
  /* 730955 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73095b */ ecx = (ebp + ebp * 8u);
  /* 73095f */ ecx = ecx << 4; fa = ecx;
  /* 730962 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730964 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730966 */ eax = (edx + ecx * 4u);
  /* 730969 */ edx = (u32)(frame + 252);
  /* 73096d */ st32(frame + 140, edx);
  /* 73096e */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730972 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730975 */ st32(frame + 136, eax);
  /* 730976 */ st32(frame + 132, ecx);
  /* 730977 */ st32(frame + 128, ecx);
  /* 730978 */ st32(frame + 124, 0xa1bc50u);
  /* 73097d */ goto L_7308be;
L_730982:
  /* 730982 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730988 */ ecx = (ebp + ebp * 8u);
  /* 73098c */ ecx = ecx << 4; fa = ecx;
  /* 73098f */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730991 */ edx = edx + ebp; fa = (u32)(edx);
  /* 730993 */ eax = (edx + ecx * 4u);
  /* 730996 */ edx = (u32)(frame + 252);
  /* 73099a */ st32(frame + 140, edx);
  /* 73099b */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 73099f */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7309a2 */ st32(frame + 136, eax);
  /* 7309a3 */ st32(frame + 132, ecx);
  /* 7309a4 */ st32(frame + 128, ecx);
  /* 7309a5 */ st32(frame + 124, 0xa1bba0u);
  /* 7309aa */ goto L_7308be;
L_7309af:
  /* 7309af */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7309b5 */ ecx = (ebp + ebp * 8u);
  /* 7309b9 */ ecx = ecx << 4; fa = ecx;
  /* 7309bc */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7309be */ edx = edx + ebp; fa = (u32)(edx);
  /* 7309c0 */ eax = (edx + ecx * 4u);
  /* 7309c3 */ edx = (u32)(frame + 452);
  /* 7309ca */ st32(frame + 140, edx);
  /* 7309cb */ edx = (u32)(frame + 252);
  /* 7309cf */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7309d3 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7309d6 */ st32(frame + 136, edx);
  /* 7309d7 */ st32(frame + 132, eax);
  /* 7309d8 */ st32(frame + 128, ecx);
  /* 7309d9 */ st32(frame + 124, ecx);
  /* 7309da */ st32(frame + 120, 0xa1ba44u);
L_7309df:
  /* 7309df */ eax = (u32)(frame + 1976);
  /* 7309e6 */ st32(frame + 116, eax);
  /* 7309e7 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7309ec */ /* esp += 0x1c */
  /* 7309ef */ goto L_72fbe1;
L_7309f4:
  /* 7309f4 */ edx = (u32)(frame + 836);
  /* 7309fb */ st32(frame + 140, 0xa1ba14u);
  /* 730a00 */ st32(frame + 136, edx);
  /* 730a01 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730a06 */ /* esp += 8 */
  /* 730a09 */ goto L_731ffc;
L_730a0e:
  /* 730a0e */ fa = esi & esi;
  /* 730a10 */ if ((u32)fa == 0) goto L_730a1b;
  /* 730a12 */ fa = esi; fb = 0x12u;
  /* 730a15 */ if ((u32)fa != (u32)fb) goto L_730b2d;
L_730a1b:
  /* 730a1b */ fa = ld32(frame + 176); fb = 0x7u;
  /* 730a20 */ if ((s32)fa <= (s32)fb) goto L_730b2d;
  /* 730a26 */ eax = ebx;
  /* 730a28 */ eax = eax & 0x400200u; fa = (u32)(eax);
  /* 730a2d */ fa = eax; fb = 0x400200u;
  /* 730a32 */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a38 */ ecx = ebx;
  /* 730a3a */ ecx = ecx & 0x102200u; fa = (u32)(ecx);
  /* 730a40 */ fa = ecx; fb = 0x102200u;
  /* 730a46 */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a4c */ edx = ebx;
  /* 730a4e */ edx = edx & 0x104200u; fa = (u32)(edx);
  /* 730a54 */ fa = edx; fb = 0x104200u;
  /* 730a5a */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a60 */ eax = ebx;
  /* 730a62 */ eax = eax & 0x100200u; fa = (u32)(eax);
  /* 730a67 */ fa = eax; fb = 0x100200u;
  /* 730a6c */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a72 */ ecx = ebx;
  /* 730a74 */ ecx = ecx & 0x480u; fa = (u32)(ecx);
  /* 730a7a */ fa = ecx; fb = 0x480u;
  /* 730a80 */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a82 */ edx = ebx;
  /* 730a84 */ edx = edx & 0x500u; fa = (u32)(edx);
  /* 730a8a */ fa = edx; fb = 0x500u;
  /* 730a90 */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730a92 */ eax = ebx;
  /* 730a94 */ eax = eax & 0x20820u; fa = (u32)(eax);
  /* 730a99 */ fa = eax; fb = 0x20820u;
  /* 730a9e */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730aa0 */ ecx = ebx;
  /* 730aa2 */ ecx = ecx & 0x1020u; fa = (u32)(ecx);
  /* 730aa8 */ fa = ecx; fb = 0x1020u;
  /* 730aae */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730ab0 */ edx = ebx;
  /* 730ab2 */ edx = edx & 0x20810u; fa = (u32)(edx);
  /* 730ab8 */ fa = edx; fb = 0x20810u;
  /* 730abe */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730ac0 */ eax = ebx;
  /* 730ac2 */ eax = eax & 0x10001u; fa = (u32)(eax);
  /* 730ac7 */ fa = eax; fb = 0x10001u;
  /* 730acc */ if ((u32)fa == (u32)fb) goto L_730af7;
  /* 730ace */ fa = (u8)ebx & 0x1u;
  /* 730ad1 */ if ((u8)fa != 0) goto L_730af7;
  /* 730ad3 */ ecx = ebx;
  /* 730ad5 */ ecx = ecx & 0xau; fa = (u32)(ecx);
  /* 730ad8 */ fa = (u8)ecx; fb = 0xau;
  /* 730adb */ if ((u8)fa == (u8)fb) goto L_730b13;
  /* 730add */ edx = ebx;
  /* 730adf */ edx = edx & 0x8u; fa = (u32)(edx);
  /* 730ae2 */ fa = (u8)edx; fb = 0x8u;
  /* 730ae5 */ if ((u8)fa == (u8)fb) goto L_730b13;
  /* 730ae7 */ ebx = ebx & 0x2u; fa = (u32)(ebx);
  /* 730aea */ fa = (u8)ebx; fb = 0x2u;
  /* 730aed */ if ((u8)fa != (u8)fb) goto L_730af7;
  /* 730aef */ eax = ld32(frame + 180);
  /* 730af3 */ fa = eax & eax;
  /* 730af5 */ if ((u32)fa != 0) goto L_730b13;
L_730af7:
  /* 730af7 */ eax = (u32)(frame + 452);
  /* 730afe */ ecx = (u32)(frame + 836);
  /* 730b05 */ st32(frame + 140, eax);
  /* 730b06 */ st32(frame + 136, 0x64u);
  /* 730b08 */ st32(frame + 132, 0xa1b9b4u);
  /* 730b0d */ st32(frame + 128, ecx);
  /* 730b0e */ goto L_731ff4;
L_730b13:
  /* 730b13 */ edx = (u32)(frame + 836);
  /* 730b1a */ st32(frame + 140, 0xa1b958u);
  /* 730b1f */ st32(frame + 136, edx);
  /* 730b20 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730b25 */ /* esp += 8 */
  /* 730b28 */ goto L_731ffc;
L_730b2d:
  /* 730b2d */ fa = esi; fb = 0x23u;
  /* 730b30 */ if ((u32)fa != (u32)fb) goto L_730b4c;
  /* 730b32 */ edx = (u32)(frame + 836);
  /* 730b39 */ st32(frame + 140, 0xa1b8e4u);
  /* 730b3e */ st32(frame + 136, edx);
  /* 730b3f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730b44 */ /* esp += 8 */
  /* 730b47 */ goto L_731ffc;
L_730b4c:
  /* 730b4c */ fa = esi; fb = 0x11u;
  /* 730b4f */ if ((u32)fa != (u32)fb) goto L_730b6d;
  /* 730b51 */ eax = (u32)(frame + 452);
  /* 730b58 */ ecx = (u32)(frame + 836);
  /* 730b5f */ st32(frame + 140, eax);
  /* 730b60 */ st32(frame + 136, 0x64u);
  /* 730b62 */ st32(frame + 132, 0xa1b86cu);
  /* 730b67 */ st32(frame + 128, ecx);
  /* 730b68 */ goto L_731ff4;
L_730b6d:
  /* 730b6d */ fa = esi & esi;
  /* 730b6f */ if ((u32)fa != 0) goto L_730b8d;
  /* 730b71 */ edx = (u32)(frame + 452);
  /* 730b78 */ eax = (u32)(frame + 836);
  /* 730b7f */ st32(frame + 140, edx);
  /* 730b80 */ st32(frame + 136, 0x64u);
  /* 730b82 */ st32(frame + 132, 0xa1b9b4u);
  /* 730b87 */ st32(frame + 128, eax);
  /* 730b88 */ goto L_731ff4;
L_730b8d:
  /* 730b8d */ fa = esi; fb = 0xeu;
  /* 730b90 */ if ((u32)fa != (u32)fb) goto L_730bac;
  /* 730b92 */ ecx = (u32)(frame + 836);
  /* 730b99 */ st32(frame + 140, 0xa1b81cu);
  /* 730b9e */ st32(frame + 136, ecx);
  /* 730b9f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730ba4 */ /* esp += 8 */
  /* 730ba7 */ goto L_731ffc;
L_730bac:
  /* 730bac */ fa = esi; fb = 0xcu;
  /* 730baf */ if ((u32)fa == (u32)fb) goto L_730daa;
  /* 730bb5 */ fa = esi; fb = 0xdu;
  /* 730bb8 */ if ((u32)fa == (u32)fb) goto L_730daa;
  /* 730bbe */ fa = esi; fb = 0x13u;
  /* 730bc1 */ if ((u32)fa != (u32)fb) goto L_730bd5;
  /* 730bc3 */ edx = (u32)(frame + 452);
  /* 730bca */ st32(frame + 140, edx);
  /* 730bcb */ st32(frame + 136, 0xa1b79cu);
  /* 730bd0 */ goto L_731e12;
L_730bd5:
  /* 730bd5 */ fa = esi; fb = 0xau;
  /* 730bd8 */ if ((u32)fa != (u32)fb) goto L_730bfc;
  /* 730bda */ ecx = (u32)(frame + 452);
  /* 730be1 */ edx = (u32)(frame + 836);
  /* 730be8 */ st32(frame + 140, ecx);
  /* 730be9 */ st32(frame + 136, 0xa1b6ecu);
  /* 730bee */ st32(frame + 132, edx);
  /* 730bef */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 730bf4 */ /* esp += 0xc */
  /* 730bf7 */ goto L_731ffc;
L_730bfc:
  /* 730bfc */ fa = esi; fb = 0x21u;
  /* 730bff */ if ((u32)fa == (u32)fb) goto L_730d98;
  /* 730c05 */ fa = esi; fb = 0x22u;
  /* 730c08 */ if ((u32)fa == (u32)fb) goto L_730d98;
  /* 730c0e */ fa = esi; fb = 0x8u;
  /* 730c11 */ if ((u32)fa != (u32)fb) goto L_730c1d;
  /* 730c13 */ st32(frame + 140, 0xa1b674u);
  /* 730c18 */ goto L_7313be;
L_730c1d:
  /* 730c1d */ fa = esi; fb = 0x1u;
  /* 730c20 */ if ((u32)fa != (u32)fb) goto L_730c44;
  /* 730c22 */ ecx = (u32)(frame + 452);
  /* 730c29 */ edx = (u32)(frame + 836);
  /* 730c30 */ st32(frame + 140, ecx);
  /* 730c31 */ st32(frame + 136, 0xa1b608u);
  /* 730c36 */ st32(frame + 132, edx);
  /* 730c37 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 730c3c */ /* esp += 0xc */
  /* 730c3f */ goto L_731ffc;
L_730c44:
  /* 730c44 */ fa = esi; fb = 0x2u;
  /* 730c47 */ if ((u32)fa == (u32)fb) goto L_730d7c;
  /* 730c4d */ fa = esi; fb = 0x9u;
  /* 730c50 */ if ((u32)fa == (u32)fb) goto L_730d7c;
  /* 730c56 */ fa = esi; fb = 0x25u;
  /* 730c59 */ if ((u32)fa != (u32)fb) goto L_730c65;
  /* 730c5b */ st32(frame + 140, 0xa1b5c8u);
  /* 730c60 */ goto L_7313be;
L_730c65:
  /* 730c65 */ fa = esi; fb = 0x1eu;
  /* 730c68 */ if ((u32)fa == (u32)fb) goto L_730d68;
  /* 730c6e */ fa = esi; fb = 0x20u;
  /* 730c71 */ if ((u32)fa == (u32)fb) goto L_730d68;
  /* 730c77 */ fa = esi; fb = 0x3u;
  /* 730c7a */ if ((u32)fa != (u32)fb) goto L_730c90;
  /* 730c7c */ ecx = (u32)(frame + 452);
  /* 730c83 */ st32(frame + 140, ecx);
  /* 730c84 */ st32(frame + 136, 0x64u);
  /* 730c86 */ st32(frame + 132, 0xa1b56cu);
  /* 730c8b */ goto L_731fec;
L_730c90:
  /* 730c90 */ fa = esi; fb = 0x4u;
  /* 730c93 */ if ((u32)fa != (u32)fb) goto L_730d11;
  /* 730c95 */ eax = ld32(frame + 832);
  /* 730c9c */ fa = eax & eax;
  /* 730c9e */ if ((u32)fa == 0) goto L_730cd0;
  /* 730ca0 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730ca6 */ eax = (ebp + ebp * 8u);
  /* 730caa */ eax = eax << 4; fa = eax;
  /* 730cad */ eax = eax + ebp; fa = (u32)(eax);
  /* 730caf */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730cb1 */ edx = (u32)(frame + 452);
  /* 730cb8 */ eax = (ecx + eax * 4u);
  /* 730cbb */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 730cbf */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730cc2 */ st32(frame + 140, eax);
  /* 730cc3 */ st32(frame + 136, edx);
  /* 730cc4 */ st32(frame + 132, ecx);
  /* 730cc5 */ st32(frame + 128, ecx);
  /* 730cc6 */ st32(frame + 124, 0xa1b4c0u);
  /* 730ccb */ goto L_731368;
L_730cd0:
  /* 730cd0 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 730cd6 */ ecx = (ebp + ebp * 8u);
  /* 730cda */ ecx = ecx << 4; fa = ecx;
  /* 730cdd */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 730cdf */ edx = edx + ebp; fa = (u32)(edx);
  /* 730ce1 */ eax = (edx + ecx * 4u);
  /* 730ce4 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (edx + ecx * 4u + 0x52u));
  /* 730ce9 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 730cec */ st32(frame + 140, eax);
  /* 730ced */ eax = (u32)(frame + 452);
  /* 730cf4 */ st32(frame + 136, eax);
  /* 730cf5 */ st32(frame + 132, ecx);
  /* 730cf6 */ st32(frame + 128, ecx);
  /* 730cf7 */ ecx = (u32)(frame + 836);
  /* 730cfe */ st32(frame + 124, 0xa1b414u);
  /* 730d03 */ st32(frame + 120, ecx);
  /* 730d04 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 730d09 */ /* esp += 0x18 */
  /* 730d0c */ goto L_731ffc;
L_730d11:
  /* 730d11 */ fa = esi; fb = 0x5u;
  /* 730d14 */ if ((u32)fa == (u32)fb) goto L_730d56;
  /* 730d16 */ fa = esi; fb = 0x7u;
  /* 730d19 */ if ((u32)fa == (u32)fb) goto L_730d56;
  /* 730d1b */ fa = esi; fb = 0x6u;
  /* 730d1e */ if ((u32)fa != (u32)fb) goto L_730d3c;
  /* 730d20 */ edx = (u32)(frame + 452);
  /* 730d27 */ eax = (u32)(frame + 836);
  /* 730d2e */ st32(frame + 140, edx);
  /* 730d2f */ st32(frame + 136, 0x64u);
  /* 730d31 */ st32(frame + 132, 0xa1b378u);
  /* 730d36 */ st32(frame + 128, eax);
  /* 730d37 */ goto L_731ff4;
L_730d3c:
  /* 730d3c */ ecx = (u32)(frame + 836);
  /* 730d43 */ st32(frame + 140, 0xad9c64u);
  /* 730d48 */ st32(frame + 136, ecx);
  /* 730d49 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730d4e */ /* esp += 8 */
  /* 730d51 */ goto L_731ffc;
L_730d56:
  /* 730d56 */ edx = (u32)(frame + 452);
  /* 730d5d */ st32(frame + 140, edx);
  /* 730d5e */ st32(frame + 136, 0xa1b2dcu);
  /* 730d63 */ goto L_731e12;
L_730d68:
  /* 730d68 */ ecx = (u32)(frame + 452);
  /* 730d6f */ st32(frame + 140, ecx);
  /* 730d70 */ st32(frame + 136, 0x64u);
  /* 730d72 */ st32(frame + 132, 0xa1b268u);
  /* 730d77 */ goto L_731fec;
L_730d7c:
  /* 730d7c */ eax = (u32)(frame + 452);
  /* 730d83 */ ecx = (u32)(frame + 836);
  /* 730d8a */ st32(frame + 140, eax);
  /* 730d8b */ st32(frame + 136, 0x64u);
  /* 730d8d */ st32(frame + 132, 0xa1b1fcu);
  /* 730d92 */ st32(frame + 128, ecx);
  /* 730d93 */ goto L_731ff4;
L_730d98:
  /* 730d98 */ edx = (u32)(frame + 452);
  /* 730d9f */ st32(frame + 140, edx);
  /* 730da0 */ st32(frame + 136, 0xa1b6ecu);
  /* 730da5 */ goto L_731e12;
L_730daa:
  /* 730daa */ ecx = (u32)(frame + 452);
  /* 730db1 */ st32(frame + 140, ecx);
  /* 730db2 */ st32(frame + 136, 0x64u);
  /* 730db4 */ st32(frame + 132, 0xa1b18cu);
  /* 730db9 */ goto L_731fec;
L_730dbe:
  /* 730dbe */ fa = esi & esi;
  /* 730dc0 */ if ((u32)fa == 0) goto L_730dcb;
  /* 730dc2 */ fa = esi; fb = 0x12u;
  /* 730dc5 */ if ((u32)fa != (u32)fb) goto L_73106b;
L_730dcb:
  /* 730dcb */ ecx = ld32(frame + 176);
  /* 730dcf */ fa = ecx; fb = 0x7u;
  /* 730dd2 */ if ((s32)fa <= (s32)fb) goto L_73106f;
  /* 730dd8 */ eax = ebx;
  /* 730dda */ eax = eax & 0x400200u; fa = (u32)(eax);
  /* 730ddf */ fa = eax; fb = 0x400200u;
  /* 730de4 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730dea */ edx = ebx;
  /* 730dec */ edx = edx & 0x102200u; fa = (u32)(edx);
  /* 730df2 */ fa = edx; fb = 0x102200u;
  /* 730df8 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730dfe */ eax = ebx;
  /* 730e00 */ eax = eax & 0x104200u; fa = (u32)(eax);
  /* 730e05 */ fa = eax; fb = 0x104200u;
  /* 730e0a */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e10 */ edx = ebx;
  /* 730e12 */ edx = edx & 0x100200u; fa = (u32)(edx);
  /* 730e18 */ fa = edx; fb = 0x100200u;
  /* 730e1e */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e24 */ eax = ebx;
  /* 730e26 */ eax = eax & 0x480u; fa = (u32)(eax);
  /* 730e2b */ fa = eax; fb = 0x480u;
  /* 730e30 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e36 */ edx = ebx;
  /* 730e38 */ edx = edx & 0x500u; fa = (u32)(edx);
  /* 730e3e */ fa = edx; fb = 0x500u;
  /* 730e44 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e4a */ eax = ebx;
  /* 730e4c */ eax = eax & 0x20820u; fa = (u32)(eax);
  /* 730e51 */ fa = eax; fb = 0x20820u;
  /* 730e56 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e5c */ edx = ebx;
  /* 730e5e */ edx = edx & 0x1020u; fa = (u32)(edx);
  /* 730e64 */ fa = edx; fb = 0x1020u;
  /* 730e6a */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e70 */ eax = ebx;
  /* 730e72 */ eax = eax & 0x20810u; fa = (u32)(eax);
  /* 730e77 */ fa = eax; fb = 0x20810u;
  /* 730e7c */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e82 */ edx = ebx;
  /* 730e84 */ edx = edx & 0x10001u; fa = (u32)(edx);
  /* 730e8a */ fa = edx; fb = 0x10001u;
  /* 730e90 */ if ((u32)fa == (u32)fb) goto L_730f9f;
  /* 730e96 */ fa = (u8)ebx & 0x1u;
  /* 730e99 */ if ((u8)fa != 0) goto L_730f9f;
  /* 730e9f */ eax = ebx;
  /* 730ea1 */ eax = eax & 0xau; fa = (u32)(eax);
  /* 730ea4 */ fa = (u8)eax; fb = 0xau;
  /* 730ea6 */ if ((u8)fa == (u8)fb) goto L_730f85;
  /* 730eac */ edx = ebx;
  /* 730eae */ edx = edx & 0x8u; fa = (u32)(edx);
  /* 730eb1 */ fa = (u8)edx; fb = 0x8u;
  /* 730eb4 */ if ((u8)fa == (u8)fb) goto L_730f85;
  /* 730eba */ eax = ebx;
  /* 730ebc */ eax = eax & 0x2u; fa = (u32)(eax);
  /* 730ebf */ fa = (u8)eax; fb = 0x2u;
  /* 730ec1 */ if ((u8)fa != (u8)fb) goto L_730ecf;
  /* 730ec3 */ eax = ld32(frame + 180);
  /* 730ec7 */ fa = eax & eax;
  /* 730ec9 */ if ((u32)fa != 0) goto L_730f85;
L_730ecf:
  /* 730ecf */ edx = ld32(frame + 220);
  /* 730ed3 */ eax = (edx + 0xffffffffu);
  /* 730ed6 */ fa = eax; fb = 0x5u;
  /* 730ed9 */ if ((u32)fa > (u32)fb) goto L_730f1c;
  /* 730edb */ switch (CM_GLOBAL(volatile u32, 0x732be8 + eax * 4u)) {
    case 0x730fb6: goto L_730fb6;
    case 0x730ee2: goto L_730ee2;
    case 0x731027: goto L_731027;
    case 0x731049: goto L_731049;
    default: __builtin_unreachable();
  }
L_730ee2:
  /* 730ee2 */ eax = ld32(frame + 216);
  /* 730ee6 */ fa = eax; fb = 0x1au;
  /* 730ee9 */ if ((s32)fa <= (s32)fb) goto L_730f5a;
  /* 730eeb */ fa = ebx & 0x800000u;
  /* 730ef1 */ if ((u32)fa == 0) goto L_730f0d;
  /* 730ef3 */ ecx = (u32)(frame + 836);
  /* 730efa */ st32(frame + 140, 0xa1b14cu);
  /* 730eff */ st32(frame + 136, ecx);
  /* 730f00 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730f05 */ /* esp += 8 */
  /* 730f08 */ goto L_731ffc;
L_730f0d:
  /* 730f0d */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 730f13 */ if ((s32)fa >= 0) goto L_730f1a;
L_730f15:
  /* 730f15 */ ecx = ecx - 1u; fa = ecx;
  /* 730f16 */ ecx = ecx | 0xfffffffeu; fa = (u32)(ecx);
  /* 730f19 */ ecx = ecx + 1u; fa = ecx;
L_730f1a:
  /* 730f1a */ if ((u32)fa == 0) goto L_730f38;
L_730f1c:
  /* 730f1c */ edx = (u32)(frame + 452);
  /* 730f23 */ eax = (u32)(frame + 836);
  /* 730f2a */ st32(frame + 140, edx);
  /* 730f2b */ st32(frame + 136, 0x64u);
  /* 730f2d */ st32(frame + 132, 0xa1b0d0u);
  /* 730f32 */ st32(frame + 128, eax);
  /* 730f33 */ goto L_731ff4;
L_730f38:
  /* 730f38 */ ecx = (u32)(frame + 452);
  /* 730f3f */ st32(frame + 140, ecx);
  /* 730f40 */ st32(frame + 136, 0xa1b074u);
L_730f45:
  /* 730f45 */ edx = (u32)(frame + 836);
  /* 730f4c */ st32(frame + 132, edx);
  /* 730f4d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 730f52 */ /* esp += 0xc */
  /* 730f55 */ goto L_731ffc;
L_730f5a:
  /* 730f5a */ fa = eax; fb = 0x17u;
  /* 730f5d */ if ((s32)fa <= (s32)fb) goto L_73122a;
  /* 730f63 */ eax = (u32)(frame + 452);
  /* 730f6a */ ecx = (u32)(frame + 836);
  /* 730f71 */ st32(frame + 140, eax);
  /* 730f72 */ st32(frame + 136, 0xa1b008u);
  /* 730f77 */ st32(frame + 132, ecx);
  /* 730f78 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 730f7d */ /* esp += 0xc */
  /* 730f80 */ goto L_731ffc;
L_730f85:
  /* 730f85 */ ecx = (u32)(frame + 836);
  /* 730f8c */ st32(frame + 140, 0xa1afa4u);
  /* 730f91 */ st32(frame + 136, ecx);
  /* 730f92 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730f97 */ /* esp += 8 */
  /* 730f9a */ goto L_731ffc;
L_730f9f:
  /* 730f9f */ edx = ld32(frame + 220);
  /* 730fa3 */ eax = (edx + 0xffffffffu);
  /* 730fa6 */ fa = eax; fb = 0x5u;
  /* 730fa9 */ if ((u32)fa > (u32)fb) goto L_730f1c;
  /* 730faf */ switch (CM_GLOBAL(volatile u32, 0x732c00 + eax * 4u)) {
    case 0x730fb6: goto L_730fb6;
    case 0x730fc0: goto L_730fc0;
    case 0x731027: goto L_731027;
    case 0x731049: goto L_731049;
    default: __builtin_unreachable();
  }
L_730fb6:
  /* 730fb6 */ st32(frame + 140, 0xa1af60u);
  /* 730fbb */ goto L_7313be;
L_730fc0:
  /* 730fc0 */ eax = ld32(frame + 216);
  /* 730fc4 */ fa = eax; fb = 0x1au;
  /* 730fc7 */ if ((s32)fa <= (s32)fb) goto L_730ffc;
  /* 730fc9 */ fa = ebx & 0x800000u;
  /* 730fcf */ if ((u32)fa == 0) goto L_730feb;
  /* 730fd1 */ ecx = (u32)(frame + 836);
  /* 730fd8 */ st32(frame + 140, 0xa1b14cu);
  /* 730fdd */ st32(frame + 136, ecx);
  /* 730fde */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 730fe3 */ /* esp += 8 */
  /* 730fe6 */ goto L_731ffc;
L_730feb:
  /* 730feb */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 730ff1 */ if ((s32)fa >= 0) goto L_730f1a;
  /* 730ff7 */ goto L_730f15;
L_730ffc:
  /* 730ffc */ fa = eax; fb = 0x17u;
  /* 730fff */ if ((s32)fa <= (s32)fb) goto L_73122a;
  /* 731005 */ eax = (u32)(frame + 452);
  /* 73100c */ ecx = (u32)(frame + 836);
  /* 731013 */ st32(frame + 140, eax);
  /* 731014 */ st32(frame + 136, 0xa1b008u);
  /* 731019 */ st32(frame + 132, ecx);
  /* 73101a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 73101f */ /* esp += 0xc */
  /* 731022 */ goto L_731ffc;
L_731027:
  /* 731027 */ ecx = (u32)(frame + 452);
  /* 73102e */ edx = (u32)(frame + 836);
  /* 731035 */ st32(frame + 140, ecx);
  /* 731036 */ st32(frame + 136, 0xa1aefcu);
  /* 73103b */ st32(frame + 132, edx);
  /* 73103c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731041 */ /* esp += 0xc */
  /* 731044 */ goto L_731ffc;
L_731049:
  /* 731049 */ eax = (u32)(frame + 452);
  /* 731050 */ ecx = (u32)(frame + 836);
  /* 731057 */ st32(frame + 140, eax);
  /* 731058 */ st32(frame + 136, 0xa1ae98u);
  /* 73105d */ st32(frame + 132, ecx);
  /* 73105e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731063 */ /* esp += 0xc */
  /* 731066 */ goto L_731ffc;
L_73106b:
  /* 73106b */ ecx = ld32(frame + 176);
L_73106f:
  /* 73106f */ fa = esi; fb = 0x23u;
  /* 731072 */ if ((u32)fa != (u32)fb) goto L_73108e;
  /* 731074 */ ecx = (u32)(frame + 836);
  /* 73107b */ st32(frame + 140, 0xa1ae44u);
  /* 731080 */ st32(frame + 136, ecx);
  /* 731081 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 731086 */ /* esp += 8 */
  /* 731089 */ goto L_731ffc;
L_73108e:
  /* 73108e */ fa = esi; fb = 0x13u;
  /* 731091 */ if ((u32)fa != (u32)fb) goto L_7310be;
  /* 731093 */ fa = ld8(frame + 194); fb = 0x3u;
  /* 731098 */ if ((s8)fa <= (s8)fb) goto L_7310ac;
  /* 73109a */ edx = (u32)(frame + 452);
  /* 7310a1 */ st32(frame + 140, edx);
  /* 7310a2 */ st32(frame + 136, 0xa1ad78u);
  /* 7310a7 */ goto L_731e12;
L_7310ac:
  /* 7310ac */ ecx = (u32)(frame + 452);
  /* 7310b3 */ st32(frame + 140, ecx);
  /* 7310b4 */ st32(frame + 136, 0xa1acdcu);
  /* 7310b9 */ goto L_730f45;
L_7310be:
  /* 7310be */ fa = esi; fb = 0xau;
  /* 7310c1 */ if ((u32)fa != (u32)fb) goto L_7310e5;
  /* 7310c3 */ eax = (u32)(frame + 452);
  /* 7310ca */ ecx = (u32)(frame + 836);
  /* 7310d1 */ st32(frame + 140, eax);
  /* 7310d2 */ st32(frame + 136, 0xa1ac78u);
  /* 7310d7 */ st32(frame + 132, ecx);
  /* 7310d8 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 7310dd */ /* esp += 0xc */
  /* 7310e0 */ goto L_731ffc;
L_7310e5:
  /* 7310e5 */ fa = esi; fb = 0xcu;
  /* 7310e8 */ if ((u32)fa == (u32)fb) goto L_731407;
  /* 7310ee */ fa = esi; fb = 0xdu;
  /* 7310f1 */ if ((u32)fa == (u32)fb) goto L_731407;
  /* 7310f7 */ fa = esi; fb = 0xeu;
  /* 7310fa */ if ((u32)fa != (u32)fb) goto L_731106;
  /* 7310fc */ st32(frame + 140, 0xa1ac38u);
  /* 731101 */ goto L_73127a;
L_731106:
  /* 731106 */ fa = esi; fb = 0x11u;
  /* 731109 */ if ((u32)fa != (u32)fb) goto L_731127;
  /* 73110b */ eax = (u32)(frame + 452);
  /* 731112 */ ecx = (u32)(frame + 836);
  /* 731119 */ st32(frame + 140, eax);
  /* 73111a */ st32(frame + 136, 0x64u);
  /* 73111c */ st32(frame + 132, 0xa1abccu);
  /* 731121 */ st32(frame + 128, ecx);
  /* 731122 */ goto L_731ff4;
L_731127:
  /* 731127 */ fa = esi & esi;
  /* 731129 */ if ((u32)fa != 0) goto L_73125e;
  /* 73112f */ fa = ecx; fb = 0x3u;
  /* 731132 */ if ((u32)fa != (u32)fb) goto L_73114e;
  /* 731134 */ edx = (u32)(frame + 836);
  /* 73113b */ st32(frame + 140, 0xa1ab6cu);
  /* 731140 */ st32(frame + 136, edx);
  /* 731141 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 731146 */ /* esp += 8 */
  /* 731149 */ goto L_731ffc;
L_73114e:
  /* 73114e */ eax = ld32(frame + 220);
  /* 731152 */ eax = eax - 1u; fa = eax;
  /* 731153 */ fa = eax; fb = 0x5u;
  /* 731156 */ if ((u32)fa > (u32)fb) goto L_7311b3;
  /* 731158 */ switch (CM_GLOBAL(volatile u32, 0x732c18 + eax * 4u)) {
    case 0x73115f: goto L_73115f;
    case 0x731179: goto L_731179;
    case 0x73122a: goto L_73122a;
    case 0x73123c: goto L_73123c;
    default: __builtin_unreachable();
  }
L_73115f:
  /* 73115f */ ecx = (u32)(frame + 836);
  /* 731166 */ st32(frame + 140, 0xa1af60u);
  /* 73116b */ st32(frame + 136, ecx);
  /* 73116c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 731171 */ /* esp += 8 */
  /* 731174 */ goto L_731ffc;
L_731179:
  /* 731179 */ eax = ld32(frame + 216);
  /* 73117d */ fa = eax; fb = 0x1au;
  /* 731180 */ if ((s32)fa <= (s32)fb) goto L_7311e1;
  /* 731182 */ fa = ebx & 0x800000u;
  /* 731188 */ if ((u32)fa == 0) goto L_7311a4;
  /* 73118a */ edx = (u32)(frame + 836);
  /* 731191 */ st32(frame + 140, 0xa1b14cu);
  /* 731196 */ st32(frame + 136, edx);
  /* 731197 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 73119c */ /* esp += 8 */
  /* 73119f */ goto L_731ffc;
L_7311a4:
  /* 7311a4 */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 7311aa */ if ((s32)fa >= 0) goto L_7311b1;
  /* 7311ac */ ecx = ecx - 1u; fa = ecx;
  /* 7311ad */ ecx = ecx | 0xfffffffeu; fa = (u32)(ecx);
  /* 7311b0 */ ecx = ecx + 1u; fa = ecx;
L_7311b1:
  /* 7311b1 */ if ((u32)fa == 0) goto L_7311cf;
L_7311b3:
  /* 7311b3 */ eax = (u32)(frame + 452);
  /* 7311ba */ ecx = (u32)(frame + 836);
  /* 7311c1 */ st32(frame + 140, eax);
  /* 7311c2 */ st32(frame + 136, 0x64u);
  /* 7311c4 */ st32(frame + 132, 0xa1b0d0u);
  /* 7311c9 */ st32(frame + 128, ecx);
  /* 7311ca */ goto L_731ff4;
L_7311cf:
  /* 7311cf */ edx = (u32)(frame + 452);
  /* 7311d6 */ st32(frame + 140, edx);
  /* 7311d7 */ st32(frame + 136, 0xa1b074u);
  /* 7311dc */ goto L_731e12;
L_7311e1:
  /* 7311e1 */ fa = eax; fb = 0x17u;
  /* 7311e4 */ if ((s32)fa <= (s32)fb) goto L_731208;
  /* 7311e6 */ ecx = (u32)(frame + 452);
  /* 7311ed */ edx = (u32)(frame + 836);
  /* 7311f4 */ st32(frame + 140, ecx);
  /* 7311f5 */ st32(frame + 136, 0xa1b008u);
  /* 7311fa */ st32(frame + 132, edx);
  /* 7311fb */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731200 */ /* esp += 0xc */
  /* 731203 */ goto L_731ffc;
L_731208:
  /* 731208 */ eax = (u32)(frame + 452);
  /* 73120f */ ecx = (u32)(frame + 836);
  /* 731216 */ st32(frame + 140, eax);
  /* 731217 */ st32(frame + 136, 0xa1aefcu);
  /* 73121c */ st32(frame + 132, ecx);
  /* 73121d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731222 */ /* esp += 0xc */
  /* 731225 */ goto L_731ffc;
L_73122a:
  /* 73122a */ edx = (u32)(frame + 452);
  /* 731231 */ st32(frame + 140, edx);
  /* 731232 */ st32(frame + 136, 0xa1aefcu);
  /* 731237 */ goto L_731e12;
L_73123c:
  /* 73123c */ ecx = (u32)(frame + 452);
  /* 731243 */ edx = (u32)(frame + 836);
  /* 73124a */ st32(frame + 140, ecx);
  /* 73124b */ st32(frame + 136, 0xa1ae98u);
  /* 731250 */ st32(frame + 132, edx);
  /* 731251 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731256 */ /* esp += 0xc */
  /* 731259 */ goto L_731ffc;
L_73125e:
  /* 73125e */ fa = esi; fb = 0x21u;
  /* 731261 */ if ((u32)fa == (u32)fb) goto L_7313e5;
  /* 731267 */ fa = esi; fb = 0x22u;
  /* 73126a */ if ((u32)fa == (u32)fb) goto L_7313e5;
  /* 731270 */ fa = esi; fb = 0x8u;
  /* 731273 */ if ((u32)fa != (u32)fb) goto L_73128f;
  /* 731275 */ st32(frame + 140, 0xa1ab14u);
L_73127a:
  /* 73127a */ edx = (u32)(frame + 836);
  /* 731281 */ st32(frame + 136, edx);
  /* 731282 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 731287 */ /* esp += 8 */
  /* 73128a */ goto L_731ffc;
L_73128f:
  /* 73128f */ fa = esi; fb = 0x1u;
  /* 731292 */ if ((u32)fa != (u32)fb) goto L_7312b6;
  /* 731294 */ eax = (u32)(frame + 452);
  /* 73129b */ ecx = (u32)(frame + 836);
  /* 7312a2 */ st32(frame + 140, eax);
  /* 7312a3 */ st32(frame + 136, 0xa1aabcu);
  /* 7312a8 */ st32(frame + 132, ecx);
  /* 7312a9 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 7312ae */ /* esp += 0xc */
  /* 7312b1 */ goto L_731ffc;
L_7312b6:
  /* 7312b6 */ fa = esi; fb = 0x2u;
  /* 7312b9 */ if ((u32)fa == (u32)fb) goto L_7313d3;
  /* 7312bf */ fa = esi; fb = 0x9u;
  /* 7312c2 */ if ((u32)fa == (u32)fb) goto L_7313d3;
  /* 7312c8 */ fa = esi; fb = 0x25u;
  /* 7312cb */ if ((u32)fa != (u32)fb) goto L_7312ff;
  /* 7312cd */ ecx = (u32)(s32)(s8)ld8(frame + 167);
  /* 7312d2 */ edx = (u32)(frame + 452);
  /* 7312d9 */ eax = (u32)(frame + 7096);
  /* 7312e0 */ st32(frame + 140, edx);
  /* 7312e1 */ st32(frame + 136, eax);
  /* 7312e2 */ st32(frame + 132, 0x64u);
  /* 7312e4 */ st32(frame + 128, ecx);
  /* 7312e5 */ edx = (u32)(frame + 836);
  /* 7312ec */ st32(frame + 124, 0xa1aa18u);
  /* 7312f1 */ st32(frame + 120, edx);
  /* 7312f2 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7312f7 */ /* esp += 0x18 */
  /* 7312fa */ goto L_731ffc;
L_7312ff:
  /* 7312ff */ fa = esi; fb = 0x1eu;
  /* 731302 */ if ((u32)fa == (u32)fb) goto L_7313b9;
  /* 731308 */ fa = esi; fb = 0x20u;
  /* 73130b */ if ((u32)fa == (u32)fb) goto L_7313b9;
  /* 731311 */ fa = esi; fb = 0x3u;
  /* 731314 */ if ((u32)fa != (u32)fb) goto L_731338;
  /* 731316 */ eax = (u32)(frame + 452);
  /* 73131d */ ecx = (u32)(frame + 836);
  /* 731324 */ st32(frame + 140, eax);
  /* 731325 */ st32(frame + 136, 0xa1a9b8u);
  /* 73132a */ st32(frame + 132, ecx);
  /* 73132b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731330 */ /* esp += 0xc */
  /* 731333 */ goto L_731ffc;
L_731338:
  /* 731338 */ fa = esi; fb = 0x4u;
  /* 73133b */ if ((u32)fa != (u32)fb) goto L_73137d;
  /* 73133d */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 731342 */ edx = (ebp + ebp * 8u);
  /* 731346 */ edx = edx << 4; fa = edx;
  /* 731349 */ edx = edx + ebp; fa = (u32)(edx);
  /* 73134b */ eax = eax + ebp; fa = (u32)(eax);
  /* 73134d */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 731352 */ eax = (eax + edx * 4u);
  /* 731355 */ edx = (u32)(frame + 452);
  /* 73135c */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 73135f */ st32(frame + 140, eax);
  /* 731360 */ st32(frame + 136, edx);
  /* 731361 */ st32(frame + 132, ecx);
  /* 731362 */ st32(frame + 128, ecx);
  /* 731363 */ st32(frame + 124, 0xa1a920u);
L_731368:
  /* 731368 */ eax = (u32)(frame + 836);
  /* 73136f */ st32(frame + 120, eax);
  /* 731370 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 120), (const char *)ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731375 */ /* esp += 0x18 */
  /* 731378 */ goto L_731ffc;
L_73137d:
  /* 73137d */ fa = esi; fb = 0x5u;
  /* 731380 */ if ((u32)fa == (u32)fb) goto L_7313a7;
  /* 731382 */ fa = esi; fb = 0x7u;
  /* 731385 */ if ((u32)fa == (u32)fb) goto L_7313a7;
  /* 731387 */ fa = esi; fb = 0x6u;
  /* 73138a */ if ((u32)fa != (u32)fb) goto L_7313a0;
  /* 73138c */ ecx = (u32)(frame + 452);
  /* 731393 */ st32(frame + 140, ecx);
  /* 731394 */ st32(frame + 136, 0x64u);
  /* 731396 */ st32(frame + 132, 0xa1a8a0u);
  /* 73139b */ goto L_731fec;
L_7313a0:
  /* 7313a0 */ st32(frame + 140, 0xad9c64u);
  /* 7313a5 */ goto L_7313be;
L_7313a7:
  /* 7313a7 */ ecx = (u32)(frame + 452);
  /* 7313ae */ st32(frame + 140, ecx);
  /* 7313af */ st32(frame + 136, 0xa1a81cu);
  /* 7313b4 */ goto L_730f45;
L_7313b9:
  /* 7313b9 */ st32(frame + 140, 0xa1a7e0u);
L_7313be:
  /* 7313be */ eax = (u32)(frame + 836);
  /* 7313c5 */ st32(frame + 136, eax);
  /* 7313c6 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 7313cb */ /* esp += 8 */
  /* 7313ce */ goto L_731ffc;
L_7313d3:
  /* 7313d3 */ ecx = (u32)(frame + 452);
  /* 7313da */ st32(frame + 140, ecx);
  /* 7313db */ st32(frame + 136, 0xa1a77cu);
  /* 7313e0 */ goto L_730f45;
L_7313e5:
  /* 7313e5 */ eax = (u32)(frame + 452);
  /* 7313ec */ ecx = (u32)(frame + 836);
  /* 7313f3 */ st32(frame + 140, eax);
  /* 7313f4 */ st32(frame + 136, 0xa1a714u);
  /* 7313f9 */ st32(frame + 132, ecx);
  /* 7313fa */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 7313ff */ /* esp += 0xc */
  /* 731402 */ goto L_731ffc;
L_731407:
  /* 731407 */ edx = (u32)(frame + 836);
  /* 73140e */ st32(frame + 140, 0xa1a6acu);
  /* 731413 */ st32(frame + 136, edx);
  /* 731414 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 136), (const char *)ld32(frame + 140));
  /* 731419 */ /* esp += 8 */
  /* 73141c */ goto L_731ffc;
L_731421:
  /* 731421 */ eax = eax - 1u; fa = eax;
  /* 731422 */ if ((u32)fa == 0) goto L_73185c;
  /* 731428 */ eax = eax - 1u; fa = eax;
  /* 731429 */ if ((u32)fa == 0) goto L_731445;
  /* 73142b */ eax = (u32)(frame + 836);
  /* 731432 */ st32(frame + 140, 0xad9c64u);
  /* 731437 */ st32(frame + 136, eax);
  /* 731438 */ eax = (u32)cm_fn_00944c9f(ld32(frame + 136), ld32(frame + 140));
  /* 73143d */ /* esp += 8 */
  /* 731440 */ goto L_731ffc;
L_731445:
  /* 731445 */ fa = esi & esi;
  /* 731447 */ if ((u32)fa == 0) goto L_731452;
  /* 731449 */ fa = esi; fb = 0x12u;
  /* 73144c */ if ((u32)fa != (u32)fb) goto L_731581;
L_731452:
  /* 731452 */ fa = ld32(frame + 176); fb = 0x7u;
  /* 731457 */ if ((s32)fa <= (s32)fb) goto L_731581;
  /* 73145d */ ecx = ebx;
  /* 73145f */ ecx = ecx & 0x400200u; fa = (u32)(ecx);
  /* 731465 */ fa = ecx; fb = 0x400200u;
  /* 73146b */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 731471 */ edx = ebx;
  /* 731473 */ edx = edx & 0x102200u; fa = (u32)(edx);
  /* 731479 */ fa = edx; fb = 0x102200u;
  /* 73147f */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 731485 */ eax = ebx;
  /* 731487 */ eax = eax & 0x104200u; fa = (u32)(eax);
  /* 73148c */ fa = eax; fb = 0x104200u;
  /* 731491 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 731497 */ ecx = ebx;
  /* 731499 */ ecx = ecx & 0x100200u; fa = (u32)(ecx);
  /* 73149f */ fa = ecx; fb = 0x100200u;
  /* 7314a5 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 7314ab */ edx = ebx;
  /* 7314ad */ edx = edx & 0x480u; fa = (u32)(edx);
  /* 7314b3 */ fa = edx; fb = 0x480u;
  /* 7314b9 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 7314bf */ eax = ebx;
  /* 7314c1 */ eax = eax & 0x500u; fa = (u32)(eax);
  /* 7314c6 */ fa = eax; fb = 0x500u;
  /* 7314cb */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 7314d1 */ ecx = ebx;
  /* 7314d3 */ ecx = ecx & 0x20820u; fa = (u32)(ecx);
  /* 7314d9 */ fa = ecx; fb = 0x20820u;
  /* 7314df */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 7314e5 */ edx = ebx;
  /* 7314e7 */ edx = edx & 0x1020u; fa = (u32)(edx);
  /* 7314ed */ fa = edx; fb = 0x1020u;
  /* 7314f3 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 7314f5 */ eax = ebx;
  /* 7314f7 */ eax = eax & 0x20810u; fa = (u32)(eax);
  /* 7314fc */ fa = eax; fb = 0x20810u;
  /* 731501 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 731503 */ ecx = ebx;
  /* 731505 */ ecx = ecx & 0x10001u; fa = (u32)(ecx);
  /* 73150b */ fa = ecx; fb = 0x10001u;
  /* 731511 */ if ((u32)fa == (u32)fb) goto L_73156f;
  /* 731513 */ fa = (u8)ebx & 0x1u;
  /* 731516 */ if ((u8)fa != 0) goto L_73156f;
  /* 731518 */ edx = ebx;
  /* 73151a */ edx = edx & 0xau; fa = (u32)(edx);
  /* 73151d */ fa = (u8)edx; fb = 0xau;
  /* 731520 */ if ((u8)fa == (u8)fb) goto L_73154d;
  /* 731522 */ eax = ebx;
  /* 731524 */ eax = eax & 0x8u; fa = (u32)(eax);
  /* 731527 */ fa = (u8)eax; fb = 0x8u;
  /* 731529 */ if ((u8)fa == (u8)fb) goto L_73154d;
  /* 73152b */ ebx = ebx & 0x2u; fa = (u32)(ebx);
  /* 73152e */ fa = (u8)ebx; fb = 0x2u;
  /* 731531 */ if ((u8)fa != (u8)fb) goto L_73153b;
  /* 731533 */ eax = ld32(frame + 180);
  /* 731537 */ fa = eax & eax;
  /* 731539 */ if ((u32)fa != 0) goto L_73154d;
L_73153b:
  /* 73153b */ ecx = (u32)(frame + 592);
  /* 731542 */ st32(frame + 140, ecx);
  /* 731543 */ st32(frame + 136, 0xa1a65cu);
  /* 731548 */ goto L_730f45;
L_73154d:
  /* 73154d */ eax = (u32)(frame + 592);
  /* 731554 */ ecx = (u32)(frame + 836);
  /* 73155b */ st32(frame + 140, eax);
  /* 73155c */ st32(frame + 136, 0xa1a5ecu);
  /* 731561 */ st32(frame + 132, ecx);
  /* 731562 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731567 */ /* esp += 0xc */
  /* 73156a */ goto L_731ffc;
L_73156f:
  /* 73156f */ edx = (u32)(frame + 592);
  /* 731576 */ st32(frame + 140, edx);
  /* 731577 */ st32(frame + 136, 0xa1a65cu);
  /* 73157c */ goto L_731e12;
L_731581:
  /* 731581 */ fa = esi; fb = 0xeu;
  /* 731584 */ if ((u32)fa != (u32)fb) goto L_7315a8;
  /* 731586 */ ecx = (u32)(frame + 592);
  /* 73158d */ edx = (u32)(frame + 836);
  /* 731594 */ st32(frame + 140, ecx);
  /* 731595 */ st32(frame + 136, 0xa1a580u);
  /* 73159a */ st32(frame + 132, edx);
  /* 73159b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 7315a0 */ /* esp += 0xc */
  /* 7315a3 */ goto L_731ffc;
L_7315a8:
  /* 7315a8 */ fa = esi; fb = 0x11u;
  /* 7315ab */ if ((u32)fa != (u32)fb) goto L_7315c9;
  /* 7315ad */ eax = (u32)(frame + 452);
  /* 7315b4 */ ecx = (u32)(frame + 592);
  /* 7315bb */ st32(frame + 140, eax);
  /* 7315bc */ st32(frame + 136, ecx);
  /* 7315bd */ st32(frame + 132, 0x64u);
  /* 7315bf */ st32(frame + 128, 0xa1a4e8u);
  /* 7315c4 */ goto L_731d12;
L_7315c9:
  /* 7315c9 */ fa = esi & esi;
  /* 7315cb */ if ((u32)fa != 0) goto L_7315df;
  /* 7315cd */ eax = (u32)(frame + 592);
  /* 7315d4 */ st32(frame + 140, eax);
  /* 7315d5 */ st32(frame + 136, 0xa1a65cu);
  /* 7315da */ goto L_731c61;
L_7315df:
  /* 7315df */ fa = esi; fb = 0x2u;
  /* 7315e2 */ if ((u32)fa == (u32)fb) goto L_73183a;
  /* 7315e8 */ fa = esi; fb = 0x9u;
  /* 7315eb */ if ((u32)fa == (u32)fb) goto L_73183a;
  /* 7315f1 */ fa = esi; fb = 0xcu;
  /* 7315f4 */ if ((u32)fa == (u32)fb) goto L_73181e;
  /* 7315fa */ fa = esi; fb = 0xdu;
  /* 7315fd */ if ((u32)fa == (u32)fb) goto L_73181e;
  /* 731603 */ fa = esi; fb = 0x8u;
  /* 731606 */ if ((u32)fa != (u32)fb) goto L_731627;
  /* 731608 */ edx = (u32)(frame + 252);
  /* 73160c */ eax = (u32)(frame + 592);
  /* 731613 */ st32(frame + 140, edx);
  /* 731614 */ st32(frame + 136, eax);
  /* 731615 */ ecx = (u32)(frame + 836);
  /* 73161c */ st32(frame + 132, 0xa1a440u);
  /* 731621 */ st32(frame + 128, ecx);
  /* 731622 */ goto L_731ff4;
L_731627:
  /* 731627 */ fa = esi; fb = 0x13u;
  /* 73162a */ if ((u32)fa != (u32)fb) goto L_731668;
  /* 73162c */ eax = (eax & 0xffffff00u) | (u8)(ld8(frame + 195));
  /* 731630 */ edx = (u32)(frame + 452);
  /* 731637 */ fa = (u8)eax & (u8)eax;
  /* 731639 */ eax = (u32)(frame + 1856);
  /* 731640 */ st32(frame + 140, edx);
  /* 731641 */ st32(frame + 136, eax);
  /* 731642 */ if ((u8)fa == 0) goto L_731656;
  /* 731644 */ ecx = (u32)(frame + 836);
  /* 73164b */ st32(frame + 132, 0xa1a3a8u);
  /* 731650 */ st32(frame + 128, ecx);
  /* 731651 */ goto L_731ff4;
L_731656:
  /* 731656 */ ecx = (u32)(frame + 836);
  /* 73165d */ st32(frame + 132, 0xa1a310u);
  /* 731662 */ st32(frame + 128, ecx);
  /* 731663 */ goto L_731ff4;
L_731668:
  /* 731668 */ fa = esi; fb = 0x21u;
  /* 73166b */ if ((u32)fa == (u32)fb) goto L_731804;
  /* 731671 */ fa = esi; fb = 0xau;
  /* 731674 */ if ((u32)fa == (u32)fb) goto L_731804;
  /* 73167a */ fa = esi; fb = 0x22u;
  /* 73167d */ if ((u32)fa == (u32)fb) goto L_731804;
  /* 731683 */ fa = esi; fb = 0x1u;
  /* 731686 */ if ((u32)fa != (u32)fb) goto L_7316c0;
  /* 731688 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73168d */ edx = (ebp + ebp * 8u);
  /* 731691 */ edx = edx << 4; fa = edx;
  /* 731694 */ edx = edx + ebp; fa = (u32)(edx);
  /* 731696 */ eax = eax + ebp; fa = (u32)(eax);
  /* 731698 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 73169d */ eax = (eax + edx * 4u);
  /* 7316a0 */ edx = (u32)(frame + 452);
  /* 7316a7 */ st32(frame + 140, edx);
  /* 7316a8 */ edx = (u32)(frame + 592);
  /* 7316af */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7316b2 */ st32(frame + 136, edx);
  /* 7316b3 */ st32(frame + 132, eax);
  /* 7316b4 */ st32(frame + 128, ecx);
  /* 7316b5 */ st32(frame + 124, ecx);
  /* 7316b6 */ st32(frame + 120, 0xa1a254u);
  /* 7316bb */ goto L_7317dd;
L_7316c0:
  /* 7316c0 */ fa = esi; fb = 0x25u;
  /* 7316c3 */ if ((u32)fa != (u32)fb) goto L_7316d7;
  /* 7316c5 */ ecx = (u32)(frame + 592);
  /* 7316cc */ st32(frame + 140, ecx);
  /* 7316cd */ st32(frame + 136, 0xa1a164u);
  /* 7316d2 */ goto L_731a76;
L_7316d7:
  /* 7316d7 */ fa = esi; fb = 0x1eu;
  /* 7316da */ if ((u32)fa == (u32)fb) goto L_7317f2;
  /* 7316e0 */ fa = esi; fb = 0x20u;
  /* 7316e3 */ if ((u32)fa == (u32)fb) goto L_7317f2;
  /* 7316e9 */ fa = esi; fb = 0x3u;
  /* 7316ec */ if ((u32)fa != (u32)fb) goto L_731708;
  /* 7316ee */ eax = (u32)(frame + 452);
  /* 7316f5 */ ecx = (u32)(frame + 592);
  /* 7316fc */ st32(frame + 140, eax);
  /* 7316fd */ st32(frame + 136, ecx);
  /* 7316fe */ st32(frame + 132, 0xa1a0dcu);
  /* 731703 */ goto L_731fec;
L_731708:
  /* 731708 */ fa = esi; fb = 0x4u;
  /* 73170b */ if ((u32)fa != (u32)fb) goto L_731755;
  /* 73170d */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 731713 */ eax = (ebp + ebp * 8u);
  /* 731717 */ eax = eax << 4; fa = eax;
  /* 73171a */ eax = eax + ebp; fa = (u32)(eax);
  /* 73171c */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 73171e */ edx = (u32)(frame + 452);
  /* 731725 */ eax = (ecx + eax * 4u);
  /* 731728 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 73172c */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 73172f */ st32(frame + 140, eax);
  /* 731730 */ eax = (u32)(frame + 592);
  /* 731737 */ st32(frame + 136, edx);
  /* 731738 */ st32(frame + 132, eax);
  /* 731739 */ st32(frame + 128, ecx);
  /* 73173a */ st32(frame + 124, ecx);
  /* 73173b */ ecx = (u32)(frame + 836);
  /* 731742 */ st32(frame + 120, 0xa1a014u);
  /* 731747 */ st32(frame + 116, ecx);
  /* 731748 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73174d */ /* esp += 0x1c */
  /* 731750 */ goto L_731ffc;
L_731755:
  /* 731755 */ fa = esi; fb = 0x6u;
  /* 731758 */ if ((u32)fa != (u32)fb) goto L_731786;
  /* 73175a */ edx = (u32)(frame + 452);
  /* 731761 */ eax = (u32)(frame + 592);
  /* 731768 */ st32(frame + 140, edx);
  /* 731769 */ st32(frame + 136, eax);
  /* 73176a */ st32(frame + 132, 0x64u);
  /* 73176c */ ecx = (u32)(frame + 836);
  /* 731773 */ st32(frame + 128, 0xa19f64u);
  /* 731778 */ st32(frame + 124, ecx);
  /* 731779 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73177e */ /* esp += 0x14 */
  /* 731781 */ goto L_731ffc;
L_731786:
  /* 731786 */ fa = esi; fb = 0x5u;
  /* 731789 */ if ((u32)fa == (u32)fb) goto L_7317aa;
  /* 73178b */ fa = esi; fb = 0x7u;
  /* 73178e */ if ((u32)fa == (u32)fb) goto L_7317aa;
  /* 731790 */ edx = (u32)(frame + 836);
  /* 731797 */ st32(frame + 140, 0xad9c64u);
  /* 73179c */ st32(frame + 136, edx);
  /* 73179d */ eax = (u32)cm_fn_00944c9f(ld32(frame + 136), ld32(frame + 140));
  /* 7317a2 */ /* esp += 8 */
  /* 7317a5 */ goto L_731ffc;
L_7317aa:
  /* 7317aa */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7317b0 */ eax = (ebp + ebp * 8u);
  /* 7317b4 */ eax = eax << 4; fa = eax;
  /* 7317b7 */ eax = eax + ebp; fa = (u32)(eax);
  /* 7317b9 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7317bb */ edx = (u32)(frame + 452);
  /* 7317c2 */ eax = (ecx + eax * 4u);
  /* 7317c5 */ st32(frame + 140, edx);
  /* 7317c6 */ edx = (u32)(frame + 592);
  /* 7317cd */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 7317d1 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 7317d4 */ st32(frame + 136, edx);
  /* 7317d5 */ st32(frame + 132, eax);
  /* 7317d6 */ st32(frame + 128, ecx);
  /* 7317d7 */ st32(frame + 124, ecx);
  /* 7317d8 */ st32(frame + 120, 0xa19e80u);
L_7317dd:
  /* 7317dd */ eax = (u32)(frame + 836);
  /* 7317e4 */ st32(frame + 116, eax);
  /* 7317e5 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7317ea */ /* esp += 0x1c */
  /* 7317ed */ goto L_731ffc;
L_7317f2:
  /* 7317f2 */ ecx = (u32)(frame + 592);
  /* 7317f9 */ st32(frame + 140, ecx);
  /* 7317fa */ st32(frame + 136, 0xa19e14u);
  /* 7317ff */ goto L_731a76;
L_731804:
  /* 731804 */ eax = (u32)(frame + 452);
  /* 73180b */ ecx = (u32)(frame + 1856);
  /* 731812 */ st32(frame + 140, eax);
  /* 731813 */ st32(frame + 136, ecx);
  /* 731814 */ st32(frame + 132, 0xa19d2cu);
  /* 731819 */ goto L_731fec;
L_73181e:
  /* 73181e */ eax = (u32)(frame + 452);
  /* 731825 */ ecx = (u32)(frame + 592);
  /* 73182c */ st32(frame + 140, eax);
  /* 73182d */ st32(frame + 136, ecx);
  /* 73182e */ st32(frame + 132, 0x64u);
  /* 731830 */ st32(frame + 128, 0xa19ca0u);
  /* 731835 */ goto L_731d12;
L_73183a:
  /* 73183a */ eax = (u32)(frame + 592);
  /* 731841 */ ecx = (u32)(frame + 836);
  /* 731848 */ st32(frame + 140, eax);
  /* 731849 */ st32(frame + 136, 0xa1a65cu);
  /* 73184e */ st32(frame + 132, ecx);
  /* 73184f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731854 */ /* esp += 0xc */
  /* 731857 */ goto L_731ffc;
L_73185c:
  /* 73185c */ fa = esi & esi;
  /* 73185e */ if ((u32)fa == 0) goto L_731869;
  /* 731860 */ fa = esi; fb = 0x12u;
  /* 731863 */ if ((u32)fa != (u32)fb) goto L_731bfb;
L_731869:
  /* 731869 */ ecx = ld32(frame + 176);
  /* 73186d */ fa = ecx; fb = 0x7u;
  /* 731870 */ if ((s32)fa <= (s32)fb) goto L_731bff;
  /* 731876 */ edx = ebx;
  /* 731878 */ edx = edx & 0x400200u; fa = (u32)(edx);
  /* 73187e */ fa = edx; fb = 0x400200u;
  /* 731884 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 73188a */ eax = ebx;
  /* 73188c */ eax = eax & 0x102200u; fa = (u32)(eax);
  /* 731891 */ fa = eax; fb = 0x102200u;
  /* 731896 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 73189c */ edx = ebx;
  /* 73189e */ edx = edx & 0x104200u; fa = (u32)(edx);
  /* 7318a4 */ fa = edx; fb = 0x104200u;
  /* 7318aa */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 7318b0 */ eax = ebx;
  /* 7318b2 */ eax = eax & 0x100200u; fa = (u32)(eax);
  /* 7318b7 */ fa = eax; fb = 0x100200u;
  /* 7318bc */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 7318c2 */ edx = ebx;
  /* 7318c4 */ edx = edx & 0x480u; fa = (u32)(edx);
  /* 7318ca */ fa = edx; fb = 0x480u;
  /* 7318d0 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 7318d6 */ eax = ebx;
  /* 7318d8 */ eax = eax & 0x500u; fa = (u32)(eax);
  /* 7318dd */ fa = eax; fb = 0x500u;
  /* 7318e2 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 7318e8 */ edx = ebx;
  /* 7318ea */ edx = edx & 0x20820u; fa = (u32)(edx);
  /* 7318f0 */ fa = edx; fb = 0x20820u;
  /* 7318f6 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 7318fc */ eax = ebx;
  /* 7318fe */ eax = eax & 0x1020u; fa = (u32)(eax);
  /* 731903 */ fa = eax; fb = 0x1020u;
  /* 731908 */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 73190e */ edx = ebx;
  /* 731910 */ edx = edx & 0x20810u; fa = (u32)(edx);
  /* 731916 */ fa = edx; fb = 0x20810u;
  /* 73191c */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 731922 */ eax = ebx;
  /* 731924 */ eax = eax & 0x10001u; fa = (u32)(eax);
  /* 731929 */ fa = eax; fb = 0x10001u;
  /* 73192e */ if ((u32)fa == (u32)fb) goto L_731a8b;
  /* 731934 */ fa = (u8)ebx & 0x1u;
  /* 731937 */ if ((u8)fa != 0) goto L_731a8b;
  /* 73193d */ edx = ebx;
  /* 73193f */ edx = edx & 0xau; fa = (u32)(edx);
  /* 731942 */ fa = (u8)edx; fb = 0xau;
  /* 731945 */ if ((u8)fa == (u8)fb) goto L_731a69;
  /* 73194b */ eax = ebx;
  /* 73194d */ eax = eax & 0x8u; fa = (u32)(eax);
  /* 731950 */ fa = (u8)eax; fb = 0x8u;
  /* 731952 */ if ((u8)fa == (u8)fb) goto L_731a69;
  /* 731958 */ edx = ebx;
  /* 73195a */ edx = edx & 0x2u; fa = (u32)(edx);
  /* 73195d */ fa = (u8)edx; fb = 0x2u;
  /* 731960 */ if ((u8)fa != (u8)fb) goto L_73196e;
  /* 731962 */ eax = ld32(frame + 180);
  /* 731966 */ fa = eax & eax;
  /* 731968 */ if ((u32)fa != 0) goto L_731a69;
L_73196e:
  /* 73196e */ eax = ld32(frame + 220);
  /* 731972 */ eax = eax - 1u; fa = eax;
  /* 731973 */ fa = eax; fb = 0x5u;
  /* 731976 */ if ((u32)fa > (u32)fb) goto L_731a3d;
  /* 73197c */ switch (CM_GLOBAL(volatile u32, 0x732c30 + eax * 4u)) {
    case 0x731983: goto L_731983;
    case 0x7319a5: goto L_7319a5;
    case 0x7319c7: goto L_7319c7;
    case 0x731b8b: goto L_731b8b;
    case 0x731bad: goto L_731bad;
    default: __builtin_unreachable();
  }
L_731983:
  /* 731983 */ ecx = (u32)(frame + 452);
  /* 73198a */ edx = (u32)(frame + 592);
  /* 731991 */ st32(frame + 140, ecx);
  /* 731992 */ st32(frame + 136, edx);
  /* 731993 */ eax = (u32)(frame + 836);
  /* 73199a */ st32(frame + 132, 0xa19c1cu);
  /* 73199f */ st32(frame + 128, eax);
  /* 7319a0 */ goto L_731ff4;
L_7319a5:
  /* 7319a5 */ ecx = (u32)(frame + 452);
  /* 7319ac */ edx = (u32)(frame + 592);
  /* 7319b3 */ st32(frame + 140, ecx);
  /* 7319b4 */ st32(frame + 136, edx);
  /* 7319b5 */ eax = (u32)(frame + 836);
  /* 7319bc */ st32(frame + 132, 0xa19b94u);
  /* 7319c1 */ st32(frame + 128, eax);
  /* 7319c2 */ goto L_731ff4;
L_7319c7:
  /* 7319c7 */ eax = ld32(frame + 216);
  /* 7319cb */ fa = eax; fb = 0x1au;
  /* 7319ce */ if ((s32)fa <= (s32)fb) goto L_731b64;
  /* 7319d4 */ fa = ebx & 0x800000u;
  /* 7319da */ if ((u32)fa == 0) goto L_7319fe;
  /* 7319dc */ ecx = (u32)(frame + 452);
  /* 7319e3 */ edx = (u32)(frame + 592);
  /* 7319ea */ st32(frame + 140, ecx);
  /* 7319eb */ st32(frame + 136, edx);
  /* 7319ec */ eax = (u32)(frame + 836);
  /* 7319f3 */ st32(frame + 132, 0xa19b10u);
  /* 7319f8 */ st32(frame + 128, eax);
  /* 7319f9 */ goto L_731ff4;
L_7319fe:
  /* 7319fe */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 731a04 */ if ((s32)fa >= 0) goto L_731a0b;
  /* 731a06 */ ecx = ecx - 1u; fa = ecx;
  /* 731a07 */ ecx = ecx | 0xfffffffeu; fa = (u32)(ecx);
  /* 731a0a */ ecx = ecx + 1u; fa = ecx;
L_731a0b:
  /* 731a0b */ ecx = (u32)(frame + 452);
  /* 731a12 */ edx = (u32)(frame + 592);
  /* 731a19 */ st32(frame + 140, ecx);
  /* 731a1a */ st32(frame + 136, edx);
  /* 731a1b */ if ((u32)fa == 0) goto L_731b52;
  /* 731a21 */ st32(frame + 132, 0x64u);
  /* 731a23 */ eax = (u32)(frame + 836);
  /* 731a2a */ st32(frame + 128, 0xa19a70u);
  /* 731a2f */ st32(frame + 124, eax);
  /* 731a30 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731a35 */ /* esp += 0x14 */
  /* 731a38 */ goto L_731ffc;
L_731a3d:
  /* 731a3d */ ecx = (u32)(frame + 452);
  /* 731a44 */ edx = (u32)(frame + 592);
  /* 731a4b */ st32(frame + 140, ecx);
  /* 731a4c */ st32(frame + 136, edx);
  /* 731a4d */ st32(frame + 132, 0x64u);
  /* 731a4f */ eax = (u32)(frame + 836);
  /* 731a56 */ st32(frame + 128, 0xa19a70u);
  /* 731a5b */ st32(frame + 124, eax);
  /* 731a5c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731a61 */ /* esp += 0x14 */
  /* 731a64 */ goto L_731ffc;
L_731a69:
  /* 731a69 */ ecx = (u32)(frame + 592);
  /* 731a70 */ st32(frame + 140, ecx);
  /* 731a71 */ st32(frame + 136, 0xa199ecu);
L_731a76:
  /* 731a76 */ edx = (u32)(frame + 836);
  /* 731a7d */ st32(frame + 132, edx);
  /* 731a7e */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731a83 */ /* esp += 0xc */
  /* 731a86 */ goto L_731ffc;
L_731a8b:
  /* 731a8b */ eax = ld32(frame + 220);
  /* 731a8f */ eax = eax - 1u; fa = eax;
  /* 731a90 */ fa = eax; fb = 0x5u;
  /* 731a93 */ if ((u32)fa > (u32)fb) goto L_731bcf;
  /* 731a99 */ switch (CM_GLOBAL(volatile u32, 0x732c48 + eax * 4u)) {
    case 0x731aa0: goto L_731aa0;
    case 0x731ac2: goto L_731ac2;
    case 0x731ae4: goto L_731ae4;
    case 0x731b8b: goto L_731b8b;
    case 0x731bad: goto L_731bad;
    default: __builtin_unreachable();
  }
L_731aa0:
  /* 731aa0 */ ecx = (u32)(frame + 452);
  /* 731aa7 */ edx = (u32)(frame + 592);
  /* 731aae */ st32(frame + 140, ecx);
  /* 731aaf */ st32(frame + 136, edx);
  /* 731ab0 */ eax = (u32)(frame + 836);
  /* 731ab7 */ st32(frame + 132, 0xa19c1cu);
  /* 731abc */ st32(frame + 128, eax);
  /* 731abd */ goto L_731ff4;
L_731ac2:
  /* 731ac2 */ ecx = (u32)(frame + 452);
  /* 731ac9 */ edx = (u32)(frame + 592);
  /* 731ad0 */ st32(frame + 140, ecx);
  /* 731ad1 */ st32(frame + 136, edx);
  /* 731ad2 */ eax = (u32)(frame + 836);
  /* 731ad9 */ st32(frame + 132, 0xa19b94u);
  /* 731ade */ st32(frame + 128, eax);
  /* 731adf */ goto L_731ff4;
L_731ae4:
  /* 731ae4 */ eax = ld32(frame + 216);
  /* 731ae8 */ fa = eax; fb = 0x1au;
  /* 731aeb */ if ((s32)fa <= (s32)fb) goto L_731b64;
  /* 731aed */ fa = ebx & 0x800000u;
  /* 731af3 */ if ((u32)fa == 0) goto L_731b17;
  /* 731af5 */ ecx = (u32)(frame + 452);
  /* 731afc */ edx = (u32)(frame + 592);
  /* 731b03 */ st32(frame + 140, ecx);
  /* 731b04 */ st32(frame + 136, edx);
  /* 731b05 */ eax = (u32)(frame + 836);
  /* 731b0c */ st32(frame + 132, 0xa19b10u);
  /* 731b11 */ st32(frame + 128, eax);
  /* 731b12 */ goto L_731ff4;
L_731b17:
  /* 731b17 */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 731b1d */ if ((s32)fa >= 0) goto L_731b24;
  /* 731b1f */ ecx = ecx - 1u; fa = ecx;
  /* 731b20 */ ecx = ecx | 0xfffffffeu; fa = (u32)(ecx);
  /* 731b23 */ ecx = ecx + 1u; fa = ecx;
L_731b24:
  /* 731b24 */ ecx = (u32)(frame + 452);
  /* 731b2b */ edx = (u32)(frame + 592);
  /* 731b32 */ st32(frame + 140, ecx);
  /* 731b33 */ st32(frame + 136, edx);
  /* 731b34 */ if ((u32)fa == 0) goto L_731b52;
  /* 731b36 */ st32(frame + 132, 0x64u);
  /* 731b38 */ eax = (u32)(frame + 836);
  /* 731b3f */ st32(frame + 128, 0xa19a70u);
  /* 731b44 */ st32(frame + 124, eax);
  /* 731b45 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731b4a */ /* esp += 0x14 */
  /* 731b4d */ goto L_731ffc;
L_731b52:
  /* 731b52 */ eax = (u32)(frame + 836);
  /* 731b59 */ st32(frame + 132, 0xa1996cu);
  /* 731b5e */ st32(frame + 128, eax);
  /* 731b5f */ goto L_731ff4;
L_731b64:
  /* 731b64 */ ecx = (u32)(frame + 452);
  /* 731b6b */ edx = (u32)(frame + 592);
  /* 731b72 */ fa = eax; fb = 0x17u;
  /* 731b75 */ st32(frame + 140, ecx);
  /* 731b76 */ st32(frame + 136, edx);
  /* 731b77 */ if ((s32)fa <= (s32)fb) goto L_731b9b;
  /* 731b79 */ eax = (u32)(frame + 836);
  /* 731b80 */ st32(frame + 132, 0xa198d8u);
  /* 731b85 */ st32(frame + 128, eax);
  /* 731b86 */ goto L_731ff4;
L_731b8b:
  /* 731b8b */ ecx = (u32)(frame + 452);
  /* 731b92 */ edx = (u32)(frame + 592);
  /* 731b99 */ st32(frame + 140, ecx);
  /* 731b9a */ st32(frame + 136, edx);
L_731b9b:
  /* 731b9b */ eax = (u32)(frame + 836);
  /* 731ba2 */ st32(frame + 132, 0xa1984cu);
  /* 731ba7 */ st32(frame + 128, eax);
  /* 731ba8 */ goto L_731ff4;
L_731bad:
  /* 731bad */ ecx = (u32)(frame + 452);
  /* 731bb4 */ edx = (u32)(frame + 592);
  /* 731bbb */ st32(frame + 140, ecx);
  /* 731bbc */ st32(frame + 136, edx);
  /* 731bbd */ eax = (u32)(frame + 836);
  /* 731bc4 */ st32(frame + 132, 0xa197c4u);
  /* 731bc9 */ st32(frame + 128, eax);
  /* 731bca */ goto L_731ff4;
L_731bcf:
  /* 731bcf */ ecx = (u32)(frame + 452);
  /* 731bd6 */ edx = (u32)(frame + 592);
  /* 731bdd */ st32(frame + 140, ecx);
  /* 731bde */ st32(frame + 136, edx);
  /* 731bdf */ st32(frame + 132, 0x64u);
  /* 731be1 */ eax = (u32)(frame + 836);
  /* 731be8 */ st32(frame + 128, 0xa19a70u);
  /* 731bed */ st32(frame + 124, eax);
  /* 731bee */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731bf3 */ /* esp += 0x14 */
  /* 731bf6 */ goto L_731ffc;
L_731bfb:
  /* 731bfb */ ecx = ld32(frame + 176);
L_731bff:
  /* 731bff */ fa = esi; fb = 0xeu;
  /* 731c02 */ if ((u32)fa != (u32)fb) goto L_731c26;
  /* 731c04 */ ecx = (u32)(frame + 592);
  /* 731c0b */ edx = (u32)(frame + 836);
  /* 731c12 */ st32(frame + 140, ecx);
  /* 731c13 */ st32(frame + 136, 0xa1975cu);
  /* 731c18 */ st32(frame + 132, edx);
  /* 731c19 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731c1e */ /* esp += 0xc */
  /* 731c21 */ goto L_731ffc;
L_731c26:
  /* 731c26 */ fa = esi; fb = 0x11u;
  /* 731c29 */ if ((u32)fa != (u32)fb) goto L_731c47;
  /* 731c2b */ eax = (u32)(frame + 452);
  /* 731c32 */ ecx = (u32)(frame + 592);
  /* 731c39 */ st32(frame + 140, eax);
  /* 731c3a */ st32(frame + 136, ecx);
  /* 731c3b */ st32(frame + 132, 0x64u);
  /* 731c3d */ st32(frame + 128, 0xa196d0u);
  /* 731c42 */ goto L_731d12;
L_731c47:
  /* 731c47 */ fa = esi & esi;
  /* 731c49 */ if ((u32)fa != 0) goto L_731d99;
  /* 731c4f */ fa = ecx; fb = 0x3u;
  /* 731c52 */ if ((u32)fa != (u32)fb) goto L_731c76;
  /* 731c54 */ eax = (u32)(frame + 592);
  /* 731c5b */ st32(frame + 140, eax);
  /* 731c5c */ st32(frame + 136, 0xa19644u);
L_731c61:
  /* 731c61 */ ecx = (u32)(frame + 836);
  /* 731c68 */ st32(frame + 132, ecx);
  /* 731c69 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731c6e */ /* esp += 0xc */
  /* 731c71 */ goto L_731ffc;
L_731c76:
  /* 731c76 */ edx = ld32(frame + 220);
  /* 731c7a */ eax = (edx + 0xffffffffu);
  /* 731c7d */ fa = eax; fb = 0x5u;
  /* 731c80 */ if ((u32)fa > (u32)fb) goto L_731d84;
  /* 731c86 */ switch (CM_GLOBAL(volatile u32, 0x732c60 + eax * 4u)) {
    case 0x731c8d: goto L_731c8d;
    case 0x731ca7: goto L_731ca7;
    case 0x731cc1: goto L_731cc1;
    case 0x731d50: goto L_731d50;
    case 0x731d6a: goto L_731d6a;
    default: __builtin_unreachable();
  }
L_731c8d:
  /* 731c8d */ eax = (u32)(frame + 452);
  /* 731c94 */ ecx = (u32)(frame + 592);
  /* 731c9b */ st32(frame + 140, eax);
  /* 731c9c */ st32(frame + 136, ecx);
  /* 731c9d */ st32(frame + 132, 0xa19c1cu);
  /* 731ca2 */ goto L_731fec;
L_731ca7:
  /* 731ca7 */ eax = (u32)(frame + 452);
  /* 731cae */ ecx = (u32)(frame + 592);
  /* 731cb5 */ st32(frame + 140, eax);
  /* 731cb6 */ st32(frame + 136, ecx);
  /* 731cb7 */ st32(frame + 132, 0xa19b94u);
  /* 731cbc */ goto L_731fec;
L_731cc1:
  /* 731cc1 */ eax = ld32(frame + 216);
  /* 731cc5 */ fa = eax; fb = 0x1au;
  /* 731cc8 */ if ((s32)fa <= (s32)fb) goto L_731d31;
  /* 731cca */ fa = ebx & 0x800000u;
  /* 731cd0 */ if ((u32)fa == 0) goto L_731cec;
  /* 731cd2 */ eax = (u32)(frame + 452);
  /* 731cd9 */ ecx = (u32)(frame + 592);
  /* 731ce0 */ st32(frame + 140, eax);
  /* 731ce1 */ st32(frame + 136, ecx);
  /* 731ce2 */ st32(frame + 132, 0xa19b10u);
  /* 731ce7 */ goto L_731fec;
L_731cec:
  /* 731cec */ ecx = ecx & 0x80000001u; fa = (u32)(ecx);
  /* 731cf2 */ if ((s32)fa >= 0) goto L_731cf9;
  /* 731cf4 */ ecx = ecx - 1u; fa = ecx;
  /* 731cf5 */ ecx = ecx | 0xfffffffeu; fa = (u32)(ecx);
  /* 731cf8 */ ecx = ecx + 1u; fa = ecx;
L_731cf9:
  /* 731cf9 */ eax = (u32)(frame + 452);
  /* 731d00 */ ecx = (u32)(frame + 592);
  /* 731d07 */ st32(frame + 140, eax);
  /* 731d08 */ st32(frame + 136, ecx);
  /* 731d09 */ if ((u32)fa == 0) goto L_731d27;
L_731d0b:
  /* 731d0b */ st32(frame + 132, 0x64u);
  /* 731d0d */ st32(frame + 128, 0xa19a70u);
L_731d12:
  /* 731d12 */ edx = (u32)(frame + 836);
  /* 731d19 */ st32(frame + 124, edx);
  /* 731d1a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731d1f */ /* esp += 0x14 */
  /* 731d22 */ goto L_731ffc;
L_731d27:
  /* 731d27 */ st32(frame + 132, 0xa1996cu);
  /* 731d2c */ goto L_731fec;
L_731d31:
  /* 731d31 */ fa = eax; fb = 0x17u;
  /* 731d34 */ eax = (u32)(frame + 452);
  /* 731d3b */ ecx = (u32)(frame + 592);
  /* 731d42 */ st32(frame + 140, eax);
  /* 731d43 */ st32(frame + 136, ecx);
  /* 731d44 */ if ((s32)fa <= (s32)fb) goto L_731d60;
  /* 731d46 */ st32(frame + 132, 0xa198d8u);
  /* 731d4b */ goto L_731fec;
L_731d50:
  /* 731d50 */ eax = (u32)(frame + 452);
  /* 731d57 */ ecx = (u32)(frame + 592);
  /* 731d5e */ st32(frame + 140, eax);
  /* 731d5f */ st32(frame + 136, ecx);
L_731d60:
  /* 731d60 */ st32(frame + 132, 0xa1984cu);
  /* 731d65 */ goto L_731fec;
L_731d6a:
  /* 731d6a */ eax = (u32)(frame + 452);
  /* 731d71 */ ecx = (u32)(frame + 592);
  /* 731d78 */ st32(frame + 140, eax);
  /* 731d79 */ st32(frame + 136, ecx);
  /* 731d7a */ st32(frame + 132, 0xa197c4u);
  /* 731d7f */ goto L_731fec;
L_731d84:
  /* 731d84 */ eax = (u32)(frame + 452);
  /* 731d8b */ ecx = (u32)(frame + 592);
  /* 731d92 */ st32(frame + 140, eax);
  /* 731d93 */ st32(frame + 136, ecx);
  /* 731d94 */ goto L_731d0b;
L_731d99:
  /* 731d99 */ fa = esi; fb = 0xcu;
  /* 731d9c */ if ((u32)fa == (u32)fb) goto L_731fd7;
  /* 731da2 */ fa = esi; fb = 0xdu;
  /* 731da5 */ if ((u32)fa == (u32)fb) goto L_731fd7;
  /* 731dab */ fa = esi; fb = 0x8u;
  /* 731dae */ if ((u32)fa != (u32)fb) goto L_731dd2;
  /* 731db0 */ eax = (u32)(frame + 592);
  /* 731db7 */ ecx = (u32)(frame + 836);
  /* 731dbe */ st32(frame + 140, eax);
  /* 731dbf */ st32(frame + 136, 0xa195e0u);
  /* 731dc4 */ st32(frame + 132, ecx);
  /* 731dc5 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731dca */ /* esp += 0xc */
  /* 731dcd */ goto L_731ffc;
L_731dd2:
  /* 731dd2 */ fa = esi; fb = 0x1u;
  /* 731dd5 */ if ((u32)fa != (u32)fb) goto L_731df9;
  /* 731dd7 */ edx = (u32)(frame + 452);
  /* 731dde */ eax = (u32)(frame + 592);
  /* 731de5 */ st32(frame + 140, edx);
  /* 731de6 */ st32(frame + 136, eax);
  /* 731de7 */ ecx = (u32)(frame + 836);
  /* 731dee */ st32(frame + 132, 0xa19560u);
  /* 731df3 */ st32(frame + 128, ecx);
  /* 731df4 */ goto L_731ff4;
L_731df9:
  /* 731df9 */ fa = esi; fb = 0x13u;
  /* 731dfc */ if ((u32)fa != (u32)fb) goto L_731e49;
  /* 731dfe */ fa = ld8(frame + 194); fb = 0x3u;
  /* 731e03 */ if ((s8)fa <= (s8)fb) goto L_731e27;
  /* 731e05 */ edx = (u32)(frame + 452);
  /* 731e0c */ st32(frame + 140, edx);
  /* 731e0d */ st32(frame + 136, 0xa1947cu);
L_731e12:
  /* 731e12 */ eax = (u32)(frame + 836);
  /* 731e19 */ st32(frame + 132, eax);
  /* 731e1a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731e1f */ /* esp += 0xc */
  /* 731e22 */ goto L_731ffc;
L_731e27:
  /* 731e27 */ ecx = (u32)(frame + 452);
  /* 731e2e */ edx = (u32)(frame + 836);
  /* 731e35 */ st32(frame + 140, ecx);
  /* 731e36 */ st32(frame + 136, 0xa193c8u);
  /* 731e3b */ st32(frame + 132, edx);
  /* 731e3c */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731e41 */ /* esp += 0xc */
  /* 731e44 */ goto L_731ffc;
L_731e49:
  /* 731e49 */ fa = esi; fb = 0x21u;
  /* 731e4c */ if ((u32)fa == (u32)fb) goto L_731fc0;
  /* 731e52 */ fa = esi; fb = 0xau;
  /* 731e55 */ if ((u32)fa == (u32)fb) goto L_731fc0;
  /* 731e5b */ fa = esi; fb = 0x22u;
  /* 731e5e */ if ((u32)fa == (u32)fb) goto L_731fc0;
  /* 731e64 */ fa = esi; fb = 0x2u;
  /* 731e67 */ if ((u32)fa == (u32)fb) goto L_731fa9;
  /* 731e6d */ fa = esi; fb = 0x9u;
  /* 731e70 */ if ((u32)fa == (u32)fb) goto L_731fa9;
  /* 731e76 */ fa = esi; fb = 0x25u;
  /* 731e79 */ if ((u32)fa != (u32)fb) goto L_731e9d;
  /* 731e7b */ edx = (u32)(s32)(s8)ld8(frame + 167);
  /* 731e80 */ eax = (u32)(frame + 7096);
  /* 731e87 */ ecx = (u32)(frame + 592);
  /* 731e8e */ st32(frame + 140, eax);
  /* 731e8f */ st32(frame + 136, ecx);
  /* 731e90 */ st32(frame + 132, 0x64u);
  /* 731e92 */ st32(frame + 128, edx);
  /* 731e93 */ st32(frame + 124, 0xa19324u);
  /* 731e98 */ goto L_731368;
L_731e9d:
  /* 731e9d */ fa = esi; fb = 0x1eu;
  /* 731ea0 */ if ((u32)fa == (u32)fb) goto L_731f8a;
  /* 731ea6 */ fa = esi; fb = 0x20u;
  /* 731ea9 */ if ((u32)fa == (u32)fb) goto L_731f8a;
  /* 731eaf */ fa = esi; fb = 0x3u;
  /* 731eb2 */ if ((u32)fa != (u32)fb) goto L_731ed6;
  /* 731eb4 */ ecx = (u32)(frame + 452);
  /* 731ebb */ edx = (u32)(frame + 592);
  /* 731ec2 */ st32(frame + 140, ecx);
  /* 731ec3 */ st32(frame + 136, edx);
  /* 731ec4 */ eax = (u32)(frame + 836);
  /* 731ecb */ st32(frame + 132, 0xa192a0u);
  /* 731ed0 */ st32(frame + 128, eax);
  /* 731ed1 */ goto L_731ff4;
L_731ed6:
  /* 731ed6 */ fa = esi; fb = 0x4u;
  /* 731ed9 */ if ((u32)fa != (u32)fb) goto L_731f13;
  /* 731edb */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 731ee1 */ ecx = (ebp + ebp * 8u);
  /* 731ee5 */ ecx = ecx << 4; fa = ecx;
  /* 731ee8 */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 731eea */ edx = edx + ebp; fa = (u32)(edx);
  /* 731eec */ eax = (edx + ecx * 4u);
  /* 731eef */ edx = (u32)(frame + 592);
  /* 731ef6 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + 0x52u));
  /* 731efa */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 731efd */ st32(frame + 140, eax);
  /* 731efe */ eax = (u32)(frame + 452);
  /* 731f05 */ st32(frame + 136, eax);
  /* 731f06 */ st32(frame + 132, edx);
  /* 731f07 */ st32(frame + 128, ecx);
  /* 731f08 */ st32(frame + 124, ecx);
  /* 731f09 */ st32(frame + 120, 0xa191e4u);
  /* 731f0e */ goto L_7317dd;
L_731f13:
  /* 731f13 */ fa = esi; fb = 0x5u;
  /* 731f16 */ if ((u32)fa == (u32)fb) goto L_731f52;
  /* 731f18 */ fa = esi; fb = 0x7u;
  /* 731f1b */ if ((u32)fa == (u32)fb) goto L_731f52;
  /* 731f1d */ fa = esi; fb = 0x6u;
  /* 731f20 */ if ((u32)fa != (u32)fb) goto L_72fc21;
  /* 731f26 */ ecx = (u32)(frame + 452);
  /* 731f2d */ edx = (u32)(frame + 592);
  /* 731f34 */ st32(frame + 140, ecx);
  /* 731f35 */ st32(frame + 136, edx);
  /* 731f36 */ st32(frame + 132, 0x64u);
  /* 731f38 */ eax = (u32)(frame + 836);
  /* 731f3f */ st32(frame + 128, 0xa19128u);
  /* 731f44 */ st32(frame + 124, eax);
  /* 731f45 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731f4a */ /* esp += 0x14 */
  /* 731f4d */ goto L_731ffc;
L_731f52:
  /* 731f52 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 731f57 */ edx = (ebp + ebp * 8u);
  /* 731f5b */ edx = edx << 4; fa = edx;
  /* 731f5e */ edx = edx + ebp; fa = (u32)(edx);
  /* 731f60 */ eax = eax + ebp; fa = (u32)(eax);
  /* 731f62 */ ecx = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (eax + edx * 4u + 0x52u));
  /* 731f67 */ eax = (eax + edx * 4u);
  /* 731f6a */ edx = (u32)(frame + 452);
  /* 731f71 */ st32(frame + 140, edx);
  /* 731f72 */ edx = (u32)(frame + 592);
  /* 731f79 */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 731f7c */ st32(frame + 136, edx);
  /* 731f7d */ st32(frame + 132, eax);
  /* 731f7e */ st32(frame + 128, ecx);
  /* 731f7f */ st32(frame + 124, ecx);
  /* 731f80 */ st32(frame + 120, 0xa19060u);
  /* 731f85 */ goto L_7317dd;
L_731f8a:
  /* 731f8a */ ecx = (u32)(frame + 592);
  /* 731f91 */ edx = (u32)(frame + 836);
  /* 731f98 */ st32(frame + 140, ecx);
  /* 731f99 */ st32(frame + 136, 0xa18ffcu);
  /* 731f9e */ st32(frame + 132, edx);
  /* 731f9f */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 731fa4 */ /* esp += 0xc */
  /* 731fa7 */ goto L_731ffc;
L_731fa9:
  /* 731fa9 */ eax = (u32)(frame + 452);
  /* 731fb0 */ ecx = (u32)(frame + 592);
  /* 731fb7 */ st32(frame + 140, eax);
  /* 731fb8 */ st32(frame + 136, ecx);
  /* 731fb9 */ st32(frame + 132, 0xa18f70u);
  /* 731fbe */ goto L_731fec;
L_731fc0:
  /* 731fc0 */ eax = (u32)(frame + 452);
  /* 731fc7 */ ecx = (u32)(frame + 1856);
  /* 731fce */ st32(frame + 140, eax);
  /* 731fcf */ st32(frame + 136, ecx);
  /* 731fd0 */ st32(frame + 132, 0xa18eecu);
  /* 731fd5 */ goto L_731fec;
L_731fd7:
  /* 731fd7 */ eax = (u32)(frame + 452);
  /* 731fde */ ecx = (u32)(frame + 592);
  /* 731fe5 */ st32(frame + 140, eax);
  /* 731fe6 */ st32(frame + 136, ecx);
  /* 731fe7 */ st32(frame + 132, 0xa18e44u);
L_731fec:
  /* 731fec */ edx = (u32)(frame + 836);
  /* 731ff3 */ st32(frame + 128, edx);
L_731ff4:
  /* 731ff4 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 731ff9 */ /* esp += 0x10 */
L_731ffc:
  /* 731ffc */ eax = (u32)(frame + 836);
  /* 732003 */ ecx = (u32)(frame + 1976);
  /* 73200a */ st32(frame + 140, eax);
  /* 73200b */ st32(frame + 136, ecx);
  /* 73200c */ edx = (u32)(frame + 7596);
  /* 732013 */ st32(frame + 132, 0x991948u);
  /* 732018 */ st32(frame + 128, edx);
  /* 732019 */ eax = (u32)cm_fn_00944c9f(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73201e */ edi = arg3;
  /* 732025 */ /* esp += 0x10 */
  /* 732028 */ eax = (u32)(frame + 7596);
  /* 73202f */ ecx = edi;
  /* 732031 */ st32(frame + 140, eax);
  /* 732032 */ { unsigned long long r_ = cm_fn_004ae660(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732037 */ eax = ld32(frame + 448);
  /* 73203e */ fa = eax; fb = 0xffffffffu;
  /* 732041 */ if ((s32)fa <= (s32)fb) goto L_732094;
  /* 732043 */ esi = eax;
  /* 732045 */ edx = ld32(frame + 228);
  /* 732049 */ eax = ld32(frame + 232);
  /* 73204d */ st32(frame + 140, 0x0u);
  /* 73204f */ ecx = (esi + esi * 4u);
  /* 732052 */ st32(frame + 136, edx);
  /* 732053 */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732059 */ st32(frame + 132, eax);
  /* 73205a */ esi = (esi + ecx * 2u);
  /* 73205d */ ecx = ld32(frame + 240);
  /* 732061 */ st32(frame + 128, ecx);
  /* 732062 */ esi = (esi + esi * 4u);
  /* 732065 */ esi = esi << 1; fa = esi;
  /* 732067 */ eax = (esi + edx);
  /* 73206a */ st32(frame + 124, eax);
  /* 73206b */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732070 */ /* esp += 0x14 */
  /* 732073 */ fa = eax & eax;
  /* 732075 */ if ((u32)fa == 0) goto L_732094;
  /* 732077 */ ecx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 73207d */ edx = (u32)(frame + 1536);
  /* 732084 */ esi = esi + ecx; fa = (u32)(esi);
  /* 732086 */ ecx = edi;
  /* 732088 */ st32(frame + 140, esi);
  /* 732089 */ st32(frame + 136, 0x7d7u);
  /* 73208e */ st32(frame + 132, edx);
  /* 73208f */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732094:
  /* 732094 */ fa = ld32(frame + 208); fb = 0xffffffffu;
  /* 732099 */ if ((u32)fa == (u32)fb) goto L_732109;
  /* 73209b */ eax = ld32(frame + 572);
  /* 7320a2 */ ecx = ld32(frame + 420);
  /* 7320a9 */ esi = ld32(frame + 432);
  /* 7320b0 */ edx = ld32(frame + 412);
  /* 7320b7 */ st32(frame + 140, 0x0u);
  /* 7320b9 */ st32(frame + 136, eax);
  /* 7320ba */ eax = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 7320bf */ st32(frame + 132, ecx);
  /* 7320c0 */ st32(frame + 128, edx);
  /* 7320c1 */ ecx = (esi + eax);
  /* 7320c4 */ st32(frame + 124, ecx);
  /* 7320c5 */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7320ca */ /* esp += 0x14 */
  /* 7320cd */ fa = eax & eax;
  /* 7320cf */ if ((u32)fa == 0) goto L_732109;
  /* 7320d1 */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 7320d7 */ ecx = (u32)(frame + 252);
  /* 7320db */ eax = (esi + edx);
  /* 7320de */ st32(frame + 140, eax);
  /* 7320df */ st32(frame + 136, 0x7d7u);
  /* 7320e4 */ st32(frame + 132, ecx);
  /* 7320e5 */ ecx = edi;
  /* 7320e7 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7320ec */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 7320f2 */ eax = (u32)(frame + 452);
  /* 7320f9 */ esi = esi + edx; fa = (u32)(esi);
  /* 7320fb */ ecx = edi;
  /* 7320fd */ st32(frame + 140, esi);
  /* 7320fe */ st32(frame + 136, 0x7d7u);
  /* 732103 */ st32(frame + 132, eax);
  /* 732104 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732109:
  /* 732109 */ eax = ld32(frame + 408);
  /* 732110 */ fa = eax; fb = 0xffffffffu;
  /* 732113 */ if ((u32)fa == (u32)fb) goto L_73216f;
  /* 732115 */ esi = eax;
  /* 732117 */ edx = ld32(frame + 428);
  /* 73211e */ eax = ld32(frame + 444);
  /* 732125 */ st32(frame + 140, 0x0u);
  /* 732127 */ ecx = (esi + esi * 4u);
  /* 73212a */ st32(frame + 136, edx);
  /* 73212b */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732131 */ st32(frame + 132, eax);
  /* 732132 */ esi = (esi + ecx * 2u);
  /* 732135 */ ecx = ld32(frame + 436);
  /* 73213c */ st32(frame + 128, ecx);
  /* 73213d */ esi = (esi + esi * 4u);
  /* 732140 */ esi = esi << 1; fa = esi;
  /* 732142 */ eax = (esi + edx);
  /* 732145 */ st32(frame + 124, eax);
  /* 732146 */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73214b */ /* esp += 0x14 */
  /* 73214e */ fa = eax & eax;
  /* 732150 */ if ((u32)fa == 0) goto L_73216f;
  /* 732152 */ ecx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732158 */ edx = (u32)(frame + 6976);
  /* 73215f */ esi = esi + ecx; fa = (u32)(esi);
  /* 732161 */ ecx = edi;
  /* 732163 */ st32(frame + 140, esi);
  /* 732164 */ st32(frame + 136, 0x7d7u);
  /* 732169 */ st32(frame + 132, edx);
  /* 73216a */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_73216f:
  /* 73216f */ fa = ld32(frame + 404); fb = 0xffffffffu;
  /* 732177 */ if ((u32)fa == (u32)fb) goto L_7321e7;
  /* 732179 */ eax = ld32(frame + 416);
  /* 732180 */ ecx = ld32(frame + 424);
  /* 732187 */ esi = ld32(frame + 248);
  /* 73218b */ edx = ld32(frame + 440);
  /* 732192 */ st32(frame + 140, 0x0u);
  /* 732194 */ st32(frame + 136, eax);
  /* 732195 */ eax = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 73219a */ st32(frame + 132, ecx);
  /* 73219b */ st32(frame + 128, edx);
  /* 73219c */ ecx = (esi + eax);
  /* 73219f */ st32(frame + 124, ecx);
  /* 7321a0 */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7321a5 */ /* esp += 0x14 */
  /* 7321a8 */ fa = eax & eax;
  /* 7321aa */ if ((u32)fa == 0) goto L_7321e7;
  /* 7321ac */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 7321b2 */ ecx = (u32)(frame + 1856);
  /* 7321b9 */ eax = (esi + edx);
  /* 7321bc */ st32(frame + 140, eax);
  /* 7321bd */ st32(frame + 136, 0x7d7u);
  /* 7321c2 */ st32(frame + 132, ecx);
  /* 7321c3 */ ecx = edi;
  /* 7321c5 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7321ca */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 7321d0 */ eax = (u32)(frame + 592);
  /* 7321d7 */ esi = esi + edx; fa = (u32)(esi);
  /* 7321d9 */ ecx = edi;
  /* 7321db */ st32(frame + 140, esi);
  /* 7321dc */ st32(frame + 136, 0x7d7u);
  /* 7321e1 */ st32(frame + 132, eax);
  /* 7321e2 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_7321e7:
  /* 7321e7 */ fa = ebp; fb = 0xffffffffu;
  /* 7321ea */ if ((u32)fa == (u32)fb) goto L_732534;
  /* 7321f0 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7321f6 */ ecx = (ebp + ebp * 8u);
  /* 7321fa */ ecx = ecx << 4; fa = ecx;
  /* 7321fd */ ecx = ecx + ebp; fa = (u32)(ecx);
  /* 7321ff */ esi = (ebp + ecx * 4u);
  /* 732203 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 732207 */ st32(frame + 140, eax);
  /* 732208 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 140));
  /* 73220d */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732213 */ /* esp += 4 */
  /* 732216 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73221a */ st32(frame + 140, eax);
  /* 73221b */ edx = edx + 0x4u; fa = (u32)(edx);
  /* 73221e */ st32(frame + 136, 0x7d5u);
  /* 732223 */ st32(frame + 132, edx);
  /* 732224 */ ecx = edi;
  /* 732226 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73222b */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732230 */ ecx = CM_GLOBAL(volatile u32, (esi + eax + 0x53u));
  /* 732234 */ st32(frame + 140, ecx);
  /* 732235 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 140));
  /* 73223a */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732240 */ /* esp += 4 */
  /* 732243 */ ecx = edi;
  /* 732245 */ st32(frame + 140, eax);
  /* 732246 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 73224a */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 73224d */ st32(frame + 136, 0x7d5u);
  /* 732252 */ st32(frame + 132, eax);
  /* 732253 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732258 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73225e */ st32(frame + 140, 0x16u);
  /* 732260 */ ecx = (u32)(frame + 712);
  /* 732267 */ st32(frame + 136, 0x78u);
  /* 732269 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 73226d */ st32(frame + 132, ecx);
  /* 73226e */ st32(frame + 128, eax);
  /* 73226f */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732274 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73227a */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73227e */ st32(frame + 124, edx);
  /* 73227f */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 732284 */ /* esp += 0x14 */
  /* 732287 */ ecx = edi;
  /* 732289 */ st32(frame + 140, eax);
  /* 73228a */ eax = (u32)(frame + 712);
  /* 732291 */ st32(frame + 136, 0x7d5u);
  /* 732296 */ st32(frame + 132, eax);
  /* 732297 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73229c */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7322a2 */ st32(frame + 140, 0x17u);
  /* 7322a4 */ ecx = (u32)(frame + 712);
  /* 7322ab */ st32(frame + 136, 0x78u);
  /* 7322ad */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 7322b1 */ st32(frame + 132, ecx);
  /* 7322b2 */ st32(frame + 128, eax);
  /* 7322b3 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7322b8 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7322be */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 7322c2 */ st32(frame + 124, edx);
  /* 7322c3 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 7322c8 */ /* esp += 0x14 */
  /* 7322cb */ ecx = edi;
  /* 7322cd */ st32(frame + 140, eax);
  /* 7322ce */ eax = (u32)(frame + 712);
  /* 7322d5 */ st32(frame + 136, 0x7d5u);
  /* 7322da */ st32(frame + 132, eax);
  /* 7322db */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7322e0 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7322e6 */ st32(frame + 140, 0x18u);
  /* 7322e8 */ ecx = (u32)(frame + 712);
  /* 7322ef */ st32(frame + 136, 0x78u);
  /* 7322f1 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 7322f5 */ st32(frame + 132, ecx);
  /* 7322f6 */ st32(frame + 128, eax);
  /* 7322f7 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7322fc */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732302 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 732306 */ st32(frame + 124, edx);
  /* 732307 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 73230c */ /* esp += 0x14 */
  /* 73230f */ st32(frame + 140, eax);
  /* 732310 */ eax = (u32)(frame + 712);
  /* 732317 */ st32(frame + 136, 0x7d5u);
  /* 73231c */ st32(frame + 132, eax);
  /* 73231d */ ecx = edi;
  /* 73231f */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732324 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73232a */ st32(frame + 140, 0x19u);
  /* 73232c */ ecx = (u32)(frame + 712);
  /* 732333 */ st32(frame + 136, 0x78u);
  /* 732335 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 732339 */ st32(frame + 132, ecx);
  /* 73233a */ st32(frame + 128, eax);
  /* 73233b */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732340 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732346 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73234a */ st32(frame + 124, edx);
  /* 73234b */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 732350 */ /* esp += 0x14 */
  /* 732353 */ ecx = edi;
  /* 732355 */ st32(frame + 140, eax);
  /* 732356 */ eax = (u32)(frame + 712);
  /* 73235d */ st32(frame + 136, 0x7d5u);
  /* 732362 */ st32(frame + 132, eax);
  /* 732363 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732368 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73236e */ st32(frame + 140, 0x1au);
  /* 732370 */ ecx = (u32)(frame + 712);
  /* 732377 */ st32(frame + 136, 0x78u);
  /* 732379 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 73237d */ st32(frame + 132, ecx);
  /* 73237e */ st32(frame + 128, eax);
  /* 73237f */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732384 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73238a */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73238e */ st32(frame + 124, edx);
  /* 73238f */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 732394 */ /* esp += 0x14 */
  /* 732397 */ ecx = edi;
  /* 732399 */ st32(frame + 140, eax);
  /* 73239a */ eax = (u32)(frame + 712);
  /* 7323a1 */ st32(frame + 136, 0x7d5u);
  /* 7323a6 */ st32(frame + 132, eax);
  /* 7323a7 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7323ac */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7323b2 */ st32(frame + 140, 0x1bu);
  /* 7323b4 */ ecx = (u32)(frame + 712);
  /* 7323bb */ st32(frame + 136, 0x78u);
  /* 7323bd */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 7323c1 */ st32(frame + 132, ecx);
  /* 7323c2 */ st32(frame + 128, eax);
  /* 7323c3 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7323c8 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7323ce */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 7323d2 */ st32(frame + 124, edx);
  /* 7323d3 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 7323d8 */ /* esp += 0x14 */
  /* 7323db */ ecx = edi;
  /* 7323dd */ st32(frame + 140, eax);
  /* 7323de */ eax = (u32)(frame + 712);
  /* 7323e5 */ st32(frame + 136, 0x7d5u);
  /* 7323ea */ st32(frame + 132, eax);
  /* 7323eb */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7323f0 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7323f6 */ st32(frame + 140, 0x1cu);
  /* 7323f8 */ ecx = (u32)(frame + 712);
  /* 7323ff */ st32(frame + 136, 0x78u);
  /* 732401 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 732405 */ st32(frame + 132, ecx);
  /* 732406 */ st32(frame + 128, eax);
  /* 732407 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73240c */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732412 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 732416 */ st32(frame + 124, edx);
  /* 732417 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 73241c */ /* esp += 0x14 */
  /* 73241f */ ecx = edi;
  /* 732421 */ st32(frame + 140, eax);
  /* 732422 */ eax = (u32)(frame + 712);
  /* 732429 */ st32(frame + 136, 0x7d5u);
  /* 73242e */ st32(frame + 132, eax);
  /* 73242f */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732434 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73243a */ st32(frame + 140, 0x1du);
  /* 73243c */ ecx = (u32)(frame + 712);
  /* 732443 */ st32(frame + 136, 0x78u);
  /* 732445 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 732449 */ st32(frame + 132, ecx);
  /* 73244a */ st32(frame + 128, eax);
  /* 73244b */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732450 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732456 */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73245a */ st32(frame + 124, edx);
  /* 73245b */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 732460 */ /* esp += 0x14 */
  /* 732463 */ ecx = edi;
  /* 732465 */ st32(frame + 140, eax);
  /* 732466 */ eax = (u32)(frame + 712);
  /* 73246d */ st32(frame + 136, 0x7d5u);
  /* 732472 */ st32(frame + 132, eax);
  /* 732473 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732478 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73247e */ st32(frame + 140, 0x1eu);
  /* 732480 */ ecx = (u32)(frame + 712);
  /* 732487 */ st32(frame + 136, 0x78u);
  /* 732489 */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 73248d */ st32(frame + 132, ecx);
  /* 73248e */ st32(frame + 128, eax);
  /* 73248f */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732494 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73249a */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 73249e */ st32(frame + 124, edx);
  /* 73249f */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 7324a4 */ /* esp += 0x14 */
  /* 7324a7 */ ecx = edi;
  /* 7324a9 */ st32(frame + 140, eax);
  /* 7324aa */ eax = (u32)(frame + 712);
  /* 7324b1 */ st32(frame + 136, 0x7d5u);
  /* 7324b6 */ st32(frame + 132, eax);
  /* 7324b7 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7324bc */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7324c2 */ st32(frame + 140, 0x1fu);
  /* 7324c4 */ ecx = (u32)(frame + 712);
  /* 7324cb */ st32(frame + 136, 0x78u);
  /* 7324cd */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 7324d1 */ st32(frame + 132, ecx);
  /* 7324d2 */ st32(frame + 128, eax);
  /* 7324d3 */ { unsigned long long r_ = cm_fn_006181d0(ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7324d8 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7324de */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 7324e2 */ st32(frame + 124, edx);
  /* 7324e3 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 124));
  /* 7324e8 */ /* esp += 0x14 */
  /* 7324eb */ ecx = edi;
  /* 7324ed */ st32(frame + 140, eax);
  /* 7324ee */ eax = (u32)(frame + 712);
  /* 7324f5 */ st32(frame + 136, 0x7d5u);
  /* 7324fa */ st32(frame + 132, eax);
  /* 7324fb */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732500 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732506 */ eax = (esi + ecx);
  /* 732509 */ ecx = edi;
  /* 73250b */ st32(frame + 140, eax);
  /* 73250c */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 73250f */ st32(frame + 136, 0x7d5u);
  /* 732514 */ st32(frame + 132, eax);
  /* 732515 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73251a */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732520 */ ecx = edi;
  /* 732522 */ eax = (esi + edx);
  /* 732525 */ st32(frame + 140, eax);
  /* 732526 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 732529 */ st32(frame + 136, 0x7d5u);
  /* 73252e */ st32(frame + 132, eax);
  /* 73252f */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732534:
  /* 732534 */ eax = ld32(frame + 212);
  /* 732538 */ fa = eax & eax;
  /* 73253a */ if ((u32)fa == 0) goto L_732b43;
  /* 732540 */ eax = ld32(frame + 374);
  /* 732547 */ ecx = ld32(frame + 372);
  /* 73254e */ edx = ld32(frame + 393);
  /* 732555 */ st32(frame + 140, eax);
  /* 732556 */ eax = ld32(frame + 389);
  /* 73255d */ st32(frame + 136, ecx);
  /* 73255e */ ecx = ld32(frame + 399);
  /* 732565 */ st32(frame + 132, edx);
  /* 732566 */ st32(frame + 128, eax);
  /* 732567 */ st32(frame + 124, ecx);
  /* 732568 */ ecx = CM_GLOBAL(volatile u32, (0xb6b7c0u));
  /* 73256e */ eax = (u32)cm_fn_00729500(ecx, ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732573 */ fa = eax & eax;
  /* 732575 */ if ((u32)fa == 0) goto L_732590;
  /* 732577 */ edx = ld32(frame + 399);
  /* 73257e */ eax = (u32)(frame + 196);
  /* 732582 */ st32(frame + 140, edx);
  /* 732583 */ st32(frame + 136, 0x7d3u);
  /* 732588 */ st32(frame + 132, eax);
  /* 732589 */ ecx = edi;
  /* 73258b */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732590:
  /* 732590 */ eax = ld32(frame + 393);
  /* 732597 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73259d */ edx = edx + eax; fa = (u32)(edx);
  /* 73259f */ ecx = (eax + eax * 8u);
  /* 7325a2 */ ecx = ecx << 4; fa = ecx;
  /* 7325a5 */ ecx = ecx + eax; fa = (u32)(ecx);
  /* 7325a7 */ eax = (edx + ecx * 4u);
  /* 7325aa */ ecx = edi;
  /* 7325ac */ st32(frame + 140, eax);
  /* 7325ad */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 7325b0 */ st32(frame + 136, 0x7d5u);
  /* 7325b5 */ st32(frame + 132, eax);
  /* 7325b6 */ goto L_732b3e;
L_7325bb:
  /* 7325bb */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325c0 */ st32(frame + 140, 0x1u);
  /* 7325c2 */ ecx = esi;
  /* 7325c4 */ ebp = eax;
  /* 7325c6 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325cb */ st32(frame + 140, 0x2u);
  /* 7325cd */ ecx = esi;
  /* 7325cf */ st32(frame + 232, eax);
  /* 7325d3 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325d8 */ st32(frame + 140, 0x3u);
  /* 7325da */ ecx = esi;
  /* 7325dc */ st32(frame + 240, eax);
  /* 7325e0 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325e5 */ st32(frame + 140, 0x4u);
  /* 7325e7 */ ecx = esi;
  /* 7325e9 */ st32(frame + 248, eax);
  /* 7325ed */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325f2 */ st32(frame + 140, 0x5u);
  /* 7325f4 */ ecx = esi;
  /* 7325f6 */ edi = eax;
  /* 7325f8 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 7325fd */ st32(frame + 140, 0x6u);
  /* 7325ff */ ecx = esi;
  /* 732601 */ st32(frame + 212, eax);
  /* 732605 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73260a */ st32(frame + 140, 0x6u);
  /* 73260c */ ecx = esi;
  /* 73260e */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732613 */ st32(frame + 140, 0x9u);
  /* 732615 */ ecx = esi;
  /* 732617 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73261c */ st32(frame + 140, 0xau);
  /* 73261e */ ecx = esi;
  /* 732620 */ ebx = eax;
  /* 732622 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732627 */ st32(frame + 140, 0xbu);
  /* 732629 */ ecx = esi;
  /* 73262b */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732630 */ st32(frame + 140, 0xcu);
  /* 732632 */ ecx = esi;
  /* 732634 */ st32(frame + 228, eax);
  /* 732638 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73263d */ st32(frame + 140, 0xdu);
  /* 73263f */ ecx = esi;
  /* 732641 */ st32(frame + 236, eax);
  /* 732645 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73264a */ st32(frame + 140, 0xeu);
  /* 73264c */ ecx = esi;
  /* 73264e */ st32(frame + 244, eax);
  /* 732652 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732657 */ st32(frame + 140, 0x12u);
  /* 732659 */ ecx = esi;
  /* 73265b */ st32(frame + 224, eax);
  /* 73265f */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732664 */ st32(frame + 140, 0x17u);
  /* 732666 */ ecx = esi;
  /* 732668 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73266d */ st32(frame + 140, 0x18u);
  /* 73266f */ ecx = esi;
  /* 732671 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732676 */ st32(frame + 140, 0x19u);
  /* 732678 */ ecx = esi;
  /* 73267a */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 73267f */ st32(frame + 140, 0x1au);
  /* 732681 */ ecx = esi;
  /* 732683 */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732688 */ st32(frame + 140, 0x20u);
  /* 73268a */ ecx = esi;
  /* 73268c */ { unsigned long long r_ = cm_fn_00785830(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732691 */ ecx = (u32)(frame + 7096);
  /* 732698 */ st32(frame + 140, 0x1u);
  /* 73269a */ st32(frame + 136, ecx);
  /* 73269b */ st32(frame + 132, eax);
  /* 73269c */ eax = (u32)cm_fn_005482f0(ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7326a1 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 7326a6 */ edx = (edi + edi * 8u);
  /* 7326a9 */ edx = edx << 4; fa = edx;
  /* 7326ac */ edx = edx + edi; fa = (u32)(edx);
  /* 7326ae */ esi = (edi + edx * 4u);
  /* 7326b1 */ ecx = (esi + eax);
  /* 7326b4 */ st32(frame + 432, ecx);
  /* 7326bb */ eax = ld32(frame + 248);
  /* 7326bf */ ecx = ld32(frame + 240);
  /* 7326c3 */ st32(frame + 128, ebp);
  /* 7326c4 */ st32(frame + 124, 0x5u);
  /* 7326c6 */ edx = (u32)(frame + 252);
  /* 7326cd */ st32(frame + 120, 0x190u);
  /* 7326d2 */ st32(frame + 116, edx);
  /* 7326d3 */ edx = ld32(frame + 232);
  /* 7326d7 */ st32(frame + 112, eax);
  /* 7326d8 */ st32(frame + 108, ecx);
  /* 7326d9 */ st32(frame + 104, edx);
  /* 7326da */ eax = (u32)cm_fn_0053e140(ld32(frame + 104), ld32(frame + 108), ld32(frame + 112), ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128));
  /* 7326df */ eax = ld32(frame + 228);
  /* 7326e3 */ /* esp += 0x28 */
  /* 7326e6 */ fa = eax; fb = 0xffffffffu;
  /* 7326e9 */ if ((u32)fa == (u32)fb) goto L_732714;
  /* 7326eb */ ecx = ld32(frame + 224);
  /* 7326ef */ edx = ld32(frame + 244);
  /* 7326f3 */ st32(frame + 140, ebp);
  /* 7326f4 */ st32(frame + 136, 0x5u);
  /* 7326f6 */ eax = (u32)(frame + 1536);
  /* 7326fd */ st32(frame + 132, 0x190u);
  /* 732702 */ st32(frame + 128, eax);
  /* 732703 */ eax = ld32(frame + 236);
  /* 732707 */ st32(frame + 124, ecx);
  /* 732708 */ st32(frame + 120, edx);
  /* 732709 */ st32(frame + 116, eax);
  /* 73270a */ eax = (u32)cm_fn_0053e140(ld32(frame + 116), ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73270f */ /* esp += 0x1c */
  /* 732712 */ goto L_73271c;
L_732714:
  /* 732714 */ st8(frame + 1536, 0x0u);
L_73271c:
  /* 73271c */ fa = ebx; fb = 0x23u;
  /* 73271f */ if ((u32)fa != (u32)fb) goto L_732730;
  /* 732721 */ ecx = (u32)(frame + 252);
  /* 732725 */ st32(frame + 140, ecx);
  /* 732726 */ st32(frame + 136, 0xa18e14u);
  /* 73272b */ goto L_732831;
L_732730:
  /* 732730 */ fa = ebx; fb = 0xeu;
  /* 732733 */ if ((u32)fa != (u32)fb) goto L_732756;
  /* 732735 */ eax = (u32)(frame + 252);
  /* 732739 */ ecx = (u32)(frame + 1976);
  /* 732740 */ st32(frame + 140, eax);
  /* 732741 */ st32(frame + 136, 0x64u);
  /* 732743 */ st32(frame + 132, 0xa18dd4u);
  /* 732748 */ st32(frame + 128, ecx);
  /* 732749 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 73274e */ /* esp += 0x10 */
  /* 732751 */ goto L_732a22;
L_732756:
  /* 732756 */ fa = ebx; fb = 0x4u;
  /* 732759 */ if ((u32)fa != (u32)fb) goto L_73277a;
  /* 73275b */ edx = (u32)(frame + 252);
  /* 73275f */ eax = (u32)(frame + 1976);
  /* 732766 */ st32(frame + 140, edx);
  /* 732767 */ st32(frame + 136, 0xa18da4u);
  /* 73276c */ st32(frame + 132, eax);
  /* 73276d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 732772 */ /* esp += 0xc */
  /* 732775 */ goto L_732a22;
L_73277a:
  /* 73277a */ fa = ebx; fb = 0xdu;
  /* 73277d */ if ((u32)fa != (u32)fb) goto L_73278e;
  /* 73277f */ ecx = (u32)(frame + 252);
  /* 732783 */ st32(frame + 140, ecx);
  /* 732784 */ st32(frame + 136, 0xa18d64u);
  /* 732789 */ goto L_732831;
L_73278e:
  /* 73278e */ fa = ebx; fb = 0x11u;
  /* 732791 */ if ((u32)fa != (u32)fb) goto L_7327ef;
  /* 732793 */ eax = ld32(frame + 212);
  /* 732797 */ ecx = (eax + 0x1u);
  /* 73279a */ eax = edi;
  /* 73279c */ edx = (u32)((s32)eax >> 31);
  /* 73279d */ { s32 q_ = (s32)eax / (s32)ecx; s32 r_ = (s32)eax % (s32)ecx; eax = (u32)q_; edx = (u32)r_; }
  /* 73279f */ ecx = 0x3u;
  /* 7327a4 */ eax = eax + ebp; fa = (u32)(eax);
  /* 7327a6 */ edx = (u32)((s32)eax >> 31);
  /* 7327a7 */ { s32 q_ = (s32)eax / (s32)ecx; s32 r_ = (s32)eax % (s32)ecx; eax = (u32)q_; edx = (u32)r_; }
  /* 7327a9 */ fa = edx; fb = 0x0u; edx = edx - 0x0u;
  /* 7327ac */ if ((u32)fa == (u32)fb) goto L_7327ce;
  /* 7327ae */ edx = edx - 1u; fa = edx;
  /* 7327af */ if ((u32)fa == 0) goto L_7327c2;
  /* 7327b1 */ edx = (u32)(frame + 252);
  /* 7327b5 */ st32(frame + 140, edx);
  /* 7327b6 */ st32(frame + 136, 0x64u);
  /* 7327b8 */ st32(frame + 132, 0xa18d18u);
  /* 7327bd */ goto L_732883;
L_7327c2:
  /* 7327c2 */ ecx = (u32)(frame + 252);
  /* 7327c6 */ st32(frame + 140, ecx);
  /* 7327c7 */ st32(frame + 136, 0xa18cdcu);
  /* 7327cc */ goto L_732831;
L_7327ce:
  /* 7327ce */ eax = (u32)(frame + 252);
  /* 7327d2 */ ecx = (u32)(frame + 1976);
  /* 7327d9 */ st32(frame + 140, eax);
  /* 7327da */ st32(frame + 136, 0x64u);
  /* 7327dc */ st32(frame + 132, 0xa18c94u);
  /* 7327e1 */ st32(frame + 128, ecx);
  /* 7327e2 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7327e7 */ /* esp += 0x10 */
  /* 7327ea */ goto L_732a22;
L_7327ef:
  /* 7327ef */ fa = ebx & ebx;
  /* 7327f1 */ if ((u32)fa != 0) goto L_732865;
  /* 7327f3 */ eax = ld32(frame + 212);
  /* 7327f7 */ ecx = 0x3u;
  /* 7327fc */ edx = (u32)((s32)eax >> 31);
  /* 7327fd */ { s32 q_ = (s32)eax / (s32)ecx; s32 r_ = (s32)eax % (s32)ecx; eax = (u32)q_; edx = (u32)r_; }
  /* 7327ff */ fa = edx & edx;
  /* 732801 */ if ((u32)fa != 0) goto L_732822;
  /* 732803 */ edx = (u32)(frame + 252);
  /* 732807 */ eax = (u32)(frame + 1976);
  /* 73280e */ st32(frame + 140, edx);
  /* 73280f */ st32(frame + 136, 0xa18c60u);
  /* 732814 */ st32(frame + 132, eax);
  /* 732815 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 73281a */ /* esp += 0xc */
  /* 73281d */ goto L_732a22;
L_732822:
  /* 732822 */ fa = edx; fb = 0x1u;
  /* 732825 */ if ((u32)fa != (u32)fb) goto L_732846;
  /* 732827 */ ecx = (u32)(frame + 252);
  /* 73282b */ st32(frame + 140, ecx);
  /* 73282c */ st32(frame + 136, 0xa18c2cu);
L_732831:
  /* 732831 */ edx = (u32)(frame + 1976);
  /* 732838 */ st32(frame + 132, edx);
  /* 732839 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 73283e */ /* esp += 0xc */
  /* 732841 */ goto L_732a22;
L_732846:
  /* 732846 */ eax = (u32)(frame + 252);
  /* 73284a */ ecx = (u32)(frame + 1976);
  /* 732851 */ st32(frame + 140, eax);
  /* 732852 */ st32(frame + 136, 0xa18bf8u);
  /* 732857 */ st32(frame + 132, ecx);
  /* 732858 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 73285d */ /* esp += 0xc */
  /* 732860 */ goto L_732a22;
L_732865:
  /* 732865 */ fa = ebx; fb = 0x9u;
  /* 732868 */ if ((u32)fa != (u32)fb) goto L_7328b1;
  /* 73286a */ eax = ld32(frame + 212);
  /* 73286e */ fa = eax & eax;
  /* 732870 */ if ((u32)fa == 0) goto L_732898;
  /* 732872 */ fa = eax; fb = 0x1u;
  /* 732875 */ if ((u32)fa == (u32)fb) goto L_732898;
  /* 732877 */ edx = (u32)(frame + 252);
  /* 73287b */ st32(frame + 140, edx);
  /* 73287c */ st32(frame + 136, 0x64u);
  /* 73287e */ st32(frame + 132, 0xa18bb4u);
L_732883:
  /* 732883 */ eax = (u32)(frame + 1976);
  /* 73288a */ st32(frame + 128, eax);
  /* 73288b */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732890 */ /* esp += 0x10 */
  /* 732893 */ goto L_732a22;
L_732898:
  /* 732898 */ ecx = (u32)(frame + 252);
  /* 73289c */ edx = (u32)(frame + 1536);
  /* 7328a3 */ st32(frame + 140, ecx);
  /* 7328a4 */ st32(frame + 136, edx);
  /* 7328a5 */ st32(frame + 132, 0x64u);
  /* 7328a7 */ st32(frame + 128, 0xa18b50u);
  /* 7328ac */ goto L_732a12;
L_7328b1:
  /* 7328b1 */ fa = ebx; fb = 0x13u;
  /* 7328b4 */ if ((u32)fa == (u32)fb) goto L_7329fc;
  /* 7328ba */ fa = ebx; fb = 0x21u;
  /* 7328bd */ if ((u32)fa == (u32)fb) goto L_7329fc;
  /* 7328c3 */ fa = ebx; fb = 0xau;
  /* 7328c6 */ if ((u32)fa == (u32)fb) goto L_7329fc;
  /* 7328cc */ fa = ebx; fb = 0x22u;
  /* 7328cf */ if ((u32)fa != (u32)fb) goto L_7328e0;
  /* 7328d1 */ ecx = (u32)(frame + 252);
  /* 7328d5 */ st32(frame + 140, ecx);
  /* 7328d6 */ st32(frame + 136, 0xa18b18u);
  /* 7328db */ goto L_732831;
L_7328e0:
  /* 7328e0 */ fa = ebx; fb = 0x8u;
  /* 7328e3 */ if ((u32)fa != (u32)fb) goto L_732906;
  /* 7328e5 */ eax = (u32)(frame + 252);
  /* 7328e9 */ ecx = (u32)(frame + 1976);
  /* 7328f0 */ st32(frame + 140, eax);
  /* 7328f1 */ st32(frame + 136, 0x64u);
  /* 7328f3 */ st32(frame + 132, 0xa18ad4u);
  /* 7328f8 */ st32(frame + 128, ecx);
  /* 7328f9 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7328fe */ /* esp += 0x10 */
  /* 732901 */ goto L_732a22;
L_732906:
  /* 732906 */ fa = ebx; fb = 0x3u;
  /* 732909 */ if ((u32)fa != (u32)fb) goto L_73292a;
  /* 73290b */ edx = (u32)(frame + 252);
  /* 73290f */ eax = (u32)(frame + 1976);
  /* 732916 */ st32(frame + 140, edx);
  /* 732917 */ st32(frame + 136, 0xa18aa0u);
  /* 73291c */ st32(frame + 132, eax);
  /* 73291d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 732922 */ /* esp += 0xc */
  /* 732925 */ goto L_732a22;
L_73292a:
  /* 73292a */ fa = ebx; fb = 0x5u;
  /* 73292d */ if ((u32)fa != (u32)fb) goto L_73293e;
  /* 73292f */ ecx = (u32)(frame + 252);
  /* 732933 */ st32(frame + 140, ecx);
  /* 732934 */ st32(frame + 136, 0xa18a68u);
  /* 732939 */ goto L_732831;
L_73293e:
  /* 73293e */ fa = ebx; fb = 0x7u;
  /* 732941 */ if ((u32)fa != (u32)fb) goto L_732962;
  /* 732943 */ eax = (u32)(frame + 252);
  /* 732947 */ ecx = (u32)(frame + 1976);
  /* 73294e */ st32(frame + 140, eax);
  /* 73294f */ st32(frame + 136, 0xa18a34u);
  /* 732954 */ st32(frame + 132, ecx);
  /* 732955 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 73295a */ /* esp += 0xc */
  /* 73295d */ goto L_732a22;
L_732962:
  /* 732962 */ fa = ebx; fb = 0x6u;
  /* 732965 */ if ((u32)fa != (u32)fb) goto L_73299a;
  /* 732967 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 73296d */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (esi + ecx + 0x52u));
  /* 732972 */ edx = (esi + ecx + 0x38u);
  /* 732976 */ ecx = (u32)(frame + 252);
  /* 73297a */ st32(frame + 140, edx);
  /* 73297b */ st32(frame + 136, ecx);
  /* 73297c */ st32(frame + 132, eax);
  /* 73297d */ st32(frame + 128, eax);
  /* 73297e */ st32(frame + 124, 0x64u);
  /* 732980 */ edx = (u32)(frame + 1976);
  /* 732987 */ st32(frame + 120, 0xa189d0u);
  /* 73298c */ st32(frame + 116, edx);
  /* 73298d */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 116), (const char *)ld32(frame + 120), ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732992 */ /* esp += 0x1c */
  /* 732995 */ goto L_732a22;
L_73299a:
  /* 73299a */ fa = ebx; fb = 0xcu;
  /* 73299d */ if ((u32)fa != (u32)fb) goto L_7329bd;
  /* 73299f */ eax = (u32)(frame + 252);
  /* 7329a3 */ ecx = (u32)(frame + 1976);
  /* 7329aa */ st32(frame + 140, eax);
  /* 7329ab */ st32(frame + 136, 0x64u);
  /* 7329ad */ st32(frame + 132, 0xa18990u);
  /* 7329b2 */ st32(frame + 128, ecx);
  /* 7329b3 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7329b8 */ /* esp += 0x10 */
  /* 7329bb */ goto L_732a22;
L_7329bd:
  /* 7329bd */ fa = ebx; fb = 0x25u;
  /* 7329c0 */ if ((u32)fa != (u32)fb) goto L_7329de;
  /* 7329c2 */ edx = (u32)(frame + 252);
  /* 7329c6 */ eax = (u32)(frame + 1976);
  /* 7329cd */ st32(frame + 140, edx);
  /* 7329ce */ st32(frame + 136, 0xa18950u);
  /* 7329d3 */ st32(frame + 132, eax);
  /* 7329d4 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 132), (const char *)ld32(frame + 136), ld32(frame + 140));
  /* 7329d9 */ /* esp += 0xc */
  /* 7329dc */ goto L_732a22;
L_7329de:
  /* 7329de */ ecx = (u32)(frame + 252);
  /* 7329e2 */ edx = (u32)(frame + 1976);
  /* 7329e9 */ st32(frame + 140, ecx);
  /* 7329ea */ st32(frame + 136, 0x64u);
  /* 7329ec */ st32(frame + 132, 0xa18910u);
  /* 7329f1 */ st32(frame + 128, edx);
  /* 7329f2 */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 128), (const char *)ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 7329f7 */ /* esp += 0x10 */
  /* 7329fa */ goto L_732a22;
L_7329fc:
  /* 7329fc */ ecx = ld32(frame + 432);
  /* 732a03 */ eax = (u32)(s32)(s8)CM_GLOBAL(volatile u8, (ecx + 0x52u));
  /* 732a07 */ ecx = ecx + 0x38u; fa = (u32)(ecx);
  /* 732a0a */ st32(frame + 140, ecx);
  /* 732a0b */ st32(frame + 136, eax);
  /* 732a0c */ st32(frame + 132, eax);
  /* 732a0d */ st32(frame + 128, 0xa188d8u);
L_732a12:
  /* 732a12 */ eax = (u32)(frame + 1976);
  /* 732a19 */ st32(frame + 124, eax);
  /* 732a1a */ eax = (u32)cm_fn_0066f4e0((char *)ld32(frame + 124), (const char *)ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732a1f */ /* esp += 0x14 */
L_732a22:
  /* 732a22 */ ebx = arg3;
  /* 732a29 */ ecx = (u32)(frame + 1976);
  /* 732a30 */ st32(frame + 140, ecx);
  /* 732a31 */ ecx = ebx;
  /* 732a33 */ { unsigned long long r_ = cm_fn_004ae660(ecx, ld32(frame + 140)); eax = (u32)r_; edx = (u32)(r_ >> 32); }
  /* 732a38 */ eax = ld32(frame + 248);
  /* 732a3c */ edx = (ebp + ebp * 4u);
  /* 732a40 */ ecx = ld32(frame + 240);
  /* 732a44 */ st32(frame + 140, 0x0u);
  /* 732a46 */ ebp = (ebp + edx * 2u);
  /* 732a4a */ edx = ld32(frame + 232);
  /* 732a4e */ st32(frame + 136, eax);
  /* 732a4f */ eax = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732a54 */ ebp = (ebp + ebp * 4u);
  /* 732a58 */ st32(frame + 132, ecx);
  /* 732a59 */ ebp = ebp << 1; fa = ebp;
  /* 732a5b */ st32(frame + 128, edx);
  /* 732a5c */ ecx = (eax + ebp);
  /* 732a5f */ st32(frame + 124, ecx);
  /* 732a60 */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732a65 */ /* esp += 0x14 */
  /* 732a68 */ fa = eax & eax;
  /* 732a6a */ if ((u32)fa == 0) goto L_732a86;
  /* 732a6c */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732a72 */ eax = (u32)(frame + 252);
  /* 732a76 */ ebp = ebp + edx; fa = (u32)(ebp);
  /* 732a78 */ ecx = ebx;
  /* 732a7a */ st32(frame + 140, ebp);
  /* 732a7b */ st32(frame + 136, 0x7d7u);
  /* 732a80 */ st32(frame + 132, eax);
  /* 732a81 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732a86:
  /* 732a86 */ eax = ld32(frame + 228);
  /* 732a8a */ fa = eax; fb = 0xffffffffu;
  /* 732a8d */ if ((s32)fa <= (s32)fb) goto L_732ade;
  /* 732a8f */ edx = ld32(frame + 224);
  /* 732a93 */ ecx = (eax + eax * 4u);
  /* 732a96 */ st32(frame + 140, 0x0u);
  /* 732a98 */ st32(frame + 136, edx);
  /* 732a99 */ edx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732a9f */ eax = (eax + ecx * 2u);
  /* 732aa2 */ ecx = ld32(frame + 236);
  /* 732aa6 */ ebp = (eax + eax * 4u);
  /* 732aa9 */ eax = ld32(frame + 244);
  /* 732aad */ ebp = ebp << 1; fa = ebp;
  /* 732aaf */ st32(frame + 132, eax);
  /* 732ab0 */ st32(frame + 128, ecx);
  /* 732ab1 */ eax = (edx + ebp);
  /* 732ab4 */ st32(frame + 124, eax);
  /* 732ab5 */ eax = (u32)cm_fn_0053e990(ld32(frame + 124), ld32(frame + 128), ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732aba */ /* esp += 0x14 */
  /* 732abd */ fa = eax & eax;
  /* 732abf */ if ((u32)fa == 0) goto L_732ade;
  /* 732ac1 */ ecx = CM_GLOBAL(volatile u32, (0xae23bcu));
  /* 732ac7 */ edx = (u32)(frame + 1536);
  /* 732ace */ ebp = ebp + ecx; fa = (u32)(ebp);
  /* 732ad0 */ ecx = ebx;
  /* 732ad2 */ st32(frame + 140, ebp);
  /* 732ad3 */ st32(frame + 136, 0x7d7u);
  /* 732ad8 */ st32(frame + 132, edx);
  /* 732ad9 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732ade:
  /* 732ade */ fa = edi; fb = 0xffffffffu;
  /* 732ae1 */ if ((u32)fa == (u32)fb) goto L_732b43;
  /* 732ae3 */ eax = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732ae8 */ ecx = ebx;
  /* 732aea */ eax = eax + esi; fa = (u32)(eax);
  /* 732aec */ st32(frame + 140, eax);
  /* 732aed */ eax = eax + 0x38u; fa = (u32)(eax);
  /* 732af0 */ st32(frame + 136, 0x7d5u);
  /* 732af5 */ st32(frame + 132, eax);
  /* 732af6 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732afb */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732b01 */ eax = (esi + ecx);
  /* 732b04 */ ecx = ebx;
  /* 732b06 */ st32(frame + 140, eax);
  /* 732b07 */ eax = eax + 0x4u; fa = (u32)(eax);
  /* 732b0a */ st32(frame + 136, 0x7d5u);
  /* 732b0f */ st32(frame + 132, eax);
  /* 732b10 */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
  /* 732b15 */ edx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732b1b */ eax = CM_GLOBAL(volatile u32, (esi + edx + 0x53u));
  /* 732b1f */ st32(frame + 140, eax);
  /* 732b20 */ eax = (u32)cm_fn_0053b3d0(ld32(frame + 140));
  /* 732b25 */ ecx = CM_GLOBAL(volatile u32, (0xae23b4u));
  /* 732b2b */ /* esp += 4 */
  /* 732b2e */ edx = CM_GLOBAL(volatile u32, (esi + ecx + 0x53u));
  /* 732b32 */ st32(frame + 140, eax);
  /* 732b33 */ edx = edx + 0x4u; fa = (u32)(edx);
  /* 732b36 */ st32(frame + 136, 0x7d5u);
  /* 732b3b */ st32(frame + 132, edx);
  /* 732b3c */ ecx = ebx;
L_732b3e:
  /* 732b3e */ eax = (u32)cm_fn_004ae8a0(ecx, ld32(frame + 132), ld32(frame + 136), ld32(frame + 140));
L_732b43:
  /* 732b43 */ ecx = seh.prev;
  /* 732b4a */ /* epilogue pop */
  /* 732b4b */ /* epilogue pop */
  /* 732b4c */ /* epilogue pop */
  /* 732b4d */ /* epilogue pop */
  /* 732b4e */ CM_FS(u32, (0x0u)) = ecx;
  /* 732b55 */ /* epilogue frame release */
  /* 732b5b */ return;
}
