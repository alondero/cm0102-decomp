/* CM0102 3.9.68, preferred-image VA 00548810, image base 00400000.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Only AL is defined at either return and consumed by direct caller 00758a7b.
   Original callees remain explicit native boundaries.

   NUMERIC-CONCERN RESOLUTION (native signaling FCOMP vs emitted quiet FUCOMPI)
   ---------------------------------------------------------------------------
   The listing uses *signaling* x87 compares: FCOMP dword [0x968990]
   (VA 0054898f, 00548c0e), FCOMP qword [0x9689a0] (VA 005489ac, 005489e7,
   00548c2b, 00548c66) and FCOMPP (VA 005489d3, 00548a0e, 00548c52, 00548c8d).
   The C lane emits quiet FUCOMPI(F) for `>`/`==`, which (unlike FCOMP) does
   not raise #IS on a QNaN operand.  That divergence is resolved here through
   masking provenance plus condition-code equivalence, not left unproven:

   (1) MASKING PROVENANCE.  The complete 1422-byte body spans VA 00548810..
       00548d9d and contains no FLDCW / FNSTCW / FLDENV / FRSTOR / FNINIT /
       FINIT instruction: it never touches the x87 control word.  Therefore
       the FPCW in force is the Win32/x86 ABI default established by the CRT
       startup, 0x037F, which MASKS the invalid-operation exception (bit 0).
       An FCOMP on a QNaN denominator [stats+0x18] cannot trap on this pinned
       image; it sets C0=C1=C2=C3=1 and writes the IE status flag.  The C
       quiet compare likewise cannot trap and yields the same condition codes.

   (2) CONDITION-CODE EQUIVALENCE.  The only values this routine consumes are
       C0 and C3, read by `fnstsw ax; test ah,41h` (0054899e), `test ah,40h`
       (005489b4/005489ef/00548c33/00548c6e) and `test ah,01h`
       (005489d7/00548a12/00548c56/00548c91).  For unordered operands both
       FCOMP and FUCOMPI set C0=1 and C3=1, so every branch takes the same
       edge: the QNaN denominator selects the [0x968998] fallback via the
       `test ah,40h; jne` at 005489b7, and the ratio comparison adds the
       bonus via the C0 `test ah,01h` at 005489da.  The IE flag difference is
       written but never read (no fnstsw consumer tests IE/bit 0), so AL is
       invariant.  Named evidence: the VAs above and the pinned SHA-256.
*/
#include "cmre.h"
#define D(a) CM_GLOBAL(volatile u32,(u32)(a))
#define W(a) CM_GLOBAL(volatile u16,(u32)(a))
#define B(a) CM_GLOBAL(volatile u8,(u32)(a))
#define Q(a) CM_GLOBAL(volatile double,(u32)(a))
#define F(a) CM_GLOBAL(volatile float,(u32)(a))
extern s32 CM_THISCALL cm_fn_0054cdb0(u32 self,u32 low,u32 high);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self,u32 person,u32 club);
extern u32 CM_THISCALL cm_fn_008cca10(u32 self,u32 person,u32 output);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self,u32 player,u32 category,u32 field,float incoming);

/* Original x87 compares set C0 on unordered and C3 on equal or unordered:
   C3 (test ah,40h at 005489b4/005489ef/00548c33/00548c6e) selects the
   fallback constant [0x968998]; otherwise numerator/[stats+0x18]. */
static long double ratio(u32 stats)
{
    long double denominator=(long double)Q(stats+0x18u);
    long double zero=(long double)Q(0x9689a0u);
    if (denominator==zero || __builtin_isunordered(denominator,zero))
        return (long double)Q(0x968998u);
    {
        long double numerator=(long double)Q(stats+0x10u);
        denominator=(long double)Q(stats+0x18u);
        return numerator/denominator;
    }
}

static u32 score(u32 subject,u32 club,u32 person,u32 contract,u32 data,u32 initial)
{
    u32 stats,related,value,nation,a,b,greater;
    s8 byte;
    long double first,second,threshold;
    volatile float rounded;
    stats=D(0xb74350u);
    first=cm_fn_007c1e30(stats,data,6,17,6.5f);
    data=D(person+0x61u);
    if (initial) stats=D(0xb74350u);
    rounded=(float)first;
    if (!initial) stats=D(0xb74350u);
    second=cm_fn_007c1e30(stats,data,6,1,6.5f);
    greater=second>(long double)F(0x968990u);
    data=D(person+0x61u);
    value=(u32)(s32)(s16)W(data+0xbu);
    if (greater) {
        stats=D(0xb74350u);
        threshold=ratio(stats);
        threshold+=(long double)Q(0x968918u);
        if (!(threshold>=(long double)rounded)) value+=500u;
        else {
            threshold=ratio(stats);
            threshold+=(long double)Q(0x967880u);
            if (!(threshold>=(long double)rounded)) value+=250u;
        }
    }
    related=D(subject+0x65u);
    if (related && (D(related+0x1cu)==person || D(related+0x20u)==person || D(related+0x24u)==person)) value+=1250u;
    byte=(s8)B(data+0x21u);
    if (byte==20) value+=75u;
    else if (byte>15) value+=50u;
    byte=(s8)B(person+0x5bu);
    if (byte>15) value+=250u;
    else if (byte<6) value-=100u;
    a=D(subject); b=D(person);
    value+=(u32)((s32)(a+b)%500);
    byte=(s8)(B(contract+0x4fu)>>4);
    if (byte==1) value+=750u;
    else if (byte==2) value+=300u;
    else if (byte==3) value+=150u;
    nation=D(subject+0x1au);
    if (nation!=D(club+0x53u) && D(person+0x1au)==nation) {
        if (D(contract+0x45u)&0x20020u) value+=1750u;
        else {
            b=D(subject+0x42u); a=D(subject+0x3eu);
            if (cm_fn_0054cdb0(0xae2c90u,a,b)<350 && (s8)B(subject+0x18u)<24) value+=250u;
            else value+=125u;
        }
    }
    return value;
}

static u32 eligible(u32 subject,u32 club,u32 person,u32 initial,u32 cached_id,u32 *data_out)
{
    u32 data,id,other,related,contract;
    s16 rating;
    data=D(person+0x61u);
    if (!data) return 0;
    id=D(person);
    if ((s32)id>=(s32)D(0xae2364u)) return 0;
    if (person==subject) return 0;
    other=initial ? cached_id : D(subject);
    if ((s32)(id+other)%3==0) return 0;
    related=D(subject+0x65u);
    if (related && (D(related+0x28u)==person || D(related+0x2cu)==person || D(related+0x30u)==person)) return 0;
    contract=cm_fn_004cf5f0(D(0xae1050u),person,club);
    if (!contract) return 0;
    data=D(person+0x61u);
    rating=(s16)W(data+0xbu);
    if (rating<=4250) return 0;
    if ((s32)rating<=(s32)(s16)W(club+0x80u)-750) return 0;
    if (cm_fn_008cca10(D(0xde1f54u),person,0)) return 0;
    data=D(person+0x61u);
    if ((s16)W(data+5u)<=100) return 0;
    *data_out=data;
    return contract;
}

u8 CM_CDECL cm_fn_00548810(u32 subject,u32 club,u32 person)
{
    u32 id,high,low,contract,data,best,other,index,slots;
    s32 remainder,date;
    if (!subject) return 0;
    if (!club) return 0;
    if (!person) return 0;
    if (!D(0xb74350u)) return 0;
    id=D(subject);
    remainder=(s32)id%6;
    if ((s8)B(subject+0x59u)<remainder+6) return 0;
    if ((s8)B(subject+0x57u)>15-remainder) return 0;
    high=D(subject+0x42u); low=D(subject+0x3eu); id=D(subject);
    date=cm_fn_0054cdb0(0xae2c90u,low,high);
    if (date<(s32)id%28+14) return 0;
    contract=eligible(subject,club,person,1,id,&data);
    if (!contract) return 0;
    best=score(subject,club,person,contract,data,1);
    slots=club+0xd7u;
    for (index=0;index<50u;++index,slots+=4u) {
        other=D(slots);
        if (!other) continue;
        contract=eligible(subject,club,other,0,0,&data);
        if (!contract) continue;
        if ((s32)score(subject,club,other,contract,data,0)>(s32)best) return 0;
    }
    return 1;
}
