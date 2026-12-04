#include "cmre.h"
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_STDCALL cm_fn_005c6b70(u32,u32,u32);
extern u32 CM_STDCALL cm_fn_005c6350(u32,u32);
extern void CM_THISCALL cm_fn_005c5310(u32,u32);
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00765bf0(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00766500(u32,u16,u32,u32,u32,u8,u8,u32,u32,u16,u8,u16);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *,u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
#define B(a) CM_GLOBAL(volatile u8, (u32)(a))
#define W(a) CM_GLOBAL(volatile u16, (u32)(a))
#define D(a) CM_GLOBAL(volatile u32, (u32)(a))
#define F(a) CM_GLOBAL(volatile double, (u32)(a))

typedef unsigned long long u64;
typedef union {
    long double value;
    struct { u32 lo, hi; u16 exponent; } words;
} Extended;

static long double distance_sqrt(long double value)
{
    Extended input = { .value = value }, base, fraction;
    u64 significand = ((u64)input.words.hi << 32) | input.words.lo;
    u64 high, low, root = 0, remainder = 0;
    u32 carry = 0;
    s32 exponent = input.words.exponent & 0x7fff;
    int odd, i;

    if (exponent == 0x7fff || !significand)
        return value;
    if (!exponent) {
        exponent = 1;
        while (!(significand >> 63)) {
            significand <<= 1;
            --exponent;
        }
    }
    exponent -= 16383;
    odd = (u32)exponent & 1;
    high = odd ? significand : significand >> 1;
    low = odd ? 0 : significand << 63;
    exponent = (exponent - odd) / 2 + 16383;

    for (i = 0; i != 64; ++i) {
        u64 trial = (root << 2) | 1;
        u32 trial_high = (u32)(root >> 62);
        carry = (carry << 2) | (u32)(remainder >> 62);
        remainder = (remainder << 2) | (high >> 62);
        high = (high << 2) | (low >> 62);
        low <<= 2;
        root <<= 1;
        if (carry > trial_high || (carry == trial_high && remainder >= trial)) {
            carry -= trial_high + (remainder < trial);
            remainder -= trial;
            root |= 1;
        }
    }
    base.words.lo = (u32)root;
    base.words.hi = (u32)(root >> 32);
    base.words.exponent = (u16)exponent;
    if (!carry && !remainder)
        return base.value + 0.0L;
    /* Keep the rounding direction relative to a half unit in the last place.
       The final extended add applies the active x87 precision and rounding. */
    fraction.words.lo = 0;
    if (carry || remainder > root) {
        fraction.words.hi = 0xc0000000;
        fraction.words.exponent = (u16)(exponent - 64);
    } else {
        fraction.words.hi = 0x80000000;
        fraction.words.exponent = (u16)(exponent - 65);
    }
    return base.value + fraction.value;
}

static u32 copy_terminated(u32 dst, u32 src)
{
    u32 length = 0xffffffff;
    u32 end = src;
    while (length) {
        --length;
        if (!B(end++)) break;
    }
    length = ~length;
    src = end - length;
    for (u32 words = length >> 2; words; --words) {
        D(dst) = D(src);
        dst += 4;
        src += 4;
    }
    for (u32 bytes = length & 3; bytes; --bytes)
        B(dst++) = B(src++);
    return src;
}

void CM_THISCALL cm_fn_005c5820(u32 self,u32 p,volatile u32 arg3,volatile u32 arg4)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u32 home, nation, region, club, a,b,record,obj, flags, mode,idx, value, year;
    u64 allocation;
    u32 scratch_words[265];
    u8 *scratch = (u8 *)scratch_words + 0x24;
    u32 first = (u32)(scratch - 0x20), second = (u32)(scratch - 0x14);
    u32 slot = (u32)(scratch - 0x10);
    s16 limit;
    s8 i, j, participant, count = 0;
    frame.state = 0xffffffff;
    frame.handler = 0x95a097;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    home = D(p);
    nation = D(home+0x53);
    region = nation ? D(nation+0x71) : 0;
    limit=(s16)W(p+0x13);
    i=1;
    B(second)=1;
    if (limit>1) do {
        participant=i;
        club = D(p+0x15+(s32)participant*4);
        if (club && B(p+0x25+participant)==1) {
            if (cm_fn_00600a50(club,0,1,0,0)) {
                value=arg4;
                if (D(p+0x15+(s32)participant*4)!=value) goto next;
            }
            if (!cm_fn_00600a50(D(p+0x15+(s32)participant*4),0,1,0,0) && !arg3) {
                value=arg4;
                if (D(p+0x15+(s32)participant*4)!=value) goto next;
            }
            {
                club = D(p+0x15+(s32)participant*4);
                value=B(p+0xc);
                D(slot) = D(club);
                if (!cm_fn_005c6b70(p+4,club,value)) {
reject:
                    D(p+0x15+(s32)participant*4)=0;
                    B(p+0x25+participant)=0;
                    mode=4;
                    if (!cm_fn_00600a50(D(p),0,1,0,0)) {
                        cm_fn_005c6350(p,D(second));
                        cm_fn_005c5310(self,p);
                    }
                } else {
                    long double factor, x,y;
                    club=D(p+0x15+(s32)participant*4);
                    a=D(club+0x53);
                    if (!a) goto reject;
                    b=D(home+0x53);
                    if (!b) goto reject;
                    factor=F(0x96af20);
                    if (a!=b) factor=F(0x96af18);
                    value=B(a+0x76);
                    if (value!=B(b+0x76)) factor*=F(0x969520);
                    value=D(a+0x71);
                    if (value!=D(b+0x71)) factor*=F(0x969520);
                    a=D(club+0x69);
                    if (a && (a=D(a+0x38)) && (b=D(home+0x69)) && (b=D(b+0x38))) {
                        x=F(a+0x2b);
                        x-=F(b+0x2b);
                        y=F(a+0x23);
                        y-=F(b+0x23);
                        value=D(club+0x77);
                        x=distance_sqrt(y*y+x*x);
                        x*=F(0x96a5d8);
                        x+=F(0x967890);
                        x*=F(0x96af10);
                        x=(s32)value/x;
                        x+=F(0x967890);
                        factor*=x;
                    }
                    a=(s32)(s16)W(club+0x80);
                    b=(s32)(s16)W(home+0x80);
                    if (!((long double)(s32)b >= (long double)(s32)a/factor) &&
                        !(factor*F(0x96a690)>=(long double)((s32)a-(s32)b))) goto reject;
                    mode=3;
                    B(p+0x25+participant)=3;
                }
                cm_fn_0077bbe0(scratch,10,0);
                frame.state=0;
                cm_fn_00785790(scratch,0,D(D(p)));
                cm_fn_00785790(scratch,1,D(slot));
                cm_fn_00785790(scratch,2,(s32)(s16)W(p+4));
                cm_fn_00785790(scratch,3,W(p+6));
                cm_fn_00785790(scratch,4,mode);
                cm_fn_00785790(scratch,5,(s32)(s8)B(p+0x64));
                value=D(p);
                cm_fn_007861e0((void *)D(0xb7431c),(u32)scratch,value);
                i=(s8)B(second);
                frame.state=0xffffffff;
            }
        }
        if (D(p+0x15+(s32)participant*4) && B(p+0x25+participant)==3) count++;
next:
        i=(s8)((u8)i+1);
        value=W(p+0x13);
        B(second)=(u8)i;
    } while (i<(s16)value);
    limit=(s16)W(p+0x13);
    if (count==limit-1 && !D(p+0x65) && limit>0) {
        i=0;
        do {
            for (j=0;j<limit;j=(s8)((u8)j+1)) {
                if (i!=j) {
                    value=D(p+0x15+(s32)i*4);
                    if (value==D(p+0x15+(s32)j*4)) {
                        D(p+0x15+(s32)i*4)=0;
                        B(p+0x25+i)=0;
                        count--;
                        break;
                    }
                }
            }
            club=D(p+0x15+(s32)i*4);
            if (club && !cm_fn_005c6b70(p+4,club,B(p+0xc))) {
                D(p+0x15+(s32)i*4)=0;
                B(p+0x25+i)=0;
                count--;
            }
            limit=(s16)W(p+0x13);
            i=(s8)((u8)i+1);
        } while (i<limit);
    }
    limit=(s16)W(p+0x13);
    if (count==limit-1 && !D(p+0x65)) {
        for (i=1;i<limit;i=(s8)((u8)i+1))
            if (D(D(p+0x15+(s32)i*4)+0x53)!=nation) nation=0;
        value=(s32)(s8)B(p+0x64);
        idx=(s32)(s16)W(self+0xaf)+value;
        record=D(0xae23d0)+idx*0x6b;
        copy_terminated(record+4,p+0x31);
        copy_terminated(record+0x38,p+0x31);
        b=copy_terminated(record+0x53,0x9cd0f0);
        value=(s32)(s8)B(p+0x64);
        idx=(s32)(s16)W(self+0xaf)+value;
        D(record)=idx;
        D(record+0x59)=region;
        D(record+0x5d)=nation;
        D(record+0x61)=D(D(p)+0x83);
        a=D(D(p)+0x87);
        W(record+0x69)=0;
        D(record+0x65)=a;
        value=B(p+0xc);
        a=W(p+0xf);
        flags=(b&0xffff0000)|a|W(p+0x11);
        if (value!=1) {
            B(first+1)=1;
            B(first+2)=2;
            B(first+3)=3;
            B(second)=0;
            B(second+1)=0;
            B(second+2)=0;
            B(second+3)=0;
        }
        if (a==0x80) flags|=2;
        mode=(region&0xffffff00)|(nation ? 1 : region ? 2 : 4);
        if (value==1) {
            allocation=cm_fn_00944cf1(0xbc);
            obj=(u32)allocation;
            D(slot)=obj;
            frame.state=1;
            if (obj) {
                year=((u32)(allocation>>32)&0xffff0000)|W(p+6);
                obj=cm_fn_00765bf0(obj,p+0x15,record,p+4,year,mode,flags);
            }
            frame.state=0xffffffff;
            D(p+0x65)=obj;
            if (!obj) {
                char *s;
                cm_fn_00944cff(0x9cd0a0,0,0,scratch+256,scratch);
                s=cm_fn_0090d130();
                cm_fn_00944c9f(0xae24d0,0x9870e8,s,scratch+256,scratch,0xac0);
                cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
                D(0xb67a34)=0;
            }
            value=(s32)(s8)B(p+0x64);
            idx=(s32)(s16)W(self+0xaf)+value;
            obj=D(p+0x65);
            D(D(0xadadfc)+idx*4)=obj;
            cm_fn_0051c800(D(p+0x65),0);
        } else {
            B(first)=B(p+0xe);
            obj=(u32)cm_fn_00944cf1(0xf6);
            D(slot)=obj;
            frame.state=2;
            if (obj) {
                year=W(p+6);
                value=B(p+0xd);
                a=W(p+0x13);
                obj=cm_fn_00766500(obj,a,p+0x15,record,p+4,value,1,first,second,year,mode,flags);
            }
            frame.state=0xffffffff;
            D(p+0x65)=obj;
            if (!obj) {
                char *s;
                cm_fn_00944cff(0x9cd0a0,0,0,scratch+768,scratch+512);
                s=cm_fn_0090d130();
                cm_fn_00944c9f(0xae24d0,0x9870e8,s,scratch+768,scratch+512,0xaeb);
                cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
                D(0xb67a34)=0;
            }
            value=(s32)(s8)B(p+0x64);
            idx=(s32)(s16)W(self+0xaf)+value;
            obj=D(p+0x65);
            D(D(0xadadfc)+idx*4)=obj;
        }
    }
    CM_FS(void *,0)=frame.prev;
}
