#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32, u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *, u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32, const char *, u32, u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *, u16, int, int, int *, u16, u16, u16, u8);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32, u32);
extern u32 CM_CDECL cm_fn_0053b620(u32);
extern u32 CM_THISCALL cm_fn_0054a650(short *, int, short, char);
extern u32 CM_THISCALL cm_fn_0054ba20(short *, int, short, char);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, ...);
extern u32 CM_CDECL cm_fn_00600c90(u32, u32, u8);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern char *CM_CDECL cm_fn_0066f4e0(int, char *, ...);
extern u32 CM_THISCALL cm_fn_00795750(u32, u32, u32);
extern char *CM_THISCALL cm_fn_007957b0(int, int *, int *, char *);
extern u32 CM_THISCALL cm_fn_007ff010(int, int);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_STDCALL cm_fn_0084b330(s8, u32, s32);
extern u32 CM_THISCALL cm_fn_0085e750(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0085e8f0(u32, u32);
extern void CM_THISCALL cm_fn_0085f830(u8 *, u32, u32, u32, u32);
extern char *CM_STDCALL cm_fn_0085f940(s8, s32, u32, u32);
extern u32 CM_THISCALL cm_fn_00868210(void *, u32, u32 *, u8 *);
extern u32 CM_THISCALL cm_fn_008c7260(u32, u32);
extern u32 CM_THISCALL cm_fn_008c7560(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_009466d0(u32, u32, u32);

#define CELL(type, address) CM_GLOBAL(volatile type, (address))
#define SCREEN 0x00b74450u
#define TEXT 0x00de1f64u
#define LABEL_STYLE CELL(u16, 0x00ae3184)
#define VALUE_STYLE CELL(u16, 0x00aebdec)
#define FORMAT(...) cm_fn_0066f4e0(TEXT, __VA_ARGS__)
#define STR(address) ((char *)(address))

static void contract_cell(u32 panel, u32 column, u32 row, u32 style, u32 text)
{
    cm_fn_00804100(SCREEN, panel, column, row, 2, 0, 1, 2, style, text);
}

static u32 lookup_contract(u32 person)
{
    return cm_fn_004cf5a0(CELL(u32, 0x00ae1050), person);
}

static u32 contract_club(u32 contract)
{
    u32 index = CELL(u32, contract + 4);
    return CELL(u32, 0x00ae23b4) + index * 0x245u;
}

static u32 refresh_contract(u32 person)
{
    u32 contract = lookup_contract(person);
    CELL(u32, 0x00ae1080) = contract;
    return contract;
}

static u32 indexed_screen_field(u32 base)
{
    return CELL(u32, base + (u32)(s32)CELL(s16, 0x00b77c7a) * 0x300u);
}

static void format_contract_type(u32 contract)
{
    u32 format = 0x00a86748;
    if (contract != 0) {
        u8 flags = CELL(u8, contract + 0x35);
        u32 kind = flags & 0x3f;
        if (kind <= 7) {
            u32 table = (flags & 0x80) ? 0x0087dd38 : 0x0087dd58;
            switch (CELL(u32, table + 4 * kind)) {
            case 0x0087cf00: format = 0x00a86854; break;
            case 0x0087cf07: format = 0x00a86838; break;
            case 0x0087cf0e: format = 0x00a8681c; break;
            case 0x0087cf15: format = 0x00a86804; break;
            case 0x0087cf31: format = 0x00a867ec; break;
            case 0x0087cf38: format = 0x00a867cc; break;
            case 0x0087cf3f: format = 0x00a867b4; break;
            case 0x0087cf46: format = 0x00a86798; break;
            case 0x0087cf4d: format = 0x00a8677c; break;
            case 0x0087cf6d: format = 0x00a86748; break;
            default: __builtin_unreachable();
            }
        } else if (flags & 0x80) {
            format = 0x00a86804;
        } else {
            FORMAT(STR(0x00a86750), 0x00ad9c64u);
            return;
        }
    }
    FORMAT(STR(format));
}

static void copy_empty_expiry(void)
{
    u32 src = 0x0098e8c8, dst = TEXT;
    u32 count = 0;
    do {
        ++count;
    } while (CELL(u8, src + count - 1) != 0 && count != 0xffffffffu);
    for (u32 words = count >> 2; words != 0; --words) {
        CELL(u32, dst) = CELL(u32, src);
        src += 4;
        dst += 4;
    }
    for (u32 bytes = count & 3; bytes != 0; --bytes) {
        CELL(u8, dst) = CELL(u8, src);
        ++src;
        ++dst;
    }
}

void CM_CDECL cm_fn_0087cd90(u32 left, u32 right)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    union {
        u32 alignment;
        u8 bytes[0x598];
    } scratch;
    u8 *const local = scratch.bytes;
    u8 *const object = local + 0x14;
    u8 *const small = local + 0x20;
    u8 *const large = local + 0xe8;
    u8 *const note_copy = local + 0x1b0;
    u8 *const note_source = local + 0x3a4;
    u32 panel, contract, person, loan, found, club, start, date, row_saved;
    u8 kind;
    u16 year, contract_year;

#define ROW CELL(u32, local)
#define LABEL(text) do { \
    u32 label_style = LABEL_STYLE; \
    contract_cell(panel, 0, ROW, label_style, (text)); \
} while (0)
#define VALUE(text) do { \
    u32 value_style = VALUE_STYLE; \
    contract_cell(panel, 1, ROW, value_style, (text)); \
} while (0)
#define PRINT_SMALL() cm_fn_00944c9f(TEXT, 0x00987ff0, small)

    frame.state = 0xffffffffu;
    frame.handler = 0x00962ef6;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    CELL(u8, local + 6) = 2;
    CELL(u8, local + 7) = 7;
    cm_fn_004ae590((u32)object, 0);
    frame.state = 0;
    person = cm_fn_007ff010(SCREEN, 0);
    CELL(u32, local + 0x1c) = person;
    kind = CELL(u8, person + 0x3d);
    if (kind == 1 ||
        (CELL(u8, person + 0x28) == 5 &&
         (CELL(u32, person + 0x39) == 0 || kind != 0xb)) ||
        kind == 2)
        goto no_information;
    {
        u32 limit = CELL(u32, 0x00ae2364);
        s32 id = CELL(s32, person);
        if (id >= (s32)(limit - 16) || (person != 0 && id >= (s32)limit))
            goto no_information;
    }

    {
        s32 divisor = (s32)cm_fn_005e5cd0(2);
        CELL(u8, local + 8) = (u8)((s32)(right - left) / divisor);
        u32 height_word = CELL(u32, local + 8);
        panel = cm_fn_0055fba0(indexed_screen_field(0x00b74c4c), 0x6e, left,
                                0x30c, right, 2, (u32)(local + 6), height_word,
                                0, 1, 0, 0xffffffffu);
    }
    {
        u32 manager = CELL(u32, 0x00ae1050);
        ROW = 0;
        contract = cm_fn_004cf5a0(manager, person);
    }
    FORMAT(STR(0x00a86874), 0x00ad9c64u);
    LABEL(TEXT);
    format_contract_type(contract);
    VALUE(TEXT);
    ++ROW;

    FORMAT(STR(0x0098f9dc));
    LABEL(TEXT);
    if (contract != 0) {
        cm_fn_0085e750(contract, (u32)small, 1, 2);
        PRINT_SMALL();
    } else {
        FORMAT(STR(0x0098e8c8));
    }
    VALUE(TEXT);
    ++ROW;

    if (contract != 0 && (CELL(u8, contract + 0x35) & 0x3f) == 2 &&
        CELL(u32, person + 0x61) != 0) {
        kind = CELL(u8, person + 0x3d);
        if ((kind == 0xb || kind == 0xd || kind == 0xf || kind == 0xc) &&
            CELL(u8, 0x00ae233c) == 1) {
            FORMAT(STR(0x00a8671c), 0x00ad9c64u);
            LABEL(TEXT);
            date = CELL(u32, 0x00ae2330);
            u32 date_tail = CELL(u32, 0x00ae2334);
            contract_year = CELL(u16, contract + 0x27);
            CELL(u32, local + 0xc) = date;
            CELL(u32, local + 0x10) = date_tail;
            year = CELL(u16, local + 0xe);
            if (year < contract_year ||
                (year == contract_year && (s16)date < CELL(s16, contract + 0x25))) {
                cm_fn_0054a650((short *)(contract + 0x25), (int)small, 200, (char)0xff);
                PRINT_SMALL();
            } else if (cm_fn_0066f4d0() == 0) {
                cm_fn_00944c9f(TEXT, 0x00a866e8);
            } else {
                FORMAT(STR(0x00a86748));
            }
            VALUE(TEXT);
            ++ROW;
            FORMAT(STR(0x00a866b8), 0x00ad9c64u);
            LABEL(TEXT);
            if (cm_fn_00868210((void *)contract, 0, 0, local + 5))
                FORMAT(STR(0x00a866b0));
            else
                FORMAT(STR(0x00a86668), (s32)CELL(s8, local + 5));
            VALUE(TEXT);
            ++ROW;
        }
    }

    FORMAT(STR(0x00a8665c));
    LABEL(TEXT);
    if (contract != 0) {
        cm_fn_0085e8f0(contract, (u32)small);
        PRINT_SMALL();
    } else {
        copy_empty_expiry();
        person = CELL(u32, local + 0x1c);
    }
    VALUE(TEXT);
    ++ROW;

    if (contract != 0) {
        found = refresh_contract(person);
        club = found != 0 ? contract_club(found) : 0;
        if (cm_fn_00600c90(club, 0, 1) != 0 &&
            cm_fn_0053b620(CELL(u8, person + 0x3d)) != 0) {
            found = refresh_contract(person);
            if (found == 0 || (CELL(u8, found + 0x35) & 0x3f) != 5) {
                FORMAT(STR(0x00a8664c));
                LABEL(TEXT);
                u8 status = CELL(u8, contract + 0x4f);
                u32 receiver_base = CELL(u32, 0x00de1f54);
                (void)CELL(u32, receiver_base + 0x856);
                cm_fn_0084b330(status >> 4, TEXT + 2, 2000);
                found = refresh_contract(person);
                club = found != 0 ? contract_club(found) : 0;
                if (cm_fn_00600c90(club, 0, 1) != 0) {
                    u32 style = VALUE_STYLE;
                    cm_fn_008040a0(SCREEN, panel, 1, ROW, 2, 0, 1, 2, style, TEXT, 5, 0);
                } else {
                    VALUE(TEXT);
                }
                ++ROW;
            }
        }
    }

    loan = cm_fn_004cf6d0(CELL(u32, 0x00ae1050), person);
    if (loan != 0) {
        FORMAT(STR(0x00a8663c));
        LABEL(TEXT);
        cm_fn_0054ba20((short *)(loan + 0x2d), (int)small, 200, (char)0xff);
        club = contract_club(contract);
        s32 flag = CELL(s8, club + 0x52);
        FORMAT(STR(0x00a865dc), flag, flag, 100, club + 0x38, small);
        cm_fn_004ae660(object, TEXT);
        club = contract_club(contract);
        cm_fn_004ae8a0((u32)object, STR(club + 0x38), 0x7d5, club);
        VALUE(0);
        cm_fn_004aeaf0((int *)object, panel, 0x102, 0x30c, (int *)local, 2, VALUE_STYLE, 2, 0);
        ++ROW;
        if (CELL(u8, loan + 0x1c) == 0) {
            LABEL(0);
            FORMAT(STR(0x00a865bc));
            VALUE(TEXT);
            ++ROW;
        }
        if (CELL(u8, loan + 0x1d) == 0) {
            found = refresh_contract(person);
            club = found != 0 ? contract_club(found) : 0;
            LABEL(0);
            flag = CELL(s8, club + 0x52);
            FORMAT(STR(0x00a86574), flag, flag, club + 0x38);
            cm_fn_004ae660(object, TEXT);
            cm_fn_004ae8a0((u32)object, STR(club + 0x38), 0x7d5, club);
            VALUE(0);
            cm_fn_004aeaf0((int *)object, panel, 0x102, 0x30c, (int *)local, 2, VALUE_STYLE, 2, 0);
            ++ROW;
        }
    }

    FORMAT(STR(0x0098f9d0));
    LABEL(TEXT);
    start = ROW;
    CELL(u32, local + 0xc) = start;
    row_saved = start;
    if (contract != 0) {
        for (u32 i = 0; i < 3; ++i) {
            if (CELL(s32, contract + 0x10 + 4 * i) > -1) {
                if ((s32)row_saved > (s32)CELL(u32, local + 0xc))
                    contract_cell(panel, 0, row_saved, LABEL_STYLE, 0);
                cm_fn_0085f830((u8 *)contract, i, (u32)small, 100, 2);
                PRINT_SMALL();
                VALUE(TEXT);
                row_saved = ROW + 1;
                ROW = row_saved;
            }
        }
    }
    if (contract == 0 || row_saved == CELL(u32, local + 0xc)) {
        FORMAT(STR(0x00a86550), 0x00ad9c64u);
        VALUE(TEXT);
        ++ROW;
    }

    FORMAT(STR(0x00a86544));
    LABEL(TEXT);
    start = ROW;
    if (contract != 0) {
        for (u32 i = 0; i < 5; ++i) {
            if (CELL(u8, contract + 0x1c + i) != 0) {
                CELL(u32, local + 0xc) = CELL(u32, contract + 0x21);
                CELL(u8, (u32)&frame.state) = 1;
                unsigned long long part = cm_fn_0043f460((int *)(local + 0xc), 6);
                cm_fn_00441c10((u32)large, 2000, (u32)part, (u32)(part >> 32), 6);
                row_saved = ROW;
                if ((s32)row_saved > (s32)start)
                    contract_cell(panel, 0, row_saved, LABEL_STYLE, 0);
                cm_fn_0085f940((s8)i, (s32)small, 100, 2);
                cm_fn_00944c9f(TEXT, 0x00a86538, small, large);
                kind = CELL(u8, contract + 0x1c + i);
                u32 style = kind == 2 ? CELL(u16, 0x00ae31a8) : VALUE_STYLE;
                contract_cell(panel, 1, ROW, style, TEXT);
                row_saved = ROW;
                CELL(u8, (u32)&frame.state) = 0;
                ROW = row_saved + 1;
            }
        }
    }
    if (contract == 0 || ROW == start) {
        FORMAT(STR(0x00a86514), 0x00ad9c64u);
        VALUE(TEXT);
        ++ROW;
    }

    person = CELL(u32, local + 0x1c);
    found = cm_fn_008c7260(CELL(u32, 0x00de1f54), person);
    if (found != 0) {
        u32 current = refresh_contract(person);
        club = current != 0 ? contract_club(current) : 0;
        if (cm_fn_008c7560(CELL(u32, 0x00de1f54), person, club, 1) != 0 &&
            (CELL(u8, contract + 0x35) & 0x3f) == 2 &&
            CELL(u32, person + 0x61) != 0) {
            u32 played = CELL(u16, found + 4);
            u32 total = played + CELL(u16, found + 6);
            s32 pct = total == 0 ? 0 : (s8)(played * 100 / total);
            FORMAT(STR(0x00a86504));
            LABEL(TEXT);
            played = CELL(u16, found + 4);
            u32 missed = CELL(u16, found + 6);
            if (played != 1 && missed != 1)
                FORMAT(STR(0x00a86498), played, missed, pct);
            else if (played == 1 && missed != 1)
                FORMAT(STR(0x00a86444), missed, pct);
            else if (played != 1 && CELL(u16, found + 6) == 1)
                FORMAT(STR(0x00a863f0), played, pct);
            else
                FORMAT(STR(0x00a863c8));
            VALUE(TEXT);
            ++ROW;
        }
    }

    FORMAT(STR(0x00a863c0));
    LABEL(TEXT);
    date = indexed_screen_field(0x00b74c26);
    if (date != 0 && cm_fn_00795750(CELL(u32, 0x00b7433c), date, person) != 0) {
        cm_fn_007957b0(CELL(u32, 0x00b7433c), (int *)date, (int *)person, (char *)note_source);
        cm_fn_009466d0((u32)note_copy, (u32)note_source, 500);
        CELL(u8, note_copy + 499) = 0;
        cm_fn_00944c9f(TEXT, 0x00987ff0, note_copy);
    } else {
        FORMAT(STR(0x00a863b8));
    }
    {
        u32 style = VALUE_STYLE;
        cm_fn_008040a0(SCREEN, panel, 1, ROW, 2, 0, 1, 2, style, TEXT, 0x2c, 0);
        row_saved = ROW + 1;
        u32 height = CELL(u32, local + 8) & 0xff;
        ROW = row_saved;
        while ((s32)row_saved < (s32)height) {
            cm_fn_00804100(SCREEN, panel, 0, row_saved, 2, 0, 0xc, 2, LABEL_STYLE, 0);
            style = LABEL_STYLE;
            cm_fn_00804100(SCREEN, panel, 1, ROW, 2, 0, 0xc, 2, style, 0);
            row_saved = ROW + 1;
            ROW = row_saved;
        }
    }
    goto cleanup;

no_information:
    {
        s32 divisor = (s32)cm_fn_005e5cd0(3);
        CELL(u8, local + 8) = (u8)((s32)(right - left) / divisor);
        FORMAT(STR(0x00a8638c));
        u32 style = LABEL_STYLE;
        u32 height = CELL(u32, local + 8) & 0xff;
        cm_fn_005ed070(0x6e, left, 0x30c, right, 2, 0, height, 3, style, TEXT, 0);
    }
cleanup:
    frame.state = 0xffffffffu;
    cm_fn_004ae630((u32)object);
    CM_FS(u32, 0) = frame.prev;
}
