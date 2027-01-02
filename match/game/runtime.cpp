// runtime.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00944c94 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 free_memory(s32);  // fn_009452ca

extern "C" s32 delete_object(s32 value)  // fn_00944c94
{
    return free_memory(value);
}

// fn_00944c9f exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" void flush_stream_and_put_char(s32, s32);  // fn_00947b52
extern "C" s32 format_to_stream(s32, s32, s32);  // fn_00947c67

extern "C" s32 print_to_text(s32 out, s32 format, s32 arguments)  // fn_00944c9f
{
    u8 text[32];
    *(s32 *)(text + 8) = out;
    *(s32 *)text = out;
    *(s32 *)(text + 12) = 66;
    *(s32 *)(text + 4) = 0x7fffffff;
    s32 result = format_to_stream((u32)text, format, (u32)&arguments);
    s32 room_left = *(s32 *)(text + 4) -= 1;
    if (room_left >= 0) {
        *(s8 *)*(s32 *)text = 0;
    } else {
        flush_stream_and_put_char(0, (u32)text);
    }
    return result;
}

// fn_00944cf1 exact
#pragma optimize("s", on)

extern "C" char *allocate_object(s32 allocation_size)
{
    return (char *)allocate_with_retry(allocation_size, 1);
}

// fn_00944cff plays alone
#include "match.h"

extern "C" u8 multibyte_type_flags[];
extern "C" s32 copy_multibyte_text_bounded(s32, s32, s32);  // fn_00948851
extern "C" u32 measure_text(s32);  // fn_009488e0

extern "C" s32 split_path(s32 path, s32 drive, s32 folder, s32 file_name, s32 file_type)  // fn_00944cff
{
    s32 result;
    u32 base_name_length;
    u32 file_name_start;
    u32 extension_length;
    u32 extension_start;
    u32 stem_length;
    u32 folder_length;
    u8 character;
    extension_start = 0;
    if (measure_text(path) >= 1 && *(s8 *)(path + 1) == 58) {
        if (drive != 0) {
            copy_multibyte_text_bounded(drive, path, 2);
            *(s8 *)(drive + 2) = 0;
        }
        path++;
        path++;
    } else if (drive != 0) {
        *(s8 *)drive = 0;
    }
    file_name_start = 0;
    if (*(s8 *)path != 0) {
        result = path;
        do {
            character = *(u8 *)result;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + character) & 4) != 0) {
                result++;
            } else if (character != 47 && character != 92) {
                if (character == 46) {
                    extension_start = result;
                }
            } else {
                file_name_start = result + 1;
            }
            result++;
        } while (*(s8 *)result != 0);
    } else {
        result = path;
    }
    if (file_name_start != 0) {
        if (folder != 0) {
            folder_length = file_name_start - path;
            if (folder_length >= 255) {
                folder_length = 255;
            }
            copy_multibyte_text_bounded(folder, path, folder_length);
            *(s8 *)(folder_length + folder) = 0;
        }
    } else {
        file_name_start = path;
        if (folder != 0) {
            *(s8 *)folder = 0;
            file_name_start = path;
        }
    }
    if (extension_start != 0 && extension_start >= file_name_start) {
        if (file_name != 0) {
            stem_length = extension_start - file_name_start;
            if (stem_length >= 255) {
                stem_length = 255;
            }
            copy_multibyte_text_bounded(file_name, file_name_start, stem_length);
            *(s8 *)(stem_length + file_name) = 0;
        }
        if (file_type != 0) {
            extension_length = result - extension_start;
            if (extension_length >= 255) {
                extension_length = 255;
            }
            result = copy_multibyte_text_bounded(file_type, extension_start, extension_length);
            *(s8 *)(extension_length + file_type) = 0;
        }
    } else {
        if (file_name != 0) {
            base_name_length = result - file_name_start;
            if (base_name_length >= 255) {
                base_name_length = 255;
            }
            copy_multibyte_text_bounded(file_name, file_name_start, base_name_length);
            *(s8 *)(base_name_length + file_name) = 0;
        }
        result = file_type;
        if (file_type != 0) {
            *(s8 *)file_type = 0;
            result = file_type;
        }
    }
    return result;
}

// fn_00944e46 exact
#pragma optimize("s", on)

extern "C" u32 allocate(s32 value)
{
    return (u32)allocate_with_retry(value, new_handler_mode);
}

// fn_00944e58 exact
#pragma optimize("s", on)

extern "C" void *allocate_with_retry(s32 n, s32 mode)  // fn_00944e58
{
    void *p;
    for (;;) {
        if (n > 0xffffffe0) {
            return 0;
        }
        p = (void *)allocate_heap_block(n);
        if (p != 0 || mode == 0) {
            break;
        }
        if (!call_new_handler(n)) {
            return 0;
        }
    }
    return p;
}

// fn_00944e84 exact
#pragma optimize("s", on)
extern "C" u8 heap_allocate_import[];  // g_00967154
extern "C" u8 heap_handle[];  // g_00de4400

extern "C" char *allocate_heap_block(u32 small_block_threshold_2)  // fn_00944e84
{
    char *result;
    u32 rounded_size;
    char *result_2;
    s32 active_heap_kind_2 = active_heap_kind;
    if (active_heap_kind_2 == 3) {
        if (small_block_threshold_2 <= small_block_threshold) {
            result_2 = allocate_small_block(small_block_threshold_2);
            if (result_2 != 0) {
                return result_2;
            }
        }
    } else if (active_heap_kind_2 == 2) {
        if (small_block_threshold_2 != 0) {
            rounded_size = small_block_threshold_2 + 15 & 0xfffffff0u;
        } else {
            rounded_size = 16;
        }
        if (rounded_size <= small_block_limit) {
            result = allocate_paragraph_block(rounded_size >> 4);
            if (result != 0) {
                return result;
            }
            return (char *)(*(s32 (__stdcall **)(s32, s32, s32))heap_allocate_import)(*(s32 *)heap_handle, 0, rounded_size);
        }
        return (char *)(*(s32 (__stdcall **)(s32, s32, s32))heap_allocate_import)(*(s32 *)heap_handle, 0, rounded_size);
    }
    if (small_block_threshold_2 == 0) {
        small_block_threshold_2 = 1;
    }
    rounded_size = small_block_threshold_2 + 15 & 0xfffffff0u;
    ;
    return (char *)(*(s32 (__stdcall **)(s32, s32, s32))heap_allocate_import)(*(s32 *)heap_handle, 0, rounded_size);
}

// fn_00944ef8 plays alone
#include "match.h"
/* Leaves the handler of an exception: takes it off the chain and goes on at `target` in the frame of the function that caught it. */
extern "C" __declspec(naked) void __stdcall resume_after_exception(u32 target, u32 frame)  // fn_00944ef8
{
    __asm {
        mov eax, [esp + 4]
        mov ebx, [esp + 8]
        mov ecx, fs:[0]
        mov ecx, [ecx]
        mov fs:[0], ecx
        lea ebp, [ebx + 12]
        mov esp, [ebx - 4]
        jmp eax
    }
}

// fn_00944f2c plays alone
#include "match.h"
/* Calls a member function whose address comes at run time: (object, function, its arguments). */
extern "C" __declspec(naked) void __stdcall call_member_at_address(u32 object, u32 function)  // fn_00944f2c
{
    __asm {
        pop eax
        pop ecx
        xchg eax, [esp]
        jmp eax
    }
}

// fn_00944f33 plays alone
#include "match.h"
/* Calls a member function whose address comes at run time: (object, function, its arguments). */
extern "C" __declspec(naked) void __stdcall call_member_with_virtual_base(u32 object, u32 function)  // fn_00944f33
{
    __asm {
        pop eax
        pop ecx
        xchg eax, [esp]
        jmp eax
    }
}

// fn_00944f3a plays alone
#include "match.h"
/* Has Windows unwind the stack up to `frame`, keeps the present handler on the chain, and marks the exception as no longer unwinding. */
extern "C" void __stdcall unwind_exception_frames(u32, u32, u32, u32);  // fn_009532a0

extern "C" void __stdcall unwind_frames_for_catch(u32 frame, u32 record)  // fn_00944f3a
{
    u32 link;
    __asm {
        mov eax, fs:[0]
        mov link, eax
        push ebx
        push esi
        push edi
        push 0
        push record
        push offset back
        push frame
        call unwind_exception_frames
    back:
        pop edi
        pop esi
        pop ebx
    }
    *(u32 *)(record + 4) &= ~2;
    __asm {
        mov eax, fs:[0]
        mov ecx, link
        mov [ecx], eax
        mov fs:[0], ecx
    }
}

// fn_00944f89 plays alone
#include "match.h"
/* Every function with C++ exceptions has a handler that comes here, with the description of the function in eax. */
extern "C" u32 dispatch_language_exception(u32, u32, u32, u32, u32, u32, u32, u32);  // fn_00949d5c

extern "C" __declspec(naked) u32 fn_00944f89(u32 record, u32 frame, u32 context, u32 dispatcher)
{
    __asm {
        push ebp
        mov ebp, esp
        cld
        push 0
        push 0
        push 0
        push eax
        push [ebp + 14h]
        push [ebp + 10h]
        push [ebp + 0ch]
        push [ebp + 8]
        call dispatch_language_exception
        mov esp, ebp
        pop ebp
        ret
    }
}

// fn_00944fbf plays alone
#include "match.h"
/* Runs a catch block, with a handler for exceptions inside it. */
extern "C" u32 handle_throw_inside_catch(u32, u32, u32);  // fn_00945013
extern "C" u32 __stdcall run_block_on_frame(u32, u32, u32);  // fn_0094a540

struct Link {
    u32 next;
    void *handler;
    u32 function;
    u32 frame;
    s32 depth;
};

extern "C" u32 run_guarded_catch_block(u32 frame, u32 function, u32 block, s32 depth, u32 code)  // fn_00944fbf
{
    Link link;
    link.next = 0;
    link.handler = (void *)handle_throw_inside_catch;
    link.function = function;
    link.frame = frame;
    link.depth = depth + 1;
    __asm {
        mov eax, fs:[0]
        mov link.next, eax
        lea eax, link
        mov fs:[0], eax
    }
    u32 target = run_block_on_frame(block, frame, code);
    __asm {
        mov eax, link.next
        mov fs:[0], eax
    }
    return target;
}

// fn_00945013 plays
namespace here {
    s32 dispatch_language_exception(s32, s32, s32, s32, s32, s32, s32, s32) throw();  // fn_00949d5c
}

extern "C" u32 handle_throw_inside_catch(char *text, s32 format_record, s32 value_2)  // fn_00945013
{
    return here::dispatch_language_exception((s32)text, *(s32 *)(format_record + 12), value_2, 0, *(s32 *)(format_record + 8), *(s32 *)(format_record + 16), format_record, 0);
}

// fn_00945038 plays alone
#include "match.h"
/* Asks the program's translator to turn a structured exception into a C++ one. 1: it threw one, or was left by one; 0: it returned. */
extern "C" u32 handle_throw_in_translator(u32, u32, u32);  // fn_009450ec
extern "C" void (*structured_exception_translator)(u32, u32 *);

struct Link {
    u32 next;
    void *handler;
    u32 function;
    u32 frame;
    u32 depth;
    u32 marker;
    u32 resume;         /* where the handler goes on, */
    u32 stack;          /* with this esp */
    u32 base;           /* and this ebp */
    s32 unwound;
};

extern "C" s32 call_exception_translator(u32 *record, u32 frame, u32 context, u32 dispatcher, u32 function, u32 depth, u32 marker)  // fn_00945038
{
    Link link;
    volatile s32 threw;
    u32 pointers[2];
    link.next = 0;
    link.handler = (void *)handle_throw_in_translator;
    link.function = function;
    link.frame = frame;
    link.depth = depth;
    link.marker = marker;
    link.unwound = 0;
    __asm {
        mov link.resume, offset back
        mov link.stack, esp
        mov link.base, ebp
        mov eax, fs:[0]
        mov link.next, eax
        lea eax, link
        mov fs:[0], eax
    }
    threw = 1;
    pointers[0] = (u32)record;
    pointers[1] = context;
    structured_exception_translator(*record, pointers);
    threw = 0;
    __asm {
    back:
        xor ebx, ebx                /* the handler comes back with other values in these */
        xor esi, esi
        xor edi, edi
    }
    if (link.unwound != 0) {
        __asm {
            mov eax, fs:[0]
            mov eax, [eax]
            mov ecx, link.next
            mov [ecx], eax
            mov fs:[0], ecx
        }
    } else {
        __asm {
            mov eax, link.next
            mov fs:[0], eax
        }
    }
    return threw;
}

// fn_009450ec plays alone
#include "match.h"
/* The handler while the translator of fn_00945038 runs: looks for a catch block; without one it goes on behind the call. */
extern "C" u32 dispatch_language_exception(u32, u32, u32, u32, u32, u32, u32, u32);  // fn_00949d5c
extern "C" void __stdcall unwind_frames_for_catch(u32, u32);  // fn_00944f3a

extern "C" u32 handle_throw_in_translator(u32 record, u32 link, u32 context)  // fn_009450ec
{
    __asm cld
    if ((*(u32 *)(record + 4) & 0x66) != 0) {
        *(s32 *)(link + 0x24) = 1;
        return 1;
    }
    dispatch_language_exception(record, *(u32 *)(link + 12), context, 0, *(u32 *)(link + 8), *(u32 *)(link + 16), *(u32 *)(link + 20), 1);
    if (*(s32 *)(link + 0x24) == 0) {
        unwind_frames_for_catch(link, record);
    }
    __asm {
        mov ebx, link
        mov esp, [ebx + 1ch]
        mov ebp, [ebx + 20h]
        jmp dword ptr [ebx + 18h]
    }
    return 1;
}

// fn_00945161 exact
#pragma optimize("s", on)
struct Try {
    s32 a;
    s32 catchHigh;
    s32 b;
    s32 c;
    s32 d;
};
struct Info {
    u32 magic;
    s32 maxState;
    s32 u;
    u32 nTry;
    Try *tries;
};

extern "C" Try *find_try_block_range(Info *info, s32 depth, s32 state, u32 *first, u32 *last)  // fn_00945161
{
    Try *tries = info->tries;
    u32 n = info->nTry;
    u32 start = n;
    u32 end = n;
    while (depth >= 0) {
        if (n == 0xffffffff) {
            report_inconsistent_exception_tables();
        }
        n--;
        if ((tries[n].catchHigh < state && state <= tries[n].b) || n == 0xffffffff) {
            depth--;
            end = start;
            start = n;
        }
    }
    n++;
    *first = n;
    *last = end;
    if (end > info->nTry || n > end) {
        report_inconsistent_exception_tables();
    }
    return &tries[n];
}

// fn_009451dc plays alone
#include "match.h"
/* Has Windows unwind the stack up to `frame`. */
extern "C" void __stdcall unwind_exception_frames(u32, u32, u32, u32);  // fn_009532a0

extern "C" void unwind_stack_to_frame(u32 frame)  // fn_009451dc
{
    __asm {
        push ebx
        push esi
        push edi
        push 0
        push 0
        push offset back
        push frame
        call unwind_exception_frames
    back:
        pop edi
        pop esi
        pop ebx
    }
}

// fn_009451fc plays
extern "C" s32 handle_unwind_during_finally(s32 value, s32 value_2, s32 value_3, s32 value_4)  // fn_009451fc
{
    if ((*(s32 *)(value + 4) & 6) != 0) {
        *(s32 *)value_4 = value_2;
        return 3;
    }
    return 1;
}

// fn_0094521e plays alone
#include "match.h"
/* Runs the `__finally` blocks of a frame from its present level down to `stop`. They work on the frame that ebp names, so ebp stays the caller's. */
extern "C" u32 handle_unwind_during_finally(u32, u32, u32, u32);  // fn_009451fc
extern "C" void __stdcall tell_debugger_block_address(u32);  // fn_009452b2

extern "C" __declspec(naked) void run_finally_blocks(u32 frame, s32 stop)  // fn_0094521e
{
    __asm {
        push ebx
        push esi
        push edi
        push dword ptr [esp + 10h]
        push -2
        push offset handle_unwind_during_finally
        push dword ptr fs:[0]
        mov fs:[0], esp             /* {next, handler, level, frame} */
    next:
        mov eax, [esp + 20h]
        mov ebx, [eax + 8]          /* the table: {level outside, filter, block} */
        mov esi, [eax + 0ch]
        cmp esi, -1
        je done
        cmp esi, [esp + 24h]
        je done
        lea esi, [esi + esi * 2]
        mov ecx, [ebx + esi * 4]
        mov [esp + 8], ecx
        mov [eax + 0ch], ecx
        cmp dword ptr [ebx + esi * 4 + 4], 0
        jne next                    /* an `__except` */
        push 101h
        mov eax, [ebx + esi * 4 + 8]
        call tell_debugger_block_address
        call dword ptr [ebx + esi * 4 + 8]
        jmp next
    done:
        pop dword ptr fs:[0]
        add esp, 0ch
        pop edi
        pop esi
        pop ebx
        ret
    }
}

// fn_00945286 plays alone
#include "match.h"
/* Whether a `__finally` block runs because its `__try` block was left early. */
extern "C" u32 handle_unwind_during_finally(u32, u32, u32, u32);  // fn_009451fc

extern "C" s32 was_try_left_early()  // fn_00945286
{
    u32 *link;
    __asm {
        mov eax, fs:[0]
        mov link, eax
    }
    return link[1] == (u32)handle_unwind_during_finally && link[2] == *(u32 *)(link[3] + 12);
}

// fn_009452a9 plays alone
#include "match.h"
/* Tells a debugger where the program goes on: (kind in ecx, address in eax, frame in ebp). Changes no register. */
extern "C" u32 nonlocal_goto_destination[4];  // g_00ad6bfc

extern "C" __declspec(naked) void __stdcall tell_debugger_resume_address(u32 kind)  // fn_009452a9
{
    __asm {
        mov nonlocal_goto_destination[8], ecx
        mov nonlocal_goto_destination[4], eax
        mov nonlocal_goto_destination[12], ebp
        ret 4
    }
}

// fn_009452b2 plays alone
#include "match.h"
/* Tells a debugger where the program goes on: (kind in the caller's first argument, address in eax, frame in ebp). Changes no register. */
extern "C" u32 nonlocal_goto_destination[4];  // g_00ad6bfc

extern "C" __declspec(naked) void __stdcall tell_debugger_block_address(u32 kind)  // fn_009452b2
{
    __asm {
        push ecx
        mov ecx, [ebp + 8]
        mov nonlocal_goto_destination[8], ecx
        mov nonlocal_goto_destination[4], eax
        mov nonlocal_goto_destination[12], ebp
        pop ecx
        ret 4
    }
}

// fn_009452ca plays
extern "C" __declspec(dllimport) void __stdcall HeapFree(s32, s32, s32);
extern "C" s32 heap_handle;  // g_00de4400
namespace here {
    s32 find_small_block_region(s32) throw();  // fn_00948b90
    void free_small_block(s32, s32) throw();  // fn_00948bbb
}

extern "C" void free_memory(s32 value)
{
    s32 heap_region;
    s32 heap_block = value;
    if (heap_block != 0) {
        s32 active_heap_kind_2 = active_heap_kind;
        if (active_heap_kind_2 == 3) {
            s32 heap_index = here::find_small_block_region(heap_block);
            if (heap_index != 0) {
                here::free_small_block(heap_index, heap_block);
            } else {
                HeapFree(heap_handle, 0, heap_block);
            }
        } else {
            if (active_heap_kind_2 == 2) {
                s32 block_entry = find_paragraph_block(heap_block, (u32)&heap_region, (u32)&value);
                if (block_entry != 0) {
                    free_paragraph_block(heap_region, value, block_entry);
                    return;
                }
            }
            HeapFree(heap_handle, 0, heap_block);
        }
    }
}

// fn_00945333 exact alone
#include "match.h"
#pragma optimize("s", on)

typedef s32 (*CMP)(char *, char *);
extern "C" void swap_elements(char *, char *, u32);  // fn_009454d5

extern "C" void sort_short_array(char *, char *, u32, CMP);  // fn_00945487

extern "C" void sort_array(char *base, u32 num, u32 width, CMP comp)  // fn_00945333
{
    char *lo;
    char *hi;
    char *mid;
    char *loguy;
    char *higuy;
    u32 size;
    char *lostk[30];
    char *histk[30];
    s32 stkptr;
    if (num < 2 || width == 0) {
        return;
    }
    stkptr = 0;
    lo = base;
    hi = base + width * (num - 1);
    for (;;) {
        size = (hi - lo) / width + 1;
        if (size <= 8) {
            sort_short_array(lo, hi, width, comp);
        } else {
            mid = lo + (size / 2) * width;
            swap_elements(mid, lo, width);
            loguy = lo;
            higuy = hi + width;
            for (;;) {
                do {
                    loguy += width;
                } while (loguy <= hi && comp(loguy, lo) <= 0);
                do {
                    higuy -= width;
                } while (higuy > lo && comp(higuy, lo) >= 0);
                if (higuy < loguy) {
                    break;
                }
                swap_elements(loguy, higuy, width);
            }
            swap_elements(lo, higuy, width);
            if (higuy - 1 - lo >= hi - loguy) {
                if (lo + width < higuy) {
                    lostk[stkptr] = lo;
                    histk[stkptr] = higuy - width;
                    ++stkptr;
                }
                if (loguy < hi) {
                    lo = loguy;
                    continue;
                }
            } else {
                if (loguy < hi) {
                    lostk[stkptr] = loguy;
                    histk[stkptr] = hi;
                    ++stkptr;
                }
                if (lo + width < higuy) {
                    hi = higuy - width;
                    continue;
                }
            }
        }
        --stkptr;
        if (stkptr < 0) {
            return;
        }
        lo = lostk[stkptr];
        hi = histk[stkptr];
    }
}

// fn_00945487 exact
#pragma optimize("s", on)

extern "C" void sort_short_array(u32 base, u32 limit, s32 element_size, s32 compare)  // fn_00945487
{
    if (limit > base) {
        s32 end_pointer = base + element_size;
        do {
            s32 largest_element = base;
            u32 cursor = end_pointer;
            while (cursor <= limit) {
                if (((s32 (*)(s32, s32))compare)(cursor, largest_element) > 0) {
                    largest_element = cursor;
                }
                cursor += element_size;
            }
            swap_elements((char *)largest_element, (char *)limit, element_size);
            limit -= element_size;
        } while (limit > base);
    }
}

// fn_009454d5 exact
#pragma optimize("s", on)

extern "C" void swap_elements(char *a, char *b, u32 width)  // fn_009454d5
{
    if (a != b) {
        while (width--) {
            char t = *a;
            *a++ = *b;
            *b++ = t;
        }
    }
}

// fn_00945501 plays
extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" s32 heap_handle;  // g_00de4400

extern "C" s32 allocate_zeroed(s32 value, s32 value_2)
{
    char *result;
    u32 small_block_threshold_2 = value * value_2;
    u32 rounded_size = small_block_threshold_2;
    if (small_block_threshold_2 <= 0xffffffe0u) {
        s32 small_block_threshold_3 = small_block_threshold_2;
        if (small_block_threshold_2 == 0) {
            small_block_threshold_3 = 1;
        }
        rounded_size = small_block_threshold_3 + 15 & 0xfffffff0u;
    }
    while (1) {
        result = 0;
        if (rounded_size <= 0xffffffe0u) {
            s32 active_heap_kind_2 = active_heap_kind;
            if (active_heap_kind_2 == 3) {
                if (small_block_threshold_2 <= small_block_threshold) {
                    result = allocate_small_block(small_block_threshold_2);
                    if (result != 0) {
                        fill_bytes((u8 *)result, 0, small_block_threshold_2);
                        break;
                    }
                }
            } else if (active_heap_kind_2 == 2 && rounded_size <= small_block_limit) {
                result = allocate_paragraph_block(rounded_size >> 4);
                if (result != 0) {
                    fill_bytes((u8 *)result, 0, rounded_size);
                    break;
                }
            }
            result = (char *)HeapAlloc(heap_handle, 8, rounded_size);
            if (result != 0) {
                break;
            }
        }
        if (new_handler_mode != 0) {
            if (call_new_handler(rounded_size) == 0) {
                return 0;
            }
        } else {
            break;
        }
    }
    return (s32)result;
}

// fn_009455b2 plays alone
#include "match.h"
/* Prepares floating point when the program starts. */
extern "C" s32 has_flawed_divide_unit;                      /* the processor divides wrongly: fn_0094a6e8 */
extern "C" void set_float_format_hooks();  // fn_009455ca
extern "C" s32 check_processor_division_flaw();  // fn_0094a6e8
extern "C" void set_default_float_precision();  // fn_0094a698

extern "C" void fn_009455b2()
{
    set_float_format_hooks();
    has_flawed_divide_unit = check_processor_division_flaw();
    set_default_float_precision();
    __asm fnclex
}

// fn_009455c9 exact
#pragma optimize("s", on)

extern "C" void do_nothing_about_numbers()
{
}

// fn_009455ca exact
#pragma optimize("s", on)

extern "C" u32 set_float_format_hooks()  // fn_009455ca
{
    trailing_zero_crop_routine = (u32)strip_trailing_zeros;
    float_format_routine = (u32)format_float_number;
    float_assign_routine = (u32)convert_text_to_float;
    decimal_point_force_routine = (u32)force_decimal_point;
    float_positive_test_routine = (u32)is_not_negative;
    long_float_format_routine = (u32)format_float_number;
    return (u32)format_float_number;
}

// fn_00945610 plays alone
#include "match.h"
/* Makes room on the stack: eax bytes, touching each page on the way down so that Windows gives it. */
extern "C" __declspec(naked) void fn_00945610()
{
    __asm {
        push ecx
        cmp eax, 1000h
        lea ecx, [esp + 8]
        jb rest
    page:
        sub ecx, 1000h
        sub eax, 1000h
        test [ecx], eax
        cmp eax, 1000h
        jae page
    rest:
        sub ecx, eax
        mov eax, esp
        test [ecx], eax
        mov esp, ecx
        mov ecx, [eax]
        mov eax, [eax + 4]
        push eax
        ret
    }
}

// fn_00945640 plays alone
#include "match.h"
/* The number in st(0) as a whole number in edx:eax, cut off towards 0. */
extern "C" __declspec(naked) s64 truncate_float_to_integer()  // fn_00945640
{
    __asm {
        sub esp, 12
        fstcw word ptr [esp]
        mov ax, [esp]
        or ah, 0ch
        mov [esp + 2], ax
        fldcw word ptr [esp + 2]
        fistp qword ptr [esp + 4]
        fldcw word ptr [esp]
        mov eax, [esp + 4]
        mov edx, [esp + 8]
        add esp, 12
        ret
    }
}

// fn_00945667 plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall HeapReAlloc(s32, s32, s32, s32);
extern "C" s32 heap_handle;  // g_00de4400
namespace here {
    s32 find_small_block_region(s32) throw();  // fn_00948b90
    void free_small_block(s32, s32) throw();  // fn_00948bbb
    s32 resize_small_block(s32, s32, s32) throw();  // fn_00949399
    s32 resize_paragraph_block(s32, s32, s32, s32) throw();  // fn_00949cb3
    void copy_overlapping_bytes(s32, s32, s32) throw();  // fn_0094ab50
}

extern "C" u32 resize_memory_block(s32 old_block, s32 size_then_page)  // fn_00945667
{
    s32 found_region;
    char *new_block;
    u32 requested_size;
    s32 block_map_entry;
    u32 fallback_copy_size;
    u32 moved_copy_size;
    s32 paragraph_count;
    s32 heap_kind;
    s32 block_region_header;
    u32 heap_copy_size;
    u32 small_copy_size;
    if (old_block == 0) {
        new_block = (char *)allocate(size_then_page);
    } else {
        requested_size = size_then_page;
        if (requested_size == 0) {
            free_memory(old_block);
        } else {
            heap_kind = active_heap_kind;
            if (heap_kind == 3) {
                while (1) {
                    new_block = 0;
                    if (requested_size <= 0xffffffe0u) {
                        block_region_header = here::find_small_block_region(old_block);
                        if (block_region_header != 0) {
                            if (requested_size <= small_block_threshold) {
                                new_block = (char *)old_block;
                                if (here::resize_small_block(block_region_header, old_block, requested_size) == 0) {
                                    new_block = allocate_small_block(requested_size);
                                    if (new_block != 0) {
                                        small_copy_size = *(s32 *)(old_block - 4) - 1;
                                        if (small_copy_size >= requested_size) {
                                            small_copy_size = requested_size;
                                        }
                                        here::copy_overlapping_bytes((s32)new_block, old_block, small_copy_size);
                                        block_region_header = here::find_small_block_region(old_block);
                                        here::free_small_block(block_region_header, old_block);
                                    }
                                }
                            }
                            if (new_block == 0) {
                                if (requested_size == 0) {
                                    requested_size = 1;
                                }
                                requested_size = requested_size + 15 & 0xfffffff0u;
                                new_block = (char *)HeapAlloc(heap_handle, 0, requested_size);
                                if (new_block != 0) {
                                    heap_copy_size = *(s32 *)(old_block - 4) - 1;
                                    if (heap_copy_size >= requested_size) {
                                        heap_copy_size = requested_size;
                                    }
                                    here::copy_overlapping_bytes((s32)new_block, old_block, heap_copy_size);
                                    here::free_small_block(block_region_header, old_block);
                                }
                            }
                        }
                        if (block_region_header == 0) {
                            if (requested_size == 0) {
                                requested_size = 1;
                            }
                            requested_size = requested_size + 15 & 0xfffffff0u;
                            new_block = (char *)HeapReAlloc(heap_handle, 0, old_block, requested_size);
                        }
                        if (new_block != 0) {
                            break;
                        }
                    }
                    if (new_handler_mode != 0) {
                        if (call_new_handler(requested_size) == 0) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
            } else if (heap_kind == 2) {
                if (requested_size <= 0xffffffe0u) {
                    if (requested_size > 0) {
                        requested_size = requested_size + 15 & 0xfffffff0u;
                    } else {
                        requested_size = 16;
                    }
                }
                while (1) {
                    new_block = 0;
                    if (requested_size <= 0xffffffe0u) {
                        block_map_entry = find_paragraph_block(old_block, (u32)&found_region, (u32)&size_then_page);
                        if (block_map_entry != 0) {
                            if (requested_size < small_block_limit) {
                                paragraph_count = requested_size >> 4;
                                if (here::resize_paragraph_block(found_region, size_then_page, block_map_entry, paragraph_count) != 0) {
                                    new_block = (char *)old_block;
                                } else {
                                    new_block = allocate_paragraph_block(paragraph_count);
                                    if (new_block != 0) {
                                        moved_copy_size = *(u8 *)block_map_entry * 16;
                                        if (moved_copy_size >= requested_size) {
                                            moved_copy_size = requested_size;
                                        }
                                        here::copy_overlapping_bytes((s32)new_block, old_block, moved_copy_size);
                                        free_paragraph_block(found_region, size_then_page, block_map_entry);
                                    }
                                }
                                if (new_block != 0) {
                                    break;
                                }
                            }
                            new_block = (char *)HeapAlloc(heap_handle, 0, requested_size);
                            if (new_block != 0) {
                                fallback_copy_size = *(u8 *)block_map_entry * 16;
                                if (fallback_copy_size >= requested_size) {
                                    fallback_copy_size = requested_size;
                                }
                                here::copy_overlapping_bytes((s32)new_block, old_block, fallback_copy_size);
                                free_paragraph_block(found_region, size_then_page, block_map_entry);
                            }
                        } else {
                            new_block = (char *)HeapReAlloc(heap_handle, 0, old_block, requested_size);
                        }
                        if (new_block != 0) {
                            break;
                        }
                    }
                    if (new_handler_mode == 0) {
                        break;
                    }
                    if (call_new_handler(requested_size) == 0) {
                        return 0;
                    }
                }
            } else {
                do {
                    new_block = 0;
                    if (requested_size <= 0xffffffe0u) {
                        if (requested_size == 0) {
                            requested_size = 1;
                        }
                        requested_size = requested_size + 15 & 0xfffffff0u;
                        new_block = (char *)HeapReAlloc(heap_handle, 0, old_block, requested_size);
                        if (new_block != 0) {
                            return (u32)new_block;
                        }
                    }
                    if (new_handler_mode == 0) {
                        return (u32)new_block;
                    }
                } while (call_new_handler(requested_size) != 0);
                return 0;
            }
            return (u32)new_block;
        }
        new_block = 0;
    }
    return (u32)new_block;
}

// fn_00945907 exact
#pragma optimize("s", on)

extern "C" void run_startup_initializers()  // fn_00945907
{
    s32 exit_handler = pre_exit_handler;
    if (exit_handler != 0) {
        ((void (*)())exit_handler)();
    }
    call_function_table((u32)c_initialiser_table_start, (u32)c_initialiser_table_end);
    call_function_table((u32)constructor_table_start, (u32)constructor_table_end);
}

// fn_00945934 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 shut_down_program(s32, s32, s32);  // fn_00945956

extern "C" __declspec(noreturn) s32 exit_program(s32 value)  // fn_00945934
{
    return shut_down_program(value, 0, 0);
}

// fn_00945945 exact
#pragma optimize("s", on)

extern "C" __declspec(noreturn) void quit_without_exit_handlers(s32 value)  // fn_00945945
{
    shut_down_program(value, 1, 0);
}

// fn_00945956 exact
#pragma optimize("s", on)
extern "C" u8 exit_process_import[];  // g_00967164

extern "C" void shut_down_program(s32 value, s32 value_2, s32 value_3)  // fn_00945956
{
    s32 *exit_table_2;
    if (is_exit_already_done == 1) {
        (*(void (__stdcall **)(s32, s32))terminate_process_import)((*(s32 (**)())get_current_process_import)(), value);
    }
    is_exit_under_way = 1;
    keep_process_after_exit = value_3;
    if (value_2 == 0) {
        u32 exit_table_3 = exit_table;
        if (exit_table_3 != 0) {
            exit_table_2 = (s32 *)(exit_table_end - 4);
            if ((u32)exit_table_2 >= exit_table_3) {
                do {
                    s32 exit_handler = *exit_table_2;
                    if (exit_handler != 0) {
                        ((void (*)())exit_handler)();
                    }
                    exit_table_2--;
                } while ((u32)exit_table_2 >= exit_table);
            }
        }
        call_function_table((u32)pre_terminator_table_start, (u32)pre_terminator_table_end);
    }
    call_function_table((u32)terminator_table_start, (u32)terminator_table_end);
    if (value_3 == 0) {
        is_exit_already_done = 1;
        (*(void (__stdcall **)(s32))exit_process_import)(value);
    }
}

// fn_009459ef exact alone
#include "match.h"
#pragma optimize("s", on)


extern "C" void call_function_table(u32 value, u32 value_2)  // fn_009459ef
{
    while (value < value_2) {
        s32 initializer = *(s32 *)value;
        if (initializer != 0) {
            ((void (*)())initializer)();
        }
        value += 4;
    }
}

// fn_00945a09 exact
#pragma optimize("s", on)
namespace here {
    s32 close_file_handle(s32) throw();  // fn_0094ae85
}

extern "C" u32 close_file(s32 value)
{
    Person *person;
    s32 result = -1;
    s32 file_flags = *(s32 *)(value + 12);
    if (file_flags & 64) {
        *(s32 *)(value + 12) = 0;
        return -1;
    }
    if (file_flags & 131) {
        result = write_stream_buffer(value);
        free_stream_buffer(value);
        if (here::close_file_handle(*(s32 *)(value + 16)) < 0) {
            result = -1;
        } else if ((person = (Person *)*(s32 *)(value + 28)) != 0) {
            free_memory((s32)person);
            *(s32 *)(value + 28) = 0;
        }
    }
    *(s32 *)(value + 12) = 0;
    return result;
}

// fn_00945a60 plays
/* strstr: where `part` first stands in `text`. */

extern "C" s8 *find_substring(s8 *text, const s8 *part)  // fn_00945a60
{
    if (*part == 0) {
        return text;
    }
    for (; *text != 0; text++) {
        const s8 *a = text;
        const s8 *b = part;
        while (*b != 0 && *a == *b) {
            a++;
            b++;
        }
        if (*b == 0) {
            return text;
        }
    }
    return 0;
}

// fn_00945ae0 exact
#pragma optimize("s", on)
namespace here {
    s32 open_stream_on_file(s32, s32, s32, s32) throw();  // fn_0094b070
    s32 claim_free_stream() throw();  // fn_0094b1e0
}

extern "C" char *open_shared_file(char *text, char *text_2, s32 value)  // fn_00945ae0
{
    char *result;
    result = (char *)here::claim_free_stream();
    if (result == 0) {
        return result;
    }
    return (char *)here::open_stream_on_file((s32)text, (s32)text_2, value, (s32)result);
}

// fn_00945b00 exact
#pragma optimize("s", on)

extern "C" char *open_file(char *text, char *open_mode)
{
    return open_shared_file(text, open_mode, 64);
}

// fn_00945b13 plays
extern "C" void join_path_parts(char *output_cursor, char *drive_text, char *directory_text, char *file_name_cursor, char *extension_cursor)  // fn_00945b13
{
    s8 copied_char;
    char *directory_cursor;
    if (drive_text != 0) {
        s8 text_char = *drive_text;
        if (text_char != 0) {
            *output_cursor = text_char;
            output_cursor++;
            *output_cursor = 58;
            output_cursor++;
        }
    }
    if (directory_text != 0) {
        s8 directory_first_char = *directory_text;
        directory_cursor = directory_text;
        if (directory_first_char != 0) {
            do {
                *output_cursor = directory_first_char;
                directory_first_char = directory_cursor[1];
                output_cursor++;
                directory_cursor++;
            } while (directory_first_char != 0);
            s8 separator_char = *(s8 *)step_back_one_char((u8 *)directory_text, (u8 *)directory_cursor);
            if (separator_char != 47 && separator_char != 92) {
                *output_cursor = 92;
                output_cursor++;
            }
        }
    }
    if (file_name_cursor != 0) {
        s8 source_char = *file_name_cursor;
        while (source_char != 0) {
            *output_cursor = source_char;
            source_char = file_name_cursor[1];
            output_cursor++;
            file_name_cursor++;
        }
    }
    if (extension_cursor != 0) {
        s8 extension_first_char = *extension_cursor;
        if (extension_first_char != 0 && extension_first_char != 46) {
            *output_cursor = 46;
            output_cursor++;
        }
        do {
            copied_char = *extension_cursor;
            *output_cursor = copied_char;
            output_cursor++;
            extension_cursor++;
        } while (copied_char != 0);
    } else {
        *output_cursor = 0;
    }
}

// fn_00945ba4 exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8

extern "C" u32 move_file_to_path(s32 value, char *text)  // fn_00945ba4
{
    s32 call_result;
    if ((*(s32 (__stdcall **)(s32, s32))move_file_import)(value, (s32)text) == 0) {
        call_result = (*(s32 (**)())get_last_error_import)();
    } else {
        call_result = 0;
    }
    if (call_result != 0) {
        set_error_from_system(call_result);
        return -1;
    }
    return 0;
}

// fn_00945bd2 exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8

extern "C" u32 make_directory(char *text)  // fn_00945bd2
{
    s32 value;
    if ((*(s32 (__stdcall **)(s32, s32))create_directory_import)((s32)text, 0) == 0) {
        value = (*(s32 (**)())get_last_error_import)();
    } else {
        value = 0;
    }
    if (value != 0) {
        set_error_from_system(value);
        return -1;
    }
    return 0;
}

// fn_00945bfe plays alone
#include "game.h"
namespace here {
    void copy_overlapping_bytes(s32, s32, s32) throw();  // fn_0094ab50
}

extern "C" u32 read_file(s32 count, s32 value, s32 result, char *text)
{
    u32 count_2;
    s32 bytes_read;
    u32 buffer_size;
    s32 total_size;
    s32 next_char;
    s32 aligned_size;
    u32 block_size;
    total_size = value * result;
    if (total_size == 0) {
        result = 0;
    } else {
        if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
            block_size = *(s32 *)(text + 24);
            count_2 = total_size;
        } else {
            block_size = 0x1000;
            count_2 = total_size;
        }
        do {
            if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
                buffer_size = *(s32 *)(text + 4);
                if (buffer_size != 0) {
                    if (count_2 < buffer_size) {
                        buffer_size = count_2;
                    }
                    here::copy_overlapping_bytes(count, *(s32 *)text, buffer_size);
                    count_2 -= buffer_size;
                    *(s32 *)(text + 4) -= buffer_size;
                    *(s32 *)text += buffer_size;
                    count += buffer_size;
                    continue;
                }
            }
            if (count_2 >= block_size) {
                aligned_size = count_2;
                if (block_size != 0) {
                    aligned_size = count_2 - count_2 % block_size;
                }
                bytes_read = read_from_handle(*(s32 *)(text + 16), (void *)count, aligned_size);
                if (bytes_read != 0) {
                    if (bytes_read != -1) {
                        count_2 -= bytes_read;
                        count += bytes_read;
                    } else {
                        *(s32 *)(text + 12) = *(s32 *)(text + 12) | 32;
                        return (total_size - count_2) / (u32)value;
                    }
                } else {
                    *(s32 *)(text + 12) = *(s32 *)(text + 12) | 16;
                    return (total_size - count_2) / (u32)value;
                }
            } else {
                next_char = refill_stream_and_read((s32)text);
                if (next_char != -1) {
                    *(s8 *)count = next_char;
                    block_size = *(s32 *)(text + 24);
                    count++;
                    count_2--;
                } else {
                    return (total_size - count_2) / (u32)value;
                }
            }
        } while (count_2 != 0);
    }
    return result;
}

// fn_00945ce6 plays alone
#include "game.h"
namespace here {
    s32 flush_stream_and_put_char(s32, s32) throw();  // fn_00947b52
    void copy_overlapping_bytes(s32, s32, s32) throw();  // fn_0094ab50
}

extern "C" u32 write_file(s32 count, s32 value, s32 result, char *text)
{
    u32 count_2;
    u32 chunk_written;
    u32 chunk_size;
    s32 total_bytes;
    s32 block_size;
    u32 aligned_size;
    s32 stream_buffer_flags;
    total_bytes = value * result;
    if (total_bytes == 0) {
        result = 0;
    } else {
        if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
            block_size = *(s32 *)(text + 24);
            count_2 = total_bytes;
        } else {
            block_size = 0x1000;
            count_2 = total_bytes;
        }
        do {
            stream_buffer_flags = *(s32 *)(text + 12) & 264;
            if (stream_buffer_flags != 0) {
                chunk_size = *(s32 *)(text + 4);
                if (chunk_size != 0) {
                    if (count_2 < chunk_size) {
                        chunk_size = count_2;
                    }
                    here::copy_overlapping_bytes(*(s32 *)text, count, chunk_size);
                    *(s32 *)(text + 4) -= chunk_size;
                    *(s32 *)text += chunk_size;
                    count_2 -= chunk_size;
                    count += chunk_size;
                    continue;
                }
            }
            if (count_2 >= (u32)block_size) {
                if (stream_buffer_flags != 0 && write_stream_buffer((s32)text) != 0) {
                    return (total_bytes - count_2) / (u32)value;
                }
                if (block_size != 0) {
                    aligned_size = count_2 - count_2 % (u32)block_size;
                } else {
                    aligned_size = count_2;
                }
                chunk_written = write_file_handle(*(s32 *)(text + 16), (char *)count, aligned_size);
                if (chunk_written != -1) {
                    count += chunk_written;
                    count_2 -= chunk_written;
                    if (chunk_written < aligned_size) {
                        *(s32 *)(text + 12) = *(s32 *)(text + 12) | 32;
                        return (total_bytes - count_2) / (u32)value;
                    }
                } else {
                    *(s32 *)(text + 12) = *(s32 *)(text + 12) | 32;
                    return (total_bytes - count_2) / (u32)value;
                }
            } else {
                if (here::flush_stream_and_put_char(*(s8 *)count, (s32)text) != -1) {
                    count++;
                    block_size = *(s32 *)(text + 24);
                    count_2--;
                    if (block_size <= 0) {
                        block_size = 1;
                        continue;
                    }
                    continue;
                }
                return (total_bytes - count_2) / (u32)value;
            }
        } while (count_2 != 0);
    }
    return result;
}

// fn_00945df0 plays alone
#include "match.h"
/* edx:eax >> cl, with its sign. */
extern "C" __declspec(naked) void fn_00945df0()
{
    __asm {
        cmp cl, 64
        jae sign
        cmp cl, 32
        jae upper
        shrd eax, edx, cl
        sar edx, cl
        ret
    upper:
        mov eax, edx
        sar edx, 31
        and cl, 31
        sar eax, cl
        ret
    sign:
        sar edx, 31
        mov eax, edx
        ret
    }
}

// fn_00945e20 plays alone
#include "match.h"
/* edx:eax << cl. */
extern "C" __declspec(naked) void fn_00945e20()
{
    __asm {
        cmp cl, 64
        jae none
        cmp cl, 32
        jae lower
        shld edx, eax, cl
        shl eax, cl
        ret
    lower:
        mov edx, eax
        xor eax, eax
        and cl, 31
        shl edx, cl
        ret
    none:
        xor eax, eax
        xor edx, edx
        ret
    }
}

// fn_00945e40 plays
/* The product of two 64-bit numbers. The compiler calls this very function for `*` on them, so it is worked out in pieces here. */

extern "C" unsigned __int64 __stdcall fn_00945e40(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    union {
        unsigned __int64 whole;
        u32 half[2];
    } product;
    u32 low = (value & 0xffff) * (value_3 & 0xffff);
    u32 cross = (value >> 16) * (value_3 & 0xffff) + (low >> 16);
    u32 other = (value & 0xffff) * (value_3 >> 16) + (cross & 0xffff);
    product.half[0] = value * value_3;
    product.half[1] = (value >> 16) * (value_3 >> 16) + (cross >> 16) + (other >> 16) + value_2 * value_3 + value * value_4;
    return product.whole;
}

// fn_00945e80 plays
extern "C" u64 __stdcall divide_unsigned_quad(u64, u64);  // fn_0094dac0
/* The quotient of two whole numbers of 64 bits, cut off towards 0. */

extern "C" s64 __stdcall fn_00945e80(s64 a, s64 b)
{
    s32 negative = 0;
    if (a < 0) {
        a = -a;
        negative++;
    }
    if (b < 0) {
        b = -b;
        negative++;
    }
    s64 quotient = divide_unsigned_quad(a, b);
    return negative == 1 ? -quotient : quotient;
}

// fn_00945f30 plays
extern "C" u64 __stdcall divide_unsigned_quad(u64, u64);  // fn_0094dac0
/* What a division of two whole numbers of 64 bits leaves; it has the sign of the first. */

extern "C" s64 __stdcall fn_00945f30(s64 a, s64 b)
{
    u64 n = a < 0 ? -a : a;
    u64 d = b < 0 ? -b : b;
    s64 rest = n - divide_unsigned_quad(n, d) * d;
    return a < 0 ? -rest : rest;
}

// fn_00945ff0 plays alone
#include "match.h"
/* pow with both numbers in the floating-point unit: st(1) to the power of st(0). */
extern "C" void compute_power();  // fn_00946012

extern "C" __declspec(naked) double fn_00945ff0()
{
    __asm {
        sub esp, 16
        fxch st(1)
        fstp qword ptr [esp]
        fst qword ptr [esp + 8]
        mov eax, [esp + 12]
        call compute_power
        add esp, 16
        ret
    }
}

// fn_00946012 plays alone
#include "match.h"
/* pow: (x, y) on the stack, y in st(0) as well, and the high half of y in eax. */
extern "C" u32 is_math_error_ignored;                      /* errors are not wanted */
extern "C" u8 power_function_error_name[];                     /* "pow" */
extern "C" u8 extended_infinity[10];                   /* infinite, */
extern "C" u8 extended_indefinite[10];                   /* and not a number */
extern "C" void classify_power_exponent();                  /* cl: 0 y is not whole, 1 odd, 2 even */
extern "C" void report_two_argument_math_error();                  /* reports an error */
extern "C" void raise_two_to_power();                  /* 2 to a power */
extern "C" void set_internal_control_word();                  /* sets the full precision */
extern "C" void load_special_double();                  /* loads the number at edx; ZF: it is infinite or none */
extern "C" void restore_fpu_control_word();                  /* the end, with the control word of the caller */
extern "C" void check_math_result_range();                  /* the end for a number that may not fit in a double */
extern "C" s32 power_with_infinite_operand(double, double, double *);  // fn_0094bd5c

extern "C" __declspec(naked) void compute_power()  // fn_00946012
{
    __asm {
        mov ecx, eax
        push eax
        fstcw word ptr [esp]
        cmp word ptr [esp], 27fh
        je usual
        call set_internal_control_word
    usual:
        and ecx, 7ff00000h
        lea edx, [esp + 8]
        cmp ecx, 7ff00000h
        je y_special
        call load_special_double
        je x_special
        test eax, 7ff00000h
        jz x_tiny
    x_number:
        mov cl, [esp + 0fh]
        and cl, 80h
        jne x_negative
    calculate:                              /* 2 to the power of y * log2 x */
        fyl2x
        call raise_two_to_power
        cmp cl, 1
        jne positive
        fchs
    positive:
        cmp is_math_error_ignored, 0
        jne finish
        lea ecx, power_function_error_name
        mov edx, 1dh
        jmp check_math_result_range
    error:
        cmp is_math_error_ignored, 0
        jne finish
        lea ecx, power_function_error_name
        mov edx, 1dh
        call report_two_argument_math_error
        pop edx
        ret
    finish:
        jmp restore_fpu_control_word

    y_none:                                 /* y is not a number */
        lea edx, [esp + 8]
        call load_special_double
        test byte ptr [esp + 16h], 8
        jne quiet
        inc ecx
        jmp x_too
    quiet:
        faddp st(1), st
        mov eax, 1
        jmp error
    x_none:
        test byte ptr [esp + 0eh], 8
        jne quiet
        faddp st(1), st
        mov eax, 7
        jmp error

    x_special:
        xor ecx, ecx
        jmp x_too
    y_special:
        xor ecx, ecx
        and eax, 0fffffh
        or eax, [esp + 10h]
        jne y_none
        lea edx, [esp + 8]
        call load_special_double
    x_too:
        mov eax, [esp + 0ch]
        mov edx, eax
        and eax, 7ff00000h
        and edx, 0fffffh
        cmp eax, 7ff00000h
        jne x_known
        or edx, [esp + 8]
        jne x_none
    x_known:
        test ecx, ecx
        jne none
        sub esp, 74h                        /* 8 bytes for the answer, then the state of the processor */
        mov ecx, esp
        push ecx
        sub esp, 10h
        fstp qword ptr [esp]
        fstp qword ptr [esp + 8]
        fsave [ecx + 8]
        call power_with_infinite_operand
        add esp, 10h
        pop ecx
        frstor [ecx + 8]
        fld qword ptr [ecx]
        add esp, 74h
        test eax, eax
        je finish
        mov eax, 1
        jmp error
    none:
        faddp st(1), st
        mov eax, 7
        jmp error

    x_tiny:
        mov eax, [esp + 0ch]
        and eax, 0fffffh
        or eax, [esp + 8]
        jne x_number
        fstp st(0)                          /* x is 0 */
        mov eax, [esp + 14h]
        test eax, 7ff00000h
        jz y_tiny
        call classify_power_exponent
        mov ch, [esp + 0fh]
        shr ch, 7
        test dword ptr [esp + 14h], 80000000h
        jz zero_up
        fld tbyte ptr extended_infinity
        test ch, cl
        jz division
        fchs
    division:
        mov eax, 2
        jmp error
    zero_up:
        fldz
        test ch, cl
        jz finish
        fchs
        jmp finish
    y_tiny:
        fstp st(0)
        and eax, 0fffffh
        or eax, [esp + 10h]
        jne y_not_zero
        fld1
        jmp finish
    y_not_zero:
        fldz
        jmp finish

    x_negative:
        fld st(1)
        call classify_power_exponent
        fchs
        test cl, cl
        jne calculate
        fstp st(0)
        fstp st(0)
        fld tbyte ptr extended_indefinite
        mov eax, 1
        jmp error
    }
}

// fn_009461e5 plays alone
#include "match.h"
/* Takes the number in st(0): cl is 0 when it is not whole, 1 odd, 2 even. */
extern "C" double parity_test_one_half;                   /* 0.5 */

extern "C" __declspec(naked) void classify_power_exponent()  // fn_009461e5
{
    __asm {
        fld st(0)
        frndint
        fcomp st(1)
        mov cl, 0
        fstsw ax
        sahf
        jne done
        fmul parity_test_one_half
        inc cl
        fld st(0)
        frndint
        fcompp
        fstsw ax
        sahf
        jne odd
        inc cl
    odd:
        ret
    done:
        fstp st(0)
        ret
    }
}

// fn_0094620d exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u32 *exit_table_end;
extern "C" u32 *exit_table;
extern "C" u32 *resize_memory_block(u32 *, u32);  // fn_00945667
extern "C" u32 get_block_size(u32 *);  // fn_0094bef1

extern "C" u32 add_exit_handler(u32 exit_callback)  // fn_0094620d
{
    if (get_block_size(exit_table) < (u32)((u8 *)exit_table_end - (u8 *)exit_table + 4)) {
        u32 *p = resize_memory_block(exit_table, get_block_size(exit_table) + 16);
        if (p == 0) {
            return 0;
        }
        exit_table_end = &p[exit_table_end - exit_table];
        exit_table = p;
    }
    *exit_table_end++ = exit_callback;
    return exit_callback;
}

// fn_0094627a plays
extern "C" u32 at_exit(s32 value)
{
    return add_exit_handler(value) != 0 ? 0 : -1;
}

// fn_0094628c exact
#pragma optimize("s", on)

extern "C" void make_exit_table()
{
    exit_table = allocate(128);
    if (exit_table == 0) {
        exit_with_runtime_error(24);
    }
    *(u32 *)exit_table = 0;
    exit_table_end = (s32)*(u32 * *)&exit_table;
}

// fn_009462bb plays alone
#include "match.h"
/* Destroys an array of objects from its end; when one fails, the ones before it are destroyed too. */
struct Object {};
typedef void (Object::*Member)();

extern "C" void destroy_rest_after_failed_destroy();                  /* destroys the others unless `kept.done`: it reads that and the arguments from this frame */

extern "C" void __stdcall destroy_object_array(volatile u32 at, volatile u32 size, volatile s32 count, volatile Member destroy)  // fn_009462bb
{
    volatile struct {
        s32 done;                               /* [ebp - 1ch] */
    } kept;
    kept.done = 0;
    at += size * count;
    __try {
        while (--count >= 0) {
            at -= size;
            (((Object *)at)->*destroy)();
        }
        kept.done = 1;
    } __finally {
        __asm call destroy_rest_after_failed_destroy
    }
}

// fn_00946323 plays alone
#include "match.h"
/* The `__finally` block of fn_009462bb: it works on that function's stack frame. */
extern "C" void __stdcall destroy_array_while_unwinding(u32, u32, u32, u32);  // fn_0094633b

extern "C" __declspec(naked) void destroy_rest_after_failed_destroy()  // fn_00946323
{
    __asm {
        cmp dword ptr [ebp - 1ch], 0
        jne done
        push [ebp + 14h]
        push [ebp + 10h]
        push [ebp + 0ch]
        push [ebp + 8]
        call destroy_array_while_unwinding
    done:
        ret
    }
}

// fn_0094633b plays alone
#include "match.h"
/* Destroys the `count` objects in front of `at` while an exception is under way: another one ends the program. */
#include <excpt.h>
struct Object {};
typedef void (Object::*Member)();

extern "C" s32 end_if_thrown_by_cpp(u32);  // fn_00946399

extern "C" void __stdcall destroy_array_while_unwinding(u32 at, u32 size, s32 count, Member destroy)  // fn_0094633b
{
    __try {
        while (--count >= 0) {
            at -= size;
            (((Object *)at)->*destroy)();
        }
    } __except (end_if_thrown_by_cpp((u32)GetExceptionInformation())) {
    }
}

// fn_00946399 exact
#pragma optimize("s", on)

extern "C" s32 end_if_thrown_by_cpp(u32 **information)
{
    if (**information != 0xe06d7363) {
        return 0;
    }
    return run_terminate_handler();
}

// fn_009463af plays alone
#include "match.h"
/* Constructs an array of objects; when one fails, the ones before it are destroyed. */
struct Object {};
typedef void (Object::*Member)();

extern "C" void destroy_partly_constructed_array();                  /* destroys them unless `kept.done`: it reads `kept` and the arguments from this frame */

extern "C" void __stdcall construct_object_array(volatile u32 at, volatile u32 size, volatile s32 count, volatile Member construct, volatile Member destroy)  // fn_009463af
{
    volatile struct {
        s32 done;                               /* [ebp - 20h] */
        s32 made;
    } kept;
    kept.done = 0;
    kept.made = 0;
    __try {
        for (; kept.made < count; kept.made++) {
            (((Object *)at)->*construct)();
            at += size;
        }
        kept.done = 1;
    } __finally {
        __asm call destroy_partly_constructed_array
    }
}

// fn_00946419 plays alone
#include "match.h"
/* The `__finally` block of fn_009463af: it works on that function's stack frame. */
extern "C" void __stdcall destroy_array_while_unwinding(u32, u32, u32, u32);  // fn_0094633b

extern "C" __declspec(naked) void destroy_partly_constructed_array()  // fn_00946419
{
    __asm {
        cmp dword ptr [ebp - 20h], 0
        jne done
        push [ebp + 18h]
        push [ebp - 1ch]
        push [ebp + 0ch]
        push [ebp + 8]
        call destroy_array_while_unwinding
    done:
        ret
    }
}

// fn_00946431 exact
#pragma optimize("s", on)

extern "C" void call_missing_virtual_function()
{
    exit_with_runtime_error(25);
}

// fn_0094643a exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8

extern "C" u32 delete_file_at_path(char *text)  // fn_0094643a
{
    s32 value;
    if ((*(s32 (__stdcall **)(s32))delete_file_import)((s32)text) == 0) {
        value = (*(s32 (**)())get_last_error_import)();
    } else {
        value = 0;
    }
    if (value != 0) {
        set_error_from_system(value);
        return -1;
    }
    return 0;
}

// fn_00946464 exact
#pragma optimize("s", on)
typedef s32 (*CMP)(void *, void *);

extern "C" void *search_sorted_array(void *key, char *base, u32 num, u32 width, CMP compare)  // fn_00946464
{
    char *lo = base;
    char *hi = base + (num - 1) * width;
    char *mid;
    u32 half;
    s32 result;
    while (lo <= hi) {
        if ((half = num / 2) != 0) {
            mid = lo + (num & 1 ? half : (half - 1)) * width;
            if (!(result = compare(key, mid))) {
                return mid;
            } else if (result < 0) {
                hi = mid - width;
                num = num & 1 ? half : half - 1;
            } else {
                lo = mid + width;
                num = half;
            }
        } else if (num) {
            return (void *)(compare(key, lo) ? 0 : lo);
        } else {
            break;
        }
    }
    return 0;
}

// fn_009464f0 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 format_to_stream(s32, s32, s32);  // fn_00947c67
extern "C" s32 give_console_stream_buffer(s32);  // fn_0094c034
extern "C" void drop_console_stream_buffer(s32, s32);  // fn_0094c0c1

extern "C" u32 print_to_file(s32 value, s32 value_2, s32 value_3)  // fn_009464f0
{
    s32 used_temporary_buffer = give_console_stream_buffer(value);
    s32 result = format_to_stream(value, value_2, (u32)&value_3);
    drop_console_stream_buffer(used_temporary_buffer, value);
    return result;
}

// fn_00946540 plays alone
#include "match.h"
/* strchr: where a letter, or the end for 0, first stands in a text. */
extern "C" const s8 *find_character_in_text(const s8 *text, s32 letter)  // fn_00946540
{
    for (;; text++) {
        if (*text == (s8)letter) {
            return text;
        }
        if (*text == 0) {
            return 0;
        }
    }
}

// fn_009465fc plays alone
#include "game.h"
namespace here {
    s32 map_string_by_locale(s32, s32, s32, s32, s32, s32, s32, s32) throw();  // fn_0094c0fe
}

extern "C" u32 convert_to_lower_case(u32 value)  // fn_009465fc
{
    s32 converted_chars;
    s32 result;
    s32 conversion_status;
    s32 char_count;
    s32 high_byte;
    s32 char_type_flags;
    if (lc_ctype_locale == 0) {
        result = value;
        if (result >= 65 && result <= 90) {
            result += 32;
        }
    } else {
        result = value;
        if (result < 256) {
            if (max_char_bytes > 1) {
                char_type_flags = check_char_type(result, 1);
            } else {
                char_type_flags = (u8)(*(s8 *)(char_type_table + result * 2) & 1);
            }
            if (char_type_flags == 0) {
                return result;
            }
        }
        high_byte = result >> 8;
        if ((s8)(*(s8 *)(char_type_table + (u8)high_byte * 2 + 1) & 128) != 0) {
            *(s8 *)((u8 *)&value + 2) = 0;
            char_count = 2;
            *(s8 *)&value = high_byte;
            *(s8 *)((u8 *)&value + 1) = result;
        } else {
            *(s8 *)((u8 *)&value + 1) = 0;
            *(s8 *)&value = result;
            char_count = 1;
        }
        conversion_status = here::map_string_by_locale(lc_ctype_locale, 256, (u32)&value, char_count, (u32)&converted_chars, 3, 0, 1);
        if (conversion_status == 0) {
            return result;
        }
        if (conversion_status == 1) {
            result = *(u8 *)&converted_chars;
        } else {
            result = *((u8 *)&converted_chars + 1) * 256 | *(u8 *)&converted_chars;
        }
    }
    return result;
}

// fn_009466d0 plays alone
#include "match.h"


extern "C" s32 copy_text_padded(s32 destination, s32 source, u32 max_length)  // fn_009466d0
{
    u8 tail_bytes;
    s8 tail_length_byte;
    s8 length_low_byte;
    s32 fill_dwords;
    s32 dwords_left;
    s32 destination_cursor;
    u32 source_word;
    s32 word_source;
    s8 current_byte;
    if (max_length != 0) {
        destination_cursor = destination;
        if ((source & 3) == 0) {
            dwords_left = max_length >> 2;
            destination_cursor = destination;
            word_source = source;
            if (dwords_left == 0) {
                destination_cursor = destination;
                goto go_on;
            }
            goto otherwise_2;
        }
        while (1) {
            current_byte = *(s8 *)source;
            source++;
            *(s8 *)destination_cursor = current_byte;
            destination_cursor++;
            max_length--;
            if (max_length != 0) {
                if (current_byte != 0) {
                    if ((source & 3) == 0) {
                        break;
                    }
                } else {
                    if ((destination_cursor & 3) != 0) {
                        do {
                            *(s8 *)destination_cursor = current_byte;
                            destination_cursor++;
                            max_length--;
                            if (max_length == 0) {
                                return destination;
                            }
                        } while ((destination_cursor & 3) != 0);
                    }
                    length_low_byte = max_length;
                    fill_dwords = max_length >> 2;
                    if (fill_dwords == 0) {
                        *(s8 *)destination_cursor = current_byte;
                        destination_cursor++;
                        max_length--;
                        if (max_length == 0) {
                            return destination;
                        }
                        *(s8 *)destination_cursor = current_byte;
                        destination_cursor++;
                        max_length--;
                        if (max_length == 0) {
                            return destination;
                        }
                        *(s8 *)destination_cursor = current_byte;
                        destination_cursor++;
                        max_length--;
                        if (max_length == 0) {
                            return destination;
                        }
                        *(s8 *)destination_cursor = current_byte;
                        destination_cursor++;
                        max_length--;
                        if (max_length == 0) {
                            return destination;
                        }
                        *(s8 *)destination_cursor = current_byte;
                        destination_cursor++;
                        max_length--;
                        if (max_length == 0) {
                            return destination;
                        }
                        goto otherwise;
                    }
                    goto go_on_4;
                }
            } else {
                return destination;
            }
        }
        dwords_left = max_length >> 2;
        word_source = source;
        if (dwords_left != 0) {
            goto otherwise_2;
        }
        again:;
        max_length = max_length & 3;
        if (max_length == 0) {
            return destination;
        }
        go_on:;
        do {
            current_byte = *(s8 *)source;
            source++;
            *(s8 *)destination_cursor = current_byte;
            destination_cursor++;
            if (current_byte == 0) {
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                *(s8 *)destination_cursor = current_byte;
                destination_cursor++;
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                *(s8 *)destination_cursor = current_byte;
                destination_cursor++;
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                *(s8 *)destination_cursor = current_byte;
                destination_cursor++;
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                *(s8 *)destination_cursor = current_byte;
                destination_cursor++;
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                *(s8 *)destination_cursor = current_byte;
                destination_cursor++;
                max_length--;
                if (max_length == 0) {
                    return destination;
                }
                goto otherwise;
            }
            max_length--;
        } while (max_length != 0);
        return destination;
        otherwise:;
        *(s8 *)destination_cursor = current_byte;
        destination_cursor++;
        max_length--;
        if (max_length == 0) {
            return destination;
        }
        goto otherwise;
        otherwise_2:;
        while (1) {
            length_low_byte = max_length;
            tail_length_byte = max_length;
            source_word = *(u32 *)word_source;
            source = word_source + 4;
            if (((~*(s32 *)word_source ^ *(s32 *)word_source + 0x7efefeff) & 0x81010100u) != 0) {
                if ((s8)source_word != 0) {
                    if ((s8)(source_word >> 8) != 0) {
                        if ((source_word & 0xff0000) != 0) {
                            if ((source_word & 0xff000000u) == 0) {
                                break;
                            }
                        } else {
                            *(s32 *)destination_cursor = (u16)source_word;
                            goto go_on_3;
                        }
                    } else {
                        *(s32 *)destination_cursor = (u8)source_word;
                        goto go_on_3;
                    }
                } else {
                    *(s32 *)destination_cursor = 0;
                    goto go_on_3;
                }
            }
            *(s32 *)destination_cursor = source_word;
            destination_cursor += 4;
            dwords_left--;
            word_source = source;
            if (dwords_left == 0) {
                goto again;
            }
        }
        *(s32 *)destination_cursor = source_word;
        go_on_3:;
        destination_cursor += 4;
        current_byte = 0;
        fill_dwords = dwords_left - 1;
        if (fill_dwords != 0) {
            go_on_4:;
            current_byte = 0;
            do {
                *(s32 *)destination_cursor = 0;
                destination_cursor += 4;
                fill_dwords--;
                tail_length_byte = length_low_byte;
            } while (fill_dwords != 0);
        }
        tail_bytes = tail_length_byte & 3;
        max_length = tail_bytes;
        if (tail_bytes != 0) {
            goto otherwise;
        }
        return destination;
    }
    return destination;
}

// fn_009467ce exact
#pragma optimize("s", on)
struct FD {
    u32 attr;
    u32 ct[2];
    u32 at[2];
    u32 wt[2];
    u32 hi;
    u32 lo;
    u32 r0;
    u32 r1;
    char name[260];
    char alt[14];
};
struct FI {
    u32 attrib;
    s32 create;
    s32 access;
    s32 write;
    u32 size;
    char name[260];
};
typedef void *(__stdcall *F2)(char *, FD *);
extern "C" F2 find_first_file_import;  // g_0096717c
typedef u32 (__stdcall *F0)();
extern "C" F0 get_last_error_import;  // g_009670e8
namespace here {
    s32 convert_file_time(void *) throw();  // fn_0094697c
    void copy_text(char *, char *) throw();  // fn_0094c3a0
}

extern "C" void *start_file_search(char *spec, FI *info)  // fn_009467ce
{
    FD fd;
    void *h;
    h = (void *)find_first_file_import(spec, &fd);
    if (h == (void *)-1) {
        switch (get_last_error_import()) {
        case 2:
        case 3:
        case 18:
            error_number = 2;
            break;
        case 8:
            error_number = 12;
            break;
        default:
            error_number = 22;
            break;
        }
        return (void *)-1;
    }
    info->attrib = fd.attr == 0x80 ? 0 : fd.attr;
    info->create = here::convert_file_time(fd.ct);
    info->access = here::convert_file_time(fd.at);
    info->write = here::convert_file_time(fd.wt);
    info->size = fd.lo;
    here::copy_text(info->name, fd.name);
    return h;
}

// fn_00946898 exact
#pragma optimize("s", on)
struct FD {
    u32 attr;
    u32 ct[2];
    u32 at[2];
    u32 wt[2];
    u32 hi;
    u32 lo;
    u32 r0;
    u32 r1;
    char name[260];
    char alt[14];
};
struct FI {
    u32 attrib;
    s32 create;
    s32 access;
    s32 write;
    u32 size;
    char name[260];
};
typedef s32 (__stdcall *F2)(void *, FD *);
extern "C" F2 find_next_file_import;  // g_00967180
typedef u32 (__stdcall *F0)();
extern "C" F0 get_last_error_import;  // g_009670e8
namespace here {
    s32 convert_file_time(void *) throw();  // fn_0094697c
    void copy_text(char *, char *) throw();  // fn_0094c3a0
}

extern "C" s32 continue_file_search(void *spec, FI *info)  // fn_00946898
{
    FD fd;
    if (!find_next_file_import(spec, &fd)) {
        switch (get_last_error_import()) {
        case 2:
        case 3:
        case 18:
            error_number = 2;
            break;
        case 8:
            error_number = 12;
            break;
        default:
            error_number = 22;
            break;
        }
        return -1;
    }
    info->attrib = fd.attr == 0x80 ? 0 : fd.attr;
    info->create = here::convert_file_time(fd.ct);
    info->access = here::convert_file_time(fd.at);
    info->write = here::convert_file_time(fd.wt);
    info->size = fd.lo;
    here::copy_text(info->name, fd.name);
    return 0;
}

// fn_0094695d exact
#pragma optimize("s", on)

extern "C" u32 end_file_search(s32 value)  // fn_0094695d
{
    if ((*(s32 (__stdcall **)(s32))find_close_import)(value) == 0) {
        error_number = 22;
        return -1;
    }
    return 0;
}

// fn_0094697c exact
#pragma optimize("s", on)

extern "C" s32 convert_file_time(s32 value)  // fn_0094697c
{
    u16 values[8];
    char local_c[8];
    if ((*(s32 *)value != 0 || *(s32 *)(value + 4) != 0) && (*(s32 (__stdcall **)(s32, s32))file_time_to_local_import)(value, (u32)local_c) != 0 && (*(s32 (__stdcall **)(s32, s32))file_time_to_system_time_import)((u32)local_c, (u32)values) != 0) {
        return make_time_from_fields(values[0], values[1], values[3], values[4], values[5], values[6], -1);
    }
    return -1;
}

// fn_009469e0 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};

extern "C" s32 read_file_character(F9 *f)  // fn_009469e0
{
    return --f->cnt >= 0 ? (u8)*f->ptr++ : refill_stream_and_read((s32)f);
}

// fn_009469fa exact
#pragma optimize("s", on)

extern "C" u32 set_runtime_random_seed(s32 result)  // fn_009469fa
{
    rng_seed = result;
    return result;
}

// fn_00946a04 exact
#pragma optimize("s", on)

extern "C" u32 next_runtime_random()  // fn_00946a04
{
    s32 next_seed = rng_seed * 0x343fd + 0x269ec3;
    rng_seed = next_seed;
    return (u16)(next_seed >> 16 & 0x7fff);
}

// fn_00946a22 exact
#pragma optimize("s", on)
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

extern "C" s32 seek_in_file(s32 value, s32 value_2, s32 seek_origin)  // fn_00946a22
{
    s32 file_flags = *(s32 *)(value + 12);
    if ((s8)(file_flags & 131) != 0 && (seek_origin == 0 || seek_origin == 1 || seek_origin == 2)) {
        *(s32 *)(value + 12) = file_flags & 0xffffffefu;
        if (seek_origin == 1) {
            value_2 += here::get_file_offset(value);
            seek_origin = 0;
        }
        write_stream_buffer(value);
        s32 flags_after_flush = *(s32 *)(value + 12);
        if ((s8)(flags_after_flush & 128) != 0) {
            *(s32 *)(value + 12) = flags_after_flush & 0xfffffffcu;
        } else if ((s8)(flags_after_flush & 1) != 0 && (s8)(flags_after_flush & 8) != 0 && (flags_after_flush & 1024) == 0) {
            *(s32 *)(value + 24) = 512;
        }
        return seek_file_handle(*(s32 *)(value + 16), value_2, seek_origin) != -1 ? 0 : -1;
    }
    error_number = 22;
    return -1;
}

// fn_00946aae exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
struct IO { s32 h; u8 osfile; u8 ch; u16 pad; };
extern "C" IO *file_handle_blocks[];  // g_00de42e0

extern "C" s32 get_file_offset(F9 *f)  // fn_00946aae
{
    s32 fd = f->file;
    s32 filepos;
    char *p;
    char *max;
    if (f->cnt < 0) {
        f->cnt = 0;
    }
    if ((filepos = seek_file_handle(fd, 0, 1)) < 0) {
        return -1;
    }
    if (!(f->flag & 0x108)) {
        return filepos - f->cnt;
    }
    u32 offset = f->ptr - f->base;
    if (f->flag & 3) {
        if (file_handle_blocks[fd >> 5][fd & 31].osfile & 0x80) {
            for (p = (char *)f->base; p < f->ptr; p++) {
                if (*p == 10) {
                    offset++;
                }
            }
        }
    } else if (!(f->flag & 0x80)) {
        error_number = 22;
        return -1;
    }
    if (filepos == 0) {
        return offset;
    }
    if (f->flag & 1) {
        if (f->cnt == 0) {
            offset = 0;
        } else {
            u32 rdcnt = f->ptr - f->base + f->cnt;
            if (file_handle_blocks[fd >> 5][fd & 31].osfile & 0x80) {
                if (seek_file_handle(fd, 0, 2) == filepos) {
                    for (p = (char *)f->base, max = p + rdcnt; p < max; p++) {
                        if (*p == 10) {
                            rdcnt++;
                        }
                    }
                    if (*((u8 *)&f->flag + 1) & 0x20) {
                        rdcnt++;
                    }
                } else {
                    seek_file_handle(fd, filepos, 0);
                    if (rdcnt <= 0x200 && (f->flag & 8) && !(f->flag & 0x400)) {
                        rdcnt = 0x200;
                    } else {
                        rdcnt = f->bufsiz;
                    }
                    if (file_handle_blocks[fd >> 5][fd & 31].osfile & 4) {
                        ++rdcnt;
                    }
                }
            }
            filepos -= rdcnt;
        }
    }
    return filepos + offset;
}

// fn_00946c06 exact
#pragma optimize("s", on)
namespace here {
    void move_stream_position(s32, s32, s32, s32) throw();  // fn_0094c797
}

extern "C" void restore_file_position(char *a, s32 *p)  // fn_00946c06
{
    here::move_stream_position((s32)a, p[0], p[1], 0);
}

// fn_00946c1e exact
#pragma optimize("s", on)
extern "C" __int64 get_stream_position(void *);  // fn_0094c827

extern "C" s32 store_file_position(void *f, __int64 *pos)  // fn_00946c1e
{
    if ((*pos = get_stream_position(f)) != -1) {
        return 0;
    }
    return -1;
}

// fn_00946c40 plays
namespace here {
    s32 is_in_daylight_time(s32) throw();  // fn_0094cc21
    s32 split_seconds_into_date(s32) throw();  // fn_0094cf0d
}

extern "C" u32 convert_to_local_time(s32 value)  // fn_00946c40
{
    s32 *result;
    s32 time_pointer = value;
    if (*(s32 *)time_pointer < 0) {
        return 0;
    }
    init_time_zone_once();
    s32 utc_seconds = *(s32 *)time_pointer;
    if (utc_seconds > 0x3f480 && utc_seconds < 0x7ffc0b7f) {
        value = utc_seconds - timezone_offset;
        result = (s32 *)here::split_seconds_into_date((u32)&value);
        if (has_daylight_time != 0 && here::is_in_daylight_time((s32)result) != 0) {
            value -= daylight_bias;
            result = (s32 *)here::split_seconds_into_date((u32)&value);
            result[8] = 1;
        }
    } else {
        result = (s32 *)here::split_seconds_into_date(time_pointer);
        s32 is_daylight = here::is_in_daylight_time((s32)result);
        s32 adjusted_seconds = *result;
        if (is_daylight != 0) {
            adjusted_seconds -= daylight_bias;
        }
        s32 total_seconds = adjusted_seconds - timezone_offset;
        value = total_seconds;
        s32 seconds_remainder = total_seconds % 60;
        *result = seconds_remainder;
        if (seconds_remainder < 0) {
            *result = seconds_remainder + 60;
            value -= 60;
        }
        s32 total_minutes = value / 60 + result[1];
        value = total_minutes;
        s32 minutes_remainder = total_minutes % 60;
        result[1] = minutes_remainder;
        if (minutes_remainder < 0) {
            result[1] = minutes_remainder + 60;
            value -= 60;
        }
        s32 total_hours = value / 60 + result[2];
        value = total_hours;
        s32 hours_remainder = total_hours % 24;
        result[2] = hours_remainder;
        if (hours_remainder < 0) {
            result[2] = hours_remainder + 24;
            value -= 24;
        }
        s32 day_carry = value / 24;
        value = day_carry;
        if (day_carry > 0) {
            result[6] = (result[6] + day_carry) % 7;
            result[3] += value;
        } else {
            if (day_carry >= 0) {
                return (u32)result;
            }
            result[6] = (result[6] + day_carry + 7) % 7;
            result[3] += value;
            s32 day_of_month = result[3];
            if (day_of_month <= 0) {
                s32 december_day = day_of_month + 31;
                result[5]--;
                result[3] = december_day;
                result[7] = 364;
                result[4] = 11;
                return (u32)result;
            }
        }
        result[7] += value;
    }
    return (u32)result;
}

// fn_00946da0 exact
#pragma optimize("s", on)

extern "C" char *get_current_folder(char *text, s32 value)  // fn_00946da0
{
    return get_drive_current_folder(0, text, value);
}

// fn_00946db3 plays
extern "C" __declspec(dllimport) s32 __stdcall GetCurrentDirectoryA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFullPathNameA(s32, s32, s32, s32);
#pragma pack(1)
namespace here {
    s32 copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" char *get_drive_current_folder(u32 value, char *text, u32 value_2)  // fn_00946db3
{
    struct Frame {
        u8 unused[4];
        char text_2[260];
        s32 file_part_pointer;
        u8 unused_2[4];
    } frame;
    char *allocate_2;
    s32 buffer_size;
    s32 path_length;
    s32 drive_number;
    char *result;
    drive_number = value;
    if (drive_number != 0) {
        if (does_drive_exist(drive_number) == 0) {
            dos_error_code = 15;
            error_number = 13;
            result = 0;
            return result;
        } else {
            *(s8 *)((u8 *)&value + 3) = 0;
            *(s8 *)&value = drive_number + 64;
            *(s8 *)((u8 *)&value + 1) = 58;
            *(s8 *)((u8 *)&value + 2) = 46;
            path_length = GetFullPathNameA((u32)&value, 260, (u32)frame.text_2, (u32)&frame.file_part_pointer);
        }
    } else {
        path_length = GetCurrentDirectoryA(260, (u32)frame.text_2);
    }
    if (path_length != 0) {
        buffer_size = path_length + 1;
        if ((u32)buffer_size <= 260) {
            allocate_2 = (char *)*(s32 *)(&value + 1);
            if (allocate_2 == 0) {
                if (buffer_size <= *(s32 *)(&value + 2)) {
                    buffer_size = *(s32 *)(&value + 2);
                }
                allocate_2 = (char *)allocate(buffer_size);
                if (allocate_2 == 0) {
                    error_number = 12;
                    result = 0;
                    return result;
                }
            } else if (buffer_size > *(s32 *)(&value + 2)) {
                error_number = 34;
                result = 0;
                return result;
            }
            result = (char *)here::copy_text((s32)allocate_2, (u32)frame.text_2);
            return result;
        }
    }
    result = 0;
    return result;
}

// fn_00946e84 exact alone
#include "match.h"
#pragma optimize("s", on)

typedef u32 (__stdcall *F1)(char *);
extern "C" F1 get_drive_type_import;  // g_00967100

extern "C" s32 does_drive_exist(s32 drive)  // fn_00946e84
{
    char root[4];
    if (drive == 0) {
        return 1;
    }
    root[0] = (char)(drive + 0x40);
    root[1] = 58;
    root[2] = 92;
    root[3] = 0;
    u32 type = get_drive_type_import(root);
    if (type != 0 && type != 1) {
        return 1;
    }
    return 0;
}

// fn_00946ebb exact
#pragma optimize("s", on)
extern "C" s32 *memcpy(s32 *, s32 *, u32);

extern "C" s32 get_current_time_seconds(s32 value)  // fn_00946ebb
{
    u8 text[172];
    s16 values[8];
    u16 values_2[8];
    s32 is_daylight_time;
    (*(void (__stdcall **)(s32))get_local_time_import)((u32)values_2);
    (*(void (__stdcall **)(s32))get_system_time_import)((u32)values);
    if (values[5] == cached_clock_minute && values[4] == cached_clock_hour && values[3] == cached_clock_day && values[1] == cached_clock_month && values[0] == cached_clock_year) {
        is_daylight_time = cached_daylight_status;
    } else {
        s32 status_code = (*(s32 (__stdcall **)(s32))get_time_zone_information_import)((u32)text);
        if (status_code != -1) {
            if (status_code == 2 && *(s16 *)&text[154] != 0 && *(s32 *)&text[168] != 0) {
                is_daylight_time = 1;
            } else {
                is_daylight_time = 0;
            }
        } else {
            is_daylight_time = -1;
        }
        memcpy((s32 *)&cached_clock_year, (s32 *)values, 16);
        cached_daylight_status = is_daylight_time;
    }
    s32 result = make_time_from_fields(values_2[0], values_2[1], values_2[3], values_2[4], values_2[5], values_2[6], is_daylight_time);
    if (value != 0) {
        *(s32 *)value = result;
    }
    return result;
}

// fn_00946fa0 plays alone
#include "match.h"
/* strncmp: compares at most `count` letters; -1, 0 or 1. */
extern "C" s32 compare_text_prefix(const u8 *a, const u8 *b, u32 count)  // fn_00946fa0
{
    for (; count != 0; count--, a++, b++) {
        if (*a != *b) {
            return *a < *b ? -1 : 1;
        }
        if (*a == 0) {
            break;
        }
    }
    return 0;
}

// fn_00946fd8 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 measure_text(s32);  // fn_009488e0
extern "C" s32 scan_from_stream(s32, s32, s32);  // fn_0094d006

extern "C" s32 parse_formatted_string(s32 value, s32 value_2, s32 value_3)  // fn_00946fd8
{
    u8 text[32];
    *(s32 *)(text + 12) = 73;
    *(s32 *)(text + 8) = value;
    *(s32 *)text = value;
    *(s32 *)(text + 4) = measure_text(value);
    return scan_from_stream((u32)text, value_2, (u32)&value_3);
}

// fn_0094700c plays
extern "C" char *read_file_line(char *result, s32 value, char *text)  // fn_0094700c
{
    char *count;
    s32 count_2;
    s32 read_char;
    s32 text_cursor;
    s32 text_remaining;
    if (value <= 0) {
        return 0;
    }
    count_2 = value - 1;
    count = result;
    if (count_2 != 0) {
        count = result;
        while (1) {
            text_remaining = *(s32 *)(text + 4) -= 1;
            if (text_remaining >= 0) {
                text_cursor = *(s32 *)text;
                read_char = *(u8 *)text_cursor;
                *(s32 *)text = text_cursor + 1;
            } else {
                read_char = refill_stream_and_read((s32)text);
            }
            if (read_char != -1) {
                *count = read_char;
                count++;
                if ((s8)read_char != 10) {
                    count_2--;
                    if (count_2 == 0) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                if (count == result) {
                    result = 0;
                    return result;
                }
                break;
            }
        }
    }
    *count = 0;
    return result;
}

// fn_00947063 exact
#pragma optimize("s", on)

extern "C" u32 is_hex_digit_character(s32 char_code)  // fn_00947063
{
    if (max_char_bytes > 1) {
        return check_char_type(char_code, 128);
    }
    return (u8)(*(s8 *)(char_type_table + char_code * 2) & 128);
}

// fn_00947090 exact
#pragma optimize("s", on)

extern "C" u32 is_space_character(s32 value)  // fn_00947090
{
    if (max_char_bytes > 1) {
        return check_char_type(value, 8);
    }
    return (u8)(*(s8 *)(char_type_table + value * 2) & 8);
}

// fn_009470b8 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 scan_from_stream(s32, s32, s32);  // fn_0094d006

extern "C" u32 parse_formatted_file(s32 value, s32 value_2, s32 value_3)  // fn_009470b8
{
    return scan_from_stream(value, value_2, (u32)&value_3);
}

// fn_009470ce exact
#pragma optimize("s", on)
namespace here {
    void flush_stream_and_put_char(s32, s32) throw();  // fn_00947b52
    s32 format_to_stream(s32, s32, s32) throw();  // fn_00947c67
}

extern "C" u32 format_arguments_into_buffer(char *text, char *text_2, s32 value)  // fn_009470ce
{
    char *text_3[8];
    text_3[2] = text;
    text_3[0] = text;
    text_3[3] = (char *)66;
    text_3[1] = (char *)0x7fffffff;
    s32 result = here::format_to_stream((u32)text_3, (s32)text_2, value);
    s32 remaining_count = (s32)(text_3[1] -= 1);
    if (remaining_count >= 0) {
        *text_3[0] = 0;
    } else {
        here::flush_stream_and_put_char(0, (u32)text_3);
    }
    return result;
}

// fn_00947120 plays alone
#include "match.h"
/* strnicmp: compares at most `count` letters, capitals like small ones; -1, 0 or 1. */
/* lc_ctype_locale: the language of the letters; 0: English ones only */
extern "C" s32 lc_ctype_locale;  // g_00de3048
extern "C" s32 convert_to_lower_case(s32);                /* a letter as a small one */

static inline u8 small(u8 c)
{
    return c >= 'A' && c <= 'Z' ? c + 32 : c;
}

extern "C" s32 fn_00947120(const u8 *a, const u8 *b, u32 count)
{
    if (lc_ctype_locale == 0) {
        for (; count != 0; count--) {
            u8 x = *a;
            u8 y = *b;
            if (x != 0 && y != 0) {
                a++;
                b++;
                x = small(x);
                y = small(y);
                if (x == y) {
                    continue;
                }
            }
            return x == y ? 0 : x < y ? -1 : 1;
        }
        return 0;
    }
    for (; count != 0; count--) {
        u32 x = *a;
        u32 y = *b;
        if (x != 0 && y != 0) {
            a++;
            b++;
            y = convert_to_lower_case(y);
            x = convert_to_lower_case(x);
            if (x == y) {
                continue;
            }
        }
        return x == y ? 0 : x < y ? -1 : 1;
    }
    return 0;
}

// fn_009471cd plays alone
#include "game.h"
namespace here {
    s32 map_string_by_locale(s32, s32, s32, s32, s32, s32, s32, s32) throw();  // fn_0094c0fe
}

extern "C" u32 convert_to_upper_case(s32 value)  // fn_009471cd
{
    s32 char_pair;
    s32 result;
    s32 convert_status;
    s32 high_byte;
    s32 char_flags;
    s32 char_count;
    if (lc_ctype_locale == 0) {
        result = value;
        if (result >= 97 && result <= 122) {
            result -= 32;
        }
    } else {
        result = value;
        if (result < 256) {
            if (max_char_bytes > 1) {
                char_flags = check_char_type(result, 2);
            } else {
                char_flags = (u8)(*(s8 *)(char_type_table + result * 2) & 2);
            }
            if (char_flags == 0) {
                return result;
            }
        }
        high_byte = result >> 8;
        if ((s8)(*(s8 *)(char_type_table + (u8)high_byte * 2 + 1) & 128) != 0) {
            *(s8 *)((u8 *)&value + 2) = 0;
            *(s8 *)&value = high_byte;
            *(s8 *)((u8 *)&value + 1) = result;
            char_count = 2;
            convert_status = here::map_string_by_locale(lc_ctype_locale, 512, (u32)&value, char_count, (u32)&char_pair, 3, 0, 1);
        } else {
            *(s8 *)((u8 *)&value + 1) = 0;
            *(s8 *)&value = result;
            char_count = 1;
            convert_status = here::map_string_by_locale(lc_ctype_locale, 512, (u32)&value, char_count, (u32)&char_pair, 3, 0, 1);
        }
        if (convert_status == 0) {
            return result;
        }
        if (convert_status == 1) {
            result = *(u8 *)&char_pair;
        } else {
            result = *((u8 *)&char_pair + 1) * 256 | *(u8 *)&char_pair;
        }
    }
    return result;
}

// fn_00947299 exact
#pragma optimize("s", on)
struct FT9 { u32 lo; u32 hi; };
typedef void (__stdcall *G)(FT9 *);
extern "C" G get_system_file_time_import;  // g_00967144
extern "C" unsigned __int64 clock_start_time;  // g_00de2ff0

extern "C" u32 get_elapsed_milliseconds()  // fn_00947299
{
    FT9 ft;
    get_system_file_time_import(&ft);
    unsigned __int64 t = (unsigned __int64)ft.hi * 0x100000000 - clock_start_time + ft.lo;
    return (u32)(t / 10000);
}

// fn_009472dc exact
#pragma optimize("s", on)
struct FT9 { u32 lo; u32 hi; };
typedef void (__stdcall *G)(FT9 *);
extern "C" G get_system_file_time_import;  // g_00967144
extern "C" unsigned __int64 clock_start_time;  // g_00de2ff0

extern "C" void fn_009472dc()
{
    FT9 ft;
    get_system_file_time_import(&ft);
    clock_start_time = (unsigned __int64)ft.hi * 0x100000000 + ft.lo;
}

// fn_00947311 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 max_char_bytes;  // g_00ad91dc
extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 check_char_type(s32, s32);  // fn_0094c322
#define ISX(c, m) (max_char_bytes > 1 ? check_char_type(c, m) : *(u8 *)&char_type_table[c] & (m))

extern "C" s32 parse_decimal_number(u8 *p)  // fn_00947311
{
    while (ISX(*p, 8)) {
        ++p;
    }
    s32 c = *p++;
    s32 sign = c;
    if (c == 45 || c == 43) {
        c = *p++;
    }
    s32 total = 0;
    while (ISX(c, 4)) {
        total = 10 * total + (c - 48);
        c = *p++;
    }
    if (sign == 45) {
        return -total;
    }
    return total;
}

// fn_0094739c exact
#pragma optimize("s", on)

extern "C" s32 forward_to_parse_decimal(char *text)  // fn_0094739c
{
    return parse_decimal_number((u8 *)text);
}

// fn_009473a7 exact
#pragma optimize("s", on)

extern "C" u32 get_current_drive_number()  // fn_009473a7
{
    u8 text[260];
    s32 result = 0;
    result = 0;
    if ((*(s32 (__stdcall **)(s32, s32))get_current_directory_import)(260, (u32)text) != 0 && *(s8 *)&text[1] == 58) {
        result = convert_to_upper_case(text[0]) - 64;
    }
    return result;
}

// fn_009473ea exact
#pragma optimize("s", on)

extern "C" u32 run_system_command(s32 value)  // fn_009473ea
{
    char *text[4];
    s32 result;
    s8 flag_byte;
    s32 error_number_2;
    text[0] = get_environment_value(command_interpreter_variable_name);
    if (value == 0) {
        if (text[0] == 0) {
            result = 0;
        } else {
            result = check_file_access(text[0], 0) == 0;
        }
    } else {
        text[1] = command_interpreter_run_switch;
        text[2] = (char *)value;
        text[3] = 0;
        if (text[0] != 0) {
            result = spawn_with_extension_search(0, text[0], text, 0);
            if (result != -1 || ((error_number_2 = error_number) != 2 && error_number_2 != 13)) {
                return result;
            }
        }
        flag_byte = os_platform_flag_byte;
        text[0] = windows9x_command_interpreter_name;
        if ((s8)(flag_byte & 128) == 0) {
            text[0] = nt_command_interpreter_name;
        }
        result = spawn_on_search_path(0, text[0], (u32)text, 0);
    }
    return result;
}

// fn_00947480 exact
#pragma optimize("s", on)

extern "C" char *get_environment_value(char *text)  // fn_00947480
{
    char **environment_table_2;
    char *environment_string;
    char *text_3;
    environment_table_2 = (char **)environment_table;
    if (is_environment_initialised != 0) {
        if (environment_table_2 == 0) {
            if ((s32)wide_environment_table == (s32)environment_table_2 || build_narrow_environment() != 0) {
                return 0;
            }
            environment_table_2 = (char **)environment_table;
            if (environment_table_2 == 0) {
                return 0;
            }
        }
        if (text != 0) {
            u32 name_length = measure_text(text);
            while (1) {
                text_3 = *environment_table_2;
                if (text_3 == 0) {
                    break;
                }
                if (measure_text(text_3) > name_length) {
                    environment_string = *environment_table_2;
                    if (*(s8 *)((s32)environment_string + name_length) == 61 && compare_prefix_ignoring_case(environment_string, text, name_length) == 0) {
                        return (char *)((s32)*environment_table_2 + name_length + 1);
                    }
                }
                environment_table_2++;
            }
        }
    }
    return 0;
}

// fn_009474fd exact
#pragma optimize("s", on)

extern "C" u16 get_file_mode_bits(u32 attr, char *name)  // fn_009474fd
{
    char *p = name;
    u32 mode;
    char *ext;
    attr &= 0xff;
    if (name[1] == 58) {
        p = name + 2;
    }
    if (((*p == 92 || *p == 47) && p[1] == 0) || (attr & 0x10) || *p == 0) {
        mode = 0x4040;
    } else {
        mode = 0x8000;
    }
    mode |= (((u8)~attr & 1) | 2) << 7;
    ext = (char *)find_last_multibyte_letter((u8 *)name, 46);
    if (ext != 0) {
        if (!compare_multibyte_ignoring_case(ext, exe_file_extension) || !compare_multibyte_ignoring_case(ext, cmd_file_extension) || !compare_multibyte_ignoring_case(ext, bat_file_extension) || !compare_multibyte_ignoring_case(ext, com_file_extension)) {
            mode |= 0x40;
        }
    }
    mode |= (mode & 0x1c0) >> 3;
    mode |= (mode & 0x1c0) >> 6;
    return (u16)mode;
}

// fn_009475b5 plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetDriveTypeA(s32);
extern "C" __declspec(dllimport) s32 __stdcall FindFirstFileA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FindClose(s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToSystemTime(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToLocalFileTime(s32, s32);
#pragma pack(1)

extern "C" u32 get_file_status(char *text, s32 file_status)  // fn_009475b5
{
    struct Frame {
        char text_2[260];
        s32 file_attributes;
        s32 values[2];
        s32 values_2[2];
        char text_3[300];
        u8 unused[4];
        char text_4[8];
        u8 unused_2[4];
        u16 values_3[8];
        u8 unused_3[4];
    } frame;
    s32 result;
    s32 find_handle;
    s32 drive_index;
    s32 drive_number;
    s32 created_time;
    s32 creation_time_low;
    s32 packed_date;
    s32 access_time_low;
    s32 default_time;
    char *full_path;
    s8 drive_letter;
    if (find_any_listed_multibyte_character(text, wildcard_characters) == 0) {
        if (text[1] == 58) {
            drive_letter = *text;
            if (drive_letter != 0 && text[2] == 0) {
                error_number = 2;
                dos_error_code = 2;
                result = -1;
                return result;
            }
            drive_number = lower_multibyte_char(drive_letter) - 96;
        } else {
            drive_number = get_current_drive_number();
        }
        find_handle = FindFirstFileA((s32)text, (u32)&frame.file_attributes);
        if (find_handle == -1) {
            if (!(find_any_listed_multibyte_character(text, path_separator_characters) != 0 && (full_path = make_full_path(frame.text_2, text, 260)) != 0 && (measure_text(full_path) == 3 || is_network_share_root(full_path) != 0) && GetDriveTypeA((s32)full_path) > 1)) {
                error_number = 2;
                dos_error_code = 2;
                result = -1;
                return result;
            }
            frame.file_attributes = 16;
            *(s32 *)&frame.text_3[8] = 0;
            *(s32 *)&frame.text_3[12] = 0;
            frame.text_3[24] = 0;
            default_time = make_time_from_fields(1980, 1, 1, 0, 0, 0, -1);
            ((Block221 *)file_status)->field_1c = default_time;
            ((Block221 *)file_status)->field_18 = default_time;
            ((Block221 *)file_status)->field_20 = default_time;
        } else {
            if (FileTimeToLocalFileTime((u32)frame.text_3, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
                packed_date = make_time_from_fields(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
                access_time_low = frame.values_2[0];
                ((Block221 *)file_status)->field_1c = packed_date;
                if (access_time_low != 0 || frame.values_2[1] != 0) {
                    if (FileTimeToLocalFileTime((u32)frame.values_2, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
                        packed_date = make_time_from_fields(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
                    } else {
                        set_error_from_system(GetLastError());
                        FindClose(find_handle);
                        result = -1;
                        return result;
                    }
                }
                creation_time_low = frame.values[0];
                ((Block221 *)file_status)->field_18 = packed_date;
                if (creation_time_low == 0 && frame.values[1] == 0) {
                    created_time = ((Block221 *)file_status)->field_1c;
                } else if (FileTimeToLocalFileTime((u32)frame.values, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
                    created_time = make_time_from_fields(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
                } else {
                    set_error_from_system(GetLastError());
                    FindClose(find_handle);
                    result = -1;
                    return result;
                }
                ((Block221 *)file_status)->field_20 = created_time;
                FindClose(find_handle);
            } else {
                ;
                set_error_from_system(GetLastError());
                FindClose(find_handle);
                result = -1;
                return result;
            }
        }
        ((Block221 *)file_status)->field_6 = get_file_mode_bits(frame.file_attributes, text);
        ((Block221 *)file_status)->field_14 = *(s32 *)&frame.text_3[12];
        drive_index = drive_number - 1;
        ((Block221 *)file_status)->field_0 = drive_index;
        ((Block221 *)file_status)->field_10 = drive_index;
        ((Block221 *)file_status)->field_8 = 1;
        ((Block221 *)file_status)->field_4 = 0;
        ((Block221 *)file_status)->field_c = 0;
        ((Block221 *)file_status)->field_a = 0;
        result = 0;
        return result;
    }
    ;
    error_number = 2;
    dos_error_code = 2;
    result = -1;
    return result;
}

// fn_00947868 exact
#pragma optimize("s", on)

extern "C" u32 is_network_share_root(char *text)  // fn_00947868
{
    s8 *count;
    s8 *count_2;
    if (measure_text(text) >= 5) {
        s8 first_char = *text;
        if (first_char == 92 || first_char == 47) {
            s8 second_char = text[1];
            if (second_char == 92 || second_char == 47) {
                s8 server_char = text[3];
                count_2 = (s8 *)(text + 3);
                while (1) {
                    if (server_char != 0 && server_char != 92 && server_char != 47) {
                        server_char = count_2[1];
                        count_2++;
                    } else {
                        break;
                    }
                }
                if (*count_2 != 0) {
                    count = count_2 + 1;
                    if (*count != 0) {
                        while (1) {
                            s8 share_char = *count;
                            if (share_char != 0 && share_char != 92 && share_char != 47) {
                                count++;
                            } else {
                                break;
                            }
                        }
                        if (*count == 0 || count[1] == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_009478d8 exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8

extern "C" u32 check_file_access(char *text, s8 value)  // fn_009478d8
{
    s32 lookup_result = (*(s32 (__stdcall **)(s32))get_file_attributes_import)((s32)text);
    if (lookup_result == -1) {
        set_error_from_system((*(s32 (**)())get_last_error_import)());
    } else {
        if ((s8)(lookup_result & 1) != 0 && (s8)(value & 2) != 0) {
            error_number = 13;
            dos_error_code = 5;
            return -1;
        }
        return 0;
    }
    return -1;
}

// fn_0094791c plays alone
#include "match.h"
/* longjmp: unwinds to the frame of setjmp and goes on there; setjmp then returns `value`, or 1 for 0. */
extern "C" void unwind_stack_to_frame(u32);  // fn_009451dc
extern "C" void run_finally_blocks(u32, s32);  // fn_0094521e
extern "C" void __stdcall tell_debugger_block_address(u32);  // fn_009452b2
extern "C" s32 __stdcall is_memory_word_readable(u32);  // fn_0094e432

extern "C" __declspec(naked) void jump_to_saved_state(u32 *buffer, s32 value)  // fn_0094791c
{
    __asm {
        mov ebx, [esp + 4]
        mov ebp, [ebx]
        mov esi, [ebx + 18h]
        cmp esi, fs:[0]
        je same
        push esi
        call unwind_stack_to_frame
        add esp, 4
    same:
        cmp esi, 0
        je go
        lea eax, [ebx + 20h]
        push eax
        call is_memory_word_readable            /* whether that can be read */
        or eax, eax
        jz old
        mov eax, [ebx + 20h]
        cmp eax, 56433230h
        jne old
        mov eax, [ebx + 24h]
        or eax, eax
        jz go
        push ebx
        call eax
        jmp go
    old:
        mov eax, [ebx + 1ch]
        push eax
        push esi
        call run_finally_blocks
        add esp, 8
    go:
        push 0
        mov eax, [ebx + 14h]
        call tell_debugger_block_address
        mov edx, ebx
        mov ebx, [edx + 4]
        mov edi, [edx + 8]
        mov esi, [edx + 0ch]
        mov eax, [esp + 8]
        cmp eax, 1
        adc eax, 0
        mov esp, [edx + 10h]
        add esp, 4
        jmp dword ptr [edx + 14h]
    }
}

// fn_00947998 plays alone
#include "match.h"
/* setjmp: keeps the registers, the place and the exception handlers of the caller. (buffer, count, [unload function, level, up to 6 more]) */
extern "C" __declspec(naked) s32 fn_00947998(u32 *buffer, s32 count, ...)
{
    __asm {
        mov edx, [esp + 4]
        mov [edx], ebp
        mov [edx + 4], ebx
        mov [edx + 8], edi
        mov [edx + 0ch], esi
        mov [edx + 10h], esp
        mov eax, [esp]
        mov [edx + 14h], eax
        mov dword ptr [edx + 20h], 56433230h
        mov dword ptr [edx + 24h], 0
        mov eax, fs:[0]
        mov [edx + 18h], eax
        cmp eax, -1
        jne handlers
        mov dword ptr [edx + 1ch], -1
        jmp done
    handlers:
        mov ecx, [esp + 8]
        or ecx, ecx
        jz present
        mov eax, [esp + 0ch]
        mov [edx + 24h], eax
        dec ecx
        jnz level
    present:                            /* as in the original also with one argument: then eax is the unload function */
        mov eax, [eax + 0ch]
        mov [edx + 1ch], eax
        jmp done
    level:
        mov eax, [esp + 10h]
        mov [edx + 1ch], eax
        dec ecx
        jz done
        push esi
        push edi
        lea esi, [esp + 1ch]
        lea edi, [edx + 28h]
        cmp ecx, 6
        jbe copy
        mov ecx, 6
    copy:
        rep movsd
        pop edi
        pop esi
    done:
        xor eax, eax
        ret
    }
}

// fn_00947a13 plays alone
#include "match.h"
/* Where the program starts: prepares the library, runs the game's WinMain, and ends the program with its result. */
#include <excpt.h>
struct Startup {
    u32 before[11];
    u32 flags;
    u16 show;
    u16 after[9];
};
/* functions of Windows */
extern "C" u32 (__stdcall *g_0096712c)();               /* GetVersion */
extern "C" u32 (__stdcall *get_command_line_import)();               /* GetCommandLineA */
extern "C" void (__stdcall *g_00967134)(Startup *);     /* GetStartupInfoA */
extern "C" u32 (__stdcall *g_00967138)(u32);            /* GetModuleHandleA */
extern "C" u32 os_build_number;                      /* the parts of the version of Windows */
extern "C" u32 os_version_word;  // g_00de2f9c
extern "C" u32 os_major_version;  // g_00de2fa0
extern "C" u32 os_minor_version;  // g_00de2fa4
extern "C" u32 g_00de4628;                      /* the command line, */
extern "C" u32 raw_environment_block;                      /* and the environment */
extern "C" s32 create_runtime_heap(s32);                /* makes the heap */
extern "C" void end_process_with_runtime_error(s32);               /* ends the program with a message */
extern "C" void init_file_handles();  // fn_0094c5ec
extern "C" u32 copy_process_environment_block();  // fn_0094e979
extern "C" void build_argument_table();  // fn_0094e72c
extern "C" void build_environment_table();  // fn_0094e673
extern "C" void run_startup_initializers();  // fn_00945907
extern "C" u32 skip_program_name_in_command();  // fn_0094e61b
extern "C" s32 __stdcall run_game(u32, u32, u32, u32);  // fn_0068d370
extern "C" void fn_00945934(s32);               /* exit */
extern "C" void quit_without_exit_handlers(s32);               /* _exit */
extern "C" s32 filter_runtime_exception(u32, u32);  // fn_0094e497

extern "C" void fn_00947a13()
{
    u32 version = g_0096712c();
    os_minor_version = version >> 8 & 0xff;
    os_major_version = version & 0xff;
    os_version_word = (os_major_version << 8) + os_minor_version;
    os_build_number = version >> 16;
    if (create_runtime_heap(0) == 0) {
        end_process_with_runtime_error(28);
    }
    u32 code;
    __try {
        init_file_handles();
        g_00de4628 = get_command_line_import();
        raw_environment_block = copy_process_environment_block();
        build_argument_table();
        build_environment_table();
        run_startup_initializers();
        Startup startup;
        startup.flags = 0;
        g_00967134(&startup);
        u32 line = skip_program_name_in_command();
        u32 show = (startup.flags & 1) != 0 ? startup.show : 10;
        fn_00945934(run_game(g_00967138(0), 0, line, show));
    } __except (code = GetExceptionCode(), filter_runtime_exception(code, (u32)GetExceptionInformation())) {
        quit_without_exit_handlers(code);
    }
}

// fn_00947b09 exact
#pragma optimize("s", on)
typedef void (*F)();
typedef void (__stdcall *X)(s32);
extern "C" __declspec(noreturn) void (*g_00ad6c40)(s32);
extern "C" X exit_process_import;

extern "C" void exit_with_runtime_error(s32 code)  // fn_00947b09
{
    if (error_output_mode == 1) {
        show_runtime_error_banner();
    }
    show_runtime_error_message(code);
    g_00ad6c40(255);
}

// fn_00947b2e exact
#pragma optimize("s", on)
typedef void (*F)();
typedef void (__stdcall *X)(s32);
extern "C" X fatal_error_exit_routine;  // g_00ad6c40
extern "C" X exit_process_import;  // g_00967164

extern "C" void end_process_with_runtime_error(s32 code)  // fn_00947b2e
{
    if (error_output_mode == 1) {
        show_runtime_error_banner();
    }
    show_runtime_error_message(code);
    exit_process_import(255);
}

// fn_00947b52 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
struct IO { s32 h; u8 osfile; u8 ch; u16 pad; };
extern "C" IO *file_handle_blocks[];  // g_00de42e0

extern "C" s32 flush_stream_and_put_char(s32 ch, F9 *f)  // fn_00947b52
{
    s32 count;
    IO *io;
    s32 flag = f->flag;
    s32 fh = f->file;
    if (!(!(flag & 0x82) || (flag & 0x40))) {
        if (flag & 1) {
            f->cnt = 0;
            if (!(flag & 0x10)) {
                f->flag = flag | 0x20;
                return -1;
            }
            f->ptr = f->base;
            flag &= ~1;
            f->flag = flag;
        }
        flag = f->flag;
        f->cnt = 0;
        s32 written = 0;
        flag &= ~0x10;
        flag |= 2;
        f->flag = flag;
        if (!(flag & 0x10c)) {
            if (!((f == (F9 *)standard_output_stream || f == (F9 *)standard_error_stream) && is_file_handle_device(fh))) {
                allocate_stream_buffer((s32)f);
            }
        }
        if (f->flag & 0x108) {
            count = f->ptr - f->base;
            f->ptr = f->base + 1;
            f->cnt = f->bufsiz - 1;
            if (count > 0) {
                written = write_file_handle(fh, (char *)f->base, count);
            } else {
                io = fh != -1 ? &file_handle_blocks[fh >> 5][fh & 31] : &*(IO *)invalid_file_handle_entry;
                if (io->osfile & 0x20) {
                    seek_file_handle(fh, 0, 2);
                }
            }
            *f->base = (char)ch;
        } else {
            count = 1;
            written = write_file_handle(fh, (char *)&ch, count);
        }
        if (written != count) {
            f->flag |= 0x20;
            return -1;
        }
        return ch & 0xff;
    }
    f->flag = flag | 0x20;
    return -1;
}

// fn_00947c67 plays alone
#include "match.h"
/* printf and its like: writes `format` with the arguments at `args` to a file. Returns the count of letters, or -1.
   Each letter has a class, and class and state give the next state. */
extern "C" u8 exe_file_extension[];                     /* the class of a letter, in the low half, */
extern "C" s8 format_state_transitions[];                     /* and the next state, in the high half */
/* char_type_table: what a letter is, 2 bytes each; 0x80 in the second: the first half of a letter */
extern "C" u8 *char_type_table;
extern "C" s8 *missing_narrow_string_text;                      /* "(null)" */
extern "C" u16 *missing_wide_string_text;                     /* the same in letters of 2 bytes */
extern "C" void (*float_format_routine)(double *, s8 *, s32, s32, s32);   /* a number as text */
extern "C" void (*trailing_zero_crop_routine)(s8 *);            /* takes off the zeros at its end */
extern "C" void (*decimal_point_force_routine)(s8 *);            /* adds a point */
extern "C" s32 read_next_argument(u32 *);              /* the next argument, */
extern "C" s16 read_short_argument(u32 *);              /* one of 2 bytes, */
extern "C" s64 fn_00948453(u32 *);              /* and one of 8 */
extern "C" void fn_009483a8(s32, u32, s32 *);   /* writes a letter, */
extern "C" void fn_009483dd(s32, s32, u32, s32 *);      /* a letter many times, */
extern "C" void fn_0094840e(s8 *, s32, u32, s32 *);     /* and a text */
extern "C" s32 measure_text(const s8 *);         /* strlen */
extern "C" s32 convert_wide_character_to_bytes(s8 *, u16);          /* a letter of 2 bytes as one or more of 1 */

enum { NORMAL, PERCENT, FLAG, WIDTH, POINT, PRECISION, SIZE, TYPE };
enum { PLUS = 1, SPACE = 2, LEFT = 4, ZERO = 8, LONG = 0x10, SHORT = 0x20, SIGNED = 0x40, OTHER_FORM = 0x80, NEGATIVE = 0x100, OCTAL = 0x200,
       WIDE = 0x800, LONG_64 = 0x8000 };

struct Counted {
    s16 bytes;
    s16 room;
    s8 *text;
};

extern "C" s32 format_to_stream(u32 file, const s8 *format, u32 args)  // fn_00947c67
{
    s8 buffer[512];
    s8 letters[8];
    s8 prefix[2];
    s8 *text;
    u32 flags;
    s32 width;
    s32 precision;
    s32 prefixes;
    s32 length = 0;
    s32 silent;
    s32 wide;
    s32 capital;
    s32 letter_a;                               /* from the digit 9 to the letter for 10 */
    s32 base;
    s32 count = 0;
    s32 state = NORMAL;
    s8 c;
    while ((c = *format++) != 0 && count >= 0) {
        s32 kind = c >= ' ' && c <= 'x' ? exe_file_extension[c] & 15 : 0;
        state = format_state_transitions[kind * 8 + state] >> 4;
        switch (state) {
        case NORMAL:
        normal:
            wide = 0;
            if ((char_type_table[(u8)c * 2 + 1] & 0x80) != 0) {
                fn_009483a8(c, file, &count);
                c = *format++;
            }
            fn_009483a8(c, file, &count);
            break;
        case PERCENT:
            precision = -1;
            capital = 0;
            silent = 0;
            width = 0;
            prefixes = 0;
            flags = 0;
            wide = 0;
            break;
        case FLAG:
            switch (c) {
            case ' ':
                flags |= SPACE;
                break;
            case '#':
                flags |= OTHER_FORM;
                break;
            case '+':
                flags |= PLUS;
                break;
            case '-':
                flags |= LEFT;
                break;
            case '0':
                flags |= ZERO;
                break;
            }
            break;
        case WIDTH:
            if (c == '*') {
                width = read_next_argument(&args);
                if (width < 0) {
                    flags |= LEFT;
                    width = -width;
                }
            } else {
                width = width * 10 + c - '0';
            }
            break;
        case POINT:
            precision = 0;
            break;
        case PRECISION:
            if (c == '*') {
                precision = read_next_argument(&args);
                if (precision < 0) {
                    precision = -1;
                }
            } else {
                precision = precision * 10 + c - '0';
            }
            break;
        case SIZE:
            switch (c) {
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    flags |= LONG_64;
                } else {
                    state = NORMAL;
                    goto normal;
                }
                break;
            case 'h':
                flags |= SHORT;
                break;
            case 'l':
                flags |= LONG;
                break;
            case 'w':
                flags |= WIDE;
                break;
            }
            break;
        case TYPE:
            base = 0;
            switch (c) {
            case 'C':
                if ((flags & (SHORT | LONG | WIDE)) == 0) {
                    flags |= WIDE;
                }
            case 'c':
                if ((flags & (LONG | WIDE)) != 0) {
                    length = convert_wide_character_to_bytes(buffer, read_short_argument(&args));
                    if (length < 0) {
                        silent = 1;
                    }
                } else {
                    buffer[0] = (s8)read_next_argument(&args);
                    length = 1;
                }
                text = buffer;
                break;
            case 'Z': {
                    Counted *counted = (Counted *)read_next_argument(&args);
                    if (counted == 0 || counted->text == 0) {
                        text = missing_narrow_string_text;
                        length = measure_text(text);
                    } else if ((flags & WIDE) != 0) {
                        text = counted->text;
                        length = (u32)counted->bytes >> 1;
                        wide = 1;
                    } else {
                        wide = 0;
                        text = counted->text;
                        length = counted->bytes;
                    }
                    break;
                }
            case 'S':
                if ((flags & (SHORT | LONG | WIDE)) == 0) {
                    flags |= WIDE;
                }
            case 's': {
                    s32 most = precision == -1 ? 0x7fffffff : precision;
                    text = (s8 *)read_next_argument(&args);
                    if ((flags & (LONG | WIDE)) != 0) {
                        if (text == 0) {
                            text = (s8 *)missing_wide_string_text;
                        }
                        wide = 1;
                        u16 *p = (u16 *)text;
                        while (most-- != 0 && *p != 0) {
                            p++;
                        }
                        length = (s32)p - (s32)text >> 1;
                    } else {
                        if (text == 0) {
                            text = missing_narrow_string_text;
                        }
                        s8 *p = text;
                        while (most-- != 0 && *p != 0) {
                            p++;
                        }
                        length = p - text;
                    }
                    break;
                }
            case 'n': {
                    u32 place = read_next_argument(&args);
                    if ((flags & SHORT) != 0) {
                        *(s16 *)place = (s16)count;
                    } else {
                        *(s32 *)place = count;
                    }
                    silent = 1;
                    break;
                }
            case 'E':
            case 'G':
                capital = 1;
                c += ' ';
            case 'e':
            case 'f':
            case 'g': {
                    flags |= SIGNED;
                    text = buffer;
                    if (precision < 0) {
                        precision = 6;
                    } else if (precision == 0 && c == 'g') {
                        precision = 1;
                    }
                    double number;
                    args += 8;
                    ((u32 *)&number)[0] = ((u32 *)args)[-2];
                    ((u32 *)&number)[1] = ((u32 *)args)[-1];
                    float_format_routine(&number, buffer, c, precision, capital);
                    if ((flags & OTHER_FORM) != 0 && precision == 0) {
                        decimal_point_force_routine(buffer);
                    }
                    if (c == 'g' && (flags & OTHER_FORM) == 0) {
                        trailing_zero_crop_routine(buffer);
                    }
                    if (buffer[0] == '-') {
                        flags |= NEGATIVE;
                        text = buffer + 1;
                    }
                    length = measure_text(text);
                    break;
                }
            case 'd':
            case 'i':
                flags |= SIGNED;
            case 'u':
                base = 10;
                break;
            case 'p':
                precision = 8;
            case 'X':
                letter_a = 'A' - '9' - 1;
                goto hexadecimal;
            case 'x':
                letter_a = 'a' - '9' - 1;
            hexadecimal:
                base = 16;
                if ((flags & OTHER_FORM) != 0) {
                    prefix[0] = '0';
                    prefix[1] = (s8)(letter_a + 'Q');       /* X or x */
                    prefixes = 2;
                }
                break;
            case 'o':
                base = 8;
                if ((flags & OTHER_FORM) != 0) {
                    flags |= OCTAL;
                }
                break;
            }
            if (base != 0) {
                s64 argument_number;
                if ((flags & LONG_64) != 0) {
                    argument_number = fn_00948453(&args);
                } else if ((flags & SHORT) != 0) {
                    if ((flags & SIGNED) != 0) {
                        argument_number = (s16)read_next_argument(&args);
                    } else {
                        argument_number = (u16)read_next_argument(&args);
                    }
                } else if ((flags & SIGNED) != 0) {
                    argument_number = read_next_argument(&args);
                } else {
                    argument_number = (u32)read_next_argument(&args);
                }
                u64 rest = argument_number;
                if ((flags & SIGNED) != 0 && argument_number < 0) {
                    rest = -argument_number;
                    flags |= NEGATIVE;
                }
                if ((flags & LONG_64) == 0) {
                    rest = (u32)rest;
                }
                if (precision < 0) {
                    precision = 1;
                } else {
                    flags &= ~ZERO;
                }
                if (rest == 0) {
                    prefixes = 0;
                }
                text = buffer + 511;
                while (precision-- > 0 || rest != 0) {
                    s32 digit = (s32)(rest % (u32)base) + '0';
                    rest /= (u32)base;
                    if (digit > '9') {
                        digit += letter_a;
                    }
                    *text-- = (s8)digit;
                }
                length = buffer + 511 - text;
                text++;
                if ((flags & OCTAL) != 0 && (*text != '0' || length == 0)) {
                    *--text = '0';
                    length++;
                }
            }
            if (silent == 0) {
                if ((flags & SIGNED) != 0) {
                    if ((flags & NEGATIVE) != 0) {
                        prefix[0] = '-';
                        prefixes = 1;
                    } else if ((flags & PLUS) != 0) {
                        prefix[0] = '+';
                        prefixes = 1;
                    } else if ((flags & SPACE) != 0) {
                        prefix[0] = ' ';
                        prefixes = 1;
                    }
                }
                s32 fill = width - prefixes - length;
                if ((flags & (LEFT | ZERO)) == 0) {
                    fn_009483dd(' ', fill, file, &count);
                }
                fn_0094840e(prefix, prefixes, file, &count);
                if ((flags & ZERO) != 0 && (flags & LEFT) == 0) {
                    fn_009483dd('0', fill, file, &count);
                }
                if (wide != 0 && length > 0) {
                    u16 *p = (u16 *)text;
                    s32 left = length;
                    do {
                        s32 bytes = convert_wide_character_to_bytes(letters, *p++);
                        if (bytes <= 0) {
                            break;
                        }
                        fn_0094840e(letters, bytes, file, &count);
                    } while (--left != 0);
                } else {
                    fn_0094840e(text, length, file, &count);
                }
                if ((flags & LEFT) != 0) {
                    fn_009483dd(' ', fill, file, &count);
                }
            }
            break;
        }
    }
    return count;
}

// fn_009483a8 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
namespace here {
    s32 flush_stream_and_put_char(s32, F9 *) throw();  // fn_00947b52
}

extern "C" void put_counted_char(s32 c, F9 *f, s32 *n)  // fn_009483a8
{
    s32 r;
    if (--f->cnt >= 0) {
        r = (u8)(*f->ptr++ = (char)c);
    } else {
        r = here::flush_stream_and_put_char(c, f);
    }
    if (r == -1) {
        *n = -1;
    } else {
        ++*n;
    }
}

// fn_009483dd exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
namespace here {
    void put_counted_char(s32, F9 *, s32 *) throw();  // fn_009483a8
}

extern "C" void put_repeated_char(s32 c, s32 num, F9 *f, s32 *n)  // fn_009483dd
{
    while (num-- > 0) {
        here::put_counted_char(c, f, n);
        if (*n == -1) {
            break;
        }
    }
}

// fn_0094840e exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
namespace here {
    void put_counted_char(s32, F9 *, s32 *) throw();  // fn_009483a8
}

extern "C" void put_counted_chars(char *s, s32 len, F9 *f, s32 *n)  // fn_0094840e
{
    while (len-- > 0) {
        here::put_counted_char(*s++, f, n);
        if (*n == -1) {
            break;
        }
    }
}

// fn_00948446 exact
#pragma optimize("s", on)

extern "C" char *read_next_argument(s32 value)  // fn_00948446
{
    *(s32 *)value += 4;
    return (char *)*(s32 *)(*(s32 *)value - 4);
}

// fn_00948453 exact
#pragma optimize("s", on)

extern "C" __int64 read_quad_argument(char **p)  // fn_00948453
{
    *p += 8;
    return *(__int64 *)(*p - 8);
}

// fn_00948463 exact
#pragma optimize("s", on)

extern "C" s16 read_short_argument(s32 string_slot)  // fn_00948463
{
    *(s32 *)string_slot += 4;
    return *(s16 *)(*(s32 *)string_slot - 4);
}

// fn_00948471 exact
#pragma optimize("s", on)
struct CPINFO { u32 max; u8 def[2]; u8 lead[12]; u8 pad[2]; };
struct CP6 { u32 a, b, c; };
typedef s32 (__stdcall *GCPI)(u32, CPINFO *);
extern "C" GCPI get_code_page_info_import;  // g_00967128
extern "C" u16 multibyte_case_info[];  // g_00de4410
struct CI { u32 cp; u16 mbulinfo[6]; u8 ranges[4][8]; };
extern "C" CI code_page_range_table[];  // g_00ad6c58

extern "C" s32 set_multibyte_codepage(u32 codepage)  // fn_00948471
{
    CPINFO cpinfo;
    u32 r;
    u8 *p;
    codepage = resolve_codepage_request(codepage);
    if (codepage == multibyte_codepage) {
        return 0;
    }
    if (codepage == 0) {
        reset_multibyte_tables();
        build_multibyte_case_tables();
        return 0;
    }
    for (s32 n = 0; n < 5; n++) {
        if (code_page_range_table[n].cp == codepage) {
            for (r = 0; r < 257; r++) {
                multibyte_char_types[r] = 0;
            }
            for (u32 i = 0; i < 4; i++) {
                for (p = (u8 *)code_page_range_table[n].ranges[i]; *p && p[1]; p += 2) {
                    for (r = *p; r <= p[1]; r++) {
                        multibyte_char_types[r + 1] |= multibyte_range_type_flags[i];
                    }
                }
            }
            multibyte_codepage = codepage;
            is_multibyte_codepage = 1;
            multibyte_locale = get_codepage_locale(codepage);
            *(CP6 *)multibyte_case_info = *(CP6 *)code_page_range_table[n].mbulinfo;
            build_multibyte_case_tables();
            return 0;
        }
    }
    if (get_code_page_info_import(codepage, &cpinfo) == 1) {
        for (r = 0; r < 257; r++) {
            multibyte_char_types[r] = 0;
        }
        multibyte_codepage = codepage;
        multibyte_locale = 0;
        if (cpinfo.max > 1) {
            for (p = (u8 *)cpinfo.lead; *p && p[1]; p += 2) {
                for (r = *p; r <= p[1]; r++) {
                    multibyte_char_types[r + 1] |= 4;
                }
            }
            for (r = 1; r < 255; r++) {
                multibyte_char_types[r + 1] |= 8;
            }
            multibyte_locale = get_codepage_locale(codepage);
            is_multibyte_codepage = 1;
        } else {
            is_multibyte_codepage = 0;
        }
        for (r = 0; r < 6; r++) {
            multibyte_case_info[r] = 0;
        }
        build_multibyte_case_tables();
        return 0;
    }
    if (is_system_codepage) {
        reset_multibyte_tables();
        build_multibyte_case_tables();
        return 0;
    }
    return -1;
}

// fn_0094860a exact
#pragma optimize("s", on)

extern "C" u32 resolve_codepage_request(u32 codepage)  // fn_0094860a
{
    is_system_codepage &= 0;
    if (codepage == (u32)-2) {
        is_system_codepage = 1;
        return ((u32 (__stdcall *)())get_oem_code_page_import)();
    }
    if (codepage == (u32)-3) {
        is_system_codepage = 1;
        return ((u32 (__stdcall *)())get_ansi_code_page_import)();
    }
    if (codepage == (u32)-4) {
        codepage = locale_codepage;
        is_system_codepage = 1;
    }
    return codepage;
}

// fn_00948654 exact
#pragma optimize("s", on)

extern "C" u32 get_codepage_locale(s32 value)  // fn_00948654
{
    switch (value) {
    default:
        return 0;
    case 950:
        return 1028;
    case 949:
        return 1042;
    case 936:
        return 2052;
    case 932:
        return 1041;
    }
}

// fn_00948687 exact
#pragma optimize("s", on)
extern "C" u8 multibyte_case_info[];  // g_00de4410
extern "C" s32 *memset(s32 *, s32, u32);

extern "C" void reset_multibyte_tables()  // fn_00948687
{
    memset((s32 *)multibyte_char_types, 0, 257);
    multibyte_codepage = 0;
    is_multibyte_codepage = 0;
    multibyte_locale = 0;
    memset((s32 *)multibyte_case_info, 0, 12);
}

// fn_009486b0 exact alone
#include "match.h"
#pragma optimize("s", on)

struct CPINFO { u32 max; u8 def[2]; u8 lead[12]; u8 pad[2]; };
typedef s32 (__stdcall *GCPI)(u32, CPINFO *);
extern "C" GCPI get_code_page_info_import;  // g_00967128
extern "C" u32 multibyte_codepage;  // g_00de4408
extern "C" u8 multibyte_char_types[];  // g_00de4520
extern "C" u8 case_map_table[];  // g_00de4420
extern "C" u32 multibyte_locale;  // g_00de4624
extern "C" s32 get_character_types(u32, u8 *, s32, u16 *, u32, u32, s32);  // fn_0094ed85
extern "C" s32 map_string_by_locale(u32, u32, u8 *, s32, u8 *, s32, u32, s32);  // fn_0094c0fe

extern "C" void build_multibyte_case_tables()  // fn_009486b0
{
    u8 *pbPair;
    u32 ich;
    u16 wVector[256];
    u8 upVector[256];
    u8 lowVector[256];
    u8 testString[256];
    CPINFO cpInfo;
    if (get_code_page_info_import(multibyte_codepage, &cpInfo) == 1) {
        for (ich = 0; ich < 256; ich++) {
            testString[ich] = (u8)ich;
        }
        testString[0] = 32;
        for (pbPair = cpInfo.lead; *pbPair; pbPair += 2) {
            for (ich = pbPair[0]; ich <= pbPair[1]; ich++) {
                testString[ich] = 32;
            }
        }
        get_character_types(1, testString, 256, wVector, multibyte_codepage, multibyte_locale, 0);
        map_string_by_locale(multibyte_locale, 0x100, testString, 256, lowVector, 256, multibyte_codepage, 0);
        map_string_by_locale(multibyte_locale, 0x200, testString, 256, upVector, 256, multibyte_codepage, 0);
        for (ich = 0; ich < 256; ich++) {
            if (wVector[ich] & 1) {
                multibyte_char_types[ich + 1] |= 0x10;
                case_map_table[ich] = lowVector[ich];
            } else if (wVector[ich] & 2) {
                multibyte_char_types[ich + 1] |= 0x20;
                case_map_table[ich] = upVector[ich];
            } else {
                case_map_table[ich] = 0;
            }
        }
    } else {
        for (ich = 0; ich < 256; ich++) {
            if (ich >= 65 && ich <= 90) {
                multibyte_char_types[ich + 1] |= 0x10;
                case_map_table[ich] = (u8)(ich + 32);
            } else if (ich >= 97 && ich <= 122) {
                multibyte_char_types[ich + 1] |= 0x20;
                case_map_table[ich] = (u8)(ich - 32);
            } else {
                case_map_table[ich] = 0;
            }
        }
    }
}

// fn_00948835 exact
#pragma optimize("s", on)

extern "C" void init_multibyte_once()  // fn_00948835
{
    if (is_termination_done == 0) {
        set_multibyte_codepage(-3);
        is_termination_done = 1;
    }
}

// fn_00948851 exact
#pragma optimize("s", on)
extern "C" void *memset(void *, s32, u32);

extern "C" u8 *copy_multibyte_text_bounded(u8 *dst, u8 *src, u32 n)  // fn_00948851
{
    u8 *start = dst;
    if (is_multibyte_codepage == 0) {
        return (u8 *)copy_text_padded((char *)dst, (char *)src, n);
    }
    while (n != 0) {
        n--;
        if (multibyte_char_types[*src + 1] & 4) {
            *dst++ = *src++;
            if (n == 0) {
                dst[-1] = 0;
                break;
            }
            n--;
            if ((*dst++ = *src++) == 0) {
                dst[-2] = 0;
                break;
            }
        } else if ((*dst++ = *src++) == 0) {
            break;
        }
    }
    while (n--) {
        *dst++ = 0;
    }
    return start;
}

// fn_009488e0 plays
extern "C" u32 measure_text(char *text)  // fn_009488e0
{
    s32 scan_pos;
    s32 next_word_position;
    s32 byte_position;
    u32 word_bits;
    scan_pos = (s32)text;
    byte_position = (s32)text;
    if (((s32)text & 3) != 0) {
        do {
            scan_pos = byte_position + 1;
            if (*(s8 *)byte_position == 0) {
                return scan_pos - (s32)text - 1;
            }
            byte_position = scan_pos;
        } while ((scan_pos & 3) != 0);
    }
    while (1) {
        next_word_position = scan_pos + 4;
        if (((~*(s32 *)scan_pos ^ *(s32 *)scan_pos + 0x7efefeff) & 0x81010100u) != 0) {
            word_bits = *(u32 *)scan_pos;
            if ((s8)word_bits != 0) {
                if ((s8)(word_bits >> 8) != 0) {
                    if ((word_bits & 0xff0000) != 0) {
                        scan_pos = next_word_position;
                        if ((word_bits & 0xff000000u) != 0) {
                            scan_pos = next_word_position;
                        } else {
                            break;
                        }
                    } else {
                        return next_word_position - (s32)text - 2;
                    }
                } else {
                    return next_word_position - (s32)text - 3;
                }
            } else {
                return scan_pos - (s32)text;
            }
        } else {
            scan_pos = next_word_position;
        }
    }
    return scan_pos - (s32)text - 1;
}

// fn_0094895b exact
#pragma optimize("s", on)

extern "C" u32 call_new_handler(s32 value)  // fn_0094895b
{
    s32 new_handler = out_of_memory_handler;
    if (new_handler != 0 && ((s32 (*)(s32))new_handler)(value) != 0) {
        return 1;
    }
    return 0;
}

// fn_00948976 exact
#pragma optimize("s", on)

extern "C" void get_linker_version(s32 value)  // fn_00948976
{
    s8 *pointer;
    *(s32 *)value = 0;
    s32 module_base = (*(s32 (__stdcall **)(s32))get_module_handle)(0);
    if (*(s16 *)module_base == 0x5a4d) {
        s32 header_offset = *(s32 *)(module_base + 60);
        if (header_offset != 0) {
            pointer = (s8 *)(module_base + header_offset);
            *(s8 *)value = pointer[26];
            *(s8 *)(value + 1) = pointer[27];
        }
    }
}

// fn_009489a3 exact
#pragma optimize("s", on)
extern "C" u8 get_module_file_name_import[];  // g_0096711c
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    s32 find_character_in_text(s32, s32) throw();  // fn_00946540
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

extern "C" u32 choose_heap_kind()  // fn_009489a3
{
    char text[4240];
    char path_buffer_2[260];
    u8 version_info[148];
    s32 value;
    s32 result;
    char *separator_pos;
    s8 *count;
    char *text_start;
    char *count_2;
    char *count_3;
    *(s32 *)version_info = 148;
    if ((*(s32 (__stdcall **)(s32))get_version_details_import)((u32)version_info) != 0 && *(s32 *)&version_info[16] == 2 && *(u32 *)&version_info[4] >= 5) {
        result = 1;
    } else {
        if ((*(s32 (__stdcall **)(s32, s32, s32))get_environment_variable_import)((u32)heap_select_variable_name, (u32)text, 0x1090) != 0) {
            count_3 = text;
            if (text[0] != 0) {
                do {
                    s8 char_upper = *count_3;
                    if (char_upper >= 97 && char_upper <= 122) {
                        *count_3 = char_upper - 32;
                    }
                    count_3++;
                } while (*count_3 != 0);
            }
            if (here::compare_text_prefix((u32)selected_heap_variable_name, (u32)text, 22) == 0) {
                text_start = text;
            } else {
                (*(void (__stdcall **)(s32, s32, s32))get_module_file_name_import)(0, (u32)path_buffer_2, 260);
                count_2 = path_buffer_2;
                if (path_buffer_2[0] != 0) {
                    do {
                        s8 value_3 = *count_2;
                        if (value_3 >= 97 && value_3 <= 122) {
                            *count_2 = value_3 - 32;
                        }
                        count_2++;
                    } while (*count_2 != 0);
                }
                text_start = (char *)here::find_substring((u32)text, (u32)path_buffer_2);
            }
            if (text_start != 0) {
                separator_pos = (char *)here::find_character_in_text((s32)text_start, 44);
                if (separator_pos != 0) {
                    s32 digits_start = (s32)(separator_pos + 1);
                    count = (s8 *)digits_start;
                    if (*(s8 *)digits_start != 0) {
                        do {
                            if (*count == 59) {
                                *count = 0;
                            } else {
                                count++;
                            }
                        } while (*count != 0);
                    }
                    result = convert_text_to_unsigned(digits_start, 0, 10);
                    if (result == 2 || result == 3 || result == 1) {
                        return result;
                    }
                }
            }
        }
        get_linker_version((u32)&value);
        result = *(u8 *)&value < 6 ? 2 : 3;
    }
    return result;
}

// fn_00948aeb exact
#pragma optimize("s", on)
extern "C" u8 heap_handle[];  // g_00de4400

extern "C" u32 create_runtime_heap(s32 value)  // fn_00948aeb
{
    s32 value_2;
    s32 heap_memory = (*(s32 (__stdcall **)(s32, s32, s32))create_heap_import)(value == 0, 0x1000, 0);
    *(s32 *)heap_handle = heap_memory;
    if (heap_memory != 0) {
        s32 active_heap_kind_2 = choose_heap_kind();
        active_heap_kind = active_heap_kind_2;
        if (active_heap_kind_2 == 3) {
            value_2 = init_small_block_heap(1016);
        } else {
            if (active_heap_kind_2 != 2) {
                return 1;
            }
            value_2 = create_paragraph_region();
        }
        if (value_2 == 0) {
            (*(void (__stdcall **)(s32))destroy_heap_import)(*(s32 *)heap_handle);
            return 0;
        }
        return 1;
    }
    return 0;
}

// fn_00948b48 exact
#pragma optimize("s", on)
struct G9 {
    u32 entries;
    u32 commit;
    u32 free;
    u8 *data;
    u32 *region;
};
typedef void *(__stdcall *A1)(void *, u32, u32);
typedef void *(__stdcall *R1)(void *, u32, void *, u32);
typedef void *(__stdcall *V1)(void *, u32, u32, u32);
typedef s32 (__stdcall *FR)(void *, u32, void *);
extern "C" A1 heap_allocate_import;  // g_00967154
extern "C" R1 heap_reallocate_import;  // g_00967160
extern "C" V1 virtual_memory_allocate_import;  // g_00967108
extern "C" FR heap_free_import;  // g_0096715c
extern "C" void *heap_handle;  // g_00de4400
extern "C" G9 *small_heap_header_list;  // g_00de43f8
extern "C" s32 small_heap_deferred_header;  // g_00de43f0
extern "C" G9 *small_heap_next_search_header;  // g_00de43ec

extern "C" s32 init_small_block_heap(u32 threshold)  // fn_00948b48
{
    small_heap_header_list = (G9 *)heap_allocate_import(heap_handle, 0, 0x140);
    if (small_heap_header_list == 0) {
        return 0;
    }
    small_block_threshold = threshold;
    small_heap_deferred_header = 0;
    heap_header_count = 0;
    small_heap_next_search_header = small_heap_header_list;
    heap_header_capacity = 16;
    return 1;
}

// fn_00948b90 exact alone
#include "match.h"
#pragma optimize("s", on)

struct G9 {
    u32 entries;
    u32 commit;
    u32 free;
    u8 *data;
    u32 *region;
};
typedef void *(__stdcall *A1)(void *, u32, u32);
typedef void *(__stdcall *R1)(void *, u32, void *, u32);
typedef void *(__stdcall *V1)(void *, u32, u32, u32);
typedef s32 (__stdcall *FR)(void *, u32, void *);
extern "C" A1 heap_allocate_import;  // g_00967154
extern "C" R1 heap_reallocate_import;  // g_00967160
extern "C" V1 virtual_memory_allocate_import;  // g_00967108
extern "C" FR heap_free_import;  // g_0096715c
extern "C" void *heap_handle;  // g_00de4400
extern "C" G9 *small_heap_header_list;  // g_00de43f8
extern "C" s32 heap_header_count;  // g_00de43f4
extern "C" s32 small_heap_deferred_header;  // g_00de43f0
extern "C" G9 *small_heap_next_search_header;  // g_00de43ec
extern "C" s32 heap_header_capacity;  // g_00de43e4
extern "C" u32 small_block_threshold;  // g_00de43fc

extern "C" G9 *find_small_block_region(u8 *p)  // fn_00948b90
{
    G9 *h;
    G9 *end = small_heap_header_list + heap_header_count;
    for (h = small_heap_header_list; h < end; h++) {
        if ((u32)(p - h->data) < 0x100000) {
            return h;
        }
    }
    return 0;
}

// fn_00948bbb exact alone
#include "match.h"
#pragma optimize("s", on)

struct Entry { s32 sizeFront; Entry *next; Entry *prev; };
struct ListHead { Entry *next; Entry *prev; };
struct Group { s32 cntEntries; ListHead listHead[64]; };
struct Region {
    s32 indGroupUse;
    char cnt[64];
    u32 hi[32];
    u32 lo[32];
    Group grp[32];
};
struct Header {
    u32 hi;
    u32 lo;
    u32 commit;
    u8 *data;
    Region *region;
};
extern "C" Header *small_heap_deferred_header;  // g_00de43f0
extern "C" Header *small_heap_header_list;  // g_00de43f8
extern "C" Header *small_heap_next_search_header;  // g_00de43ec
extern "C" s32 heap_header_count;  // g_00de43f4
extern "C" s32 heap_defer_group;  // g_00de43e8
extern "C" void *heap_handle;  // g_00de4400
typedef s32 (__stdcall *VF)(void *, u32, u32);
typedef s32 (__stdcall *HF)(void *, u32, void *);
extern "C" __declspec(dllimport) s32 __stdcall VirtualFree(void *, u32, u32);
extern "C" __declspec(dllimport) s32 __stdcall HeapFree(void *, u32, void *);
extern "C" void move_overlapping_bytes(void *, void *, u32);  // fn_0094f0f0
extern "C" Header *add_small_block_region();  // fn_009491ed
extern "C" s32 add_small_block_group(Header *);  // fn_0094929e

extern "C" void free_small_block(Header *header, u8 *alloc)  // fn_00948bbb
{
    Region *region;
    Group *group;
    Entry *head;
    Entry *entry;
    Entry *next;
    Entry *prev;
    u32 indPrev;
    region = header->region;
    u32 offset = alloc - header->data;
    s32 indGroup = offset >> 15;
    group = &region->grp[indGroup];
    entry = (Entry *)(alloc - 4);
    s32 sizeEntry = entry->sizeFront - 1;
    if (sizeEntry & 1) {
        return;
    }
    next = (Entry *)((u8 *)entry + sizeEntry);
    s32 sizeNext = next->sizeFront;
    s32 sizePrev = *(s32 *)((u8 *)entry - 4);
    if (!(sizeNext & 1)) {
        u32 indNext = (sizeNext >> 4) - 1;
        if ((u32)indNext > 63) {
            indNext = 63;
        }
        if (next->next == next->prev) {
            if (indNext < 32) {
                region->hi[indGroup] &= ~(0x80000000UL >> indNext);
                if (--region->cnt[indNext] == 0) {
                    header->hi &= ~(0x80000000UL >> indNext);
                }
            } else {
                region->lo[indGroup] &= ~(0x80000000UL >> (indNext - 32));
                if (--region->cnt[indNext] == 0) {
                    header->lo &= ~(0x80000000UL >> (indNext - 32));
                }
            }
        }
        sizeEntry += sizeNext;
        next->prev->next = next->next;
        next->next->prev = next->prev;
    }
    u32 indEntry = (sizeEntry >> 4) - 1;
    if ((u32)indEntry > 63) {
        indEntry = 63;
    }
    if (!(sizePrev & 1)) {
        prev = (Entry *)((u8 *)entry - sizePrev);
        indPrev = (sizePrev >> 4) - 1;
        if ((u32)indPrev > 63) {
            indPrev = 63;
        }
        sizeEntry += sizePrev;
        indEntry = (sizeEntry >> 4) - 1;
        if ((u32)indEntry > 63) {
            indEntry = 63;
        }
        if (indPrev != indEntry) {
            if (prev->next == prev->prev) {
                if (indPrev < 32) {
                    region->hi[indGroup] &= ~(0x80000000UL >> indPrev);
                    if (--region->cnt[indPrev] == 0) {
                        header->hi &= ~(0x80000000UL >> indPrev);
                    }
                } else {
                    region->lo[indGroup] &= ~(0x80000000UL >> (indPrev - 32));
                    if (--region->cnt[indPrev] == 0) {
                        header->lo &= ~(0x80000000UL >> (indPrev - 32));
                    }
                }
            }
            prev->prev->next = prev->next;
            prev->next->prev = prev->prev;
        }
        entry = prev;
    }
    if (!(!(sizePrev & 1) && indPrev == indEntry)) {
        head = (Entry *)((u8 *)&group->listHead[indEntry] - 4);
        entry->next = head->next;
        entry->prev = head;
        head->next = entry;
        entry->next->prev = entry;
        if (entry->next == entry->prev) {
            if (indEntry < 32) {
                if (region->cnt[indEntry]++ == 0) {
                    header->hi |= 0x80000000UL >> indEntry;
                }
                region->hi[indGroup] |= 0x80000000UL >> indEntry;
            } else {
                if (region->cnt[indEntry]++ == 0) {
                    header->lo |= 0x80000000UL >> (indEntry - 32);
                }
                region->lo[indGroup] |= 0x80000000UL >> (indEntry - 32);
            }
        }
    }
    entry->sizeFront = sizeEntry;
    *(s32 *)((u8 *)entry + sizeEntry - 4) = sizeEntry;
    if (--group->cntEntries == 0) {
        if (small_heap_deferred_header) {
            VirtualFree(small_heap_deferred_header->data + heap_defer_group * 0x8000, 0x8000, 0x4000);
            small_heap_deferred_header->commit |= 0x80000000UL >> heap_defer_group;
            small_heap_deferred_header->region->lo[heap_defer_group] = 0;
            small_heap_deferred_header->region->cnt[63]--;
            if (small_heap_deferred_header->region->cnt[63] == 0) {
                small_heap_deferred_header->lo &= ~1;
            }
            if (small_heap_deferred_header->commit == 0xffffffff) {
                VirtualFree(small_heap_deferred_header->data, 0, 0x8000);
                HeapFree(heap_handle, 0, small_heap_deferred_header->region);
                move_overlapping_bytes(small_heap_deferred_header, small_heap_deferred_header + 1, (u8 *)(small_heap_header_list + heap_header_count) - (u8 *)(small_heap_deferred_header + 1));
                heap_header_count--;
                if (header > small_heap_deferred_header) {
                    header--;
                }
                small_heap_next_search_header = small_heap_header_list;
            }
        }
        small_heap_deferred_header = header;
        heap_defer_group = indGroup;
    }
}

// fn_00948ee4 plays
extern "C" u8 small_heap_next_search_header[];  // g_00de43ec
extern "C" s32 small_heap_deferred_header;  // g_00de43f0
extern "C" s32 small_heap_header_list;  // g_00de43f8
namespace here {
    u32 add_small_block_region() throw();  // fn_009491ed
}

extern "C" char *allocate_small_block(s32 request_size)  // fn_00948ee4
{
    char *result;
    s32 block_address;
    s32 remainder_size;
    s32 block_size;
    s32 *free_entry;
    s32 bucket_number;
    s32 group_address;
    Finance *region;
    s32 *header;
    s32 *header_list;
    u32 rover_address;
    s32 group_index_found;
    s32 *saved_header;
    s32 tagged_size;
    s32 remainder_bucket;
    u32 value_9;
    s8 old_bucket_entries;
    s32 bucket_head_address;
    s32 high_clear_mask;
    s8 high_bucket_entries;
    s32 high_count_address;
    s32 low_clear_mask;
    s8 low_bucket_entries;
    s32 low_count_address;
    s32 group_bucket_bits;
    s32 high_bucket_mask;
    s32 bucket_index;
    s32 low_bucket_mask;
    s32 next_word_address;
    s32 group_word_address;
    s32 wrapped_scan_address;
    s32 header_total;
    s32 committed_scan_address;
    u32 header_list_end;
    s32 suited_scan_address;
    header_total = heap_header_count;
    header_list = (s32 *)small_heap_header_list;
    header_list_end = (u32)header_list + header_total * 20;
    block_size = request_size + 23 & 0xfffffff0u;
    bucket_index = (block_size >> 4) - 1;
    if (bucket_index < 32) {
        low_bucket_mask = 0xffffffffu >> bucket_index;
        high_bucket_mask = -1;
    } else {
        low_bucket_mask = 0;
        high_bucket_mask = 0xffffffffu >> bucket_index - 32;
    }
    rover_address = *(u32 *)small_heap_next_search_header;
    if (rover_address < header_list_end) {
        header = (s32 *)rover_address;
        do {
            if ((header[1] & high_bucket_mask | *header & low_bucket_mask) != 0) {
                break;
            }
            header += 5;
        } while ((u32)header < header_list_end);
    } else {
        header = (s32 *)rover_address;
    }
    if ((u32)header == header_list_end) {
        header = header_list;
        while (1) {
            suited_scan_address = (s32)header;
            if ((u32)header < rover_address) {
                if ((header[1] & high_bucket_mask | *header & low_bucket_mask) == 0) {
                    header += 5;
                } else {
                    suited_scan_address = (s32)header;
                    break;
                }
            } else {
                break;
            }
        }
        if (suited_scan_address == *(s32 *)small_heap_next_search_header) {
            while (1) {
                committed_scan_address = (s32)header;
                if ((u32)header < header_list_end) {
                    if (header[2] == 0) {
                        header += 5;
                    } else {
                        committed_scan_address = (s32)header;
                        break;
                    }
                } else {
                    break;
                }
            }
            if (committed_scan_address == (u32)header_list + header_total * 20) {
                while (1) {
                    wrapped_scan_address = (s32)header_list;
                    if ((u32)header_list < rover_address) {
                        if (header_list[2] == 0) {
                            header_list += 5;
                        } else {
                            wrapped_scan_address = (s32)header_list;
                            break;
                        }
                    } else {
                        break;
                    }
                }
                header = header_list;
                if (wrapped_scan_address == *(s32 *)small_heap_next_search_header) {
                    header = (s32 *)here::add_small_block_region();
                    if (header == 0) {
                        result = 0;
                        return result;
                    }
                }
            }
            ((Finance *)header[4])->club_finance_records = add_small_block_group((s32)header);
            if (((Finance *)header[4])->club_finance_records == -1) {
                result = 0;
                return result;
            }
        }
    }
    *(s32 *)small_heap_next_search_header = (s32)header;
    region = (Finance *)header[4];
    group_index_found = region->club_finance_records;
    if (group_index_found == -1 || (((s32 *)region)[group_index_found + 49] & high_bucket_mask | ((s32 *)region)[group_index_found + 17] & low_bucket_mask) == 0) {
        group_word_address = (s32)&region->group_index;
        if ((region->field_c4 & high_bucket_mask | (s32)region->group_index & low_bucket_mask) == 0) {
            group_index_found = 0;
            while (1) {
                group_index_found++;
                next_word_address = group_word_address + 4;
                if ((*(s32 *)(group_word_address + 132) & high_bucket_mask | low_bucket_mask & *(s32 *)next_word_address) != 0) {
                    break;
                }
                group_word_address = next_word_address;
            }
        } else {
            group_index_found = 0;
        }
    }
    bucket_number = 0;
    group_address = group_index_found * 516 + (s32)region + 324;
    group_bucket_bits = ((s32 *)region)[group_index_found + 17] & low_bucket_mask;
    if (group_bucket_bits == 0) {
        group_bucket_bits = ((s32 *)region)[group_index_found + 49] & high_bucket_mask;
        bucket_number = 32;
    }
    while (1) {
        if (group_bucket_bits >= 0) {
            group_bucket_bits = group_bucket_bits * 2;
            bucket_number++;
        } else {
            break;
        }
    }
    free_entry = (s32 *)*(s32 *)(group_address + bucket_number * 8 + 4);
    remainder_size = *free_entry - block_size;
    remainder_bucket = (remainder_size >> 4) - 1;
    if (remainder_bucket > 63) {
        remainder_bucket = 63;
    }
    if (remainder_bucket != bucket_number) {
        saved_header = header;
        if (free_entry[1] == free_entry[2]) {
            if (bucket_number < 32) {
                low_count_address = (s32)region + bucket_number + 4;
                low_clear_mask = ~(0x80000000u >> bucket_number);
                ((s32 *)region)[group_index_found + 17] = low_clear_mask & ((s32 *)region)[group_index_found + 17];
                low_bucket_entries = *(s8 *)low_count_address -= 1;
                if (low_bucket_entries == 0) {
                    *header = *header & low_clear_mask;
                }
            } else {
                high_count_address = (s32)region + bucket_number + 4;
                high_clear_mask = ~(0x80000000u >> bucket_number - 32);
                ((s32 *)region)[group_index_found + 49] = ((s32 *)region)[group_index_found + 49] & high_clear_mask;
                high_bucket_entries = *(s8 *)high_count_address -= 1;
                if (high_bucket_entries == 0) {
                    header[1] = header[1] & high_clear_mask;
                }
            }
            saved_header = header;
        }
        *(s32 *)(free_entry[2] + 4) = free_entry[1];
        *(s32 *)(free_entry[1] + 8) = free_entry[2];
        if (remainder_size != 0) {
            bucket_head_address = group_address + remainder_bucket * 8;
            free_entry[1] = *(s32 *)(group_address + remainder_bucket * 8 + 4);
            free_entry[2] = bucket_head_address;
            *(s32 *)(bucket_head_address + 4) = (s32)free_entry;
            *(s32 *)(free_entry[1] + 8) = (s32)free_entry;
            if (free_entry[1] == free_entry[2]) {
                old_bucket_entries = *(s8 *)(remainder_bucket + (s32)region + 4);
                value_9 = (u32)header & 0xffffffu | (u8)old_bucket_entries << 24;
                if (remainder_bucket < 32) {
                    *(s8 *)(remainder_bucket + (s32)region + 4) = old_bucket_entries + 1;
                    if ((s8)(value_9 >> 24) == 0) {
                        *saved_header = *saved_header | 0x80000000u >> remainder_bucket;
                    }
                    ((s32 *)region)[group_index_found + 17] = ((s32 *)region)[group_index_found + 17] | 0x80000000u >> remainder_bucket;
                } else {
                    *(s8 *)(remainder_bucket + (s32)region + 4) = old_bucket_entries + 1;
                    if ((s8)(value_9 >> 24) == 0) {
                        saved_header[1] = saved_header[1] | 0x80000000u >> remainder_bucket - 32;
                    }
                    ((s32 *)region)[group_index_found + 49] = ((s32 *)region)[group_index_found + 49] | 0x80000000u >> remainder_bucket - 32;
                }
            }
            header = saved_header;
        } else {
            header = saved_header;
        }
    }
    if (remainder_size != 0) {
        *free_entry = remainder_size;
        *(s32 *)(remainder_size + (s32)free_entry - 4) = remainder_size;
    }
    block_address = (s32)free_entry + remainder_size;
    tagged_size = block_size + 1;
    *(s32 *)block_address = tagged_size;
    *(s32 *)(block_address + block_size - 4) = tagged_size;
    if ((*(s32 *)group_address)++ == 0 && (u32)header == small_heap_deferred_header && group_index_found == heap_defer_group) {
        small_heap_deferred_header = 0;
    }
    region->club_finance_records = group_index_found;
    result = (char *)(block_address + 4);
    return result;
}

// fn_009491ed exact alone
#include "match.h"
#pragma optimize("s", on)

struct G9 {
    u32 entries;
    u32 commit;
    u32 free;
    u8 *data;
    u32 *region;
};
typedef void *(__stdcall *A1)(void *, u32, u32);
typedef void *(__stdcall *R1)(void *, u32, void *, u32);
typedef void *(__stdcall *V1)(void *, u32, u32, u32);
typedef s32 (__stdcall *FR)(void *, u32, void *);
extern "C" A1 heap_allocate_import;  // g_00967154
extern "C" R1 heap_reallocate_import;  // g_00967160
extern "C" V1 virtual_memory_allocate_import;  // g_00967108
extern "C" FR heap_free_import;  // g_0096715c
extern "C" void *heap_handle;  // g_00de4400
extern "C" G9 *small_heap_header_list;  // g_00de43f8
extern "C" s32 heap_header_count;  // g_00de43f4
extern "C" s32 small_heap_deferred_header;  // g_00de43f0
extern "C" G9 *small_heap_next_search_header;  // g_00de43ec
extern "C" s32 heap_header_capacity;  // g_00de43e4
extern "C" u32 small_block_threshold;  // g_00de43fc

extern "C" G9 *add_small_block_region()  // fn_009491ed
{
    G9 *h;
    if (heap_header_count == heap_header_capacity) {
        h = (G9 *)heap_reallocate_import(heap_handle, 0, small_heap_header_list, (heap_header_capacity + 16) * sizeof(G9));
        if (h == 0) {
            return 0;
        }
        heap_header_capacity += 16;
        small_heap_header_list = h;
    }
    h = small_heap_header_list + heap_header_count;
    h->region = (u32 *)heap_allocate_import(heap_handle, 8, 0x41c4);
    if (h->region == 0) {
        return 0;
    }
    h->data = (u8 *)virtual_memory_allocate_import(0, 0x100000, 0x2000, 4);
    if (h->data == 0) {
        heap_free_import(heap_handle, 0, h->region);
        return 0;
    }
    h->free = 0xffffffff;
    h->entries = 0;
    h->commit = 0;
    heap_header_count++;
    *h->region = 0xffffffff;
    return h;
}

// fn_0094929e exact
#pragma optimize("s", on)
extern "C" u8 virtual_memory_allocate_import[];  // g_00967108

extern "C" u32 add_small_block_group(s32 value)  // fn_0094929e
{
    s32 *pointer;
    s32 *pointer_2;
    s32 *block_base_2;
    s32 heap_base = ((s32 *)value)[4];
    s32 free_map = ((s32 *)value)[2];
    s32 result = 0;
    while (free_map >= 0) {
        free_map <<= 1;
        result++;
    }
    s32 block_base = result * 516 + heap_base + 324;
    block_base_2 = (s32 *)block_base;
    for (s32 left = 63; left != 0; left--) {
        block_base_2[2] = (s32)block_base_2;
        block_base_2[1] = (s32)block_base_2;
        block_base_2 += 2;
    }
    u32 region_start = result * 0x8000 + ((s32 *)value)[3];
    if ((*(s32 (__stdcall **)(s32, s32, s32, s32))virtual_memory_allocate_import)(region_start, 0x8000, 0x1000, 4) == 0) {
        return -1;
    }
    u32 region_end = region_start + 0x7000;
    if (region_start <= region_end) {
        pointer_2 = (s32 *)(region_start + 16);
        do {
            pointer_2[-2] = -1;
            pointer_2[1019] = -1;
            pointer_2[-1] = 4080;
            *pointer_2 = (s32)(pointer_2 + 1023);
            pointer_2[1] = (s32)(pointer_2 - 1025);
            pointer_2[1018] = 4080;
            pointer_2 += 1024;
        } while ((u32)(pointer_2 - 4) <= region_end);
    }
    s32 block_header = region_start + 12;
    pointer = (s32 *)(block_base + 504);
    pointer[1] = block_header;
    *(s32 *)(block_header + 8) = (s32)pointer;
    s32 value_8 = region_end + 12;
    pointer[2] = value_8;
    *(s32 *)(value_8 + 4) = (s32)pointer;
    ((s32 *)heap_base)[result + 17] = 0;
    ((s32 *)heap_base)[result + 49] = 1;
    s8 alloc_count = *(s8 *)(heap_base + 67);
    *(s8 *)(heap_base + 67) = alloc_count + 1;
    if (alloc_count == 0) {
        ((s32 *)value)[1] = ((s32 *)value)[1] | 1;
    }
    ((s32 *)value)[2] = ((s32 *)value)[2] & ~(0x80000000u >> result);
    return result;
}

// fn_00949399 plays
struct Free {
    s32 size;
    Free *next;
    Free *previous;
};
struct OwnList {
    s32 unused;
    Free *next;
    Free *previous;
};
struct Lists {
    s32 used;
    u8 count[64];               /* how many groups' lists hold blocks of this size */
    u32 low[32];                /* of each group: which of the first 32 sizes it has, */
    u32 high[32];               /* and which of the others */
};
struct Region {
    u32 low;                    /* the same of the whole region */
    u32 high;
    u32 unused;
    u32 memory;
    u32 lists;
};
/* Makes a block of the small-block heap larger or smaller where it lies. 0: there is no room behind it.
   A region has up to 32 groups of 32 KB. Each group keeps its free blocks in 64 lists by size, and bits say which lists have any.
   A block has its size in front and behind it, plus 1 while it is in use. */
static inline s32 list_of(s32 size)
{
    u32 n = (size >> 4) - 1;
    return n > 63 ? 63 : n;
}
static void take(Region *region, Lists *lists, s32 group, Free *block, s32 n)
{
    if (block->next == block->previous) {       /* the last of its list */
        if (n < 32) {
            u32 bit = 0x80000000 >> n;
            lists->low[group] &= ~bit;
            if (--lists->count[n] == 0) {
                region->low &= ~bit;
            }
        } else {
            u32 bit = 0x80000000 >> (n - 32);
            lists->high[group] &= ~bit;
            if (--lists->count[n] == 0) {
                region->high &= ~bit;
            }
        }
    }
    block->previous->next = block->next;
    block->next->previous = block->previous;
}
static void put(Region *region, Lists *lists, s32 group, Free *block, s32 n)
{
    Free *list = (Free *)((u32)lists + 0x144 + group * 0x204 + n * 8);
    block->next = list->next;
    block->previous = list;
    list->next = block;
    block->next->previous = block;
    if (block->next == block->previous) {       /* the first of its list */
        u8 before = lists->count[n]++;
        if (n < 32) {
            u32 bit = 0x80000000 >> n;
            if (before == 0) {
                region->low |= bit;
            }
            lists->low[group] |= bit;
        } else {
            u32 bit = 0x80000000 >> (n - 32);
            if (before == 0) {
                region->high |= bit;
            }
            lists->high[group] |= bit;
        }
    }
}

extern "C" s32 fn_00949399(Region *region, u32 at, s32 wanted)
{
    Lists *lists = (Lists *)region->lists;
    s32 size = wanted + 23 & ~15;
    s32 group = at - region->memory >> 15;
    s32 now = *(s32 *)(at - 4) - 1;
    Free *behind = (Free *)(at + now - 4);
    s32 free = behind->size;
    if (size > now) {
        if ((free & 1) != 0 || size > now + free) {
            return 0;
        }
        take(region, lists, group, behind, list_of(free));
        s32 rest = free + now - size;
        if (rest > 0) {
            Free *block = (Free *)(at + size - 4);
            put(region, lists, group, block, list_of(rest));
            block->size = rest;
            *(s32 *)((u32)block + rest - 4) = rest;
        }
        *(s32 *)(at - 4) = size + 1;
        *(s32 *)(at + size - 8) = size + 1;
    } else if (size < now) {
        s32 rest = now - size;
        *(s32 *)(at - 4) = size + 1;
        Free *block = (Free *)(at + size - 4);
        *(s32 *)((u32)block - 4) = size + 1;
        if ((free & 1) == 0) {
            take(region, lists, group, behind, list_of(free));
            rest += free;
        }
        put(region, lists, group, block, list_of(rest));
        block->size = rest;
        *(s32 *)((u32)block + rest - 4) = rest;
    }
    return 1;
}

// fn_0094968f exact
#pragma optimize("s", on)
extern "C" u8 virtual_memory_allocate_import[];  // g_00967108
extern "C" u8 heap_allocate_import[];  // g_00967154
extern "C" u8 heap_free_import[];  // g_0096715c
extern "C" u8 heap_handle[];  // g_00de4400

extern "C" u32 create_paragraph_region()  // fn_0094968f
{
    char **small_heap_list_2;
    Club *name;
    if (static_heap_region_base == -1) {
        small_heap_list_2 = (char **)small_heap_list;
    } else {
        small_heap_list_2 = (char **)(*(s32 (__stdcall **)(s32, s32, s32))heap_allocate_import)(*(s32 *)heap_handle, 0, 0x2020);
        if (small_heap_list_2 == 0) {
            return 0;
        }
    }
    s32 allocator = *(s32 *)virtual_memory_allocate_import;
    u32 heap_base = ((u32 (__stdcall *)(s32, s32, s32, s32))allocator)(0, 0x400000, 0x2000, 4);
    if (heap_base != 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))allocator)(heap_base, 0x10000, 0x1000, 4) != 0) {
            if ((s32)small_heap_list_2 == (u32)small_heap_list) {
                if (*(s32 *)small_heap_list == 0) {
                    *(s32 *)small_heap_list = (u32)small_heap_list;
                }
                if (small_heap_rover == 0) {
                    small_heap_rover = small_heap_list;
                }
            } else {
                *small_heap_list_2 = small_heap_list;
                small_heap_list_2[1] = small_heap_rover;
                small_heap_rover = (char *)small_heap_list_2;
                *(s32 *)small_heap_list_2[1] = (s32)small_heap_list_2;
            }
            small_heap_list_2[5] = (char *)(heap_base + 0x400000);
            name = (Club *)(small_heap_list_2 + 6);
            small_heap_list_2[3] = (char *)(small_heap_list_2 + 38);
            small_heap_list_2[4] = (char *)heap_base;
            small_heap_list_2[2] = (char *)name;
            s32 count = 0;
            do {
                name->id = count < 16 ? 240 : -1;
                s32 name_2 = (s32)name->name;
                *(s32 *)name_2 = 241;
                count++;
                name = (Club *)&name->name[4];
            } while (count < 1024);
            fill_bytes((u8 *)heap_base, 0, 0x10000);
            while (heap_base < (u32)(small_heap_list_2[4] + 65536)) {
                *(s8 *)(heap_base + 248) = -1;
                *(s32 *)heap_base = heap_base + 8;
                *(s32 *)(heap_base + 4) = 240;
                heap_base += 0x1000;
            }
            return (u32)small_heap_list_2;
        }
        (*(void (__stdcall **)(s32, s32, s32))virtual_free)(heap_base, 0, 0x8000);
    }
    if ((s32)small_heap_list_2 != (u32)small_heap_list) {
        (*(void (__stdcall **)(s32, s32, s32))heap_free_import)(*(s32 *)heap_handle, 0, (s32)small_heap_list_2);
    }
    return 0;
}

// fn_009497d3 exact
#pragma optimize("s", on)
extern "C" u8 heap_free_import[];  // g_0096715c
extern "C" u8 heap_handle[];  // g_00de4400

extern "C" u32 release_paragraph_region(s32 small_heap_list_2)  // fn_009497d3
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)(*(s32 (__stdcall **)(s32, s32, s32))virtual_free)((s32)((Preferences *)small_heap_list_2)->disliked_clubs[0], 0, 0x8000);
    if ((s32)small_heap_search_rover == small_heap_list_2) {
        preferences_2 = (Preferences *)((Preferences *)small_heap_list_2)->favourite_clubs[0];
        small_heap_search_rover = preferences_2;
    }
    if (small_heap_list_2 != (u32)small_heap_list) {
        ((Preferences *)small_heap_list_2)->favourite_clubs[0]->id = ((Preferences *)small_heap_list_2)->id;
        *(s32 *)(((Preferences *)small_heap_list_2)->id + 4) = (s32)((Preferences *)small_heap_list_2)->favourite_clubs[0];
        return (*(s32 (__stdcall **)(s32, s32, s32))heap_free_import)(*(s32 *)heap_handle, 0, small_heap_list_2);
    }
    static_heap_region_base = -1;
    return (u32)preferences_2;
}

// fn_00949829 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 virtual_free[];  // g_0096710c
extern "C" u8 small_heap_rover[];  // g_00ad6d5c
extern "C" u8 old_heap_free_page_count[];  // g_00de3010
extern "C" void release_paragraph_region(s32);  // fn_009497d3

extern "C" void decommit_unused_pages(s32 count)  // fn_00949829
{
    s32 *preg;
    s32 *cur;
    u32 *pent;
    preg = *(s32 **)small_heap_rover;
    do {
        if (preg[4] != -1) {
            s32 decommitted = 0;
            pent = (u32 *)((u8 *)preg + 0x2010);
            for (s32 off = 0x3ff000; off >= 0; off -= 0x1000, pent -= 2) {
                if (*pent == 240) {
                    if ((*(s32 (__stdcall **)(s32, s32, s32))virtual_free)(off + preg[4], 0x1000, 0x4000)) {
                        *pent = 0xffffffff;
                        --*(s32 *)old_heap_free_page_count;
                        if (preg[3] == 0 || (u32)preg[3] > (u32)pent) {
                            preg[3] = (s32)pent;
                        }
                        decommitted++;
                        if (--count == 0) {
                            break;
                        }
                    }
                }
            }
            cur = preg;
            preg = (s32 *)preg[1];
            if (decommitted && cur[6] == -1) {
                s32 *p = cur + 8;
                s32 page = 1;
                while (page < 1024) {
                    if (*p != -1) break;
                    page++;
                    p += 2;
                }
                if (page == 1024) {
                    release_paragraph_region((s32)cur);
                }
            }
        }
    } while (preg != *(s32 **)small_heap_rover && count > 0);
}

// fn_009498eb exact
#pragma optimize("s", on)

extern "C" u32 find_paragraph_block(s32 address, s32 list_out, s32 page_out)  // fn_009498eb
{
    s32 *small_heap_list_2 = (s32 *)small_heap_list;
    while (address <= (u32)small_heap_list_2[4] || address >= (u32)small_heap_list_2[5]) {
        small_heap_list_2 = (s32 *)small_heap_list_2[0];
        if ((s32)small_heap_list_2 == (u32)small_heap_list) {
            return 0;
        }
    }
    if ((s8)(address & 15) == 0 && (u32)(address & 4095) >= 256) {
        *(s32 *)list_out = (s32)small_heap_list_2;
        s32 page_address = address & 0xfffff000u;
        *(s32 *)page_out = page_address;
        return (address - page_address - 256 >> 4) + page_address + 8;
    }
    return 0;
}

// fn_00949942 exact
#pragma optimize("s", on)
namespace here {
    s32 decommit_unused_pages(s32) throw();  // fn_00949829
}

extern "C" u32 free_paragraph_block(s32 table_base, s32 page_address, s32 byte_source)  // fn_00949942
{
    s32 *result;
    result = (s32 *)(table_base + (page_address - *(s32 *)(table_base + 16) >> 12) * 8 + 24);
    *result += *(u8 *)byte_source;
    *(s8 *)byte_source = 0;
    result[1] = 241;
    if (*result == 240) {
        old_heap_free_page_count++;
        if (old_heap_free_page_count == 32) {
            return here::decommit_unused_pages(16);
        }
    }
    return (u32)result;
}

// fn_00949987 plays alone
#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall VirtualAlloc(s32, s32, s32, s32);
extern "C" u8 small_heap_list[];
extern "C" s32 small_heap_search_rover;
extern "C" s32 create_paragraph_region();  // fn_0094968f
extern "C" s32 allocate_block_in_page(s32, s32, s32);  // fn_00949b8f
extern "C" void fill_bytes(s32, s32, s32);  // fn_0094a640

extern "C" u32 allocate_paragraph_block(s32 paragraphs)  // fn_00949987
{
    s32 result;
    s32 first_page;
    s32 new_region;
    s32 new_pages;
    s32 open_region;
    s32 free_map_entry;
    s32 next_free_block;
    u32 page_map_entry;
    u32 map_end;
    s32 count;
    s32 page_cursor;
    s32 commit_size;
    s32 map_scan;
    u32 map_entry;
    s32 region;
    u32 first_map_entry;
    s32 wrapped_free_paragraphs;
    s32 wrapped_page_address;
    s32 free_paragraphs;
    s32 page_address;
    s32 region_data_base;
    region = small_heap_search_rover;
    while (1) {
        region_data_base = *(s32 *)(region + 16);
        if (region_data_base != -1) {
            map_entry = *(s32 *)(region + 8);
            page_address = (map_entry - region - 24 >> 3) * 0x1000 + region_data_base;
            if (map_entry < (u32)(region + 0x2018)) {
                do {
                    free_paragraphs = *(s32 *)map_entry;
                    if (free_paragraphs >= paragraphs && *(u32 *)(map_entry + 4) > (u32)paragraphs) {
                        result = allocate_block_in_page(page_address, free_paragraphs, paragraphs);
                        if (result == 0) {
                            *(s32 *)(map_entry + 4) = paragraphs;
                        } else {
                            small_heap_search_rover = region;
                            *(s32 *)map_entry -= paragraphs;
                            *(s32 *)(region + 8) = map_entry;
                            return result;
                        }
                    }
                    map_entry += 8;
                    page_address += 0x1000;
                } while (map_entry < (u32)(region + 0x2018));
            }
            first_map_entry = *(u32 *)(region + 8);
            wrapped_page_address = *(s32 *)(region + 16);
            map_entry = region + 24;
            if (map_entry < first_map_entry) {
                do {
                    wrapped_free_paragraphs = *(s32 *)map_entry;
                    if (wrapped_free_paragraphs >= paragraphs && *(u32 *)(map_entry + 4) > (u32)paragraphs) {
                        result = allocate_block_in_page(wrapped_page_address, wrapped_free_paragraphs, paragraphs);
                        if (result == 0) {
                            *(s32 *)(map_entry + 4) = paragraphs;
                        } else {
                            small_heap_search_rover = region;
                            *(s32 *)map_entry -= paragraphs;
                            *(s32 *)(region + 8) = map_entry;
                            return result;
                        }
                    }
                    wrapped_page_address += 0x1000;
                    map_entry += 8;
                } while (map_entry < first_map_entry);
            }
        }
        region = *(s32 *)region;
        if (region == small_heap_search_rover) {
            open_region = (u32)small_heap_list;
            while (*(s32 *)(open_region + 16) == -1 || *(s32 *)(open_region + 12) == 0) {
                open_region = *(s32 *)open_region;
                if (open_region == (u32)small_heap_list) {
                    new_region = create_paragraph_region();
                    if (new_region != 0) {
                        first_page = *(s32 *)(new_region + 16);
                        *(s8 *)(first_page + 8) = paragraphs;
                        next_free_block = first_page + paragraphs + 8;
                        small_heap_search_rover = new_region;
                        *(s32 *)first_page = next_free_block;
                        *(s32 *)(first_page + 4) = -paragraphs + 240;
                        *(s32 *)(new_region + 24) -= (u8)paragraphs;
                        result = first_page + 256;
                        return result;
                    }
                    result = 0;
                    return result;
                }
            }
            free_map_entry = *(s32 *)(open_region + 12);
            new_pages = (free_map_entry - open_region - 24 >> 3) * 0x1000 + *(s32 *)(open_region + 16);
            map_scan = free_map_entry;
            if (*(s32 *)free_map_entry == -1) {
                count = 0;
                do {
                    if (count >= 16) {
                        break;
                    }
                    map_scan += 8;
                    count++;
                } while (*(s32 *)map_scan == -1);
            } else {
                count = 0;
            }
            commit_size = count * 0x1000;
            if (VirtualAlloc(new_pages, commit_size, 0x1000, 4) == new_pages) {
                fill_bytes(new_pages, commit_size, 0);
                page_map_entry = free_map_entry;
                if (count > 0) {
                    page_cursor = new_pages + 4;
                    page_map_entry = free_map_entry;
                    do {
                        *(s8 *)(page_cursor + 244) = -1;
                        *(s32 *)(page_cursor - 4) = page_cursor + 4;
                        *(s32 *)page_cursor = 240;
                        *(s32 *)page_map_entry = 240;
                        *(s32 *)(page_map_entry + 4) = 241;
                        page_cursor += 0x1000;
                        page_map_entry += 8;
                        count--;
                    } while (count != 0);
                }
                small_heap_search_rover = open_region;
                map_end = open_region + 0x2018;
                while (page_map_entry < map_end && *(s32 *)page_map_entry != -1) {
                    page_map_entry += 8;
                }
                *(s32 *)(open_region + 12) = page_map_entry < map_end ? page_map_entry : 0;
                *(s8 *)(new_pages + 8) = paragraphs;
                *(s32 *)(open_region + 8) = free_map_entry;
                *(s32 *)free_map_entry -= paragraphs;
                *(s32 *)(new_pages + 4) -= paragraphs;
                result = new_pages + 256;
                *(s32 *)new_pages = new_pages + paragraphs + 8;
                return result;
            }
            result = 0;
            return result;
        }
    }
}

// fn_00949b8f plays
extern "C" char *allocate_block_in_page(s32 page, u32 free_units, u32 size)  // fn_00949b8f
{
    s32 result;
    s32 entry_plus_eight;
    u32 wrap_entry;
    u8 run_length;
    s8 *wrap_run_end;
    s32 scan_entry;
    u8 used_length;
    s8 *free_run_end;
    u32 starter_entry;
    u32 starter_free_length;
    u32 wrap_run_length;
    u32 wrap_after_block;
    u32 block_limit;
    u32 free_run_length;
    u32 after_block;
    u32 next_starter;
    starter_free_length = *(u32 *)(page + 4);
    starter_entry = *(u32 *)page;
    block_limit = page + 248;
    if (starter_free_length >= size) {
        next_starter = starter_entry + size;
        *(s8 *)starter_entry = size;
        if (next_starter < block_limit) {
            *(s32 *)page += size;
            *(s32 *)(page + 4) -= size;
        } else {
            *(s32 *)(page + 4) = 0;
            *(s32 *)page = page + 8;
        }
        entry_plus_eight = starter_entry + 8;
    } else {
        scan_entry = starter_free_length + starter_entry;
        if (*(s8 *)scan_entry == 0) {
            scan_entry = starter_entry;
        }
        if (scan_entry + size < block_limit) {
            do {
                used_length = *(u8 *)scan_entry;
                if (used_length == 0) {
                    free_run_length = 1;
                    free_run_end = (s8 *)(scan_entry + 1);
                    while (1) {
                        if (*free_run_end == 0) {
                            free_run_end++;
                            free_run_length++;
                        } else {
                            break;
                        }
                    }
                    if (free_run_length < size) {
                        if (scan_entry == starter_entry) {
                            *(s32 *)(page + 4) = free_run_length;
                        } else {
                            free_units -= free_run_length;
                            if (free_units < size) {
                                result = 0;
                                return (char *)result;
                            }
                        }
                        scan_entry = (s32)free_run_end;
                    } else {
                        after_block = scan_entry + size;
                        if (after_block < block_limit) {
                            *(s32 *)page = after_block;
                            *(s32 *)(page + 4) = free_run_length - size;
                        } else {
                            *(s32 *)(page + 4) = 0;
                            *(s32 *)page = page + 8;
                        }
                        *(s8 *)scan_entry = size;
                        entry_plus_eight = scan_entry + 8;
                        result = entry_plus_eight * 16 - page * 15;
                        return (char *)result;
                    }
                } else {
                    scan_entry += used_length;
                }
            } while (scan_entry + size < block_limit);
        }
        wrap_entry = page + 8;
        while (1) {
            if (wrap_entry < starter_entry && wrap_entry + size < block_limit) {
                run_length = *(u8 *)wrap_entry;
                if (run_length == 0) {
                    wrap_run_length = 1;
                    wrap_run_end = (s8 *)(wrap_entry + 1);
                    while (1) {
                        if (*wrap_run_end == 0) {
                            wrap_run_end++;
                            wrap_run_length++;
                        } else {
                            break;
                        }
                    }
                    if (wrap_run_length < size) {
                        free_units -= wrap_run_length;
                        if (free_units >= size) {
                            wrap_entry = (u32)wrap_run_end;
                        } else {
                            break;
                        }
                    } else {
                        wrap_after_block = wrap_entry + size;
                        if (wrap_after_block < block_limit) {
                            *(s32 *)page = wrap_after_block;
                            *(s32 *)(page + 4) = wrap_run_length - size;
                        } else {
                            *(s32 *)(page + 4) = 0;
                            *(s32 *)page = page + 8;
                        }
                        *(s8 *)wrap_entry = size;
                        entry_plus_eight = wrap_entry + 8;
                        result = entry_plus_eight * 16 - page * 15;
                        return (char *)result;
                    }
                } else {
                    wrap_entry += run_length;
                }
            } else {
                break;
            }
        }
        ;
        result = 0;
        return (char *)result;
    }

    result = entry_plus_eight * 16 - page * 15;
    return (char *)result;
}

// fn_00949cb3 exact
#pragma optimize("s", on)
struct Ent { s32 free; s32 size; };
struct Reg { u8 pad[16]; u8 *data; s32 x; Ent map[1]; };
struct Page { u8 *next; s32 avail; };

extern "C" s32 resize_paragraph_block(Reg *reg, Page *page, u8 *block, u32 size)  // fn_00949cb3
{
    s32 ret = 0;
    Ent *e = &reg->map[((u8 *)page - reg->data) >> 12];
    u32 old = *block;
    if (old > size) {
        *block = (u8)size;
        e->free += old - size;
        e->size = 0xf1;
        ret = 1;
    } else if (old < size) {
        if ((u8 *)page + 0xf8 >= (block + size)) {
            u8 *p = block + old;
            while (p < (block + size) && *p == 0) {
                p++;
            }
            if (p == (block + size)) {
                *block = (u8)size;
                if (block <= page->next && (block + size) > page->next) {
                    if ((block + size) < (u8 *)page + 0xf8) {
                        s32 n = 0;
                        page->next = block + size;
                        while (*(n + (block + size)) == 0) {
                            n++;
                        }
                        page->avail = n;
                    } else {
                        page->avail = 0;
                        page->next = (u8 *)page + 8;
                    }
                }
                e->free -= size - old;
                ret = 1;
            }
        }
    }
    return ret;
}

// fn_00949d5c exact
#pragma optimize("s", on)
typedef s32 (*FWD)(void *, void *, void *, void *, void *, s32, void *, u32);
struct TI { s32 a; s32 b; FWD forward; };
struct Rec {
    u32 code;
    u8 flags;
    u8 pad[15];
    u32 magic;
    u32 q;
    TI *ti;
};
struct Info { u32 magic; s32 maxState; s32 u; s32 nTry; };
namespace here {
    void find_catch_block(Rec *, void *, void *, void *, Info *, u8, s32, void *) throw();  // fn_00949df7
    void unwind_frame_states(void *, void *, Info *, s32) throw();  // fn_0094a0a3
}

extern "C" s32 dispatch_language_exception(Rec *rec, void *frame, void *ctx, void *disp, Info *info, s32 a, void *b, u8 c)  // fn_00949d5c
{
    if (info->magic != 0x19930520) {
        report_inconsistent_exception_tables();
    }
    if (rec->flags & 0x66) {
        if (info->maxState != 0 && a == 0) {
            here::unwind_frame_states(frame, disp, info, -1);
        }
    } else if (info->nTry != 0) {
        if (rec->code == 0xe06d7363 && rec->magic > 0x19930520 && rec->ti->forward != 0) {
            return rec->ti->forward(rec, frame, ctx, disp, info, a, b, c);
        }
        here::find_catch_block(rec, frame, ctx, disp, info, c, a, b);
    }
    return 1;
}

// fn_00949df7 plays alone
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
extern "C" void report_inconsistent_exception_tables();                  /* the tables are wrong */
extern "C" void run_terminate_handler();                  /* terminate */
extern "C" s32 is_memory_readable(void *, s32);        /* whether memory can be read */
extern "C" Range *find_try_block_range(u32, u32, s32, u32 *, u32 *);  // fn_00945161
extern "C" s32 does_catch_match_type(Block *, u32, u32 *);        /* whether the block takes that type */
extern "C" void enter_catch_block(Exception *, u32, u32, u32, u32, Block *, u32, Range *, u32, u32, u32);  // fn_0094a141
extern "C" void destroy_thrown_object(Exception *, s32);  // fn_0094a4b6
extern "C" void find_catch_for_foreign_exception(Exception *, u32, u32, u32, u32, s32, u32, u32);  // fn_00949f9e

static inline s32 thrown_by_cpp(Exception *e)
{
    return e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520;
}

extern "C" void fn_00949df7(Exception *e, u32 frame, u32 context, u32 dispatcher, u32 function, s8 only_clean, u32 depth, u32 marker)
{
    s8 again = 0;
    s32 state = *(s32 *)(frame + 8);
    if (state < -1 || state >= *(s32 *)(function + 4)) {
        report_inconsistent_exception_tables();
    }
    if (thrown_by_cpp(e) && e->type == 0) {     /* `throw;` */
        if (g_00de3014 == 0) {
            return;
        }
        e = g_00de3014;
        context = current_exception_context;
        again = 1;
        if (is_memory_readable(e, 1) == 0) {
            report_inconsistent_exception_tables();
        }
        if (thrown_by_cpp(e) && e->type == 0) {
            report_inconsistent_exception_tables();
        }
    }
    if (!thrown_by_cpp(e)) {
        if (only_clean != 0) {
            run_terminate_handler();
            return;
        }
        find_catch_for_foreign_exception(e, frame, context, dispatcher, function, state, depth, marker);
        return;
    }
    u32 at;
    u32 end;
    Range *range = find_try_block_range(function, depth, state, &at, &end);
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
                if (does_catch_match_type(block, *type, e->type) != 0) {
                    enter_catch_block(e, frame, context, dispatcher, function, block, *type, range, depth, marker, again);
                    goto next;
                }
            }
        }
    next:;
    }
    if (only_clean != 0) {
        destroy_thrown_object(e, 1);
    }
}

// fn_00949f9e exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 structured_exception_translator[];
extern "C" u32 call_exception_translator(s32, s32, s32, s32, s32, s32, s32);  // fn_00945038
extern "C" s32 find_try_block_range(s32, s32, s32, s32, s32);  // fn_00945161
extern "C" void enter_catch_block(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0094a141

extern "C" u32 find_catch_for_foreign_exception(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8)  // fn_00949f9e
{
    s32 local_c;
    s32 try_block_index;
    u32 local_c_2;
    s32 try_block_entry;
    if (*(s32 *)structured_exception_translator == 0 || (local_c_2 = call_exception_translator(value, value_2, value_3, value_4, value_5, value_7, value_8)) == 0) {
        try_block_entry = find_try_block_range(value_5, value_7, value_6, (u32)&try_block_index, (u32)&local_c);
        while (1) {
            local_c_2 = *&try_block_index;
            if (local_c_2 >= *(u32 *)&local_c) {
                break;
            }
            if (value_6 >= *(s32 *)try_block_entry && value_6 <= *(s32 *)(try_block_entry + 4) && (*(s32 *)(*(s32 *)(try_block_entry + 12) * 16 + *(s32 *)(try_block_entry + 16) - 12) == 0 || *(s8 *)(*(s32 *)(*(s32 *)(try_block_entry + 12) * 16 + *(s32 *)(try_block_entry + 16) - 12) + 8) == 0)) {
                enter_catch_block(value, value_2, value_3, value_4, value_5, *(s32 *)(try_block_entry + 12) * 16 + *(s32 *)(try_block_entry + 16) - 16, 0, try_block_entry, value_7, value_8, 1);
            }
            *&try_block_index += 1;
            try_block_entry += 20;
        }
    }
    return local_c_2;
}

// fn_0094a046 exact
#pragma optimize("s", on)

extern "C" u32 does_catch_match_type(u32 a, u32 b, u32 value)  // fn_0094a046
{
    u32 x = *(u32 *)(a + 4);
    if (x == 0 || *(u8 *)(x + 8) == 0) {
        return 1;
    }
    u32 y = *(u32 *)(b + 4);
    if ((x == y || compare_text_bytes((char *)(x + 8), (char *)(y + 8)) == 0) && (!(*(u8 *)b & 2) || (*(u8 *)a & 8)) && (!(*(u32 *)value & 1) || (*(u8 *)a & 1)) && (!(*(u32 *)value & 2) || (*(u8 *)a & 2))) {
        return 1;
    }
    return 0;
}

// fn_0094a0a3 plays alone
#include "match.h"
/* Destroys what a function has made, from its present state back to `target`. */
#include <excpt.h>
struct Step {
    s32 before;                                 /* the state that this one came from */
    u32 clean;                                  /* what undoes it, or 0 */
};
struct Function {
    u32 magic;
    s32 states;
    Step *steps;
};
struct Frame {
    u32 next;
    u32 handler;
    s32 state;
};
extern "C" void report_inconsistent_exception_tables();                  /* the tables are wrong */
extern "C" u32 __stdcall run_block_on_frame(u32, Frame *, u32);  // fn_0094a540
extern "C" s32 end_if_thrown_by_cpp(u32);  // fn_00946399

extern "C" void unwind_frame_states(Frame *frame, u32 dispatcher, Function *function, s32 target)  // fn_0094a0a3
{
    s32 state = frame->state;
    while (state != target) {
        if (state <= -1 || state >= function->states) {
            report_inconsistent_exception_tables();
        }
        __try {
            if (function->steps[state].clean != 0) {
                run_block_on_frame(function->steps[state].clean, frame, 0x103);
            }
        } __except (end_if_thrown_by_cpp((u32)GetExceptionInformation())) {
        }
        state = function->steps[state].before;
    }
    frame->state = state;
}

// fn_0094a141 plays
extern "C" void __stdcall unwind_frames_for_catch(u32, u32);  // fn_00944f3a
extern "C" void __stdcall resume_after_exception(u32, u32);  // fn_00944ef8
namespace here {
    void unwind_frame_states(u32, u32, u32, s32) throw();  // fn_0094a0a3
    void build_caught_object(u32, u32, u32, u32) throw();  // fn_0094a2f2
}
/* A catch block takes the exception: makes its object, cleans up as far as its `try`, runs it, and goes on where it says. */

extern "C" void enter_catch_block(char *exception, u32 frame, u32 context, u32 dispatcher, u32 function, u32 block, u32 type, s32 *range, u32 depth, u32 marker, u32 again)  // fn_0094a141
{
    if (type != 0) {
        here::build_caught_object((u32)exception, frame, block, type);
    }
    unwind_frames_for_catch(marker != 0 ? marker : frame, (u32)exception);
    here::unwind_frame_states(frame, dispatcher, function, range[0]);
    *(s32 *)(frame + 8) = range[1] + 1;
    u32 target = run_catch_block(exception, frame, context, function, *(u32 *)(block + 12), depth, 0x100);
    if (target != 0) {
        resume_after_exception(target, frame);
    }
}

// fn_0094a1bc plays alone
#include "match.h"
/* Runs a catch block. While it runs, its exception is the present one (`throw;` throws it again); then that is destroyed. */
#include <excpt.h>
extern "C" u32 g_00de3014;                      /* the present exception and its context */
extern "C" u32 current_exception_context;  // g_00de3018
extern "C" u32 run_guarded_catch_block(u32, u32, u32, u32, u32);  // fn_00944fbf
extern "C" s32 is_rethrown(u32);  // fn_0094a2c8
extern "C" void fn_0094a282();                  /* puts back what `kept` holds and destroys the exception, unless the block failed */

extern "C" u32 run_catch_block(u32 *exception, u32 frame, u32 context, u32 function, u32 block, u32 depth, u32 code)  // fn_0094a1bc
{
    volatile struct {
        u32 target;                             /* [ebp - 2ch] */
        u32 stack;
        s32 again;                              /* always 0 here */
        u32 context;
        u32 exception;
    } kept;
    kept.target = block;
    kept.again = 0;
    kept.stack = *(u32 *)(frame - 4);
    kept.exception = g_00de3014;
    kept.context = current_exception_context;
    g_00de3014 = (u32)exception;
    current_exception_context = context;
    __try {
        __try {
            kept.target = run_guarded_catch_block(frame, function, block, depth, code);
        } __except (is_rethrown((u32)GetExceptionInformation())) {
            kept.target = 0;
        }
    } __finally {
        __asm {
            mov esi, frame
            mov edi, exception
            xor ebx, ebx
            call fn_0094a282
        }
    }
    return kept.target;
}

// fn_0094a282 plays alone
#include "match.h"
/* The `__finally` block of fn_0094a1bc: it works on that function's stack frame. */
/* esi is the frame, edi the exception, ebx 0. */
extern "C" u32 current_thrown_exception;  // g_00de3014
extern "C" u32 current_exception_context;  // g_00de3018
extern "C" s32 was_try_left_early();  // fn_00945286
extern "C" void destroy_thrown_object(u32, s32);  // fn_0094a4b6

extern "C" __declspec(naked) void restore_after_catch_block()  // fn_0094a282
{
    __asm {
        mov eax, [ebp - 28h]
        mov [esi - 4], eax
        mov eax, [ebp - 1ch]
        mov current_thrown_exception, eax
        mov eax, [ebp - 20h]
        mov current_exception_context, eax
        cmp dword ptr [edi], 0e06d7363h
        jne done
        cmp dword ptr [edi + 10h], 3
        jne done
        cmp dword ptr [edi + 14h], 19930520h
        jne done
        cmp [ebp - 24h], ebx
        jne done
        cmp [ebp - 2ch], ebx
        je done
        call was_try_left_early
        push eax
        push edi
        call destroy_thrown_object
        add esp, 8
    done:
        ret
    }
}

// fn_0094a2c8 exact alone
#include "match.h"
#pragma optimize("s", on)
struct Exception {
    u32 code;
    u32 flags;
    u32 next;
    u32 address;
    s32 count;
    u32 magic;
    u32 object;
    u32 type;
};

extern "C" s32 is_rethrown(Exception **information)
{
    Exception *e = *information;
    if (e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520 && e->type == 0) {
        return 1;
    }
    return 0;
}

// fn_0094a2f2 plays alone
#include "match.h"
/* Makes the object that a catch block names, out of the one that was thrown. */
#include <excpt.h>
struct Wanted {
    u32 flags;                                  /* 8: a reference */
    u32 type;
    s32 place;                                  /* in the frame of the function */
};
struct Thrown {
    u32 flags;                                  /* 1: no object of a class, 4: its copying needs to know that it is the whole object */
    u32 type;
    u32 shift[3];                               /* where the wanted class lies in it: fn_0094a51d */
    u32 size;
    u32 copy;                                   /* the function that copies it */
};
extern "C" s32 is_memory_readable(u32, s32);           /* whether memory can be read, */
extern "C" s32 is_memory_writable(u32, s32);           /* written, */
extern "C" s32 is_code_address_valid(u32);                /* and called */
extern "C" u32 adjust_object_pointer(u32, u32 *);  // fn_0094a51d
extern "C" void fn_0094f0f0(u32, u32, u32);     /* memmove */
extern "C" void __stdcall call_member_with_virtual_base(u32, u32, u32, s32);  // fn_00944f33
extern "C" void __stdcall call_member_at_address(u32, u32, u32);  // fn_00944f2c
extern "C" void report_inconsistent_exception_tables();                  /* the tables are wrong */
extern "C" void run_terminate_handler();                  /* terminate */

extern "C" void build_caught_object(u32 exception, u32 frame, Wanted *wanted, Thrown *thrown)  // fn_0094a2f2
{
    if (wanted->type == 0 || *(s8 *)(wanted->type + 8) == 0 || wanted->place == 0) {
        return;
    }
    u32 *to = (u32 *)(wanted->place + frame + 12);
    __try {
        u32 object = *(u32 *)(exception + 24);
        if ((wanted->flags & 8) != 0) {
            if (is_memory_readable(object, 1) != 0 && is_memory_writable((u32)to, 1) != 0) {
                *to = object;
                *to = adjust_object_pointer(object, thrown->shift);
            } else {
                report_inconsistent_exception_tables();
            }
        } else if ((thrown->flags & 1) != 0) {
            if (is_memory_readable(object, 1) != 0 && is_memory_writable((u32)to, 1) != 0) {
                fn_0094f0f0((u32)to, *(u32 *)(exception + 24), thrown->size);
                if (thrown->size == 4 && *to != 0) {
                    *to = adjust_object_pointer(*to, thrown->shift);
                }
            } else {
                report_inconsistent_exception_tables();
            }
        } else if (thrown->copy == 0) {
            if (is_memory_readable(object, 1) != 0 && is_memory_writable((u32)to, 1) != 0) {
                fn_0094f0f0((u32)to, adjust_object_pointer(*(u32 *)(exception + 24), thrown->shift), thrown->size);
            } else {
                report_inconsistent_exception_tables();
            }
        } else {
            if (is_memory_readable(object, 1) != 0 && is_memory_writable((u32)to, 1) != 0 && is_code_address_valid(thrown->copy) != 0) {
                if ((thrown->flags & 4) != 0) {
                    call_member_with_virtual_base((u32)to, thrown->copy, adjust_object_pointer(*(u32 *)(exception + 24), thrown->shift), 1);
                } else {
                    call_member_at_address((u32)to, thrown->copy, adjust_object_pointer(*(u32 *)(exception + 24), thrown->shift));
                }
            } else {
                report_inconsistent_exception_tables();
            }
        }
    } __except (1) {
        run_terminate_handler();
    }
}

// fn_0094a4b6 plays
extern "C" void __stdcall call_member_at_address(u32, u32);  // fn_00944f2c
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
/* Destroys the object that was thrown. An exception while it does so ends the program, unless `inside` says that one is wanted. */
/* calls a member function */
/* terminate */

extern "C" void destroy_thrown_object(Exception *e, s8 inside)  // fn_0094a4b6
{
    if (e != 0 && e->type != 0 && e->type[1] != 0) {
        __try {
            call_member_at_address(e->object, e->type[1]);
        } __except (inside != 0) {
            run_terminate_handler();
        }
    }
}

// fn_0094a51d exact
#pragma optimize("s", on)

extern "C" char *adjust_object_pointer(char *text, s32 value)  // fn_0094a51d
{
    char *result;
    s32 vbase_displacement = *(s32 *)(value + 4);
    result = (char *)(*(s32 *)value + (s32)text);
    if (vbase_displacement >= 0) {
        result = (char *)((s32)result + *(s32 *)(*(s32 *)(vbase_displacement + (s32)text) + *(s32 *)(value + 8)) + vbase_displacement);
    }
    return result;
}

// fn_0094a540 plays alone
#include "match.h"
/* Runs a catch or cleanup block of the function whose registration is `frame`, on that function's ebp. The result is what the block returns. */
extern "C" void __stdcall tell_debugger_resume_address(u32);  // fn_009452a9

extern "C" __declspec(naked) u32 __stdcall run_block_on_frame(u32 block, u32 frame, u32 kind)  // fn_0094a540
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 4
        push ebx
        push ecx
        mov eax, [ebp + 0ch]
        add eax, 0ch
        mov [ebp - 4], eax
        mov eax, [ebp + 8]
        push ebp
        push [ebp + 10h]
        mov ecx, [ebp + 10h]
        mov ebp, [ebp - 4]
        call tell_debugger_resume_address
        push esi
        push edi
        call eax
        pop edi
        pop esi
        mov ebx, ebp
        pop ebp
        mov ecx, [ebp + 10h]
        push ebp
        mov ebp, ebx
        cmp ecx, 100h
        jne other
        mov ecx, 2
    other:
        push ecx
        call tell_debugger_resume_address
        pop ebp
        pop ecx
        pop ebx
        mov esp, ebp
        pop ebp
        ret 0ch
    }
}

// fn_0094a58c plays alone
#include "match.h"
/* terminate: calls the program's own function for that, then ends the program (fn_0094f564). */
#include <excpt.h>
extern "C" void (*g_00de3020)();
extern "C" s32 abort_program();  // fn_0094f564

extern "C" s32 run_terminate_handler()  // fn_0094a58c
{
    __try {
        if (g_00de3020 != 0) {
            __try {
                g_00de3020();
            } __except (1) {
            }
        }
    } __finally {
    }
    return abort_program();
}

// fn_0094a5e2 plays alone
#include "match.h"
/* The tables of the exceptions contradict each other: calls the function for that, then terminates. */
#include <excpt.h>
extern "C" void (*g_00ad8d94)();
extern "C" s32 run_terminate_handler();  // fn_0094a58c

extern "C" s32 report_inconsistent_exception_tables()  // fn_0094a5e2
{
    __try {
        if (g_00ad8d94 != 0) {
            __try {
                g_00ad8d94();
            } __except (1) {
            }
        }
    } __finally {
    }
    return run_terminate_handler();
}

// fn_0094a640 plays alone
#include "match.h"
/* memset */
extern "C" u8 *fill_bytes(u8 *to, s32 value, u32 count)  // fn_0094a640
{
    u8 *p = to;
    if (count >= 4) {
        u32 four = (u8)value * 0x01010101;
        while (((u32)p & 3) != 0) {
            *p++ = (u8)value;
            count--;
        }
        for (; count >= 4; count -= 4, p += 4) {
            *(u32 *)p = four;
        }
    }
    while (count-- != 0) {
        *p++ = (u8)value;
    }
    return to;
}

// fn_0094a698 exact
#pragma optimize("s", on)

extern "C" u32 set_default_float_precision()  // fn_0094a698
{
    return change_float_control_keeping_denormal(0x10000, 0x30000);
}

// fn_0094a6aa plays
/* Whether this is a Pentium of 1994, which divides these two numbers wrongly. */

extern "C" s32 has_flawed_pentium_division()  // fn_0094a6aa
{
    volatile double by = 3145727.0;
    volatile double number = 4195835.0;
    volatile double wrong = number - number / by * by;
    return wrong > 1.0;
}

// fn_0094a6e8 exact
#pragma optimize("s", on)

extern "C" u32 check_processor_division_flaw()  // fn_0094a6e8
{
    s32 module_handle = (*(s32 (__stdcall **)(s32))get_module_handle)((u32)kernel_library_name);
    if (module_handle != 0) {
        s32 proc_address = (*(s32 (__stdcall **)(s32, s32))(s32)&get_procedure_address_import)(module_handle, (u32)processor_feature_check_name);
        if (proc_address != 0) {
            return ((s32 (__stdcall *)(s32))proc_address)(0);
        }
    }
    return has_flawed_pentium_division();
}

// fn_0094a711 plays
extern "C" u32 force_decimal_point(s32 count)  // fn_0094a711
{
    s8 result;
    s32 char_class;
    if (convert_to_lower_case(*(s8 *)count) != 101) {
        do {
            count++;
            if (max_char_bytes > 1) {
                char_class = check_char_type(*(s8 *)count, 4);
            } else {
                char_class = (u8)(*(s8 *)(char_type_table + *(s8 *)count * 2) & 4);
            }
        } while (char_class != 0);
    }
    s8 current_byte = *(s8 *)count;
    *(s8 *)count = decimal_point;
    s32 next_pointer = count + 1;
    while (1) {
        result = *(s8 *)next_pointer;
        *(s8 *)next_pointer = current_byte;
        s32 following_pointer = next_pointer + 1;
        current_byte = result;
        if (*(s8 *)next_pointer == 0) {
            break;
        }
        next_pointer = following_pointer;
    }
    return (u8)result;
}

// fn_0094a76b exact
#pragma optimize("s", on)

extern "C" void strip_trailing_zeros(char *s)  // fn_0094a76b
{
    char *stop;
    while (*s && *s != decimal_point) {
        s++;
    }
    if (*s++) {
        while (*s && *s != 101 && *s != 69) {
            s++;
        }
        stop = s;
        while (*--s == 48) {
        }
        if (*s == decimal_point) {
            s--;
        }
        while ((*++s = *stop++) != 0) {
        }
    }
}

// fn_0094a7b9 exact
#pragma optimize("s", on)

extern "C" s32 is_not_negative(double *x)  // fn_0094a7b9
{
    if (*x >= 0.0) {
        return 1;
    }
    return 0;
}

// fn_0094a7d1 exact
#pragma optimize("s", on)

extern "C" s16 convert_text_to_float(u32 flag, u32 destination, int input)  // fn_0094a7d1
{
    u32 scratch[2];
    u32 local;
    if (flag) {
        parse_text_as_double((u32)scratch, input);
        *(u32 *)destination = scratch[0];
        *(u32 *)(destination + 4u) = scratch[1];
    } else {
        parse_text_as_single((u32)&input, input);
        *(u32 *)destination = local;
    }
    return destination;
}

// fn_0094a80f exact alone
#include "match.h"
#pragma optimize("s", on)

struct StrFlt { s32 sign; s32 decpt; s32 flag; char *mantissa; };
extern "C" u8 is_general_format;  // g_00de3028
extern "C" StrFlt *pending_float_digits;  // g_00de3024
extern "C" u8 decimal_point;  // g_00ad91e0
extern "C" char exponent_template_text[];  // g_009715a8
extern "C" StrFlt *convert_double_to_digits(double);  // fn_0094fb44
extern "C" void shift_text_right(char *, s32);  // fn_0094ab27
extern "C" void round_digit_text(char *, s32, StrFlt *);  // fn_0094facd
extern "C" char *copy_text(char *, char *);  // fn_0094c3a0

extern "C" char *format_exponent_notation(double *value, char *buf, s32 ndec, s32 caps)  // fn_0094a80f
{
    StrFlt *pflt;
    char *p;
    if (is_general_format) {
        char *q = buf + (pending_float_digits->sign == 45);
        pflt = pending_float_digits;
        shift_text_right(q, ndec > 0);
    } else {
        pflt = convert_double_to_digits(*value);
        round_digit_text(buf + (pflt->sign == 45) + (ndec > 0), ndec + 1, pflt);
    }
    p = buf;
    if (pflt->sign == 45) {
        *p++ = 45;
    }
    if (ndec > 0) {
        *p = p[1];
        *++p = decimal_point;
    }
    p = copy_text(p + ndec + (is_general_format == 0), exponent_template_text);
    if (caps != 0) {
        *p = 69;
    }
    p++;
    if (*pflt->mantissa != 48) {
        s32 exp = pflt->decpt - 1;
        if (exp < 0) {
            exp = -exp;
            *p = 45;
        }
        p++;
        if (exp >= 100) {
            *p += exp / 100;
            exp %= 100;
        }
        p++;
        if (exp >= 10) {
            *p += exp / 10;
            exp %= 10;
        }
        p[1] += exp;
    }
    return buf;
}

// fn_0094a913 plays
extern "C" s32 pending_float_digits;  // g_00de3024
#pragma optimize("p", on)
namespace here {
    void round_digit_text(s32, s32, s32) throw();  // fn_0094facd
}

extern "C" char *format_fixed_notation(s32 value, char *result, s32 digit_count)  // fn_0094a913
{
    s32 leading_zero_count;
    s32 exponent;
    s32 *pointer;
    char *text;
    char *point_position;
    s32 decimal_exponent;
    char *digits_cursor;
    s8 *end_pointer;
    s32 general_digit_count;
    if (is_general_format != 0) {
        general_digit_count = general_format_exponent;
        pointer = (s32 *)pending_float_digits;
        if (general_digit_count == digit_count) {
            end_pointer = (s8 *)((*pointer == 45) + general_digit_count + (s32)result);
            *end_pointer = 48;
            end_pointer[1] = 0;
        }
    } else {
        pointer = convert_double_to_digits(*(double *)value);
        here::round_digit_text((*pointer == 45) + (s32)result, pointer[1] + digit_count, (s32)pointer);
    }
    digits_cursor = result;
    if (*pointer == 45) {
        *result = 45;
        digits_cursor = result + 1;
    }
    decimal_exponent = pointer[1];
    if (decimal_exponent <= 0) {
        shift_text_right(digits_cursor, 1);
        *digits_cursor = 48;
        point_position = digits_cursor + 1;
    } else {
        point_position = (char *)((s32)digits_cursor + decimal_exponent);
    }
    if (digit_count > 0) {
        shift_text_right(point_position, 1);
        *point_position = decimal_point;
        exponent = pointer[1];
        text = point_position + 1;
        if (exponent < 0) {
            leading_zero_count = -exponent;
            if (is_general_format != 0 || !(digit_count < leading_zero_count)) {
                digit_count = leading_zero_count;
            }
            shift_text_right(text, digit_count);
            fill_bytes((u8 *)text, 48, digit_count);
        }
    }
    return result;
}

// fn_0094a9f1 exact
#pragma optimize("s", on)
extern "C" u8 pending_float_digits[];  // g_00de3024
namespace here {
    void round_digit_text(s8 *, s32, s32) throw();  // fn_0094facd
}

extern "C" void format_general_notation(u32 object, char *start, s32 limit, u32 fallback)  // fn_0094a9f1
{
    u32 *allocated;
    u8 *esi;
    double value = *(double *)object;
    allocated = (u32 *)convert_double_to_digits(value);
    *(u32 *)pending_float_digits = (u32)allocated;
    u32 count = allocated[1];
    u32 last = count - 1u;
    u32 ebx = (u32)limit;
    general_format_exponent = last;
    u32 first = *allocated;
    s32 marker = first == 0x2du;
    u32 offset = (u32)start + (u32)marker;
    esi = (u8 *)offset;
    here::round_digit_text((s8 *)esi, (s32)ebx, (s32)allocated);
    allocated = (u32 *)*(u32 *)pending_float_digits;
    count = allocated[1];
    last = count - 1u;
    s32 previous_last = (s32)general_format_exponent;
    u8 less = previous_last < (s32)last;
    did_rounding_add_digit = less;
    count = allocated[1];
    last = count - 1u;
    general_format_exponent = last;
    if ((s32)last < -4 || (s32)last >= (s32)ebx) {
        format_general_as_exponent(object, start, ebx, fallback);
    } else {
        u8 condition = less;
        if (condition != 0) {
            for (; ; ) {
                u8 byte = *esi;
                ++esi;
                if (byte == 0) {
                    break;
                }
            }
            esi[-2] &= 0;
        }
        format_general_as_fixed(object, start, ebx);
    }
}

// fn_0094aa8c exact
#pragma optimize("s", on)

extern "C" char *format_general_as_exponent(s32 value, char *text, s32 value_2, s32 value_3)  // fn_0094aa8c
{
    char *result;
    is_general_format = 1;
    result = (char *)format_exponent_notation((double *)value, text, value_2, value_3);
    is_general_format = 0;
    return result;
}

// fn_0094aab3 exact
#pragma optimize("s", on)

extern "C" char *format_general_as_fixed(s32 value, char *text, s32 value_2)  // fn_0094aab3
{
    char *result;
    is_general_format = 1;
    result = format_fixed_notation(value, text, value_2);
    is_general_format = 0;
    return result;
}

// fn_0094aad6 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 format_exponent_notation(s32, s32, s32, s32);  // fn_0094a80f
extern "C" s32 format_fixed_notation(s32, s32, s32);  // fn_0094a913
extern "C" s32 format_general_notation(s32, s32, s32, s32);  // fn_0094a9f1

extern "C" u32 format_float_number(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5)  // fn_0094aad6
{
    if (value_3 != 101 && value_3 != 69) {
        if (value_3 == 102) {
            return format_fixed_notation(value, value_2, value_4);
        }
        return format_general_notation(value, value_2, value_4, value_5);
    }
    return format_exponent_notation(value, value_2, value_4, value_5);
}

// fn_0094ab27 exact
#pragma optimize("s", on)
namespace here {
    void move_overlapping_bytes(s32, s32, s32) throw();  // fn_0094f0f0
}

extern "C" void shift_text_right(char *text, s32 value)  // fn_0094ab27
{
    if (value != 0) {
        here::move_overlapping_bytes((s32)text + value, (s32)text, measure_text(text) + 1);
    }
}

// fn_0094ab50 plays alone
#include "match.h"
/* memcpy, which the library makes the same as memmove: the two places may overlap. */
extern "C" u8 *copy_overlapping_bytes(u8 *to, const u8 *from, u32 count)  // fn_0094ab50
{
    if (to <= from || to >= from + count) {
        u8 *p = to;
        for (; count >= 4; count -= 4, p += 4, from += 4) {
            *(u32 *)p = *(const u32 *)from;
        }
        while (count-- != 0) {
            *p++ = *from++;
        }
        return to;
    }
    for (; count >= 4; count -= 4) {
        *(u32 *)(to + count - 4) = *(const u32 *)(from + count - 4);
    }
    while (count-- != 0) {
        to[count] = from[count];
    }
    return to;
}

// fn_0094ae85 exact
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 get_last_error_import[];  // g_009670e8
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 close_file_handle(s32 handle_index)  // fn_0094ae85
{
    s32 value_2;
    s32 bit_offset;
    s32 bitmap_slot;
    s32 value_5;
    if ((u32)handle_index < file_handle_count) {
        bitmap_slot = (u32)file_handle_blocks + (handle_index >> 5) * 4;
        bit_offset = (handle_index & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)bitmap_slot + bit_offset + 4))->field != 0) {
            if (get_system_file_handle(handle_index) != -1 && !((handle_index == 1 || handle_index == 2) && (value_5 = get_system_file_handle(2), get_system_file_handle(1) == value_5)) && (*(s32 (__stdcall **)(s32))close_handle_import)(get_system_file_handle(handle_index)) == 0) {
                value_2 = (*(s32 (**)())get_last_error_import)();
            } else {
                value_2 = 0;
            }
            clear_system_file_handle(handle_index);
            *(s8 *)(*(s32 *)bitmap_slot + bit_offset + 4) = 0;
            if (value_2 != 0) {
                set_error_from_system(value_2);
                return -1;
            }
            return 0;
        }
    }
    dos_error_code = 0;
    error_number = 9;
    return -1;
}

// fn_0094af38 exact
#pragma optimize("s", on)

extern "C" u32 free_stream_buffer(s32 value)  // fn_0094af38
{
    s32 result = *(s32 *)(value + 12);
    if ((s8)(result & 131) != 0) {
        if ((s8)(result & 8) != 0) {
            free_memory(*(s32 *)(value + 8));
            *(s16 *)(value + 12) = *(s16 *)(value + 12) & 0xfbf7;
            *(s32 *)value = 0;
            *(s32 *)(value + 8) = 0;
            *(s32 *)(value + 4) = 0;
            return 0;
        }
    }
    return result;
}

// fn_0094af63 exact
#pragma optimize("s", on)

extern "C" u32 flush_and_commit_stream(s32 value)  // fn_0094af63
{
    if (value == 0) {
        return flush_all_streams(value);
    }
    if (write_stream_buffer(value) != 0) {
        return -1;
    }
    if ((s8)(*(s8 *)(value + 13) & 64) != 0) {
        return flush_file_to_disk(*(s32 *)(value + 16)) != 0 ? -1 : 0;
    }
    return 0;
}

// fn_0094af9e plays
extern "C" u32 write_stream_buffer(s32 stream)  // fn_0094af9e
{
    char *text;
    s32 result = 0;
    s32 flags = ((s32 *)stream)[3];
    if ((s8)(flags & 3) == 2) {
        result = 0;
        if ((s16)(flags & 264) != 0) {
            text = (char *)((s32 *)stream)[2];
            s32 written = ((s32 *)stream)[0] - (s32)text;
            result = 0;
            if (written > 0) {
                if (write_file_handle(((s32 *)stream)[4], text, written) == written) {
                    s32 flags_after_write = ((s32 *)stream)[3];
                    result = 0;
                    if ((s8)(flags_after_write & 128) != 0) {
                        ((s32 *)stream)[3] = flags_after_write & 0xfffffffdu;
                        result = 0;
                    }
                } else {
                    ((s32 *)stream)[3] = ((s32 *)stream)[3] | 32;
                    result = -1;
                }
            }
        }
    }
    ((s32 *)stream)[1] = 0;
    ((s32 *)stream)[0] = ((s32 *)stream)[2];
    return result;
}

// fn_0094affa exact
#pragma optimize("s", on)

extern "C" s32 write_out_all_files()
{
    return flush_all_streams(1);
}

// fn_0094b003 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
extern "C" F9 **stream_table;  // g_00de32bc

extern "C" s32 flush_all_streams(s32 flag)  // fn_0094b003
{
    s32 count = 0;
    s32 err = 0;
    F9 *f;
    for (s32 i = 0; i < stream_capacity; i++) {
        f = (F9 *)stream_table[i];
        if (f != 0 && (f->flag & 0x83)) {
            if (flag == 1) {
                if (flush_and_commit_stream((s32)f) != -1) {
                    count++;
                }
            } else if (flag == 0 && (f->flag & 2)) {
                if (flush_and_commit_stream((s32)f) == -1) {
                    err = -1;
                }
            }
        }
    }
    return flag == 1 ? count : err;
}

// fn_0094b070 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};

extern "C" F9 *open_stream_on_file(char *name, char *mode, s32 share, F9 *f)  // fn_0094b070
{
    s32 oflag;
    s32 sflag = default_commit_flag;
    s32 cset = 0;
    s32 sset = 0;
    switch (*mode) {
    case 114:
        oflag = 0;
        sflag |= 1;
        break;
    case 119:
        oflag = 0x301;
        sflag |= 2;
        break;
    case 97:
        oflag = 0x109;
        sflag |= 2;
        break;
    default:
        return 0;
    }
    s32 go = 1;
    while (*++mode != 0 && go) {
        switch (*mode) {
        case 43:
            if (!(oflag & 2)) {
                oflag &= ~1;
                sflag &= ~3;
                oflag |= 2;
                sflag |= 0x80;
            } else {
                go = 0;
            }
            break;
        case 98:
            if (oflag & 0xc000) {
                go = 0;
            } else {
                oflag |= 0x8000;
            }
            break;
        case 116:
            if (!(oflag & 0xc000)) {
                oflag |= 0x4000;
            } else {
                go = 0;
            }
            break;
        case 99:
            if (cset == 0) {
                cset = 1;
                sflag |= 0x4000;
            } else {
                go = 0;
            }
            break;
        case 110:
            if (cset == 0) {
                cset = 1;
                sflag &= ~0x4000;
            } else {
                go = 0;
            }
            break;
        case 83:
            if (sset == 0) {
                sset = 1;
                oflag |= 0x20;
            } else {
                go = 0;
            }
            break;
        case 82:
            if (sset == 0) {
                sset = 1;
                oflag |= 0x10;
            } else {
                go = 0;
            }
            break;
        case 84:
            if (!(oflag & 0x1000)) {
                oflag |= 0x1000;
            } else {
                go = 0;
            }
            break;
        case 68:
            if (!(oflag & 0x40)) {
                oflag |= 0x40;
            } else {
                go = 0;
            }
            break;
        default:
            go = 0;
            break;
        }
    }
    s32 fd = open_file_handle(name, oflag, share, 0x1a4);
    if (fd < 0) {
        return 0;
    }
    buffered_stream_uses++;
    f->flag = sflag;
    f->cnt = 0;
    f->ptr = 0;
    f->base = 0;
    f->tmp = 0;
    f->file = fd;
    return f;
}

// fn_0094b1e0 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
extern "C" F9 **stream_table;  // g_00de32bc

extern "C" F9 *claim_free_stream()  // fn_0094b1e0
{
    F9 *s = 0;
    for (s32 i = 0; i < stream_capacity; i++) {
        if (stream_table[i] != 0) {
            if (!(stream_table[i]->flag & 0x83)) {
                s = (F9 *)stream_table[i];
                break;
            }
        } else {
            stream_table[i] = (F9 *)allocate(32);
            if (stream_table[i] != 0) {
                s = (F9 *)stream_table[i];
            }
            break;
        }
    }
    if (s != 0) {
        s->file = -1;
        s->cnt = 0;
        s->flag = 0;
        s->base = 0;
        s->ptr = 0;
        s->tmp = 0;
    }
    return s;
}

// fn_0094b258 exact
#pragma optimize("s", on)

extern "C" u8 *step_back_one_char(u8 *start, u8 *current)  // fn_0094b258
{
    u8 *p;
    if (start >= current) {
        return 0;
    }
    if (is_multibyte_codepage == 0) {
        return current - 1;
    }
    p = current - 1;
    if (multibyte_char_types[*p + 1] & 4) {
        return p - 1;
    }
    while (start <= --p && (multibyte_char_types[*p + 1] & 4)) {
    }
    return (u8 *)((s32)(current - 1) - ((current - p) & 1));
}

// fn_0094b2a0 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 system_error_map[];  // g_00ad8dc0
extern "C" u8 system_error_map_numbers[];  // g_00ad8dc4
extern "C" u8 system_error_map_end[];  // g_00ad8f28
extern "C" u8 error_number[];  // g_00de2f8c
extern "C" u8 dos_error_code[];  // g_00de2f90

extern "C" u32 set_error_from_system(u32 value)  // fn_0094b2a0
{
    s32 count = 0;
    *(s32 *)dos_error_code = value;
    s32 result = (u32)system_error_map;
    while (result < (s32)(u32)system_error_map_end) {
        if (value == *(s32 *)result) {
            s32 result_2 = *(s32 *)((u32)system_error_map_numbers + count * 8);
            *(s32 *)error_number = result_2;
            return result_2;
        }
        result += 8;
        count++;
    }
    if (value >= 19 && value <= 36) {
        *(s32 *)error_number = 13;
        return result;
    }
    if (value >= 188) {
        *(s32 *)error_number = 8;
        if (value <= 202) {
            return result;
        }
    }
    *(s32 *)error_number = 22;
    return result;
}

// fn_0094b307 exact
#pragma optimize("s", on)
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" s32 refill_stream_and_read(s32 stream)  // fn_0094b307
{
    char *text;
    s32 flags = ((s32 *)stream)[3];
    if ((s8)(flags & 131) != 0 && (s8)(flags & 64) == 0) {
        if ((s8)(flags & 2) != 0) {
            ((s32 *)stream)[3] = flags | 32;
        } else {
            s32 value_3 = flags | 1;
            ((s32 *)stream)[3] = value_3;
            if ((s16)(value_3 & 268) == 0) {
                allocate_stream_buffer(stream);
            } else {
                ((s32 *)stream)[0] = ((s32 *)stream)[2];
            }
            s32 value_4 = read_from_handle(((s32 *)stream)[4], (void *)((s32 *)stream)[2], ((s32 *)stream)[6]);
            ((s32 *)stream)[1] = value_4;
            if (value_4 != 0 && value_4 != -1) {
                s32 value_5 = ((s32 *)stream)[3];
                if ((s8)(value_5 & 130) == 0) {
                    s32 handle = ((s32 *)stream)[4];
                    if (handle != -1) {
                        text = (char *)(*(s32 *)((u32)file_handle_blocks + (handle >> 5) * 4) + (handle & 31) * 8);
                    } else {
                        text = invalid_file_handle_entry;
                    }
                    if ((s8)(text[4] & 130) == -126) {
                        ((s32 *)stream)[3] = value_5 | 0x2000;
                    }
                }
                if (((s32 *)stream)[6] == 512) {
                    s32 value_7 = ((s32 *)stream)[3];
                    if ((s8)(value_7 & 8) != 0 && (value_7 & 1024) == 0) {
                        ((s32 *)stream)[6] = 0x1000;
                    }
                }
                s32 cursor = ((s32 *)stream)[0];
                ((s32 *)stream)[1] = value_4 - 1;
                s32 result = *(u8 *)cursor;
                ((s32 *)stream)[0] = cursor + 1;
                return result;
            }
            ((s32 *)stream)[3] = ((s32 *)stream)[3] | (value_4 != 0 ? 32 : 16);
            ((s32 *)stream)[1] = 0;
        }
    }
    return -1;
}

// fn_0094b3e0 exact
#pragma optimize("s", on)
struct IO { s32 h; u8 osfile; char ch; u16 pad; };
extern "C" IO *file_handle_blocks[];  // g_00de42e0
typedef s32 (__stdcall *RW)(s32, void *, u32, u32 *, void *);
typedef u32 (__stdcall *GLE)();
extern "C" GLE get_last_error_import;  // g_009670e8
extern "C" RW read_file_import;  // g_009670e4

extern "C" s32 read_from_handle(s32 fh, void *buf, s32 cnt)  // fn_0094b3e0
{
    char *buffer;
    u32 os_read;
    char *p;
    char *q;
    char peekchr;
    u32 err;
    if (fh < file_handle_count && (file_handle_blocks[fh >> 5][fh & 31].osfile & 1)) {
        s32 bytes_read = 0;
        buffer = (char *)buf;
        if (cnt == 0 || (file_handle_blocks[fh >> 5][fh & 31].osfile & 2)) {
            return 0;
        }
        if ((file_handle_blocks[fh >> 5][fh & 31].osfile & 0x48) && file_handle_blocks[fh >> 5][fh & 31].ch != 10) {
            *buffer++ = file_handle_blocks[fh >> 5][fh & 31].ch;
            --cnt;
            bytes_read = 1;
            file_handle_blocks[fh >> 5][fh & 31].ch = 10;
        }
        if (!read_file_import(file_handle_blocks[fh >> 5][fh & 31].h, buffer, cnt, &os_read, 0)) {
            if ((err = get_last_error_import()) == 5) {
                error_number = 9;
                dos_error_code = err;
                return -1;
            } else if (err == 109) {
                return 0;
            } else {
                set_error_from_system(err);
                return -1;
            }
        }
        bytes_read += os_read;
        if (file_handle_blocks[fh >> 5][fh & 31].osfile & 0x80) {
            if (os_read != 0 && *(char *)buf == 10) {
                file_handle_blocks[fh >> 5][fh & 31].osfile |= 4;
            } else {
                file_handle_blocks[fh >> 5][fh & 31].osfile &= ~4;
            }
            p = q = (char *)buf;
            while (p < (char *)buf + bytes_read) {
                if (*p == 26) {
                    if (!(file_handle_blocks[fh >> 5][fh & 31].osfile & 0x40)) {
                        file_handle_blocks[fh >> 5][fh & 31].osfile |= 2;
                    }
                    break;
                } else if (*p != 13) {
                    *q++ = *p++;
                } else {
                    if (p < (char *)buf + bytes_read - 1) {
                        if (p[1] == 10) {
                            p += 2;
                            *q++ = 10;
                        } else {
                            *q++ = *p++;
                        }
                    } else {
                        ++p;
                        err = 0;
                        if (!read_file_import(file_handle_blocks[fh >> 5][fh & 31].h, &peekchr, 1, &os_read, 0)) {
                            err = get_last_error_import();
                        }
                        if (err != 0 || os_read == 0) {
                            *q++ = 13;
                        } else if (file_handle_blocks[fh >> 5][fh & 31].osfile & 0x48) {
                            if (peekchr == 10) {
                                *q++ = 10;
                            } else {
                                *q++ = 13;
                                file_handle_blocks[fh >> 5][fh & 31].ch = peekchr;
                            }
                        } else {
                            if (q == buf && peekchr == 10) {
                                *q++ = 10;
                            } else {
                                seek_file_handle(fh, -1, 1);
                                if (peekchr != 10) {
                                    *q++ = 13;
                                }
                            }
                        }
                    }
                }
            }
            bytes_read = (s32)(q - (char *)buf);
        }
        return bytes_read;
    }
    dos_error_code = 0;
    error_number = 9;
    return -1;
}

// fn_0094b5d6 plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall WriteFile(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" u8 file_handle_blocks[];  // g_00de42e0
#pragma pack(1)

extern "C" u32 write_file_handle(s32 handle_index, char *text, u32 buffer_length)  // fn_0094b5d6
{
    struct Frame {
        char line_buffer[1028];
        u8 unused[4];
        s32 bytes_written_out;
        u8 unused_2[12];
    } frame;
    s32 result;
    s32 added_returns;
    s32 total_written;
    s32 block_written;
    s32 zero_value;
    s32 slot_offset;
    s32 page_slot_address;
    s32 error_code;
    s32 handle_entry_address;
    char *cursor;
    char *next_source;
    s32 block_length;
    s8 *output_cursor;
    s8 current_char;
    s8 handle_flags;
    if ((u32)handle_index < file_handle_count) {
        page_slot_address = (u32)file_handle_blocks + (handle_index >> 5) * 4;
        slot_offset = (handle_index & 31) * 8;
        handle_flags = *(s8 *)(*(s32 *)page_slot_address + slot_offset + 4);
        if ((s8)(handle_flags & 1) != 0) {
            zero_value = 0;
            if (buffer_length != 0) {
                if ((s8)(handle_flags & 32) != 0) {
                    seek_file_handle(handle_index, 0, 2);
                }
                handle_entry_address = *(s32 *)page_slot_address + slot_offset;
                if ((s8)(*(s8 *)(handle_entry_address + 4) & 128) != 0) {
                    added_returns = 0;
                    total_written = 0;
                    cursor = text;
                    if (buffer_length > 0) {
                        while (1) {
                            output_cursor = (s8 *)frame.line_buffer;
                            while (1) {
                                if ((u32)((s32)cursor - (s32)text) < buffer_length) {
                                    next_source = cursor + 1;
                                    current_char = *cursor;
                                    if (current_char == 10) {
                                        added_returns++;
                                        *output_cursor = 13;
                                        output_cursor++;
                                    }
                                    *output_cursor = current_char;
                                    output_cursor++;
                                    if ((s32)output_cursor - (u32)frame.line_buffer >= 1024) {
                                        cursor = next_source;
                                        break;
                                    }
                                    cursor = next_source;
                                } else {
                                    break;
                                }
                            }
                            block_length = (s32)output_cursor - (u32)frame.line_buffer;
                            if (WriteFile(*(s32 *)(*(s32 *)page_slot_address + slot_offset), (u32)frame.line_buffer, block_length, (u32)&frame.bytes_written_out, 0) != 0) {
                                block_written = frame.bytes_written_out;
                                total_written += block_written;
                                error_code = 0;
                                if (block_written >= block_length) {
                                    error_code = 0;
                                    if ((u32)((s32)cursor - (s32)text) >= buffer_length) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                error_code = GetLastError();
                                break;
                            }
                        }
                        zero_value = 0;
                    }
                } else if (WriteFile(*(s32 *)handle_entry_address, (s32)text, buffer_length, (u32)&frame.bytes_written_out, 0) != 0) {
                    total_written = frame.bytes_written_out;
                    error_code = 0;
                    added_returns = 0;
                } else {
                    error_code = GetLastError();
                    added_returns = 0;
                    total_written = 0;
                }
                if (total_written == zero_value) {
                    if (error_code != zero_value) {
                        if (error_code == 5) {
                            error_number = 9;
                            dos_error_code = 5;
                            result = -1;
                            return result;
                        }
                        set_error_from_system(error_code);
                        result = -1;
                        return result;
                    }
                } else {
                    result = total_written - added_returns;
                    return result;
                }
                if ((s8)(*(s8 *)(*(s32 *)page_slot_address + slot_offset + 4) & 64) == 0 || *text != 26) {
                    error_number = 28;
                    dos_error_code = zero_value;
                    result = -1;
                    return result;
                }
            }
            result = 0;
            return result;
        }
    }
    dos_error_code = 0;
    error_number = 9;
    result = -1;
    return result;
}

// fn_0094b8a0 plays alone
#include "match.h"
/* The end of a power of 2 whose exponent is too large: 0 for a negative one, else infinity with the sign in ch. Nothing calls it. */
extern "C" u8 extended_infinity[10];                   /* infinity */
extern "C" void fn_0094baa6();                  /* gives back 0 */

extern "C" __declspec(naked) void load_signed_infinity_result()  // fn_0094b8a0
{
    __asm {
        pop eax
        ftst
        fstsw word ptr [ebp - 0a0h]
        fwait
        test byte ptr [ebp - 9fh], 1
        jne negative
        fstp st(0)
        fld tbyte ptr extended_infinity
        or ch, ch
        je done
        fchs
    done:
        ret
    negative:
        mov byte ptr [ebp - 90h], 4
        jmp fn_0094baa6
    }
}

// fn_0094b8ee plays alone
#include "match.h"
/* 2 to the power of the part of st(0) behind the point, less 1, with the whole part in st(1). Nothing calls it. */
extern "C" u8 exponent_argument_limit[10];                   /* the largest exponent */
extern "C" void load_signed_infinity_result();                  /* the end for a number beyond it */

extern "C" __declspec(naked) void fn_0094b8ee()
{
    __asm {
        fld st(0)
        fabs
        fld tbyte ptr exponent_argument_limit
        fcompp
        fstsw word ptr [ebp - 0a0h]
        fwait
        test byte ptr [ebp - 9fh], 41h
        je fits
        jmp load_signed_infinity_result
    fits:
        fld st(0)
        frndint
        ftst
        fstsw word ptr [ebp - 0a0h]
        fwait
        mov dl, [ebp - 9fh]
        fxch st(1)
        fsub st, st(1)
        ftst
        fstsw word ptr [ebp - 0a0h]
        fabs
        f2xm1
        ret
    }
}

// fn_0094ba98 plays alone
#include "match.h"
/* Drops st(1). Nothing calls it. */
extern "C" __declspec(naked) void fn_0094ba98()
{
    __asm {
        fxch st(1)
        fstp st(0)
        ret
    }
}

// fn_0094baa6 plays alone
#include "match.h"
/* 0 in place of st(0). Nothing calls it. */
extern "C" __declspec(naked) void replace_result_with_zero()  // fn_0094baa6
{
    __asm {
        fstp st(0)
        fldz
        ret
    }
}

// fn_0094bb70 plays alone
#include "match.h"
/* Reports an error in a function of two numbers: its kind in eax, its name in ecx, its number in edx, its result in st(0). */
struct Error {
    u32 kind;
    u32 name;
    u32 x[2];
    u32 y[2];
    double result;
};
extern "C" void handle_float_math_error(u32, Error *, u32 *);  // fn_00950ecb

extern "C" __declspec(naked) void report_two_argument_math_error()  // fn_0094bb70
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 20h
        mov [ebp - 20h], eax
        mov eax, [ebp + 18h]
        mov [ebp - 10h], eax
        mov eax, [ebp + 1ch]
        mov [ebp - 0ch], eax
        fstp qword ptr [ebp - 8]
        mov [ebp - 1ch], ecx
        mov eax, [ebp + 10h]
        mov ecx, [ebp + 14h]
        mov [ebp - 18h], eax
        mov [ebp - 14h], ecx
        lea eax, [ebp + 8]
        lea ecx, [ebp - 20h]
        push eax
        push ecx
        push edx
        call handle_float_math_error
        add esp, 0ch
        fld qword ptr [ebp - 8]
        cmp word ptr [ebp + 8], 27fh
        je usual
        fldcw word ptr [ebp + 8]
    usual:
        mov esp, ebp
        pop ebp
        ret
    }
}

// fn_0094bb87 plays alone
#include "match.h"
/* Reports an error in a function of one number: its kind in eax, its name in ecx, its number in edx, its result in st(0). */
struct Error {
    u32 kind;
    u32 name;
    u32 x[2];
    u32 y[2];
    double result;
};
extern "C" void handle_float_math_error(u32, Error *, u32 *);  // fn_00950ecb

extern "C" __declspec(naked) void report_one_argument_math_error()  // fn_0094bb87
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 20h
        mov [ebp - 20h], eax
        fstp qword ptr [ebp - 8]
        mov [ebp - 1ch], ecx
        mov eax, [ebp + 10h]
        mov ecx, [ebp + 14h]
        mov [ebp - 18h], eax
        mov [ebp - 14h], ecx
        lea eax, [ebp + 8]
        lea ecx, [ebp - 20h]
        push eax
        push ecx
        push edx
        call handle_float_math_error
        add esp, 0ch
        fld qword ptr [ebp - 8]
        cmp word ptr [ebp + 8], 27fh
        je usual
        fldcw word ptr [ebp + 8]
    usual:
        mov esp, ebp
        pop ebp
        ret
    }
}

// fn_0094bbd0 plays alone
#include "match.h"
/* 2 to the power of st(0). */
extern "C" __declspec(naked) void raise_two_to_power()  // fn_0094bbd0
{
    __asm {
        fld st(0)
        frndint
        fsubr st(1), st
        fxch st(1)
        fchs
        f2xm1
        fld1
        faddp st(1), st
        fscale
        fstp st(1)
        ret
    }
}

// fn_0094bbe5 plays alone
#include "match.h"
/* Lets the processor calculate as exactly as the caller has it, without exceptions, and round to the nearest. */
extern "C" __declspec(naked) void set_internal_control_word()  // fn_0094bbe5
{
    __asm {
        mov edx, [esp + 4]
        and edx, 300h
        or edx, 7fh
        mov [esp + 6], dx
        fldcw word ptr [esp + 6]
        ret
    }
}

// fn_0094bc15 plays alone
#include "match.h"
/* Loads the double at edx, one that is not a number too, without an exception. eax: its high half; ZF: it is infinite or not a number. */
extern "C" __declspec(naked) void load_special_double()  // fn_0094bc15
{
    __asm {
        mov eax, [edx + 4]
        and eax, 7ff00000h
        cmp eax, 7ff00000h
        je special
        fld qword ptr [edx]
        ret
    special:                                /* put together as a number of 10 bytes */
        mov eax, [edx + 4]
        sub esp, 10
        or eax, 7fff0000h
        mov [esp + 6], eax
        mov eax, [edx + 4]
        mov ecx, [edx]
        shld eax, ecx, 11
        shl ecx, 11
        mov [esp + 4], eax
        mov [esp], ecx
        fld tbyte ptr [esp]
        add esp, 10
        test eax, 0
        mov eax, [edx + 4]
        ret
    }
}

// fn_0094bc6e plays alone
#include "match.h"
/* The end of a function: gives the caller its control word back. */
extern "C" __declspec(naked) void restore_fpu_control_word()  // fn_0094bc6e
{
    __asm {
        cmp word ptr [esp], 27fh
        je usual
        fldcw word ptr [esp]
    usual:
        pop edx
        ret
    }
}

// fn_0094bcb9 plays alone
#include "match.h"
/* The end of a function whose result may not fit in a double: reports that it is too large, too small or not exact. */
extern "C" double underflow_exponent_adjustment;                   /* 1536 and -1536: exponents that bring it back to where it fits, */
extern "C" double overflow_exponent_adjustment;  // g_009715d4
extern "C" double smallest_normal_double;                   /* the smallest and the largest double, */
extern "C" double largest_finite_double;  // g_009715c4
extern "C" double zero_result_multiplier;                   /* and 0 and infinite */
extern "C" double infinite_result_multiplier;  // g_009715e4
extern "C" void report_two_argument_math_error();  // fn_0094bb70
extern "C" void report_one_argument_math_error();  // fn_0094bb87

extern "C" __declspec(naked) void check_math_result_range()  // fn_0094bcb9
{
    __asm {
        sub esp, 8
        fst qword ptr [esp]
        mov eax, [esp + 4]
        add esp, 8
        and eax, 7ff00000h
        jz small_one
        cmp eax, 7ff00000h
        je large_one
        mov ax, [esp]
        cmp ax, 27fh
        je done
        and ax, 20h
        jne restore                         /* the caller does not want to know */
        fstsw ax
        and ax, 20h
        jz restore
        mov eax, 8
    report:
        cmp edx, 1dh
        je two
        call report_one_argument_math_error
        pop edx
        ret
    two:
        call report_two_argument_math_error
        pop edx
        ret
    restore:
        fldcw word ptr [esp]
    done:
        pop edx
        ret
    small_one:
        fld underflow_exponent_adjustment
        fxch st(1)
        fscale
        fstp st(1)
        fld st(0)
        fabs
        fcomp smallest_normal_double
        fstsw ax
        sahf
        mov eax, 4
        jae report
        fmul zero_result_multiplier
        jmp report
    large_one:
        fld overflow_exponent_adjustment
        fxch st(1)
        fscale
        fstp st(1)
        fld st(0)
        fabs
        fcomp largest_finite_double
        fstsw ax
        sahf
        mov eax, 3
        jbe report
        fmul infinite_result_multiplier
        jmp report
    }
}

// fn_0094bd5c plays alone
#include "match.h"
/* x to the power of y where one of them is infinite. 1: there is no answer. Leaves `*result` alone when both are ordinary. */
/* The exponent's half of a double; the other one is 0 for an infinite number. */
#define HIGH(x) (((s32 *)&(x))[1])
#define LOW(x) (((s32 *)&(x))[0])

/* double_infinity: infinite */
extern "C" double double_infinity;  // g_00ad9800
extern "C" double double_indefinite;                   /* not a number */
extern "C" double double_negative_zero;                   /* -0 */
extern "C" s32 classify_whole_number(double);  // fn_0094be8c

extern "C" s32 power_with_infinite_operand(double x, double y, double *result)  // fn_0094bd5c
{
    volatile double size = x < 0.0 ? -x : x;
    if (HIGH(y) == 0x7ff00000 && LOW(y) == 0) {
        if (size > 1.0) {
            *result = double_infinity;
        } else if (size < 1.0) {
            *result = 0.0;
        } else {
            *result = double_indefinite;
            return 1;
        }
    } else if (HIGH(y) == (s32)0xfff00000 && LOW(y) == 0) {
        if (size > 1.0) {
            *result = 0.0;
        } else if (size < 1.0) {
            *result = double_infinity;
        } else {
            *result = double_indefinite;
            return 1;
        }
    } else if (HIGH(x) == 0x7ff00000 && LOW(x) == 0) {
        *result = y > 0.0 ? double_infinity : y < 0.0 ? 0.0 : 1.0;
    } else if (HIGH(x) == (s32)0xfff00000 && LOW(x) == 0) {
        s32 whole = classify_whole_number(y);
        if (y > 0.0) {
            *result = whole == 1 ? -double_infinity : double_infinity;
        } else if (y < 0.0) {
            *result = whole == 1 ? double_negative_zero : 0.0;
        } else {
            *result = 1.0;
        }
    }
    return 0;
}

// fn_0094be8c plays
/* Whether a number is whole: 0 no, 1 odd, 2 even. */

extern "C" s32 classify_whole_number(double x)  // fn_0094be8c
{
    if ((classify_double_value(x) & 0x90) != 0) {
        return 0;
    }
    volatile double rounded = round_to_whole_number(x);
    if (rounded != x) {
        return 0;
    }
    x = x / 2.0;
    return round_to_whole_number(x) == x ? 2 : 1;
}

// fn_0094bef1 plays
extern "C" __declspec(dllimport) s32 __stdcall HeapSize(s32, s32, s32);
extern "C" s32 heap_handle;  // g_00de4400
#pragma pack(1)
namespace here {
    s32 find_small_block_region(s32) throw();  // fn_00948b90
}

extern "C" u32 get_block_size(s32 value)  // fn_0094bef1
{
    struct Frame {
        u8 unused[4];
        s32 heap_region;
        s32 heap_page;
        u8 unused_2[4];
    } frame;
    s32 result;
    s32 active_heap_kind_2 = active_heap_kind;
    if (active_heap_kind_2 == 3) {
        if (here::find_small_block_region(value) != 0) {
            result = *(s32 *)(value - 4) - 9;
        } else {
            result = HeapSize(heap_handle, 0, value);
        }
    } else {
        if (active_heap_kind_2 == 2) {
            s32 heap_block = find_paragraph_block(value, (u32)&frame.heap_region, (u32)&frame.heap_page);
            if (heap_block != 0) {
                result = *(u8 *)heap_block * 16;
                return result;
            }
        }
        result = HeapSize(heap_handle, 0, value);
    }
    return result;
}

// fn_0094bf5c plays alone
#include "match.h"
/* The handler of every function with `__try`: asks the filters from the inside out, and runs the block of the first that takes the exception.
   The registration is {next, handler, table, level}, and the frame of the function lies 16 bytes behind it. */
extern "C" void unwind_stack_to_frame(u32);  // fn_009451dc
extern "C" void run_finally_blocks(u32, s32);  // fn_0094521e
extern "C" void __stdcall tell_debugger_block_address(u32);  // fn_009452b2

extern "C" __declspec(naked) u32 fn_0094bf5c(u32 record, u32 link, u32 context, u32 dispatcher)
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        push ebx
        push esi
        push edi
        push ebp
        cld
        mov ebx, [ebp + 0ch]
        mov eax, [ebp + 8]
        test dword ptr [eax + 4], 6
        jnz unwinding
        mov [ebp - 8], eax          /* what GetExceptionInformation gives */
        mov eax, [ebp + 10h]
        mov [ebp - 4], eax
        lea eax, [ebp - 8]
        mov [ebx - 4], eax
        mov esi, [ebx + 0ch]
        mov edi, [ebx + 8]
    level:
        cmp esi, -1
        je search
        lea ecx, [esi + esi * 2]
        cmp dword ptr [edi + ecx * 4 + 4], 0
        je outside
        push esi
        push ebp
        lea ebp, [ebx + 10h]
        call dword ptr [edi + ecx * 4 + 4]
        pop ebp
        pop esi
        mov ebx, [ebp + 0ch]
        or eax, eax
        jz outside
        js resume
        mov edi, [ebx + 8]
        push ebx
        call unwind_stack_to_frame
        add esp, 4
        lea ebp, [ebx + 10h]
        push esi
        push ebx
        call run_finally_blocks
        add esp, 8
        lea ecx, [esi + esi * 2]
        push 1
        mov eax, [edi + ecx * 4 + 8]
        call tell_debugger_block_address
        mov eax, [edi + ecx * 4]
        mov [ebx + 0ch], eax
        call dword ptr [edi + ecx * 4 + 8]      /* does not return */
    outside:
        mov edi, [ebx + 8]
        lea ecx, [esi + esi * 2]
        mov esi, [edi + ecx * 4]
        jmp level
    resume:
        xor eax, eax
        jmp done
    search:
        mov eax, 1
        jmp done
    unwinding:
        push ebp
        lea ebp, [ebx + 10h]
        push -1
        push ebx
        call run_finally_blocks
        add esp, 8
        pop ebp
        mov eax, 1
    done:
        pop ebp
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}

// fn_0094c019 plays
namespace here {
    s32 run_finally_blocks(s32, s32) throw();  // fn_0094521e
}

extern "C" s32 __stdcall fn_0094c019(s32 value)
{
    return here::run_finally_blocks(*(s32 *)(value + 24), *(s32 *)(value + 28));
}

// fn_0094c034 exact
#pragma optimize("s", on)

extern "C" u32 give_console_stream_buffer(char *text)  // fn_0094c034
{
    s32 start;
    s32 slot_pointer;
    s32 slot_index;
    s32 default_start;
    s32 allocate_2;
    if (is_file_handle_device(((CrtStream *)text)->field_10) != 0) {
        if (text == standard_output_stream) {
            slot_index = 0;
        } else {
            if (text != standard_error_stream) {
                return 0;
            }
            slot_index = 1;
        }
        buffered_stream_uses++;
        if ((s16)(((CrtStream *)text)->flags & 268) == 0) {
            slot_pointer = (u32)standard_stream_buffers + slot_index * 4;
            if (((s32 *)standard_stream_buffers)[slot_index] == 0 && (allocate_2 = allocate(0x1000), (*(s32 *)slot_pointer = allocate_2) == 0)) {
                default_start = (s32)(text + 20);
                ((CrtStream *)text)->buffer_start = default_start;
                ((CrtStream *)text)->buffer_position = default_start;
                ((CrtStream *)text)->buffer_size = 2;
                ((CrtStream *)text)->bytes_left = 2;
            } else {
                start = *(s32 *)slot_pointer;
                ((CrtStream *)text)->buffer_size = 0x1000;
                ((CrtStream *)text)->buffer_start = start;
                ((CrtStream *)text)->buffer_position = start;
                ((CrtStream *)text)->bytes_left = 0x1000;
            }
            ((CrtStream *)text)->flags = ((CrtStream *)text)->flags | 0x1102;
            return 1;
        }
    }
    return 0;
}

// fn_0094c0c1 exact
#pragma optimize("s", on)

extern "C" void drop_console_stream_buffer(s32 value, char *text)  // fn_0094c0c1
{
    if (value != 0) {
        if ((s8)(text[13] & 16) != 0) {
            write_stream_buffer((s32)text);
            text[13] = text[13] & 238;
            *(s32 *)(text + 24) = 0;
            *(s32 *)text = 0;
            *(s32 *)(text + 8) = 0;
            return;
        }
    } else if ((s8)(text[13] & 16) != 0) {
        write_stream_buffer((s32)text);
    }
}

// fn_0094c0fe plays alone
#include "match.h"
/* LCMapString for one byte per letter, on every Windows: where it has only the form with two bytes, the text is converted there and back. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

extern "C" s32 (__stdcall *g_009670a4)(u32, u32, const u16 *, s32, u16 *, s32);                 /* LCMapStringW */
extern "C" s32 (__stdcall *g_009670a8)(u32, u32, const s8 *, s32, s8 *, s32);                   /* LCMapStringA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
extern "C" s32 (__stdcall *wide_to_multibyte_import)(u32, u32, const u16 *, s32, s8 *, s32, u32, u32);        /* WideCharToMultiByte */
/* probe_char_2: a letter, to try them with */
extern "C" u16 probe_char_2[];  // g_009715f8
extern "C" s8 probe_char[];  // g_009715f4
/* string_map_method: 1: Windows has the form with two bytes, 2: with one */
extern "C" s32 string_map_method;  // g_00de303c
/* locale_codepage: the present code page */
extern "C" u32 locale_codepage;  // g_00de3058
extern "C" s32 measure_bounded_text_length(const s8 *, s32);  // fn_009519d3

extern "C" s32 map_string_by_locale(u32 locale, u32 flags, const s8 *text, s32 length, s8 *to, s32 room, u32 page, s32 strict)  // fn_0094c0fe
{
    if (string_map_method == 0) {
        if (g_009670a4(0, 0x100, probe_char_2, 1, 0, 0) != 0) {
            string_map_method = 1;
        } else if (g_009670a8(0, 0x100, probe_char, 1, 0, 0) != 0) {
            string_map_method = 2;
        } else {
            return 0;
        }
    }
    if (length > 0) {
        length = measure_bounded_text_length(text, length);
    }
    if (string_map_method == 2) {
        return g_009670a8(locale, flags, text, length, to, room);
    }
    if (string_map_method != 1) {
        return 0;
    }
    if (page == 0) {
        page = locale_codepage;
    }
    s32 count = g_009670ac(page, strict != 0 ? 9 : 1, text, length, 0, 0);
    if (count == 0) {
        return 0;
    }
    u16 *wide;
    __try {
        wide = (u16 *)_alloca(count * 2 + 3 & ~3);
    } __except (1) {
        wide = 0;
    }
    if (wide == 0 || g_009670ac(page, 1, text, length, wide, count) == 0) {
        return 0;
    }
    s32 needed = g_009670a4(locale, flags, wide, count, 0, 0);
    if (needed == 0) {
        return 0;
    }
    if ((flags & 0x400) != 0) {                 /* a key to sort by, which has no letters */
        if (room != 0 && (needed > room || g_009670a4(locale, flags, wide, count, (u16 *)to, room) == 0)) {
            return 0;
        }
        return needed;
    }
    u16 *mapped;
    __try {
        mapped = (u16 *)_alloca(needed * 2 + 3 & ~3);
    } __except (1) {
        mapped = 0;
    }
    if (mapped == 0 || g_009670a4(locale, flags, wide, count, mapped, needed) == 0) {
        return 0;
    }
    return wide_to_multibyte_import(page, 0x220, mapped, needed, room != 0 ? to : 0, room, 0, 0);
}

// fn_0094c322 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 get_character_types(s32, void *, s32, u16 *, s32, s32, s32);  // fn_0094ed85

extern "C" s32 check_char_type(s32 c, s32 mask)  // fn_0094c322
{
    u8 b[4];
    u16 t;
    s32 n;
    if ((u32)(c + 1) <= 0x100) {
        return char_type_table[c] & mask;
    }
    if (char_type_table[(u8)(c >> 8)] & 0x8000) {
        b[0] = (u8)(c >> 8);
        b[1] = (u8)c;
        b[2] = 0;
        n = 2;
    } else {
        b[0] = (u8)c;
        b[1] = 0;
        n = 1;
    }
    if (get_character_types(1, b, n, &t, 0, 0, 1) == 0) {
        return 0;
    }
    return t & mask;
}

// fn_0094c3a0 plays alone
#include "match.h"
/* strcpy */
extern "C" s8 *copy_text(s8 *to, const s8 *from)  // fn_0094c3a0
{
    s8 *p = to;
    while ((*p++ = *from++) != 0) {
    }
    return to;
}

// fn_0094c3b0 plays
extern "C" s32 append_to_text(char *destination, char *source_cursor)  // fn_0094c3b0
{
    s8 copied_byte;
    u32 copied_word;
    s32 next_source_word;
    s32 write_position;
    s32 next_word_position;
    s32 byte_position;
    u32 packed_word;
    write_position = (s32)destination;
    byte_position = (s32)destination;
    if (((s32)destination & 3) != 0) {
        do {
            write_position = byte_position + 1;
            if (*(s8 *)byte_position == 0) {
                goto loop_done;
            }
            byte_position = write_position;
        } while ((write_position & 3) != 0);
    }
    while (1) {
        next_word_position = write_position + 4;
        if (((~*(s32 *)write_position ^ *(s32 *)write_position + 0x7efefeff) & 0x81010100u) != 0) {
            packed_word = *(u32 *)write_position;
            if ((s8)packed_word != 0) {
                if ((s8)(packed_word >> 8) != 0) {
                    if ((packed_word & 0xff0000) != 0) {
                        write_position = next_word_position;
                        if ((packed_word & 0xff000000u) != 0) {
                            write_position = next_word_position;
                        } else {
                            break;
                        }
                    } else {
                        write_position = next_word_position - 2;
                        goto go_on;
                    }
                } else {
                    write_position = next_word_position - 3;
                    goto go_on;
                }
            } else {
                goto go_on;
            }
        } else {
            write_position = next_word_position;
        }
    }
    loop_done:;
    write_position--;
    go_on:;
    if (((s32)source_cursor & 3) != 0) {
        do {
            copied_byte = *source_cursor;
            source_cursor++;
            if (copied_byte == 0) {
                *(s8 *)write_position = copied_byte;
                return (s32)destination;
            }
            *(s8 *)write_position = copied_byte;
            write_position++;
        } while (((s32)source_cursor & 3) != 0);
    }
    while (1) {
        copied_word = *(u32 *)source_cursor;
        copied_byte = copied_word;
        next_source_word = (s32)(source_cursor + 4);
        if (((~*(s32 *)source_cursor ^ *(s32 *)source_cursor + 0x7efefeff) & 0x81010100u) != 0) {
            if ((s8)copied_word != 0) {
                if ((s8)(copied_word >> 8) != 0) {
                    if ((copied_word & 0xff0000) != 0) {
                        if ((copied_word & 0xff000000u) == 0) {
                            *(s32 *)write_position = copied_word;
                            return (s32)destination;
                        }
                    } else {
                        *(s16 *)write_position = copied_word;
                        *(s8 *)(write_position + 2) = 0;
                        return (s32)destination;
                    }
                } else {
                    *(s16 *)write_position = copied_word;
                    return (s32)destination;
                }
            } else {
                break;
            }
        }
        *(s32 *)write_position = copied_word;
        write_position += 4;
        source_cursor = (char *)next_source_word;
    }
    *(s8 *)write_position = copied_byte;
    return (s32)destination;
}

// fn_0094c490 exact alone
#include "match.h"
#pragma optimize("s", on)

struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" s32 month_day_offsets[];  // g_00ad9858
extern "C" s32 timezone_offset;  // g_00ad91f8
extern "C" s32 has_daylight_time;  // g_00ad91fc
extern "C" s32 daylight_bias;  // g_00ad9200
extern "C" void init_time_zone_once();  // fn_0094c9ae
extern "C" s32 is_in_daylight_time(TM *);  // fn_0094cc21

extern "C" s32 make_time_from_fields(s32 yr, s32 mo, s32 dy, s32 hr, s32 mn, s32 sc, s32 dst)  // fn_0094c490
{
    TM tb;
    if ((yr -= 1900) < 70 || yr > 138) {
        return -1;
    }
    s32 tmpdays = month_day_offsets[mo] + dy;
    if (!(yr & 3) && mo > 2) {
        ++tmpdays;
    }
    init_time_zone_once();
    s32 tmptim = (((yr * 365 + ((yr - 1) >> 2) + tmpdays) * 24 + hr) * 60 + mn) * 60 + timezone_offset + sc + 0x7c558180;
    tb.yday = tmpdays;
    tb.year = yr;
    tb.mon = mo - 1;
    tb.hour = hr;
    if (dst == 1 || (dst == -1 && has_daylight_time != 0 && is_in_daylight_time(&tb))) {
        tmptim += daylight_bias;
    }
    return tmptim;
}

// fn_0094c552 exact
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 get_last_error_import[];  // g_009670e8
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 seek_file_handle(s32 value, s32 value_2, s32 value_3)  // fn_0094c552
{
    s32 value_4;
    if ((u32)value < file_handle_count) {
        s32 bitmap_chunk = (u32)file_handle_blocks + (value >> 5) * 4;
        s32 bit_offset = (value & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)bitmap_chunk + bit_offset + 4))->field != 0) {
            s32 native_handle = get_system_file_handle(value);
            if (native_handle == -1) {
                error_number = 9;
                return -1;
            }
            s32 result = (*(s32 (__stdcall **)(s32, s32, s32, s32))set_file_pointer_import)(native_handle, value_2, 0, value_3);
            if (result == -1) {
                value_4 = (*(s32 (**)())get_last_error_import)();
            } else {
                value_4 = 0;
            }
            if (value_4 != 0) {
                set_error_from_system(value_4);
                return -1;
            }
            *(s8 *)(*(s32 *)bitmap_chunk + bit_offset + 4) = *(s8 *)(*(s32 *)bitmap_chunk + bit_offset + 4) & 253;
            return result;
        }
    }
    error_number = 9;
    dos_error_code = 0;
    return -1;
}

// fn_0094c5ec plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetStdHandle(s32);
extern "C" __declspec(dllimport) s32 __stdcall SetHandleCount(s32);
extern "C" __declspec(dllimport) void __stdcall GetStartupInfoA(s32);
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 init_file_handles()  // fn_0094c5ec
{
    u8 startup_info[68];
    s32 std_index;
    s32 std_entry;
    s32 first_block;
    s32 file_type;
    s32 type_code;
    s32 std_handle;
    s32 std_handle_id;
    s32 inherited_count;
    s32 inherited_buffer;
    s32 i;
    s8 *inherited_flags;
    s32 handle_entry_address;
    s32 *inherited_handles;
    s32 handle;
    s8 flags;
    u32 new_block_entry;
    u32 new_block_end;
    s32 *block_slot;
    u32 first_block_entry;
    u32 first_block_end;
    first_block_entry = allocate(256);
    if (first_block_entry == 0) {
        exit_with_runtime_error(27);
    }
    *(s32 *)file_handle_blocks = first_block_entry;
    file_handle_count = 32;
    first_block_end = first_block_entry + 256;
    while (1) {
        if (first_block_entry < first_block_end) {
            ((RoundScheduleEntry *)first_block_entry)->field_4 = 0;
            ((RoundScheduleEntry *)first_block_entry)->field_0 = (Person *)-1;
            ((RoundScheduleEntry *)first_block_entry)->field_5 = 10;
            first_block_entry += 8;
            first_block_end = *(s32 *)file_handle_blocks + 256;
        } else {
            break;
        }
    }
    GetStartupInfoA((u32)startup_info);
    if (*(s16 *)&startup_info[50] != 0) {
        inherited_buffer = *(s32 *)&startup_info[52];
        if (inherited_buffer != 0) {
            inherited_count = *(s32 *)inherited_buffer;
            inherited_flags = (s8 *)(inherited_buffer + 4);
            inherited_handles = (s32 *)(inherited_count + (s32)inherited_flags);
            if (inherited_count >= 2048) {
                inherited_count = 2048;
            }
            if ((s32)file_handle_count < inherited_count) {
                block_slot = (s32 *)later_file_handle_blocks;
                do {
                    new_block_entry = allocate(256);
                    if (new_block_entry == 0) {
                        inherited_count = file_handle_count;
                        break;
                    }
                    file_handle_count += 32;
                    *block_slot = new_block_entry;
                    new_block_end = new_block_entry + 256;
                    while (1) {
                        if (new_block_entry < new_block_end) {
                            ((RoundScheduleEntry *)new_block_entry)->field_4 = 0;
                            ((RoundScheduleEntry *)new_block_entry)->field_0 = (Person *)-1;
                            ((RoundScheduleEntry *)new_block_entry)->field_5 = 10;
                            new_block_entry += 8;
                            new_block_end = *block_slot + 256;
                        } else {
                            break;
                        }
                    }
                    block_slot++;
                } while ((s32)file_handle_count < inherited_count);
            }
            for (i = 0; i < inherited_count; i = i + 1, inherited_flags = inherited_flags + 1, inherited_handles = inherited_handles + 1) {
                handle = *inherited_handles;
                if (handle != -1) {
                    flags = *inherited_flags;
                    if ((s8)(flags & 1) != 0 && ((s8)(flags & 8) != 0 || GetFileType(handle) != 0)) {
                        handle_entry_address = *(s32 *)((u32)file_handle_blocks + (i >> 5) * 4) + (i & 31) * 8;
                        *(s32 *)handle_entry_address = *inherited_handles;
                        *(s8 *)(handle_entry_address + 4) = *inherited_flags;
                    }
                }
            }
        }
    }
    std_index = 0;
    while (std_index < 3) {
        first_block = *(s32 *)file_handle_blocks;
        std_entry = first_block + std_index * 8;
        if (*(s32 *)(first_block + std_index * 8) == -1) {
            *(s8 *)(std_entry + 4) = -127;
            if (std_index == 0) {
                std_handle_id = -10;
            } else {
                std_handle_id = std_index - 1 != 0 ? -12 : -11;
            }
            std_handle = GetStdHandle(std_handle_id);
            if (std_handle != -1) {
                type_code = GetFileType(std_handle);
                if (type_code != 0) {
                    file_type = (u8)type_code;
                    *(s32 *)std_entry = std_handle;
                    if (file_type == 2) {
                        *(s8 *)(std_entry + 4) = *(s8 *)(std_entry + 4) | 64;
                    } else if (file_type == 3) {
                        *(s8 *)(std_entry + 4) = *(s8 *)(std_entry + 4) | 8;
                    }
                } else {
                    *(s8 *)(std_entry + 4) = *(s8 *)(std_entry + 4) | 64;
                }
            } else {
                *(s8 *)(std_entry + 4) = *(s8 *)(std_entry + 4) | 64;
            }
        } else {
            *(s8 *)(std_entry + 4) = *(s8 *)(std_entry + 4) | 128;
        }
        std_index++;
    }
    return SetHandleCount((s32)file_handle_count);
}

// fn_0094c797 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
extern "C" __int64 get_stream_position(F9 *);  // fn_0094c827
extern "C" __int64 seek_file_wide(s32, __int64, s32);  // fn_00951183

extern "C" s32 move_stream_position(F9 *f, __int64 pos, s32 whence)  // fn_0094c797
{
    if ((f->flag & 0x83) && (whence == 0 || whence == 1 || whence == 2)) {
        f->flag &= ~0x10;
        if (whence == 1) {
            pos += get_stream_position(f);
            whence = 0;
        }
        write_stream_buffer((s32)f);
        if (f->flag & 0x80) {
            f->flag &= ~3;
        } else if ((f->flag & 1) && (f->flag & 8) && !(f->flag & 0x400)) {
            f->bufsiz = 0x200;
        }
        return seek_file_wide(f->file, pos, whence) == -1 ? -1 : 0;
    }
    error_number = 22;
    return -1;
}

// fn_0094c827 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
struct IO { s32 h; u8 osfile; u8 ch; u16 pad; };
extern "C" IO *file_handle_blocks[];  // g_00de42e0
extern "C" __int64 seek_file_wide(s32, __int64, s32);  // fn_00951183

extern "C" __int64 get_stream_position(F9 *f)  // fn_0094c827
{
    s32 fd = f->file;
    __int64 filepos;
    char *p;
    char *max;
    if (f->cnt < 0) {
        f->cnt = 0;
    }
    if ((filepos = seek_file_wide(fd, 0, 1)) < 0) {
        return -1;
    }
    if (!(f->flag & 0x108)) {
        return filepos - f->cnt;
    }
    u32 offset = f->ptr - f->base;
    if (f->flag & 3) {
        if (file_handle_blocks[fd >> 5][fd & 31].osfile & 0x80) {
            for (p = (char *)f->base; p < f->ptr; p++) {
                if (*p == 10) {
                    offset++;
                }
            }
        }
    } else if (!(f->flag & 0x80)) {
        error_number = 22;
        return -1;
    }
    if (filepos == 0) {
        return offset;
    }
    if (f->flag & 1) {
        if (f->cnt == 0) {
            offset = 0;
        } else {
            u32 rdcnt = f->ptr - f->base + f->cnt;
            if (file_handle_blocks[fd >> 5][fd & 31].osfile & 0x80) {
                if (seek_file_wide(fd, 0, 2) == filepos) {
                    for (p = (char *)f->base, max = p + rdcnt; p < max; p++) {
                        if (*p == 10) {
                            rdcnt++;
                        }
                    }
                    if (*((u8 *)&f->flag + 1) & 0x20) {
                        rdcnt++;
                    }
                } else {
                    seek_file_wide(fd, filepos, 0);
                    if (rdcnt <= 0x200 && (f->flag & 8) && !(f->flag & 0x400)) {
                        rdcnt = 0x200;
                    } else {
                        rdcnt = f->bufsiz;
                    }
                    if (file_handle_blocks[fd >> 5][fd & 31].osfile & 4) {
                        ++rdcnt;
                    }
                }
            }
            filepos -= rdcnt;
        }
    }
    return filepos + offset;
}

// fn_0094c9ae exact
#pragma optimize("s", on)

extern "C" void init_time_zone_once()  // fn_0094c9ae
{
    if (timezone_setup_done == 0) {
        read_time_zone_settings();
        timezone_setup_done++;
    }
}

// fn_0094c9c3 exact
#pragma optimize("s", on)
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
struct TZ {
    s32 bias;
    u16 sn[32];
    ST sd;
    s32 sb;
    u16 dn[32];
    ST dd;
    s32 db;
};
extern "C" TZ system_timezone_info;  // g_00de3068
typedef u32 (__stdcall *Z)(TZ *);
extern "C" __declspec(dllimport) u32 __stdcall GetTimeZoneInformation(TZ *);
typedef s32 (__stdcall *W8)(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
namespace here {
    void copy_text(char *, char *) throw();  // fn_0094c3a0
}

extern "C" void read_time_zone_settings()  // fn_0094c9c3
{
    char *tz;
    s32 negdiff = 0;
    s32 defused;
    is_timezone_from_system = 0;
    cached_year_2 = -1;
    cached_year_1 = -1;
    if ((tz = get_environment_value(time_zone_variable_name)) == 0) {
        if (GetTimeZoneInformation(&system_timezone_info) != 0xffffffff) {
            timezone_offset = system_timezone_info.bias * 60;
            is_timezone_from_system = 1;
            if (system_timezone_info.sd.mo != 0) {
                timezone_offset += system_timezone_info.sb * 60;
            }
            if (system_timezone_info.dd.mo != 0 && system_timezone_info.db != 0) {
                has_daylight_time = 1;
                daylight_bias = (system_timezone_info.db - system_timezone_info.sb) * 60;
            } else {
                has_daylight_time = 0;
                daylight_bias = 0;
            }
            if (!WideCharToMultiByte(locale_codepage, 0x220, system_timezone_info.sn, -1, standard_zone_name, 63, 0, &defused) || defused) {
                standard_zone_name[0] = 0;
            } else {
                standard_zone_name[63] = 0;
            }
            if (!WideCharToMultiByte(locale_codepage, 0x220, system_timezone_info.dn, -1, daylight_zone_name, 63, 0, &defused) || defused) {
                daylight_zone_name[0] = 0;
            } else {
                daylight_zone_name[63] = 0;
            }
        }
    } else {
        if (*tz == 0 || (last_timezone_name != 0 && compare_text_bytes(tz, last_timezone_name) == 0)) {
            return;
        }
        free_memory((s32)last_timezone_name);
        if ((last_timezone_name = (char *)allocate(measure_text(tz) + 1)) == 0) {
            return;
        }
        here::copy_text(last_timezone_name, tz);
        copy_text_padded(standard_zone_name, tz, 3);
        tz += 3;
        standard_zone_name[3] = 0;
        if (*tz == 45) {
            negdiff = 1;
            tz++;
        }
        timezone_offset = parse_decimal_number((u8 *)tz) * 3600;
        while (*tz == 43 || (*tz >= 48 && *tz <= 57)) {
            tz++;
        }
        if (*tz == 58) {
            tz++;
            timezone_offset += parse_decimal_number((u8 *)tz) * 60;
            while (*tz >= 48 && *tz <= 57) {
                tz++;
            }
            if (*tz == 58) {
                tz++;
                timezone_offset += parse_decimal_number((u8 *)tz);
                while (*tz >= 48 && *tz <= 57) {
                    tz++;
                }
            }
        }
        if (negdiff) {
            timezone_offset = -timezone_offset;
        }
        has_daylight_time = *tz;
        if (has_daylight_time) {
            copy_text_padded(daylight_zone_name, tz, 3);
            daylight_zone_name[3] = 0;
        } else {
            daylight_zone_name[0] = 0;
        }
    }
}

// fn_0094cc21 exact
#pragma optimize("s", on)
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
extern "C" ST standard_time_change_date;  // g_00de30ac
extern "C" ST daylight_time_change_date;  // g_00de3100
struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };

extern "C" s32 is_in_daylight_time(TM *tb)  // fn_0094cc21
{
    if (has_daylight_time == 0) {
        return 0;
    }
    if (tb->year != cached_year_1 || tb->year != cached_year_2) {
        if (is_timezone_from_system != 0) {
            if (daylight_time_change_date.y == 0) {
                set_daylight_transition(1, 1, tb->year, daylight_time_change_date.mo, daylight_time_change_date.d, daylight_time_change_date.dow, 0, daylight_time_change_date.h, daylight_time_change_date.mi, daylight_time_change_date.s, daylight_time_change_date.ms);
            } else {
                set_daylight_transition(1, 0, tb->year, daylight_time_change_date.mo, 0, 0, daylight_time_change_date.d, daylight_time_change_date.h, daylight_time_change_date.mi, daylight_time_change_date.s, daylight_time_change_date.ms);
            }
            if (standard_time_change_date.y == 0) {
                set_daylight_transition(0, 1, tb->year, standard_time_change_date.mo, standard_time_change_date.d, standard_time_change_date.dow, 0, standard_time_change_date.h, standard_time_change_date.mi, standard_time_change_date.s, standard_time_change_date.ms);
            } else {
                set_daylight_transition(0, 0, tb->year, standard_time_change_date.mo, 0, 0, standard_time_change_date.d, standard_time_change_date.h, standard_time_change_date.mi, standard_time_change_date.s, standard_time_change_date.ms);
            }
        } else {
            set_daylight_transition(1, 1, tb->year, 4, 1, 0, 0, 2, 0, 0, 0);
            set_daylight_transition(0, 1, tb->year, 10, 5, 0, 0, 2, 0, 0, 0);
        }
    }
    if (dst_start_day < dst_end_day) {
        if (tb->yday < dst_start_day || tb->yday > dst_end_day) {
            return 0;
        }
        if (tb->yday > dst_start_day && tb->yday < dst_end_day) {
            return 1;
        }
    } else {
        if (tb->yday < dst_end_day || tb->yday > dst_start_day) {
            return 1;
        }
        if (tb->yday > dst_end_day && tb->yday < dst_start_day) {
            return 0;
        }
    }
    s32 ms = ((tb->hour * 60 + tb->min) * 60 + tb->sec) * 1000;
    if (tb->yday == dst_start_day) {
        return ms >= dst_start_milliseconds;
    } else {
        return ms < dst_transition_ms;
    }
}

// fn_0094cdcd plays
extern "C" void set_daylight_transition(s32 value, s32 value_2, s32 year, s32 month_index, s32 week_index, s32 target_weekday, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11)  // fn_0094cdcd
{
    s32 dst_start_day_2;
    s32 month_start;
    s32 weekday;
    s32 month_first_day;
    s32 days_before_month;
    s32 dst_transition_ms_2;
    s32 month_last_day;
    s32 table_offset;
    s32 year_mod4;
    if (value_2 == 1) {
        year_mod4 = year & 3;
        if (year_mod4 == 0) {
            days_before_month = ((s32 *)leap_days_before_month)[month_index];
        } else {
            days_before_month = ((s32 *)month_day_offsets)[month_index];
        }
        table_offset = month_index * 4;
        month_first_day = days_before_month + 1;
        weekday = (year * 365 + month_first_day + (year - 1 >> 2) - 0x63db) % 7;
        if (weekday <= target_weekday) {
            dst_start_day_2 = month_first_day + week_index * 7 + target_weekday - weekday - 7;
        } else {
            dst_start_day_2 = month_first_day + week_index * 7 + target_weekday - weekday;
        }
        if (week_index == 5) {
            if (year_mod4 == 0) {
                month_last_day = *(s32 *)((u32)leap_month_end_days + table_offset);
            } else {
                month_last_day = *(s32 *)((u32)common_month_end_days + table_offset);
            }
            if (dst_start_day_2 > month_last_day) {
                dst_start_day_2 -= 7;
            }
        }
    } else {
        if ((s8)(year & 3) == 0) {
            month_start = ((s32 *)leap_days_before_month)[month_index];
        } else {
            month_start = ((s32 *)month_day_offsets)[month_index];
        }
        dst_start_day_2 = month_start + value_7;
    }
    if (value == 1) {
        dst_start_day = dst_start_day_2;
        cached_year_1 = year;
        dst_start_milliseconds = value_8 * 0x36ee80 + value_9 * 0xea60 + value_10 * 1000 + value_11;
    } else {
        dst_end_day = dst_start_day_2;
        dst_transition_ms_2 = value_8 * 0x36ee80 + value_9 * 0xea60 + daylight_bias * 1000 + value_10 * 1000 + value_11;
        dst_transition_ms = dst_transition_ms_2;
        if (dst_transition_ms_2 < 0) {
            dst_transition_ms = dst_transition_ms_2 + 0x5265c00;
            dst_end_day = dst_start_day_2 - 1;
        } else if (dst_transition_ms_2 >= 0x5265c00) {
            dst_transition_ms = dst_transition_ms_2 - 0x5265c00;
            dst_end_day = dst_start_day_2 + 1;
        }
        cached_year_2 = year;
    }
}

// fn_0094cf0d exact
#pragma optimize("s", on)
struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" TM shared_broken_down_time;  // g_00de3120

extern "C" TM *split_seconds_into_date(s32 *timp)  // fn_0094cf0d
{
    s32 t = *timp;
    s32 leap = 0;
    s32 *days;
    if (t < 0) {
        return 0;
    }
    s32 tmp = t / 126230400;
    t -= tmp * 126230400;
    tmp = tmp * 4 + 70;
    if (t >= 31536000) {
        t -= 31536000;
        tmp++;
        if (t >= 31536000) {
            t -= 31536000;
            tmp++;
            if (t >= 31622400) {
                tmp++;
                t -= 31622400;
            } else {
                leap++;
            }
        }
    }
    shared_broken_down_time.year = tmp;
    shared_broken_down_time.yday = t / 86400;
    t -= shared_broken_down_time.yday * 86400;
    days = (s32 *)(leap ? (s32)leap_month_end_days : (s32)common_month_end_days);
    for (tmp = 1; days[tmp] < shared_broken_down_time.yday; tmp++) {
    }
    shared_broken_down_time.mon = --tmp;
    shared_broken_down_time.mday = shared_broken_down_time.yday - days[tmp];
    shared_broken_down_time.wday = (*timp / 86400 + 4) % 7;
    shared_broken_down_time.hour = t / 3600;
    t -= shared_broken_down_time.hour * 3600;
    shared_broken_down_time.min = t / 60;
    shared_broken_down_time.sec = t - shared_broken_down_time.min * 60;
    shared_broken_down_time.isdst = 0;
    return (TM *)&shared_broken_down_time;
}

// fn_0094d006 plays alone
#include "match.h"
/* scanf and its like: reads what `format` describes from a file, to the places that `args` names. Returns how many it filled, or -1 at the end of
   the file. */
/* max_char_bytes: the most bytes of a letter */
extern "C" s32 max_char_bytes;
/* char_type_table: what a letter is, 2 bytes each */
extern "C" u8 *char_type_table;
/* decimal_point: the decimal point */
extern "C" s8 decimal_point;
extern "C" u8 scan_string_stop_set[];                     /* the letters that end a word, as in `[...]` */
extern "C" u8 scan_character_stop_set[];                     /* none */
extern "C" void (*float_assign_routine)(s32, void *, s8 *);       /* text to float or double */
extern "C" s32 check_char_type(s32, s32);           /* whether a letter is of a kind, with letters of many bytes */
extern "C" s32 is_space_character(s32);                /* whether it is a space */
extern "C" s32 normalize_hex_digit(s32);                /* a digit of a hexadecimal number, as if a to f followed 9 */
extern "C" s32 fn_0094da62(u32);                /* the next letter of the file */
extern "C" void push_back_unless_end(s32, u32);          /* puts one back */
extern "C" s32 read_past_spaces(s32 *, u32);         /* the next one that is no space */
extern "C" s32 convert_multibyte_character_to_wide(u16 *, s8 *, s32);   /* a letter of 1 or more bytes as one of 2 */
extern "C" void fill_bytes(void *, s32, u32);  /* memset */

enum { DIGIT = 4, SPACE = 8, HEXADECIMAL = 0x80 };

static inline s32 is(s32 letter, s32 kind)
{
    return max_char_bytes > 1 ? check_char_type(letter, kind) : char_type_table[letter * 2] & kind;
}

#define NEXT (read++, c = fn_0094da62(file))
#define BACK (read--, push_back_unless_end(c, file))

extern "C" s32 fn_0094d006(u32 file, const u8 *format, u32 *args)
{
    s8 number[352];
    u8 wanted[32];
    s32 c = 0;                                  /* the last letter; the original leaves it unset until it reads one */
    s32 read = 0;
    s32 filled = 0;
    s8 fitted = 0;
    while (*format != 0) {
        if (is(*format, SPACE) != 0) {
            read--;
            push_back_unless_end(read_past_spaces(&read, file), file);
            do {
                format++;
            } while (is_space_character(*format) != 0);
        }
        if (*format == '%') {
            s8 negative = 0;
            s8 others = 0;                      /* -1: the letters that are not named */
            s8 skip = 0;
            s8 ready = 0;
            s8 to_wide = 0;
            s8 wide = 0;
            s8 is_long = 1;
            s32 digits = 0;
            s32 limited = 0;
            s32 width = 0;
            s32 is_64 = 0;
            s32 parsed_number = 0;
            s64 place_2 = 0;
            u32 place;
            u32 *before;
            do {
                s32 x = *++format;
                if (is(x, DIGIT) != 0) {
                    limited++;
                    width = width * 10 + x - '0';
                } else {
                    switch (x) {
                    case 'F':
                    case 'N':
                        break;
                    case '*':
                        skip++;
                        break;
                    case 'I':
                        if (format[1] == '6' && format[2] == '4') {
                            format += 2;
                            is_64++;
                            place_2 = 0;
                        } else {
                            ready++;
                        }
                        break;
                    case 'L':
                        is_long++;
                        break;
                    case 'h':
                        is_long--;
                        wide--;
                        break;
                    case 'l':
                        is_long++;
                    case 'w':
                        wide++;
                        break;
                    default:
                        ready++;
                    }
                }
            } while (ready == 0);
            if (skip == 0) {
                before = args;
                place = *args++;
            }
            ready = 0;
            if (wide == 0) {
                wide = *format == 'S' || *format == 'C' ? 1 : -1;
            }
            s32 kind = *format | ' ';
            if (kind != 'n') {
                if (kind == 'c' || kind == '{') {
                    NEXT;
                } else {
                    c = read_past_spaces(&read, file);
                }
            }
            if (limited != 0 && width == 0) {
                BACK;
                goto end;
            }
            const u8 *set;
            switch (kind) {
            case 'n':
                parsed_number = read;
                if (skip != 0) {
                    break;
                }
                goto store;
            case 'e':
            case 'f':
            case 'g': {
                    s8 *p = number;
                    if (c == '-' || c == '+') {
                        if (c == '-') {
                            *p++ = '-';
                        }
                        width--;
                        NEXT;
                    }
                    if (limited == 0 || width > 349) {
                        width = 349;
                    }
                    while (is(c, DIGIT) != 0 && width-- != 0) {
                        digits++;
                        *p++ = (s8)c;
                        NEXT;
                    }
                    if (decimal_point == (s8)c && width-- != 0) {
                        NEXT;
                        *p++ = decimal_point;
                        while (is(c, DIGIT) != 0 && width-- != 0) {
                            digits++;
                            *p++ = (s8)c;
                            NEXT;
                        }
                    }
                    if (digits != 0 && (c == 'e' || c == 'E') && width-- != 0) {
                        *p++ = 'e';
                        NEXT;
                        if (c == '-' || c == '+') {
                            if (c == '-') {
                                *p++ = '-';
                            }
                            if (width-- != 0) {
                                NEXT;
                            } else {
                                width = 0;
                            }
                        }
                        while (is(c, DIGIT) != 0 && width-- != 0) {
                            digits++;
                            *p++ = (s8)c;
                            NEXT;
                        }
                    }
                    BACK;
                    if (digits == 0) {
                        goto end;
                    }
                    if (skip == 0) {
                        filled++;
                        *p = 0;
                        float_assign_routine(is_long - 1, (void *)place, number);
                    }
                    break;
                }
            case 'c':
                if (limited == 0) {
                    width++;
                    limited = 1;
                }
                set = scan_character_stop_set;
                others = -1;
                goto letters;
            case 's':
                set = scan_string_stop_set;
                others = -1;
                goto letters;
            case '{':                           /* [ */
                format++;
                set = format;
                if (*set == '^') {
                    set++;
                    others = -1;
                }
                letters: {
                    if (wide > 0) {
                        to_wide = 1;
                    }
                    fill_bytes(wanted, 0, 32);
                    u8 last = 0;
                    if (kind == '{' && *set == ']') {
                        last = ']';
                        set++;
                        wanted[']' >> 3] = 1 << (']' & 7);
                    }
                    while (*set != ']') {
                        u8 x = *set++;
                        if (x == '-' && last != 0 && *set != ']') {
                            u8 y = *set++;
                            u32 from = last < y ? last : y;
                            u32 to = last < y ? y : last;
                            for (; from <= to; from++) {
                                wanted[from >> 3] |= 1 << (from & 7);
                            }
                            last = 0;
                        } else {
                            last = x;
                            wanted[x >> 3] |= 1 << (x & 7);
                        }
                    }
                    if (*set == 0) {
                        goto end;
                    }
                    if (kind == '{') {
                        format = set;
                    }
                    u32 start = place;
                    u32 p = place;
                    BACK;
                    while (limited == 0 || width-- != 0) {
                        NEXT;
                        if (c == -1 || (((s8)wanted[c >> 3] ^ others) & 1 << (c & 7)) == 0) {
                            BACK;
                            break;
                        }
                        if (skip != 0) {
                            start++;
                        } else if (to_wide != 0) {
                            s8 bytes[2];
                            u16 letter;
                            bytes[0] = (s8)c;
                            if ((char_type_table[(u8)c * 2 + 1] & 0x80) != 0) {
                                read++;
                                bytes[1] = (s8)fn_0094da62(file);
                            }
                            convert_multibyte_character_to_wide(&letter, bytes, max_char_bytes);
                            *(u16 *)p = letter;
                            p += 2;
                        } else {
                            *(s8 *)p = (s8)c;
                            p++;
                        }
                    }
                    if (start == p) {
                        goto end;
                    }
                    if (skip == 0) {
                        filled++;
                        if (kind != 'c') {
                            if (to_wide != 0) {
                                *(u16 *)p = 0;
                            } else {
                                *(s8 *)p = 0;
                            }
                        }
                    }
                    break;
                }
            case 'i':
                kind = 'd';
            case 'x':
                if (c == '-' || c == '+') {
                    if (c == '-') {
                        negative = 1;
                    }
                    if (--width == 0 && limited != 0) {
                        ready = 1;
                    } else {
                        NEXT;
                    }
                }
                if (c == '0') {
                    NEXT;
                    if ((s8)c == 'x' || (s8)c == 'X') {
                        NEXT;
                        kind = 'x';
                    } else {
                        digits = 1;
                        if (kind != 'x') {
                            kind = 'o';
                        } else {
                            BACK;
                            c = '0';
                        }
                    }
                }
                goto whole;
            case 'p':
                is_long = 1;
            case 'd':
            case 'o':
            case 'u':
                if (c == '-' || c == '+') {
                    if (c == '-') {
                        negative = 1;
                    }
                    if (--width == 0 && limited != 0) {
                        ready = 1;
                    } else {
                        NEXT;
                    }
                }
            whole:
                if (is_64 != 0) {
                    while (ready == 0) {
                        if (kind == 'x') {
                            if (is(c, HEXADECIMAL) == 0) {
                                BACK;
                                break;
                            }
                            place_2 <<= 4;
                            c = normalize_hex_digit(c);
                        } else {
                            if (is(c, DIGIT) == 0 || kind == 'o' && c >= '8') {
                                BACK;
                                break;
                            }
                            place_2 = kind == 'o' ? place_2 << 3 : place_2 * 10;
                        }
                        digits++;
                        place_2 += c - '0';
                        if (limited != 0 && --width == 0) {
                            break;
                        }
                        NEXT;
                    }
                    if (negative != 0) {
                        place_2 = -place_2;
                    }
                } else {
                    while (ready == 0) {
                        if (kind == 'x' || kind == 'p') {
                            if (is(c, HEXADECIMAL) == 0) {
                                BACK;
                                break;
                            }
                            parsed_number <<= 4;
                            c = normalize_hex_digit(c);
                        } else {
                            if (is(c, DIGIT) == 0 || kind == 'o' && c >= '8') {
                                BACK;
                                break;
                            }
                            parsed_number = kind == 'o' ? parsed_number << 3 : parsed_number * 10;
                        }
                        digits++;
                        parsed_number += c - '0';
                        if (limited != 0 && --width == 0) {
                            break;
                        }
                        NEXT;
                    }
                    if (negative != 0) {
                        parsed_number = -parsed_number;
                    }
                }
                if (digits == 0) {
                    goto end;
                }
                if (skip != 0) {
                    break;
                }
                filled++;
            store:
                if (is_64 != 0) {
                    *(s64 *)place = place_2;
                } else if (is_long != 0) {
                    *(s32 *)place = parsed_number;
                } else {
                    *(s16 *)place = (s16)parsed_number;
                }
                break;
            default:
                if (*format != c) {
                    BACK;
                    goto end;
                }
                fitted--;
                if (skip == 0) {
                    args = before;
                }
            }
            fitted++;
            format++;
        } else {
            NEXT;
            if (*format++ != c) {
                BACK;
                goto end;
            }
            if ((char_type_table[(u8)c * 2 + 1] & 0x80) != 0) {
                read++;
                s32 second = fn_0094da62(file);
                if (*format++ != second) {
                    read--;
                    push_back_unless_end(second, file);
                    BACK;
                    goto end;
                }
                read--;
            }
        }
        if (c == -1 && (format[0] != '%' || format[1] != 'n')) {
            break;
        }
    }
end:
    if (c == -1 && filled == 0 && fitted == 0) {
        return -1;
    }
    return filled;
}

// fn_0094da2b exact
#pragma optimize("s", on)

extern "C" u32 normalize_hex_digit(s32 result)  // fn_0094da2b
{
    s32 char_flags;
    if (max_char_bytes > 1) {
        char_flags = check_char_type(result, 4);
    } else {
        char_flags = (u8)(*(s8 *)(char_type_table + result * 2) & 4);
    }
    if (char_flags == 0) {
        result = (result & 0xffffffdfu) - 7;
    }
    return result;
}

// fn_0094da62 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};

extern "C" s32 read_stream_char(F9 *f)  // fn_0094da62
{
    return --f->cnt >= 0 ? (u8)*f->ptr++ : refill_stream_and_read((s32)f);
}

// fn_0094da7c exact
#pragma optimize("s", on)
namespace here {
    void push_back_stream_character(s32, s32) throw();  // fn_0094e3c4
}

extern "C" void push_back_unless_end(s32 value, char *text)  // fn_0094da7c
{
    if (value != -1) {
        here::push_back_stream_character(value, (s32)text);
    }
}

// fn_0094da93 exact
#pragma optimize("s", on)
namespace here {
    s32 read_stream_char(s32) throw();  // fn_0094da62
}

extern "C" u32 read_past_spaces(s32 value, char *text)  // fn_0094da93
{
    s32 result;
    do {
        *(s32 *)value += 1;
        result = here::read_stream_char((s32)text);
    } while (is_space_character(result) != 0);
    return result;
}

// fn_0094dac0 plays
struct Halves {
    u32 low;
    u32 high;
};
/* The quotient of two whole numbers of 64 bits without a sign. */
/* top:bottom / by, where the quotient fits in 32 bits; `*rest` gets what is left. */
static u32 divide(u32 top, u32 bottom, u32 by, u32 *rest)
{
    u32 quotient;
    u32 left;
    __asm {
        mov edx, top
        mov eax, bottom
        div by
        mov quotient, eax
        mov left, edx
    }
    *rest = left;
    return quotient;
}

extern "C" u64 __stdcall fn_0094dac0(Halves a, Halves b)
{
    union {
        Halves half;
        u64 whole;
    } result;
    u32 rest;
    if (b.high == 0) {
        result.half.high = divide(0, a.high, b.low, &rest);
        result.half.low = divide(rest, a.low, b.low, &rest);
        return result.whole;
    }
    /* Both lose low bits until the divisor has 32: the quotient is then right, or one too large. */
    Halves n = a;
    Halves d = b;
    do {
        d.low = d.low >> 1 | d.high << 31;
        d.high >>= 1;
        n.low = n.low >> 1 | n.high << 31;
        n.high >>= 1;
    } while (d.high != 0);
    u32 quotient = divide(n.high, n.low, d.low, &rest);
    union {
        Halves half;
        u64 whole;
    } product;
    product.whole = (u64)b.low * quotient;
    u32 more = b.high * quotient;
    product.half.high += more;
    if (product.half.high < more || product.half.high > a.high || product.half.high == a.high && product.half.low > a.low) {
        quotient--;
    }
    result.half.high = 0;
    result.half.low = quotient;
    return result.whole;
}

// fn_0094db28 exact
#pragma optimize("s", on)
struct File {
    u32 next;
    s32 left;
    u32 base;
    s32 flags;
    s32 handle;
    s32 character;
    s32 size;
    u32 temporary_name;
};
struct Handle {
    s32 handle;
    s32 state;
};
extern "C" File **stream_table;  // g_00de32bc
extern "C" File standard_stream_table[20];  // g_00ad92c0
extern "C" Handle *file_handle_blocks[];  // g_00de42e0
namespace here {
    File **allocate_zeroed(s32, s32) throw();  // fn_00945501
}

extern "C" void make_file_table()
{
    s32 i;
    if (stream_capacity == 0) {
        stream_capacity = 512;
    } else if (stream_capacity < 20) {
        stream_capacity = 20;
    }
    stream_table = here::allocate_zeroed(stream_capacity, 4);
    if (stream_table == 0) {
        stream_capacity = 20;
        stream_table = here::allocate_zeroed(20, 4);
        if (stream_table == 0) {
            exit_with_runtime_error(26);
        }
    }
    for (i = 0; i < 20; i++) {
        stream_table[i] = &standard_stream_table[i];
    }
    for (i = 0; i < 3; i++) {
        s32 handle = file_handle_blocks[i >> 5][i & 31].handle;
        if (handle == -1 || handle == 0) {
            standard_stream_table[i].handle = -1;
        }
    }
}

// fn_0094dbcd exact
#pragma optimize("s", on)
namespace here {
    s32 write_out_all_files() throw();  // fn_0094affa
    s32 close_all_files() throw();  // fn_00951234
}

extern "C" void finish_files()
{
    here::write_out_all_files();
    if (keep_process_after_exit != 0) {
        here::close_all_files();
    }
}

// fn_0094dbe1 plays alone
#include "match.h"

extern "C" u8 search_path_variable_name[];  // g_0097165c
extern "C" u8 path_separator[];
extern "C" s32 error_number;
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 get_environment_value(s32);  // fn_00947480
extern "C" s32 measure_text(s32);  // fn_009488e0
extern "C" void append_to_text(s32, s32);  // fn_0094c3b0
extern "C" s32 spawn_with_extension_search(s32, s32, s32, s32);  // fn_0094dd44
extern "C" s32 find_last_multibyte_letter(s32);  // fn_0094e0f9
extern "C" s32 extract_next_search_path(s32, s32, s32);  // fn_0095128c
extern "C" s32 find_multibyte_character(s32, s32);  // fn_00951300

extern "C" s32 spawn_on_search_path(s32 value, s32 value_2, s32 value_3, s32 value_4)  // fn_0094dbe1
{
    s32 result;
    s32 memory;
    s32 second_char_pointer;
    s32 directory_length;
    s8 last_char;
    s32 last_char_pointer;
    s32 search_path_cursor;
    s32 search_path_variable;
    result = spawn_with_extension_search(value, value_2, value_3, value_4);
    if (result == -1 && error_number == 2 && find_multibyte_character(value_2, 47) == 0) {
        search_path_variable = get_environment_value((u32)search_path_variable_name);
        if (search_path_variable != 0) {
            memory = allocate(260);
            if (memory != 0) {
                search_path_cursor = extract_next_search_path(search_path_variable, memory, 259);
                while (1) {
                    if (search_path_cursor != 0 && *(s8 *)memory != 0) {
                        last_char_pointer = measure_text(memory) + memory - 1;
                        last_char = *(s8 *)last_char_pointer;
                        if ((last_char != 92 || last_char_pointer != find_last_multibyte_letter(memory)) && last_char != 47) {
                            append_to_text(memory, (u32)path_separator);
                        }
                        directory_length = measure_text(memory);
                        if ((u32)(directory_length + measure_text(value_2)) < 260) {
                            append_to_text(memory, value_2);
                            result = spawn_with_extension_search(value, memory, value_3, value_4);
                            if (result == -1) {
                                if (error_number != 2) {
                                    if (memory != find_multibyte_character(memory, 92) && memory != find_multibyte_character(memory, 47)) {
                                        break;
                                    }
                                    second_char_pointer = memory + 1;
                                    if (second_char_pointer != find_multibyte_character(second_char_pointer, 92) && second_char_pointer != find_multibyte_character(second_char_pointer, 47)) {
                                        break;
                                    }
                                }
                                search_path_cursor = extract_next_search_path(search_path_cursor, memory, 259);
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                free_memory(memory);
            }
        }
    }
    return result;
}

// fn_0094dd44 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" char *find_last_multibyte_letter(char *, s32);  // fn_0094e0f9
extern "C" char *find_multibyte_character(char *, s32);  // fn_00951300
extern "C" u32 measure_text(char *);  // fn_009488e0
extern "C" void *allocate(u32);  // fn_00944e46
extern "C" void copy_text(char *, char *);  // fn_0094c3a0
extern "C" void append_to_text(char *, char *);  // fn_0094c3b0
extern "C" s32 check_file_access(char *, s32);  // fn_009478d8
extern "C" s32 spawn_with_packed_environment(s32, char *, char **, char **);  // fn_0094de8d
extern "C" void free_memory(void *);  // fn_009452ca
extern "C" char current_directory_prefix[];  // g_00971664
extern "C" char *executable_extension_list[];  // g_00ad9540

extern "C" s32 spawn_with_extension_search(s32 mode, char *name, char **argv, char **envp)  // fn_0094dd44
{
    char *path = name;
    char *end;
    char *base;
    char *ext;
    char *full;
    end = find_last_multibyte_letter(name, 92);
    base = find_last_multibyte_letter(name, 47);
    if (base == 0) {
        if (end == 0 && (end = find_multibyte_character(name, 58)) == 0) {
            path = (char *)allocate(measure_text(name) + 3);
            if (path == 0) {
                return -1;
            }
            copy_text(path, current_directory_prefix);
            append_to_text(path, name);
            end = path + 2;
        }
    } else if (end == 0 || base > end) {
        end = base;
    }
    s32 r = -1;
    if (find_last_multibyte_letter(end, 46) != 0) {
        if (check_file_access(path, 0) != -1) {
            r = spawn_with_packed_environment(mode, path, argv, envp);
        }
    } else {
        full = (char *)allocate(measure_text(path) + 5);
        if (full == 0) {
            return -1;
        }
        copy_text(full, path);
        ext = full + measure_text(path);
        for (s32 i = 3; i >= 0; i--) {
            copy_text(ext, executable_extension_list[i]);
            if (check_file_access(full, 0) != -1) {
                r = spawn_with_packed_environment(mode, full, argv, envp);
                break;
            }
        }
        free_memory(full);
    }
    if (path != name) {
        free_memory(path);
    }
    return r;
}

// fn_0094de8d plays alone
#include "match.h"
/* Writes a list of texts with their values into new memory (fn_00951552) and hands it on; -1: there was no memory. */
extern "C" s32 build_child_command_and_environment(u32, u32, u32 *, u32 *, u32);  // fn_00951552
extern "C" s32 start_child_program(u32, u32, u32, u32);  // fn_00951373
extern "C" void fn_009452ca(u32);               /* free */

extern "C" s32 spawn_with_packed_environment(u32 value, u32 value_2, u32 value_3, u32 value_4)  // fn_0094de8d
{
    if (build_child_command_and_environment(value_3, value_4, &value_4, &value_3, value_2) == -1) {
        return -1;
    }
    s32 result = start_child_program(value, value_2, value_4, value_3);
    fn_009452ca(value_4);
    fn_009452ca(value_3);
    return result;
}

// fn_0094dede exact
#pragma optimize("s", on)
namespace here {
    s32 compare_text_by_locale(s32, s32, s32, s32, s32, s32, s32) throw();  // fn_00951756
}

extern "C" u32 compare_prefix_ignoring_case(char *text, char *text_2, s32 value)  // fn_0094dede
{
    if (value == 0) {
        return 0;
    }
    s32 converted_length = here::compare_text_by_locale(multibyte_locale, 1, (s32)text, value, (s32)text_2, value, multibyte_codepage);
    if (converted_length == 0) {
        return 0x7fffffff;
    }
    return converted_length - 2;
}

// fn_0094df1d plays
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 build_narrow_environment()  // fn_0094df1d
{
    s32 *wide_environment_table_2;
    char *allocate_2;
    wide_environment_table_2 = (s32 *)wide_environment_table;
    s32 wide_text = *wide_environment_table_2;
    if (wide_text != 0) {
        while (1) {
            s32 byte_count = WideCharToMultiByte(1, 0, wide_text, -1, 0, 0, 0, 0);
            if (byte_count != 0) {
                allocate_2 = (char *)allocate(byte_count);
                if (allocate_2 != 0 && WideCharToMultiByte(1, 0, *wide_environment_table_2, -1, (s32)allocate_2, byte_count, 0, 0) != 0) {
                    update_environment_variable(allocate_2, 0);
                    wide_text = wide_environment_table_2[1];
                    wide_environment_table_2++;
                    if (wide_text == 0) {
                        break;
                    }
                } else {
                    return -1;
                }
            } else {
                return -1;
            }
        }
        return 0;
        return -1;
    }
    return 0;
}

// fn_0094df8b plays
namespace here {
    s32 map_string_by_locale(s32, s32, s32, s32, s32, s32, s32, s32) throw();  // fn_0094c0fe
}

extern "C" u32 compare_multibyte_ignoring_case(char *count, char *count_2)  // fn_0094df8b
{
    s32 mapped_bytes;
    s32 result;
    u16 folded_first;
    u16 folded_second;
    char *count_3;
    char *count_4;
    if (is_multibyte_codepage == 0) {
        result = string_length_checked(count, count_2);
    } else {
        count_3 = count_2 - 1;
        count_4 = count - 1;
        while (1) {
            u8 first_lead_byte = *(u8 *)count;
            count++;
            count_4++;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + first_lead_byte) & 4) != 0) {
                if (*count == 0) {
                    folded_first = 0;
                } else {
                    s32 first_length = here::map_string_by_locale(multibyte_locale, 512, (s32)count_4, 2, (u32)&mapped_bytes, 2, multibyte_codepage, 1);
                    if (first_length == 1) {
                        folded_first = *(u8 *)&mapped_bytes;
                    } else if (first_length == 2) {
                        folded_first = *(u8 *)&mapped_bytes * 256 + *((u8 *)&mapped_bytes + 1);
                    } else {
                        break;
                    }
                    count++;
                    count_4++;
                }
            } else {
                folded_first = first_lead_byte;
                if ((s8)(*(s8 *)((u32)multibyte_type_flags + first_lead_byte) & 16) == 16) {
                    folded_first = *(u8 *)((u32)case_map_table + first_lead_byte);
                }
            }
            u8 second_lead_byte = *(u8 *)count_2;
            count_2++;
            count_3++;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + second_lead_byte) & 4) != 0) {
                if (*count_2 == 0) {
                    folded_second = 0;
                } else {
                    s32 second_length = here::map_string_by_locale(multibyte_locale, 512, (s32)count_3, 2, (u32)&mapped_bytes, 2, multibyte_codepage, 1);
                    if (second_length == 1) {
                        folded_second = *(u8 *)&mapped_bytes;
                    } else if (second_length == 2) {
                        folded_second = *(u8 *)&mapped_bytes * 256 + *((u8 *)&mapped_bytes + 1);
                    } else {
                        break;
                    }
                    count_2++;
                    count_3++;
                }
            } else {
                folded_second = second_lead_byte;
                if ((s8)(*(s8 *)((u32)multibyte_type_flags + second_lead_byte) & 16) == 16) {
                    folded_second = *(u8 *)((u32)case_map_table + second_lead_byte);
                }
            }
            if (folded_second == folded_first) {
                if (folded_first == 0) {
                    result = 0;
                    return result;
                }
            } else {
                result = folded_second < folded_first ? 1 : -1;
                return result;
            }
        }
        result = 0x7fffffff;
    }
    return result;
}

// fn_0094e0f9 exact
#pragma optimize("s", on)
namespace here {
    u8 *find_last_letter(u8 *, u32) throw();  // fn_00951ce0
}

extern "C" u8 *find_last_multibyte_letter(u8 *s, s32 c)  // fn_0094e0f9
{
    u8 *r = 0;
    u8 ch;
    if (is_multibyte_codepage == 0) {
        return here::find_last_letter(s, c);
    }
    do {
        ch = *s;
        u32 cc = ch;
        if (multibyte_char_types[(u8)cc + 1] & 4) {
            ch = *++s;
            if (ch != 0) {
                cc = (cc << 8) | ch;
                if (c == cc) {
                    r = s - 1;
                }
            } else if (r == 0) {
                r = s;
            }
        } else if (c == cc) {
            r = s;
        }
        s++;
    } while (ch != 0);
    return r;
}

// fn_0094e159 plays
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetFullPathNameA(s32, s32, s32, s32);

extern "C" char *make_full_path(char *text, char *text_2, u32 buffer_size)  // fn_0094e159
{
    char *allocate_2;
    char *text_3;
    s32 text_4 = (s32)text_2;
    if (text_4 != 0 && *(s8 *)text_4 != 0) {
        allocate_2 = text;
        if (text == 0) {
            allocate_2 = (char *)allocate(260);
            if (allocate_2 == 0) {
                error_number = 12;
                return 0;
            }
            buffer_size = 260;
        }
        text_3 = (char *)GetFullPathNameA(text_4, buffer_size, (s32)allocate_2, (u32)&text_2);
        if ((u32)text_3 >= buffer_size) {
            if (text == 0) {
                free_memory((s32)allocate_2);
            }
            error_number = 34;
        } else if (text_3 == 0) {
            if (text == text_3) {
                free_memory((s32)allocate_2);
            }
            set_error_from_system(GetLastError());
        } else {
            return allocate_2;
        }
        return 0;
    }
    return get_current_folder(text, buffer_size);
}

// fn_0094e1fc exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 multibyte_char_types[];  // g_00de4520
extern "C" u8 case_map_table[];  // g_00de4420
extern "C" s32 multibyte_codepage;  // g_00de4408
extern "C" s32 multibyte_locale;  // g_00de4624
extern "C" s32 map_string_by_locale(s32, u32, void *, s32, void *, s32, s32, s32);  // fn_0094c0fe

extern "C" u32 lower_multibyte_char(u32 c)  // fn_0094e1fc
{
    u8 v[2];
    u8 r[4];
    if (c > 0xff) {
        v[1] = (u8)c;
        v[0] = (u8)(c >> 8);
        if ((multibyte_char_types[(u8)(c >> 8) + 1] & 4) && map_string_by_locale(multibyte_locale, 256, v, 2, r, 2, multibyte_codepage, 1)) {
            return (r[0] << 8) + r[1];
        }
    } else if ((multibyte_char_types[c + 1] & 16) == 16) {
        return case_map_table[c];
    }
    return c;
}

// fn_0094e277 plays
namespace here {
    s32 find_any_listed_byte(s32, s32) throw();  // fn_00951d10
}

extern "C" char *find_any_listed_multibyte_character(char *count, char *text)  // fn_0094e277
{
    char *scan;
    char *previous;
    if (is_multibyte_codepage == 0) {
        return (char *)here::find_any_listed_byte((s32)count, (s32)text);
    }
    if (*count != 0) {
        do {
            if (*text != 0) {
                scan = text;
                do {
                    u8 current_char = *(u8 *)scan;
                    if ((s8)(*(s8 *)((u32)multibyte_type_flags + current_char) & 4) != 0) {
                        if (current_char == (u8)*count && scan[1] == count[1]) {
                            break;
                        }
                        previous = scan + 1;
                        if (scan[1] == 0) {
                            break;
                        }
                    } else {
                        previous = scan;
                        if (current_char == (u8)*count) {
                            break;
                        }
                    }
                    scan = previous + 1;
                } while (*scan != 0);
            } else {
                scan = text;
            }
            if (*scan != 0) {
                break;
            }
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + *(u8 *)count) & 4) != 0) {
                count++;
                if (*count == 0) {
                    break;
                }
            }
            count++;
        } while (*count != 0);
    }
    return *count != 0 ? count : 0;
}

// fn_0094e2fc plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall MultiByteToWideChar(s32, s32, s32, s32, s32, s32);

extern "C" s32 convert_multibyte_character_to_wide(s32 value, s32 value_2, s32 value_3)  // fn_0094e2fc
{
    u32 max_char_bytes_2;
    s32 max_char_bytes_3;
    u8 lead_byte;
    if (value_2 != 0 && value_3 != 0) {
        lead_byte = *(u8 *)value_2;
        if (lead_byte == 0) {
            if (value != 0) {
                *(s16 *)value = 0;
            }
        } else {
            if (lc_ctype_locale == 0) {
                if (value != 0) {
                    *(s16 *)value = lead_byte;
                }
            } else {
                if ((s8)(*(s8 *)(char_type_table + lead_byte * 2 + 1) & 128) != 0) {
                    max_char_bytes_3 = max_char_bytes;
                    if (max_char_bytes_3 > 1) {
                        if (value_3 >= max_char_bytes_3) {
                            if (MultiByteToWideChar(locale_codepage, 9, value_2, max_char_bytes_3, value, value != 0) != 0) {
                                return max_char_bytes;
                            }
                        } else {
                            error_number = 42;
                            return -1;
                        }
                    }
                    max_char_bytes_2 = max_char_bytes;
                    if ((u32)value_3 >= max_char_bytes_2 && *(s8 *)(value_2 + 1) != 0) {
                        return max_char_bytes_2;
                    }
                } else if (MultiByteToWideChar(locale_codepage, 9, value_2, 1, value, value != 0) != 0) {
                    return 1;
                }
                ;
                error_number = 42;
                return -1;
            }
            return 1;
        }
    }
    return 0;
}

// fn_0094e3c4 exact
#pragma optimize("s", on)
struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};

extern "C" s32 push_back_stream_character(s32 c, F9 *f)  // fn_0094e3c4
{
    if (c != -1 && ((f->flag & 1) || ((f->flag & 0x80) && !(f->flag & 2)))) {
        if (f->base == 0) {
            allocate_stream_buffer((s32)f);
        }
        if (f->ptr == f->base) {
            if (f->cnt != 0) {
                return -1;
            }
            f->ptr++;
        }
        if (f->flag & 0x40) {
            if (*--f->ptr != (char)c) {
                f->ptr++;
                return -1;
            }
        } else {
            *--f->ptr = (char)c;
        }
        f->cnt++;
        f->flag &= ~0x10;
        f->flag |= 1;
        return c & 0xff;
    }
    return -1;
}

// fn_0094e432 plays alone
#include "match.h"
/* Whether a word of memory can be read. */
#include <excpt.h>

extern "C" s32 __stdcall is_memory_word_readable(volatile u32 **at)  // fn_0094e432
{
    s32 readable;
    __try {
        volatile u32 *p = *at;
        readable = 1;
    } __except (GetExceptionCode() == 0xc0000005) {
        readable = 0;
    }
    return readable;
}

// fn_0094e497 exact
#pragma optimize("s", on)
struct XA { u32 code; s32 sig; void (*action)(s32, s32); };
extern "C" void *signal_exception_pointers;  // g_00de3148
extern "C" XA exception_action_table[];  // g_00ad9550
typedef s32 (__stdcall *UEF)(void *);
extern "C" UEF unhandled_exception_filter_import;  // g_00967090

extern "C" s32 filter_runtime_exception(u32 xcptnum, void *pxcptinfoptrs)  // fn_0094e497
{
    XA *pxcptact;
    void(*phandler)(s32, s32);
    void *oldpxcptinfoptrs;
    s32 oldfpecode;
    s32 indx;
    if ((pxcptact = (XA *)find_exception_action_entry(xcptnum)) != 0 && (phandler = pxcptact->action) != 0) {
        if (phandler == (void (*)(s32, s32))5) {
            pxcptact->action = 0;
            return 1;
        }
        if (phandler != (void (*)(s32, s32))1) {
            oldpxcptinfoptrs = (void *)signal_exception_pointers;
            signal_exception_pointers = pxcptinfoptrs;
            if (pxcptact->sig == 8) {
                for (indx = first_float_exception_action; indx < first_float_exception_action + float_exception_action_count; indx++) {
                    exception_action_table[indx].action = 0;
                }
                oldfpecode = float_exception_code;
                if (pxcptact->code == 0xc000008e) {
                    float_exception_code = 0x83;
                } else if (pxcptact->code == 0xc0000090) {
                    float_exception_code = 0x81;
                } else if (pxcptact->code == 0xc0000091) {
                    float_exception_code = 0x84;
                } else if (pxcptact->code == 0xc0000093) {
                    float_exception_code = 0x85;
                } else if (pxcptact->code == 0xc000008d) {
                    float_exception_code = 0x82;
                } else if (pxcptact->code == 0xc000008f) {
                    float_exception_code = 0x86;
                } else if (pxcptact->code == 0xc0000092) {
                    float_exception_code = 0x8a;
                }
                ((void (*)(s32, s32))phandler)(8, float_exception_code);
                float_exception_code = oldfpecode;
            } else {
                pxcptact->action = 0;
                ((void (*)(s32))phandler)(pxcptact->sig);
            }
            signal_exception_pointers = oldpxcptinfoptrs;
        }
        return -1;
    }
    return unhandled_exception_filter_import(pxcptinfoptrs);
}

// fn_0094e5d8 exact
#pragma optimize("s", on)
extern "C" u8 exception_action_table[];  // g_00ad9550

extern "C" u32 find_exception_action_entry(s32 search_key)  // fn_0094e5d8
{
    s32 *result;
    s32 entry_count = exception_action_count;
    result = (s32 *)(u32)exception_action_table;
    result = (s32 *)(u32)exception_action_table;
    if (*(s32 *)exception_action_table != search_key) {
        do {
            result += 3;
        } while ((u32)result < (u32)exception_action_table + entry_count * 12 && *result != search_key);
    } else {
    }
    if ((u32)result < (u32)exception_action_table + entry_count * 12 && *result == search_key) {
        return (u32)result;
    }
    return 0;
}

// fn_0094e61b exact
#pragma optimize("s", on)

extern "C" u32 skip_program_name_in_command()  // fn_0094e61b
{
    s32 result;
    u8 first_char;
    u8 char_code;
    u8 next_char_code;
    if (is_termination_done == 0) {
        init_multibyte_once();
    }
    result = command_line_text;
    char_code = *(u8 *)result;
    if (char_code == 34) {
        while (1) {
            next_char_code = *(u8 *)(result + 1);
            result++;
            if (next_char_code != 34 && next_char_code != 0) {
                if (is_multibyte_lead_byte(next_char_code) != 0) {
                    result++;
                }
            } else {
                break;
            }
        }
        if (*(s8 *)result == 34) {
            result++;
        }
    } else {
        if (char_code > 32) {
            do {
                result++;
            } while (*(u8 *)result > 32);
        }
    }
    while ((first_char = *(u8 *)result) != 0 && first_char <= 32) {
        result++;
    }
    return result;
}

// fn_0094e673 exact
#pragma optimize("s", on)
namespace here {
    void copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" void build_environment_table()  // fn_0094e673
{
    char **allocate_2;
    char *text;
    char *allocate_3;
    char *env_entry;
    if (is_termination_done == 0) {
        init_multibyte_once();
    }
    env_entry = raw_environment_block;
    s32 count = 0;
    while (1) {
        s8 env_char = *env_entry;
        if (env_char == 0) {
            break;
        }
        if (env_char != 61) {
            count++;
        }
        env_entry = (char *)((s32)env_entry + measure_text(env_entry) + 1);
    }
    allocate_2 = (char **)allocate(count * 4 + 4);
    environment_table = (s32)allocate_2;
    if (allocate_2 == 0) {
        exit_with_runtime_error(9);
    }
    text = raw_environment_block;
    if (*text != 0) {
        do {
            s32 entry_length = measure_text(text) + 1;
            if (*text != 61) {
                allocate_3 = (char *)allocate(entry_length);
                *allocate_2 = allocate_3;
                if (allocate_3 == 0) {
                    exit_with_runtime_error(9);
                }
                here::copy_text((s32)*allocate_2, (s32)text);
                allocate_2++;
            }
            text = (char *)((s32)text + entry_length);
        } while (*text != 0);
    }
    free_memory((s32)raw_environment_block);
    raw_environment_block = 0;
    *allocate_2 = 0;
    is_environment_initialised = 1;
}

// fn_0094e72c exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 is_termination_done;  // g_00de4630
extern "C" void init_multibyte_once();  // fn_00948835
typedef u32 (__stdcall *GM)(void *, char *, u32);
extern "C" GM get_module_file_name_import;  // g_0096711c
extern "C" char module_path_buffer[];  // g_00de314c
extern "C" char *program_path_text;  // g_00de2fc4
extern "C" char *command_line_text;  // g_00de4628
extern "C" char **program_argument_vector;  // g_00de2fac
extern "C" s32 program_argument_count;  // g_00de2fa8
extern "C" void split_command_line(char *, char **, char *, s32 *, s32 *);  // fn_0094e7c5
extern "C" void *allocate(u32);  // fn_00944e46
extern "C" void exit_with_runtime_error(s32);  // fn_00947b09

extern "C" void build_argument_table()  // fn_0094e72c
{
    char *cmdstart;
    char **p;
    s32 numargs;
    s32 numchars;
    if (is_termination_done == 0) {
        init_multibyte_once();
    }
    get_module_file_name_import(0, module_path_buffer, 260);
    program_path_text = module_path_buffer;
    cmdstart = *command_line_text == 0 ? module_path_buffer : command_line_text;
    split_command_line(cmdstart, 0, 0, &numargs, &numchars);
    p = (char **)allocate(numargs * 4 + numchars);
    if (p == 0) {
        exit_with_runtime_error(8);
    }
    split_command_line(cmdstart, p, (char *)p + numargs * 4, &numargs, &numchars);
    numargs--;
    program_argument_vector = p;
    program_argument_count = numargs;
}

// fn_0094e7c5 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 multibyte_char_types[];  // g_00de4520

extern "C" void split_command_line(u8 *cmd, u8 **argv, u8 *args, s32 *numargs, s32 *numchars)  // fn_0094e7c5
{
    u8 c;
    u8 *p;
    *numchars = 0;
    *numargs = 1;
    p = cmd;
    if (argv) {
        *argv++ = args;
    }
    if (*p == 34) {
        while (*++p != 34 && *p != 0) {
            if ((multibyte_char_types[*p + 1] & 4) != 0) {
                ++*numchars;
                if (args) {
                    *args++ = *p++;
                }
            }
            ++*numchars;
            if (args) {
                *args++ = *p;
            }
        }
        ++*numchars;
        if (args) {
            *args++ = 0;
        }
        if (*p == 34) {
            ++p;
        }
    } else {
        do {
            ++*numchars;
            if (args) {
                *args++ = *p;
            }
            c = *p++;
            if ((multibyte_char_types[c + 1] & 4) != 0) {
                ++*numchars;
                if (args) {
                    *args++ = *p;
                }
                ++p;
            }
        } while (c != 32 && c != 0 && c != 9);
        if (c == 0) {
            --p;
        } else {
            if (args) {
                args[-1] = 0;
            }
        }
    }
    s32 inquote = 0;
    for (;;) {
        if (*p) {
            while (*p == 32 || *p == 9) {
                ++p;
            }
        }
        if (*p == 0) {
            break;
        }
        if (argv) {
            *argv++ = args;
        }
        ++*numargs;
        for (;;) {
            s32 copychar = 1;
            u32 numslash = 0;
            while (*p == 92) {
                ++p;
                ++numslash;
            }
            if (*p == 34) {
                if (numslash % 2 == 0) {
                    if (inquote) {
                        if (p[1] == 34) {
                            p++;
                        } else {
                            copychar = 0;
                        }
                    } else {
                        copychar = 0;
                    }
                    inquote = !inquote;
                }
                numslash /= 2;
            }
            while (numslash--) {
                if (args) {
                    *args++ = 92;
                }
                ++*numchars;
            }
            if (*p == 0 || (!inquote && (*p == 32 || *p == 9))) {
                break;
            }
            if (copychar) {
                if (args) {
                    if (multibyte_char_types[*p + 1] & 4) {
                        *args++ = *p++;
                        ++*numchars;
                    }
                    *args++ = *p;
                } else {
                    if (multibyte_char_types[*p + 1] & 4) {
                        ++p;
                        ++*numchars;
                    }
                }
                ++*numchars;
            }
            ++p;
        }
        if (args) {
            *args++ = 0;
        }
        ++*numchars;
    }
    if (argv) {
        *argv++ = 0;
    }
    ++*numargs;
}

// fn_0094e979 exact alone
#include "match.h"
#pragma optimize("s", on)

typedef u16 *(__stdcall *GW)();
typedef char *(__stdcall *GA)();
typedef s32 (__stdcall *W8)(u32, u32, u16 *, s32, char *, s32, u32, u32);
typedef s32 (__stdcall *FW)(u16 *);
typedef s32 (__stdcall *FA)(char *);
extern "C" __declspec(dllimport) u16 * __stdcall GetEnvironmentStringsW();
extern "C" __declspec(dllimport) char * __stdcall GetEnvironmentStrings();
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(u32, u32, u16 *, s32, char *, s32, u32, u32);
extern "C" __declspec(dllimport) s32 __stdcall FreeEnvironmentStringsW(u16 *);
extern "C" __declspec(dllimport) s32 __stdcall FreeEnvironmentStringsA(char *);
extern "C" s32 env_strings_method;  // g_00de3250
extern "C" void *allocate(u32);  // fn_00944e46
extern "C" void free_memory(void *);  // fn_009452ca
extern "C" void copy_overlapping_bytes(char *, char *, u32);  // fn_0094ab50

extern "C" char *copy_process_environment_block()  // fn_0094e979
{
    u16 *wenv = 0;
    char *aenv = 0;
    u16 *wp;
    char *ap;
    char *out;
    s32 size;
    s32 wsize;
    if (env_strings_method == 0) {
        wenv = GetEnvironmentStringsW();
        if (wenv != 0) {
            env_strings_method = 1;
        } else {
            aenv = GetEnvironmentStrings();
            if (aenv == 0) {
                return 0;
            }
            env_strings_method = 2;
            goto useA;
        }
    }
    if (env_strings_method == 1) {
        if (wenv == 0 && (wenv = GetEnvironmentStringsW()) == 0) {
            return 0;
        }
        wp = wenv;
        while (*wp != 0) {
            do {
                wp++;
            } while (*wp != 0);
            wp++;
        }
        wsize = wp - wenv + 1;
        size = WideCharToMultiByte(0, 0, wenv, wsize, 0, 0, 0, 0);
        if (size == 0 || (out = (char *)allocate(size)) == 0) {
            FreeEnvironmentStringsW(wenv);
            return 0;
        }
        if (!WideCharToMultiByte(0, 0, wenv, wsize, out, size, 0, 0)) {
            free_memory(out);
            out = 0;
        }
        FreeEnvironmentStringsW(wenv);
        return out;
    }
    if (env_strings_method == 2) {
    useA:
        if (aenv == 0 && (aenv = GetEnvironmentStrings()) == 0) {
            return 0;
        }
        ap = aenv;
        while (*ap != 0) {
            do {
                ap++;
            } while (*ap != 0);
            ap++;
        }
        size = ap - aenv + 1;
        out = (char *)allocate(size);
        if (out == 0) {
            out = 0;
        } else {
            copy_overlapping_bytes(out, aenv, size);
        }
        FreeEnvironmentStringsA(aenv);
        return out;
    }
    return 0;
}

// fn_0094eaab exact
#pragma optimize("s", on)

extern "C" void show_runtime_error_banner()  // fn_0094eaab
{
    s32 error_output_mode_2 = error_output_mode;
    if (error_output_mode_2 == 1 || error_output_mode_2 == 0 && application_type == 1) {
        show_runtime_error_message(252);
        s32 error_hook = error_banner_callback;
        if (error_hook != 0) {
            ((void (*)())error_hook)();
        }
        show_runtime_error_message(255);
    }
}

// fn_0094eae4 exact alone
#include "match.h"
#pragma optimize("s", on)

struct RT { s32 num; char *txt; };
extern "C" RT runtime_error_message_table[];  // g_00ad95d8
extern "C" s32 error_output_mode;  // g_00de3000
extern "C" s32 application_type;  // g_00ad6c44
extern "C" char runtime_error_text_unknown_program[];  // g_00971944
extern "C" char commentary_line_text_1[];  // g_00a159ac
extern "C" char runtime_error_text_program[];  // g_00971928
extern "C" char paragraph_break[];  // g_009ed918
extern "C" char runtime_error_box_title[];  // g_00971900
typedef u32 (__stdcall *MF)(void *, char *, u32);
extern "C" MF get_module_file_name_import;  // g_0096711c
typedef void *(__stdcall *GSH)(u32);
extern "C" GSH get_standard_handle_import;  // g_00967098
typedef s32 (__stdcall *WF)(void *, const void *, u32, u32 *, void *);
extern "C" WF write_file_import;  // g_009670e0
extern "C" char *copy_text(char *, const char *);  // fn_0094c3a0
extern "C" char *append_to_text(char *, const char *);  // fn_0094c3b0
extern "C" u32 measure_text(const char *);  // fn_009488e0
extern "C" s32 copy_text_padded(char *, const char *, u32);  // fn_009466d0
extern "C" s32 show_message_box_late_bound(const char *, const char *, u32);  // fn_00951d8c

extern "C" void show_runtime_error_message(s32 rterrnum)  // fn_0094eae4
{
    s32 tblindx;
    u32 bytes_written;
    for (tblindx = 0; tblindx < 18; tblindx++) {
        if (rterrnum == runtime_error_message_table[tblindx].num) {
            break;
        }
    }
    if (rterrnum == runtime_error_message_table[tblindx].num) {
        if (error_output_mode == 1 || (error_output_mode == 0 && application_type == 1)) {
            write_file_import(get_standard_handle_import(0xfffffff4), runtime_error_message_table[tblindx].txt, measure_text(runtime_error_message_table[tblindx].txt), &bytes_written, 0);
        } else if (rterrnum != 0xfc) {
            char progname[260];
            char *pch;
            char outmsg[160];
            if (!get_module_file_name_import(0, progname, 260)) {
                copy_text(progname, runtime_error_text_unknown_program);
            }
            pch = progname;
            if (measure_text(pch) + 1 > 60) {
                pch += measure_text(pch) - 59;
                copy_text_padded(pch, commentary_line_text_1, 3);
            }
            copy_text(outmsg, runtime_error_text_program);
            append_to_text(outmsg, pch);
            append_to_text(outmsg, paragraph_break);
            append_to_text(outmsg, runtime_error_message_table[tblindx].txt);
            show_message_box_late_bound(outmsg, runtime_error_box_title, 0x12010);
        }
    }
}

// fn_0094ec37 exact
#pragma optimize("s", on)

extern "C" u32 allocate_stream_buffer(s32 value)  // fn_0094ec37
{
    buffered_stream_uses++;
    s32 allocate_2 = allocate(0x1000);
    ((s32 *)value)[2] = allocate_2;
    if (allocate_2 != 0) {
        ((s32 *)value)[3] = ((s32 *)value)[3] | 8;
        ((s32 *)value)[6] = 0x1000;
    } else {
        ((s32 *)value)[3] = ((s32 *)value)[3] | 4;
        ((s32 *)value)[2] = (s32)((s32 *)value + 5);
        ((s32 *)value)[6] = 2;
    }
    s32 result = ((s32 *)value)[2];
    ((s32 *)value)[1] = 0;
    ((s32 *)value)[0] = result;
    return result;
}

// fn_0094ec7b exact
#pragma optimize("s", on)
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 is_file_handle_device(s32 file_handle)  // fn_0094ec7b
{
    if ((u32)file_handle >= file_handle_count) {
        return 0;
    }
    return (u8)(*(s8 *)(*(s32 *)((u32)file_handle_blocks + (file_handle >> 5) * 4) + (file_handle & 31) * 8 + 4) & 64);
}

// fn_0094eca1 exact
#pragma optimize("s", on)

extern "C" u32 convert_wide_character_to_bytes(s16 value, s16 value_2)  // fn_0094eca1
{
    s32 result = *(s32 *)&value;
    if (result == 0) {
        return result;
    }
    if (lc_ctype_locale == 0) {
        u16 char_code = value_2;
        if (char_code <= 255) {
            *(s8 *)result = char_code;
            return 1;
        }
    } else {
        *(s32 *)&value = 0;
        s32 result_2 = (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32, s32, s32))wide_to_multibyte_import)((s32)locale_codepage, 544, (u32)&value_2, 1, result, max_char_bytes, 0, (u32)&value);
        if (result_2 != 0 && *(s32 *)&value == 0) {
            return result_2;
        }
    }
    error_number = 42;
    return -1;
}

// fn_0094ed10 plays
extern "C" u64 __stdcall divide_unsigned_quad(u64, u64);  // fn_0094dac0
/* What a division of two whole numbers of 64 bits without a sign leaves. */

extern "C" u64 __stdcall fn_0094ed10(u64 a, u64 b)
{
    return a - divide_unsigned_quad(a, b) * b;
}

// fn_0094ed85 plays alone
#include "match.h"
/* GetStringType for one byte per letter, on every Windows. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

extern "C" s32 (__stdcall *g_009670d0)(u32, const u16 *, s32, u16 *);                           /* GetStringTypeW */
extern "C" s32 (__stdcall *g_0096707c)(u32, u32, const s8 *, s32, u16 *);                       /* GetStringTypeA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
/* probe_char_2: a letter, to try them with */
extern "C" u16 probe_char_2[];  // g_009715f8
extern "C" s8 probe_char[];  // g_009715f4
/* string_type_method: 1: Windows has the form with two bytes, 2: with one */
extern "C" s32 string_type_method;  // g_00de3258
/* lc_ctype_locale: the present language and code page */
extern "C" u32 lc_ctype_locale;  // g_00de3048
extern "C" u32 locale_codepage;  // g_00de3058
extern "C" void fill_bytes(void *, s32, u32);  /* memset */

extern "C" s32 get_character_types(u32 kind, const s8 *text, s32 length, u16 *types, u32 page, u32 locale, s32 strict)  // fn_0094ed85
{
    if (string_type_method == 0) {
        u16 type;
        if (g_009670d0(1, probe_char_2, 1, &type) != 0) {
            string_type_method = 1;
        } else if (g_0096707c(0, 1, probe_char, 1, &type) != 0) {
            string_type_method = 2;
        } else {
            return 0;
        }
    }
    if (string_type_method == 2) {
        return g_0096707c(locale != 0 ? locale : lc_ctype_locale, kind, text, length, types);
    }
    if (string_type_method != 1) {
        return 0;
    }
    if (page == 0) {
        page = locale_codepage;
    }
    s32 count = g_009670ac(page, strict != 0 ? 9 : 1, text, length, 0, 0);
    if (count == 0) {
        return 0;
    }
    u16 *wide;
    __try {
        wide = (u16 *)_alloca(count * 2 + 3 & ~3);
        fill_bytes(wide, 0, count * 2);
    } __except (1) {
        wide = 0;
    }
    if (wide == 0) {
        return 0;
    }
    s32 got = g_009670ac(page, 1, text, length, wide, count);
    return got != 0 ? g_009670d0(kind, wide, got, types) : 0;
}

// fn_0094eece exact
#pragma optimize("s", on)

extern "C" u32 convert_text_to_unsigned(s32 value, s32 value_2, s32 value_3)  // fn_0094eece
{
    return parse_integer_text((u8 *)value, (u8 **)value_2, value_3, 0);
}

// fn_0094eee5 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" s32 max_char_bytes;  // g_00ad91dc
extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 check_char_type(s32, s32);  // fn_0094c322
extern "C" s32 convert_to_upper_case(s32);  // fn_009471cd
#define ISX(c, m) (max_char_bytes > 1 ? check_char_type(c, m) : char_type_table[c] & (m))
#define ISB(c, m) (max_char_bytes > 1 ? check_char_type(c, m) : *(u8 *)&char_type_table[c] & (m))

extern "C" u32 parse_integer_text(u8 *nptr, u8 **endptr, s32 ibase, s32 flags)  // fn_0094eee5
{
    u8 *p;
    u32 digval;
    p = nptr;
    u32 number = 0;
    u8 c = *p++;
    while (ISB((s32)c, 8)) {
        c = *p++;
    }
    if (c == 45) {
        flags |= 2;
        c = *p++;
    } else if (c == 43) {
        c = *p++;
    }
    if (ibase < 0 || ibase == 1 || ibase > 36) {
        if (endptr) {
            *endptr = nptr;
        }
        return 0;
    } else if (ibase == 0) {
        if (c != 48) {
            ibase = 10;
        } else if (*p == 120 || *p == 88) {
            ibase = 16;
        } else {
            ibase = 8;
        }
    }
    if (ibase == 16) {
        if (c == 48 && (*p == 120 || *p == 88)) {
            ++p;
            c = *p++;
        }
    }
    u32 maxval = 0xffffffffUL / ibase;
    for (;;) {
        if (ISB((s32)c, 4)) {
            digval = (char)c - 48;
        } else if (ISX((s32)c, 0x103)) {
            digval = convert_to_upper_case((char)c) - 55;
        } else {
            break;
        }
        if (digval >= (u32)ibase) {
            break;
        }
        flags |= 8;
        if (number < maxval || (number == maxval && digval <= 0xffffffffUL % ibase)) {
            number = number * ibase + digval;
        } else {
            flags |= 4;
        }
        c = *p++;
    }
    --p;
    if (!(flags & 8)) {
        if (endptr) {
            p = nptr;
        }
        number = 0;
    } else if ((flags & 4) || (!(flags & 1) && (((flags & 2) && number > 0x80000000UL) || (!(flags & 2) && number > 0x7fffffffUL)))) {
        error_number = 34;
        if (flags & 1) {
            number = 0xffffffffUL;
        } else if (flags & 2) {
            number = (u32)0x80000000UL;
        } else {
            number = 0x7fffffffUL;
        }
    }
    if (endptr != 0) {
        *endptr = p;
    }
    if (flags & 2) {
        number = (u32)(-(s32)number);
    }
    return number;
}

// fn_0094f0f0 plays alone
#include "match.h"
/* memmove: the two places may overlap. */
extern "C" u8 *move_overlapping_bytes(u8 *to, const u8 *from, u32 count)  // fn_0094f0f0
{
    if (to <= from || to >= from + count) {
        u8 *p = to;
        for (; count >= 4; count -= 4, p += 4, from += 4) {
            *(u32 *)p = *(const u32 *)from;
        }
        while (count-- != 0) {
            *p++ = *from++;
        }
        return to;
    }
    for (; count >= 4; count -= 4) {
        *(u32 *)(to + count - 4) = *(const u32 *)(from + count - 4);
    }
    while (count-- != 0) {
        to[count] = from[count];
    }
    return to;
}

// fn_0094f425 plays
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
extern "C" s32 (__stdcall *g_00de325c)(Exception **);
/* What Windows calls for an exception that nobody caught: a C++ one ends the program, others go to the filter from before. */
/* whether that can be called */
/* terminate */

extern "C" s32 __stdcall filter_uncaught_exception(Exception **info)  // fn_0094f425
{
    Exception *e = *info;
    if (e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520) {
        return run_terminate_handler();
    }
    if (g_00de325c != 0 && is_code_address_valid((s32)(void *)g_00de325c) != 0) {
        return g_00de325c(info);
    }
    return 0;
}

// fn_0094f46b exact
#pragma optimize("s", on)
extern "C" __declspec(dllimport) u32 __stdcall SetUnhandledExceptionFilter(u32);
extern "C" u32 previous_exception_filter;  // g_00de325c
extern "C" s32 __stdcall filter_uncaught_exception(u32);  // fn_0094f425

extern "C" void watch_uncaught_exceptions()
{
    previous_exception_filter = SetUnhandledExceptionFilter((u32)filter_uncaught_exception);
}

// fn_0094f47c exact
#pragma optimize("s", on)
extern "C" __declspec(dllimport) u32 __stdcall SetUnhandledExceptionFilter(u32);
extern "C" u32 previous_exception_filter;  // g_00de325c

extern "C" void restore_exception_filter()
{
    SetUnhandledExceptionFilter(previous_exception_filter);
}

// fn_0094f489 exact
#pragma optimize("s", on)

extern "C" u32 is_memory_readable(char *text, s32 value)  // fn_0094f489
{
    s32 result = 1;
    if ((*(s32 (__stdcall **)(s32, s32))is_bad_read_pointer_import)((s32)text, value) != 0) {
        result = 0;
    }
    return result;
}

// fn_0094f4a5 exact
#pragma optimize("s", on)

extern "C" u32 is_memory_writable(s32 value, s32 value_2)  // fn_0094f4a5
{
    s32 result = 1;
    if ((*(s32 (__stdcall **)(s32, s32))is_bad_write_pointer_import)(value, value_2) != 0) {
        result = 0;
    }
    return result;
}

// fn_0094f4c1 exact
#pragma optimize("s", on)

extern "C" u32 is_code_address_valid(s32 value)  // fn_0094f4c1
{
    s32 result = 1;
    if ((*(s32 (__stdcall **)(s32))is_bad_code_pointer_import)(value) != 0) {
        result = 0;
    }
    return result;
}

// fn_0094f4e0 plays
extern "C" s32 compare_text_bytes(char *left_text, char *right_text)  // fn_0094f4e0
{
    u16 left_pair;
    u8 right_pair_high;
    s16 left_pair_high;
    u8 right_pair_low;
    u8 left_odd_byte;
    u8 right_odd_byte;
    u8 right_fourth_byte;
    s32 left_fourth_byte;
    u32 left_upper_half;
    s8 second_byte_check;
    u32 first_word;
    s8 first_byte_check;
    u8 right_third_byte;
    u8 right_second_byte;
    s32 left_shifted;
    u8 right_first_byte;
    if (((s32)left_text & 3) != 0) {
        if (((s32)left_text & 1) != 0) {
            left_odd_byte = *(u8 *)left_text;
            left_text++;
            right_odd_byte = *(u8 *)right_text;
            if (left_odd_byte != right_odd_byte) {
                return left_odd_byte < right_odd_byte ? -1 : 1;
            }
            right_text++;
            if ((s8)(left_odd_byte | left_odd_byte) == 0) {
                return 0;
            }
        }
        if (((s32)left_text & 2) != 0) {
            left_pair = *(u16 *)left_text;
            left_text += 2;
            right_pair_low = *(u8 *)right_text;
            if ((s8)left_pair != (s8)right_pair_low) {
                return (u8)left_pair < right_pair_low ? -1 : 1;
            }
            if ((s8)(left_pair | left_pair) == 0) {
                return 0;
            }
            left_pair_high = left_pair >> 8;
            right_pair_high = *(u8 *)(right_text + 1);
            if ((s8)left_pair_high != (s8)right_pair_high) {
                return (u8)left_pair_high < right_pair_high ? -1 : 1;
            }
            if ((s8)(left_pair >> 8 | left_pair >> 8) == 0) {
                return 0;
            }
            right_text += 2;
        }
    }
    while (1) {
        first_word = *(u32 *)left_text;
        right_first_byte = *(u8 *)right_text;
        if ((s8)first_word == (s8)right_first_byte) {
            first_byte_check = first_word | first_word;
            if (first_byte_check != 0) {
                left_shifted = first_word >> 8;
                right_second_byte = *(u8 *)(right_text + 1);
                if ((s8)left_shifted == (s8)right_second_byte) {
                    second_byte_check = first_word >> 8 | first_word >> 8;
                    if (second_byte_check != 0) {
                        left_upper_half = first_word >> 16;
                        right_third_byte = *(u8 *)(right_text + 2);
                        if ((s8)left_upper_half == (s8)right_third_byte) {
                            if ((s8)(left_upper_half | left_upper_half) != 0) {
                                left_fourth_byte = left_upper_half >> 8;
                                right_fourth_byte = *(u8 *)(right_text + 3);
                                if ((s8)left_fourth_byte == (s8)right_fourth_byte) {
                                    right_text += 4;
                                    left_text += 4;
                                    if ((s8)(left_upper_half >> 8 | left_upper_half >> 8) == 0) {
                                        break;
                                    }
                                } else {
                                    return (u8)left_fourth_byte < right_fourth_byte ? -1 : 1;
                                }
                            } else {
                                break;
                            }
                        } else {
                            return (u8)left_upper_half < right_third_byte ? -1 : 1;
                        }
                    } else {
                        break;
                    }
                } else {
                    return (u8)left_shifted < right_second_byte ? -1 : 1;
                }
            } else {
                break;
            }
        } else {
            return (u8)first_word < right_first_byte ? -1 : 1;
        }
    }
    return 0;
}

// fn_0094f564 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" __declspec(noreturn) void quit_without_exit_handlers(s32);  // fn_00945945
extern "C" void show_runtime_error_message(s32);  // fn_0094eae4
extern "C" void raise_program_signal(s32);  // fn_00951e15

extern "C" s32 abort_program()  // fn_0094f564
{
    show_runtime_error_message(10);
    raise_program_signal(22);
    quit_without_exit_handlers(3);
}

// fn_0094f57b plays alone
#include "match.h"
/* _controlfp: sets the bits of the floating-point control word that `mask` names, in the numbering of C. Returns the new word in it. */
extern "C" u32 decode_processor_control_word(u32);                /* from the processor's numbering, */
extern "C" u32 encode_processor_control_word(u32);                /* and to it */

extern "C" u32 change_float_control_word(u32 value, u32 mask)  // fn_0094f57b
{
    u32 control;
    __asm fstcw word ptr control
    u32 now = decode_processor_control_word(control) & ~mask | value & mask;
    control = encode_processor_control_word(now);
    __asm fldcw word ptr control
    return now;
}

// fn_0094f5b0 exact
#pragma optimize("s", on)

extern "C" u32 change_float_control_keeping_denormal(s32 handle, s32 flags_in)  // fn_0094f5b0
{
    return change_float_control_word(handle, flags_in & 0xfff7ffffu);
}

// fn_0094f5c6 plays
extern "C" u32 decode_processor_control_word(s32 value)  // fn_0094f5c6
{
    s32 result = 0;
    if ((s8)(value & 1) != 0) {
        result = 16;
    }
    if ((s8)(value & 4) != 0) {
        result = result | 8;
    }
    if ((s8)(value & 8) != 0) {
        result = result | 4;
    }
    if ((s8)(value & 16) != 0) {
        result = result | 2;
    }
    if ((s8)(value & 32) != 0) {
        result = result | 1;
    }
    if ((s8)(value & 2) != 0) {
        result = result | 0x80000;
    }
    s32 control_word = (u16)value;
    s32 rounding_bits = control_word & 3072;
    if (rounding_bits != 0) {
        if (rounding_bits != 1024) {
            if (rounding_bits != 2048) {
                if (rounding_bits == 3072) {
                    result = result | 768;
                }
            } else {
                result = result | 512;
            }
        } else {
            result = result | 256;
        }
    }
    s32 precision_bits = control_word & 768;
    if (precision_bits != 0) {
        if (precision_bits == 512) {
            result = result | 0x10000;
        }
    } else {
        result = result | 0x20000;
    }
    if ((value & 0x1000) != 0) {
        return result | 0x40000;
    }
    return result;
}

// fn_0094f658 exact
#pragma optimize("s", on)

extern "C" u32 encode_processor_control_word(s32 value)  // fn_0094f658
{
    s32 result = 0;
    if ((s8)(value & 16) != 0) {
        result = 1;
    }
    if ((s8)(value & 8) != 0) {
        result = result | 4;
    }
    if ((s8)(value & 4) != 0) {
        result = result | 8;
    }
    if ((s8)(value & 2) != 0) {
        result = result | 16;
    }
    if ((s8)(value & 1) != 0) {
        result = result | 32;
    }
    if ((value & 0x80000) != 0) {
        result = result | 2;
    }
    s32 mode_bits = value & 768;
    if (mode_bits != 0) {
        if (mode_bits != 256) {
            if (mode_bits != 512) {
                if (mode_bits == 768) {
                    result = result | 3072;
                }
            } else {
                result = result | 2048;
            }
        } else {
            result = result | 1024;
        }
    }
    s32 masked_flags = value & 0x30000;
    if (masked_flags != 0) {
        if (masked_flags == 0x10000) {
            result = result | 512;
        }
    } else {
        result = result | 768;
    }
    if ((value & 0x40000) != 0) {
        return result | 0x1000;
    }
    return result;
}

// fn_0094f6e1 exact
#pragma optimize("s", on)

extern "C" s32 are_mantissa_low_bits_zero(u32 *man, s32 bit)  // fn_0094f6e1
{
    s32 ind = bit / 32;
    s32 rest = 31 - bit % 32;
    if (man[ind] & ~(0xffffffff << rest)) {
        return 0;
    }
    for (ind++; ind < 3; ind++) {
        if (man[ind] != 0) {
            return 0;
        }
    }
    return 1;
}

// fn_0094f72a exact
#pragma optimize("s", on)

extern "C" void increment_mantissa_at_bit(u32 *man, s32 bit)  // fn_0094f72a
{
    s32 ind = bit / 32;
    s32 rest = 31 - bit % 32;
    s32 carry = add_words_with_carry(man[ind], 1 << rest, (s32)&man[ind]);
    for (ind--; ind >= 0 && carry; ind--) {
        carry = add_words_with_carry(man[ind], 1, (s32)&man[ind]);
    }
}

// fn_0094f780 plays
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 increment_mantissa_at_bit(s32, s32) throw();  // fn_0094f72a
}

extern "C" u32 round_mantissa_at_bit(s32 value, s32 value_2)  // fn_0094f780
{
    s32 result = 0;
    s32 word_index = value_2 / 32;
    s32 word_ptr = value + word_index * 4;
    s8 bit_index = 31 - value_2 % 32;
    result = 0;
    if ((*(s32 *)word_ptr & 1 << bit_index) != 0) {
        if (are_mantissa_low_bits_zero((u32 *)value, value_2 + 1) == 0) {
            result = here::increment_mantissa_at_bit(value, value_2 - 1);
        }
    }
    *(s32 *)word_ptr = *(s32 *)word_ptr & -1 << bit_index;
    s32 next_word = word_index + 1;
    if (next_word < 3) {
        memset((s32 *)(value + next_word * 4), 0, -(next_word * 4) + 12);
    }
    return result;
}

// fn_0094f80c plays
extern "C" u32 copy_mantissa_words(s32 value, s32 value_2)  // fn_0094f80c
{
    s32 *result;
    result = (s32 *)value_2;
    for (s32 left = 3; left != 0; left--) {
        *(s32 *)(value + (s32)result - value_2) = *result;
        result++;
    }
    return (u32)result;
}

// fn_0094f827 exact
#pragma optimize("s", on)
extern "C" s32 *memset(s32 *, s32, u32);

extern "C" void clear_mantissa_words(s32 value)  // fn_0094f827
{
    memset((s32 *)value, 0, 12);
}

// fn_0094f833 exact
#pragma optimize("s", on)

extern "C" u32 is_mantissa_zero(s32 list_cursor)  // fn_0094f833
{
    s32 count = 0;
    while (count < 3) {
        if (*(s32 *)list_cursor != 0) {
            return 0;
        }
        count++;
        list_cursor += 4;
    }
    return 1;
}

// fn_0094f84e plays
extern "C" void shift_mantissa_right(s32 dest_words, s32 bit_count)  // fn_0094f84e
{
    s32 count = 3;
    s32 word_shift = bit_count / 32;
    s8 bit_shift = bit_count % 32;
    s32 carry_bits = 0;
    s32 word_ptr = dest_words;
    do {
        u32 word = *(u32 *)word_ptr;
        s32 low_bits = word & ~(-1 << bit_shift);
        *(s32 *)word_ptr = word >> bit_shift | carry_bits;
        word_ptr += 4;
        carry_bits = low_bits << 32 - bit_shift;
        count--;
    } while (count != 0);
    s32 count_2 = 2;
    do {
        if (count_2 >= word_shift) {
            ((s32 *)dest_words)[count_2] = *(s32 *)(count_2 * 4 + dest_words - word_shift * 4);
        } else {
            ((s32 *)dest_words)[count_2] = 0;
        }
        count_2--;
    } while (count_2 * 4 >= 0);
}

// fn_0094f8db exact
#pragma optimize("s", on)
struct FP {
    s32 max_exp;
    s32 min_exp;
    s32 precision;
    s32 exp_width;
    s32 format_width;
    s32 bias;
};

extern "C" s32 convert_extended_to_float_format(u16 *pld12, u32 *d, FP *format)  // fn_0094f8db
{
    u32 man[3];
    u32 saved[3];
    s32 bexp;
    s32 retval;
    s32 exponent = (pld12[5] & 0x7fff) - 0x3fff;
    u32 sign = pld12[5] & 0x8000;
    man[0] = *(u32 *)(pld12 + 3);
    man[1] = *(u32 *)(pld12 + 1);
    man[2] = (u32)pld12[0] << 16;
    if (exponent == -0x3fff) {
        bexp = 0;
        if (is_mantissa_zero((s32)man)) {
            retval = 0;
        } else {
            clear_mantissa_words((s32)man);
            retval = 2;
        }
    } else {
        copy_mantissa_words((s32)saved, (s32)man);
        if (round_mantissa_at_bit((s32)man, format->precision)) {
            exponent++;
        }
        if (exponent < format->min_exp - format->precision) {
            clear_mantissa_words((s32)man);
            bexp = 0;
            retval = 2;
        } else if (exponent <= format->min_exp) {
            s32 shift = format->min_exp - exponent;
            copy_mantissa_words((s32)man, (s32)saved);
            shift_mantissa_right((s32)man, shift);
            round_mantissa_at_bit((s32)man, format->precision);
            shift_mantissa_right((s32)man, format->exp_width + 1);
            bexp = 0;
            retval = 2;
        } else if (exponent >= format->max_exp) {
            clear_mantissa_words((s32)man);
            man[0] |= 0x80000000;
            shift_mantissa_right((s32)man, format->exp_width);
            bexp = format->max_exp + format->bias;
            retval = 1;
        } else {
            bexp = exponent + format->bias;
            man[0] &= 0x7fffffff;
            shift_mantissa_right((s32)man, format->exp_width);
            retval = 0;
        }
    }
    bexp = (bexp << (31 - format->exp_width)) | (sign ? 0x80000000 : 0) | man[0];
    if (format->format_width == 64) {
        d[1] = bexp;
        d[0] = man[1];
    } else if (format->format_width == 32) {
        d[0] = bexp;
    }
    return retval;
}

// fn_0094fa47 exact
#pragma optimize("s", on)
namespace here {
    s32 convert_extended_to_float_format(s32, s32, s32) throw();  // fn_0094f8db
}

extern "C" u32 convert_extended_to_double(s32 value, s32 value_2)  // fn_0094fa47
{
    return here::convert_extended_to_float_format(value, value_2, (u32)double_conversion_format);
}

// fn_0094fa5d exact
#pragma optimize("s", on)
namespace here {
    s32 convert_extended_to_float_format(s32, s32, s32) throw();  // fn_0094f8db
}

extern "C" u32 convert_extended_to_single(s32 value, s32 value_2)  // fn_0094fa5d
{
    return here::convert_extended_to_float_format(value, value_2, (u32)float_conversion_format);
}

// fn_0094fa73 exact
#pragma optimize("s", on)

extern "C" u32 parse_text_as_double(s32 value, u32 value_2)  // fn_0094fa73
{
    char text[12];
    parse_text_to_extended((u32)text, (u32)&value_2, (s32)value_2, 0, 0, 0, 0);
    return convert_extended_to_double((u32)text, value);
}

// fn_0094faa0 exact
#pragma optimize("s", on)

extern "C" u32 parse_text_as_single(s32 value, u32 value_2)  // fn_0094faa0
{
    char text[12];
    parse_text_to_extended((u32)text, (u32)&value_2, (s32)value_2, 0, 0, 0, 0);
    return convert_extended_to_single((u32)text, value);
}

// fn_0094facd exact alone
#include "match.h"
#pragma optimize("s", on)

struct F { s32 sign; s32 decpt; s32 flag; char *mant; };
extern "C" u32 measure_text(char *);  // fn_009488e0
extern "C" void move_overlapping_bytes(void *, void *, u32);  // fn_0094f0f0

extern "C" void round_digit_text(char *buf, s32 digits, F *f)  // fn_0094facd
{
    char *s = buf + 1;
    char *q = s;
    char *p = f->mant;
    *buf = 48;
    while (digits > 0) {
        *q++ = *p ? *p++ : 48;
        digits--;
    }
    *q = 0;
    if (digits >= 0 && *p >= 53) {
        while (*--q == 57) {
            *q = 48;
        }
        ++*q;
    }
    if (*buf == 49) {
        f->decpt++;
    } else {
        move_overlapping_bytes(buf, s, measure_text(s) + 1);
    }
}

// fn_0094fb44 plays alone
#include "match.h"
/* A number as its digits, for printing: {sign, exponent, whether it is a number, the digits}. */
struct Long {
    u32 low;
    u32 high;
    u16 exponent;
};
struct Digits {
    s16 exponent;
    s8 sign;
    s8 length;
    s8 text[24];
};
extern "C" Digits float_text_record;  // g_00de3260
extern "C" s32 float_text_result[4];  // g_00de3280
extern "C" void widen_double_to_extended(Long *, double *);  // fn_0094fba8
extern "C" s32 convert_extended_to_digits(Long, s32, s32, Digits *);  // fn_009525f9

extern "C" s32 *convert_double_to_digits(double x)  // fn_0094fb44
{
    Long number;
    widen_double_to_extended(&number, &x);
    float_text_result[2] = convert_extended_to_digits(number, 17, 0, &float_text_record);
    float_text_result[0] = float_text_record.sign;
    float_text_result[1] = float_text_record.exponent;
    float_text_result[3] = (s32)float_text_record.text;
    return float_text_result;
}

// fn_0094fba8 plays
extern "C" void widen_double_to_extended(s32 value, s32 value_2)  // fn_0094fba8
{
    s32 extended_exponent;
    s32 integer_bit;
    s16 raw_high = *(s16 *)(value_2 + 6);
    s16 sign_bit = raw_high & 0x8000;
    u16 exponent = (u32)raw_high >> 4 & 2047;
    s32 exponent_2 = exponent;
    u32 raw_low = *(u32 *)value_2;
    s32 raw_mantissa = *(s32 *)(value_2 + 4) & 0xfffff;
    if (exponent != 0) {
        if (exponent != 2047) {
            extended_exponent = exponent_2 + 0x3c00;
            integer_bit = 0x80000000u;
        } else {
            extended_exponent = 0x7fff;
            integer_bit = 0x80000000u;
        }
    } else {
        if (raw_mantissa == 0 && raw_low == 0) {
            *(s32 *)(value + 4) = 0;
            *(s32 *)value = 0;
            *(s16 *)(value + 8) = 0;
            return;
        }
        extended_exponent = exponent_2 + 0x3c01;
        integer_bit = 0;
    }
    s16 count = extended_exponent;
    s32 mantissa_high = raw_low >> 21 | raw_mantissa * 2048 | integer_bit;
    s32 mantissa_low = raw_low * 2048;
    *(s32 *)(value + 4) = mantissa_high;
    *(s32 *)value = mantissa_low;
    while (1) {
        if ((mantissa_high & 0x80000000u) == 0) {
            u32 low_word = *(u32 *)value;
            mantissa_high = low_word >> 31 | mantissa_high * 2;
            *(s32 *)value = low_word * 2;
            *(s32 *)(value + 4) = mantissa_high;
            count--;
        } else {
            break;
        }
    }
    *(s16 *)(value + 8) = sign_bit | count;
}

// fn_0094fc5e exact
#pragma optimize("s", on)

extern "C" void fn_0094fc5e()
{
    exit_with_runtime_error(2);
}

// fn_0094fc67 exact
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 reserve_free_file_handle()  // fn_0094fc67
{
    s32 *pointer;
    s32 result = -1;
    s32 count = 0;
    while (count < 64) {
        s32 block = *(s32 *)((u32)file_handle_blocks + count * 4);
        if (block == 0) {
            u32 allocate_2 = allocate(256);
            if (allocate_2 != 0) {
                file_handle_count += 32;
                s32 table_slot = (u32)file_handle_blocks + count * 4;
                u32 block_end = allocate_2 + 256;
                *(s32 *)table_slot = allocate_2;
                while (allocate_2 < block_end) {
                    ((RoundScheduleEntry *)allocate_2)->field_4 = 0;
                    ((RoundScheduleEntry *)allocate_2)->field_0 = (Person *)-1;
                    ((RoundScheduleEntry *)allocate_2)->field_5 = 10;
                    allocate_2 += 8;
                    block_end = *(s32 *)table_slot + 256;
                }
                result = count * 32;
                break;
            }
            break;
        }
        pointer = (s32 *)block;
        while ((s32)pointer < (u32)(block + 256)) {
            if (((Bits0_1 *)(pointer + 1))->field == 0) {
                *pointer = -1;
                result = ((s32)pointer - *(s32 *)((u32)file_handle_blocks + count * 4) >> 3) + count * 32;
                if (result == -1) {
                    break;
                }
                return result;
            }
            pointer += 2;
        }
        count++;
    }
    return result;
}

// fn_0094fcfc exact
#pragma optimize("s", on)
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 set_system_file_handle(s32 value, s32 value_2)  // fn_0094fcfc
{
    if ((u32)value < file_handle_count) {
        s32 table_slot = (u32)file_handle_blocks + (value >> 5) * 4;
        s32 bit_offset = (value & 31) * 8;
        if (*(s32 *)(*(s32 *)table_slot + bit_offset) == -1) {
            if (application_type == 1) {
                switch (value) {
                case 2:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-12, value_2);
                    break;
                case 1:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-11, value_2);
                    break;
                case 0:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-10, value_2);
                    break;
                }
            }
            *(s32 *)(*(s32 *)table_slot + bit_offset) = value_2;
            return 0;
        }
    }
    dos_error_code = 0;
    error_number = 9;
    return -1;
}

// fn_0094fd73 exact
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 clear_system_file_handle(s32 handle_index)  // fn_0094fd73
{
    if ((u32)handle_index < file_handle_count) {
        s32 bitmap_slot = (u32)file_handle_blocks + (handle_index >> 5) * 4;
        s32 bit_offset = (handle_index & 31) * 8;
        s32 bit_address = *(s32 *)bitmap_slot + bit_offset;
        if (((Bits0_1 *)(bit_address + 4))->field != 0 && *(s32 *)bit_address != -1) {
            if (application_type == 1) {
                switch (handle_index) {
                case 2:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-12, 0);
                    break;
                case 1:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-11, 0);
                    break;
                case 0:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-10, 0);
                    break;
                }
            }
            *(s32 *)(*(s32 *)bitmap_slot + bit_offset) = -1;
            return 0;
        }
    }
    dos_error_code = 0;
    error_number = 9;
    return -1;
}

// fn_0094fded exact
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 get_system_file_handle(s32 value)  // fn_0094fded
{
    if ((u32)value < file_handle_count && ((Bits0_1 *)(*(s32 *)((u32)file_handle_blocks + (value >> 5) * 4) + (value & 31) * 8 + 4))->field != 0) {
        return *(s32 *)(*(s32 *)((u32)file_handle_blocks + (value >> 5) * 4) + (value & 31) * 8);
    }
    dos_error_code = 0;
    error_number = 9;
    return -1;
}

// fn_0094fe2a exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" s32 flush_file_to_disk(u32 index)  // fn_0094fe2a
{
    u32 result;
    if (index < file_handle_count && (*(u8 *)(*(u32 *)((u32)file_handle_blocks + (u32)((s32)index >> 5) * 4) + (index & 31) * 8 + 4) & 1)) {
        result = get_system_file_handle(index);
        result = ((u32 (__stdcall *)(u32))flush_file_buffers_import)(result);
        result = !result ? ((u32 (__stdcall *)())*(u32 *)get_last_error_import)() : 0;
        if (result) {
            dos_error_code = result;
            error_number = 9;
            result = -1;
        }
    } else {
        error_number = 9;
        result = -1;
    }
    return result;
}

// fn_0094fe81 plays alone
#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall CreateFileA(s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 error_number;
extern "C" s32 dos_error_code;
extern "C" s32 file_permission_mask;  // g_00de2f94
extern "C" s32 default_file_mode;  // g_00de32b8
extern "C" u8 file_handle_blocks[];  // g_00de42e0
extern "C" void close_file_handle(s32);  // fn_0094ae85
extern "C" void set_error_from_system(s32);  // fn_0094b2a0
extern "C" s32 read_from_handle(s32, s32, s32);  // fn_0094b3e0
extern "C" s32 seek_file_handle(s32, s32, s32);  // fn_0094c552
extern "C" s32 reserve_free_file_handle();  // fn_0094fc67
extern "C" void set_system_file_handle(s32, s32);  // fn_0094fcfc
extern "C" s32 change_open_file_size(s32, s32);  // fn_0095288c

extern "C" s32 open_file_handle(s32 path, s32 open_flags, s32 share_flags, u32 permission_mode)  // fn_0094fe81
{
    u8 text[28];
    *(s32 *)text = 12;
    *(s32 *)(text + 4) = 0;
    if ((s8)(open_flags & 128) != 0) {
        *(s32 *)(text + 8) = 0;
        *(s8 *)(text + 27) = 16;
    } else {
        *(s8 *)(text + 27) = 0;
        *(s32 *)(text + 8) = 1;
    }
    if ((open_flags & 0x8000) == 0 && ((open_flags & 0x4000) != 0 || default_file_mode != 0x8000)) {
        *(s8 *)(text + 27) = *(s8 *)(text + 27) | 128;
    }
    switch (open_flags & 3) {
    case 0:
        *(s32 *)(text + 16) = 0x80000000u;
        break;
    case 1:
        *(s32 *)(text + 16) = 0x40000000;
        break;
    case 2:
        *(s32 *)(text + 16) = -0x40000000;
        break;
    default:
        error_number = 22;
        dos_error_code = 0;
        return -1;
    }
    switch (share_flags) {
    case 16:
        *(s32 *)(text + 12) = 0;
        break;
    case 32:
        *(s32 *)(text + 12) = 1;
        break;
    case 48:
        *(s32 *)(text + 12) = 2;
        break;
    case 64:
        *(s32 *)(text + 12) = 3;
        break;
    default:
        error_number = 22;
        dos_error_code = 0;
        return -1;
    }
    switch (open_flags & 1792) {
    case 0:
    case 1024:
        *(s32 *)(text + 20) = 3;
        break;
    case 256:
        *(s32 *)(text + 20) = 4;
        break;
    case 1280:
    case 1792:
        *(s32 *)(text + 20) = 1;
        break;
    case 512:
    case 1536:
        *(s32 *)(text + 20) = 5;
        break;
    case 768:
        *(s32 *)(text + 20) = 2;
        break;
    default:
        error_number = 22;
        dos_error_code = 0;
        return -1;
    }
    s32 file_attributes = 128;
    if ((open_flags & 256) != 0) {
        file_attributes = 128;
        if ((s8)(~file_permission_mask & *(s32 *)((u8 *)&share_flags + 4) & 128) == 0) {
            file_attributes = 1;
        }
    }
    if ((s8)(open_flags & 64) != 0) {
        file_attributes = file_attributes | 0x4000000;
        *(s8 *)(text + 18) = *(s8 *)(text + 18) | 1;
    }
    if ((open_flags & 0x1000) != 0) {
        file_attributes = file_attributes | 256;
    }
    if ((s8)(open_flags & 32) != 0) {
        file_attributes = file_attributes | 0x8000000;
    } else if ((s8)(open_flags & 16) != 0) {
        file_attributes = file_attributes | 0x10000000;
    }
    s32 file_handle = reserve_free_file_handle();
    if (file_handle == -1) {
        dos_error_code = 0;
        error_number = 24;
    } else {
        s32 os_handle = CreateFileA(path, *(s32 *)(text + 16), *(s32 *)(text + 12), (u32)text, *(s32 *)(text + 20), file_attributes, 0);
        if (os_handle != -1) {
            s32 file_type = GetFileType(os_handle);
            if (file_type == 0) {
                CloseHandle(os_handle);
            } else {
                if (file_type == 2) {
                    *(s8 *)(text + 27) = *(s8 *)(text + 27) | 64;
                } else if (file_type == 3) {
                    *(s8 *)(text + 27) = *(s8 *)(text + 27) | 8;
                }
                set_system_file_handle(file_handle, os_handle);
                s8 file_flags = *(s8 *)(text + 27) | 1;
                s32 handle_block_address = (u32)file_handle_blocks + (file_handle >> 5) * 4;
                s32 handle_entry_offset = (file_handle & 31) * 8;
                s8 device_or_pipe_bits = (path & 0xffffffu | (u8)file_flags << 24) >> 24 & 72;
                *(s8 *)(*(s32 *)handle_block_address + handle_entry_offset + 4) = file_flags;
                if (device_or_pipe_bits == 0 && (s8)(file_flags & 128) != 0 && (s8)(open_flags & 2) != 0) {
                    *(s32 *)(text + 12) = seek_file_handle(file_handle, -1, 2);
                    if (*(s32 *)(text + 12) == -1) {
                        if (dos_error_code != 131) {
                            close_file_handle(file_handle);
                            return -1;
                        }
                    } else if (read_from_handle(file_handle, (u32)((u8 *)&share_flags + 3), 1) == 0 && (s8)((share_flags & 0xffffffu | 0 << 24) >> 24) == 26 && change_open_file_size(file_handle, *(s32 *)(text + 12)) == -1 || seek_file_handle(file_handle, 0, 0) == -1) {
                        close_file_handle(file_handle);
                        return -1;
                    }
                }
                if ((s8)((path & 0xffffffu | (u8)device_or_pipe_bits << 24) >> 24) == 0 && (s8)(open_flags & 8) != 0) {
                    *(s8 *)(*(s32 *)handle_block_address + handle_entry_offset + 4) = *(s8 *)(*(s32 *)handle_block_address + handle_entry_offset + 4) | 32;
                }
                return file_handle;
            }
        }
        set_error_from_system(GetLastError());
    }
    return -1;
}

// fn_00950140 plays alone
#include "match.h"
/* A division that is right on a Pentium of 1994 as well: its table has 5 holes, and a divisor whose first bits fall into one is
   multiplied by 15/16 first, like the other number. (divisor at [esp + 4], number at [esp + 16], each of 10 bytes; room behind them) */
extern "C" u8 flawed_divisor_flags[16];                   /* which first bits */
extern "C" float divide_fix_down_scale;                    /* 15/16, */
extern "C" float divide_fix_up_scale;                    /* what does the same for the smallest numbers, */
extern "C" float divide_fix_power_of_two;                    /* and a power of 2 */

extern "C" __declspec(naked) void divide_avoiding_processor_flaw()  // fn_00950140
{
    __asm {
        fld tbyte ptr [esp + 10h]
        fld tbyte ptr [esp + 4]
    again:
        mov eax, [esp + 8]
        add eax, eax
        jnc tiny
        xor eax, 0e000000h
        test eax, 0e000000h
        jz look
        fdivp st(1), st
        ret
    look:
        shr eax, 28
        cmp flawed_divisor_flags[eax], 0
        jne hole
        fdivp st(1), st
        ret
    hole:
        mov eax, [esp + 0ch]
        and eax, 7fffh
        jz divide
        cmp eax, 7fffh
        je divide
        fnstcw word ptr [esp + 1ch]
        mov eax, [esp + 1ch]
        or eax, 33fh
        and eax, 0f3ffh
        mov [esp + 20h], eax
        fldcw word ptr [esp + 20h]
        mov eax, [esp + 18h]
        and eax, 7fffh
        cmp eax, 1
        je smallest
        fmul divide_fix_down_scale
        fxch st(1)
        fmul divide_fix_down_scale
        fxch st(1)
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    smallest:
        fmul divide_fix_up_scale
        fxch st(1)
        fmul divide_fix_up_scale
        fxch st(1)
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    tiny:                                   /* the first bit is not set */
        mov eax, [esp + 4]
        or eax, [esp + 8]
        jnz not_zero
    divide:
        fdivp st(1), st
        ret
    not_zero:
        mov eax, [esp + 0ch]
        and eax, 7fffh
        jnz divide
        fnstcw word ptr [esp + 1ch]
        mov eax, [esp + 1ch]
        or eax, 33fh
        and eax, 0f3ffh
        mov [esp + 20h], eax
        fldcw word ptr [esp + 20h]
        mov eax, [esp + 18h]
        and eax, 7fffh
        jz number_tiny
        cmp eax, 7fffh
        je as_it_is
        mov eax, [esp + 14h]
        add eax, eax
        jnc as_it_is
        jmp larger
    number_tiny:
        mov eax, [esp + 14h]
        add eax, eax
        jc as_it_is
    larger:                                 /* both times a power of 2, and from the start */
        fxch st(1)
        fstp st(0)
        fld st(0)
        fmul divide_fix_power_of_two
        fstp tbyte ptr [esp + 4]
        fld tbyte ptr [esp + 10h]
        fxch st(1)
        fwait
        fldcw word ptr [esp + 1ch]
        jmp again
    as_it_is:
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    }
}

// fn_00950931 plays alone
#include "match.h"
/* st(1) / st(0) in place of both, right on a Pentium of 1994 as well. */
extern "C" void divide_avoiding_processor_flaw();  // fn_00950140

extern "C" __declspec(naked) void fn_00950931()
{
    __asm {
        push eax
        sub esp, 2ch
        fstp tbyte ptr [esp + 0ch]
        fstp tbyte ptr [esp]
        call divide_avoiding_processor_flaw
        add esp, 2ch
        pop eax
        ret
    }
}

// fn_00950ecb exact
#pragma optimize("s", on)
struct S1 {
    u32 output[10];
    double value;
    u32 gap[2];
    u32 flags;
    u32 tail[7];
};
namespace here {
    void raise_detailed_float_exception(u32 *, u32 *, u32, u32, u64 *, u64 *) throw();  // fn_009529d2
    u32 call_default_math_error_hook(u32 *) throw();  // fn_00952ec2
}

extern "C" void handle_float_math_error(s32 operation, u32 *record, u16 *codepage_pointer)  // fn_00950ecb
{
    u32 *codepage_argument_slot;
    u16 codepage_word;
    u32 record_state;
    u32 mode;
    S1 scratch;
    u32 flags_1;
    codepage_argument_slot = (u32 *)&codepage_pointer;
    codepage_word = *codepage_pointer;
    *codepage_argument_slot = (u32)codepage_word;
    record_state = *record;
    switch (record_state) {
    case 1:
        mode = 8;
        break;
    case 2:
        mode = 4;
        break;
    case 3:
        mode = 0x11;
        break;
    case 4:
        mode = 0x12;
        break;
    case 5:
        mode = 8;
        break;
    case 7:
        *record = 1;
        goto cleanup_l;
    case 8:
        mode = 0x10;
        break;
    default:
        goto cleanup_l;
    }
    if (apply_masked_float_result(mode, (double *)(record + 6), *codepage_argument_slot) == 0u) {
        if (operation == 0x10 || operation == 0x16 || operation == 0x1d) {
            scratch.value = *(double *)(record + 4);
            scratch.flags = scratch.flags & 0xffffffe3u | 3u;
        } else {
            flags_1 = scratch.flags;
            flags_1 &= 0xfffffffeu;
            scratch.flags = flags_1;
        }
        here::raise_detailed_float_exception((u32 *)(void *)&scratch.output[0], codepage_argument_slot, mode, (u32)operation, (u64 *)(record + 2), (u64 *)(record + 6));
    }
cleanup_l:;
    set_float_control_bits(*codepage_argument_slot, 0xffffu);
    if (*record != 8u && math_error_callback_disabled == 0u && here::call_default_math_error_hook(record) != 0u) {
        return;
    }
    set_math_error_number(*(s32 *)record);
}

// fn_00950f9b exact
#pragma optimize("s", on)

extern "C" double set_double_exponent(double x, s32 exp)  // fn_00950f9b
{
    s32 biased = exp + 0x3fe;
    double retval = x;
    ((u16 *)&retval)[3] = (u16)((*(u16 *)((u8 *)&x + 6) & 0x800f) | (biased << 4));
    return retval;
}

// fn_00950fc4 exact
#pragma optimize("s", on)

extern "C" s32 classify_special_double(double x)  // fn_00950fc4
{
    if (((u32 *)&x)[1] == 0x7ff00000 && ((u32 *)&x)[0] == 0) {
        return 1;
    }
    if (((u32 *)&x)[1] == 0xfff00000 && ((u32 *)&x)[0] == 0) {
        return 2;
    }
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff8) == 0x7ff8) {
        return 3;
    }
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff8) == 0x7ff0 && ((((u32 *)&x)[1] & 0x7ffff) != 0 || ((u32 *)&x)[0] != 0)) {
        return 4;
    }
    return 0;
}

// fn_0095101e plays
/* frexp: a number as a fraction from 0.5 to 1, and the power of 2 that belongs to it. */
/* a number with another exponent */

extern "C" double split_fraction_and_exponent(double x, s32 *exponent)  // fn_0095101e
{
    u32 *word = (u32 *)&x;
    s32 power;
    double fraction;
    if (x == 0.0) {
        *exponent = 0;
        return 0.0;
    }
    if ((word[1] & 0x7ff00000) == 0 && ((word[1] & 0xfffff) != 0 || word[0] != 0)) {
        /* smaller than the exponent can say: the first bit is moved to its place */
        s32 negative = x < 0.0;
        power = -1021;
        while ((word[1] & 0x100000) == 0) {
            word[1] = word[1] << 1 | word[0] >> 31;
            word[0] <<= 1;
            power--;
        }
        word[1] &= ~0x100000;
        if (negative) {
            word[1] |= 0x80000000;
        }
        fraction = set_double_exponent(x, 0);
    } else {
        fraction = set_double_exponent(x, 0);
        power = (s32)(word[1] >> 20 & 0x7ff) - 1022;
    }
    *exponent = power;
    return fraction;
}

// fn_009510df plays alone
#include "match.h"
/* A number rounded to a whole one, as the processor is set to round. */
extern "C" double round_to_whole_number(double x)  // fn_009510df
{
    volatile double rounded;
    __asm {
        fld x
        frndint
        fstp rounded
    }
    return rounded;
}

// fn_009510f1 exact
#pragma optimize("s", on)

extern "C" s32 classify_double_value(double x)  // fn_009510f1
{
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff0) == 0x7ff0) {
        switch (classify_special_double(x)) {
        case 1:
            return 0x200;
        case 2:
            return 4;
        case 3:
            return 2;
        }
        return 1;
    }
    u32 sign = *(u16 *)((u8 *)&x + 6) & 0x8000;
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff0) == 0 && ((((u32 *)&x)[1] & 0xfffff) != 0 || ((u32 *)&x)[0] != 0)) {
        return sign ? 0x10 : 0x80;
    }
    if (x == 0.0) {
        return sign ? 0x20 : 0x40;
    }
    return sign ? 8 : 0x100;
}

// fn_00951183 plays alone
#include "match.h"
/* _lseeki64: moves the place in a file. */
/* file_handle_count: how many files there may be */
extern "C" u32 file_handle_count;  // g_00de43e0
extern "C" u32 g_00de42e0[];                    /* the tables of 32 files */
/* error_number: errno */
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 dos_error_code;  // g_00de2f90
extern "C" s32 (__stdcall *set_file_pointer_import)(s32, u32, u32 *, u32);       /* SetFilePointer */
extern "C" u32 (__stdcall *g_009670e8)();                           /* GetLastError */
extern "C" s32 get_system_file_handle(u32);  // fn_0094fded
extern "C" void set_error_from_system(u32);  // fn_0094b2a0

struct Halves {
    u32 low;
    u32 high;
};

extern "C" s64 seek_file_wide(u32 file, Halves by, u32 from)  // fn_00951183
{
    union {
        Halves half;
        s64 whole;
    } place;
    if (file >= file_handle_count || (*(u8 *)(g_00de42e0[file >> 5] + (file & 31) * 8 + 4) & 1) == 0) {
        dos_error_code = 0;
        error_number = 9;
        return -1;
    }
    place.half = by;
    s32 handle = get_system_file_handle(file);
    if (handle == -1) {
        error_number = 9;
        return -1;
    }
    place.half.low = set_file_pointer_import(handle, place.half.low, &place.half.high, from);
    if (place.half.low == 0xffffffff) {
        u32 error = g_009670e8();
        if (error != 0) {
            set_error_from_system(error);
            return -1;
        }
    }
    *(u8 *)(g_00de42e0[file >> 5] + (file & 31) * 8 + 4) &= ~2;       /* no longer at its end */
    return place.whole;
}

// fn_00951234 exact
#pragma optimize("s", on)
struct File {
    u32 next;
    s32 left;
    u32 base;
    s32 flags;
};
extern "C" File **stream_table;  // g_00de32bc
namespace here {
    void free_memory(File *) throw();  // fn_009452ca
    s32 close_file(File *) throw();  // fn_00945a09
}

extern "C" s32 close_all_files()
{
    s32 closed = 0;
    for (s32 i = 3; i < stream_capacity; i++) {
        if (stream_table[i] != 0) {
            if ((stream_table[i]->flags & 0x83) != 0 && here::close_file(stream_table[i]) != -1) {
                closed++;
            }
            if (i >= 20) {
                here::free_memory(stream_table[i]);
                stream_table[i] = 0;
            }
        }
    }
    return closed;
}

// fn_0095128c plays
extern "C" char *extract_next_search_path(char *count, char *count_2, s32 value)  // fn_0095128c
{
    char *count_3;
    s8 current_byte;
    s32 count_4;
    s8 source_byte;
    while (1) {
        if (*count == 59) {
            count++;
        } else {
            break;
        }
    }
    count_4 = value - 1;
    count_3 = count;
    if (count_4 != 0) {
        current_byte = *count;
        if (current_byte != 0) {
            do {
                if (current_byte == 59) {
                    break;
                }
                if (current_byte != 34) {
                    *count_2 = current_byte;
                    count_2++;
                    count_3++;
                    count_4--;
                    if (count_4 == 0) {
                        break;
                    }
                } else {
                    count_3++;
                    while (1) {
                        source_byte = *count_3;
                        if (source_byte != 0 && source_byte != 34) {
                            *count_2 = source_byte;
                            count_2++;
                            count_3++;
                            count_4--;
                            if (count_4 == 0) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    if (count_4 == 0) {
                        break;
                    }
                    if (*count_3 != 0) {
                        count_3++;
                    }
                }
                current_byte = *count_3;
            } while (current_byte != 0);
        }
        if (count_4 == 0) {
            count = count_3;
        } else {
            while (*count_3 == 59) {
                count_3++;
            }
        }
    }
    *count_2 = 0;
    return (s32)count - (s32)count_3 != 0 ? count_3 : 0;
}

// fn_00951300 exact
#pragma optimize("s", on)
namespace here {
    u8 *find_character_in_text(u8 *, u32) throw();  // fn_00946540
}

extern "C" u8 *find_multibyte_character(u8 *s, u32 c)  // fn_00951300
{
    u16 cc;
    if (is_multibyte_codepage == 0) {
        return here::find_character_in_text(s, c);
    }
    while ((cc = *s) != 0) {
        if (multibyte_char_types[(u8)cc + 1] & 4) {
            if (*++s == 0) {
                return 0;
            }
            if (c == (u32)((cc << 8) | *s)) {
                return s - 1;
            }
        } else if (c == cc) {
            break;
        }
        s++;
    }
    return c == cc ? s : 0;
}

// fn_00951373 plays alone
#include "match.h"
/* Starts a program with the open files of this one, waits for it if asked to, and gives back how it ended or its handle. */

extern "C" __declspec(dllimport) s32 __stdcall CreateProcessA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetExitCodeProcess(s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 error_number;
extern "C" s32 dos_error_code;
extern "C" u8 file_handle_blocks[];  // g_00de42e0
extern "C" s32 file_handle_count;
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void quit_without_exit_handlers(s32);  // fn_00945945
extern "C" void fill_bytes(s32, s32, s32);  // fn_0094a640
extern "C" void set_error_from_system(s32);  // fn_0094b2a0
#pragma pack(1)

extern "C" u32 start_child_program(s32 wait_mode, s32 program_path, u32 command_line, u32 environment)  // fn_00951373
{
    struct Frame {
        u8 unused_0[4];
        char text_4[52];
        u8 unused_38[16];
        char text_48[28];
        u8 unused_64[4];
    } frame;


    s32 result;
    s32 zero_value;
    s32 create_error;
    s32 was_created;
    s32 inherit_block;
    s32 environment_block;
    s32 std_handle_cursor;
    s32 handle_count;
    s32 std_flag_cursor;
    s32 std_limit;
    s32 std_cleared;
    s32 file_index;
    s32 handle_cursor;
    s32 flag_cursor;
    s32 file_entry;
    s8 file_flags;
    u16 inherit_size;
    s32 last_handle;
    s32 string_cursor;
    s32 next_string;
    *(s8 *)(frame.text_48 + 27) = 0;
    zero_value = 0;
    *(s32 *)(frame.text_48 + 20) = 0;
    if (wait_mode != 0 && wait_mode != 1) {
        if (wait_mode == 4) {
            *(s8 *)(frame.text_48 + 27) = 1;
        } else if (wait_mode <= 1 || wait_mode > 3) {
            error_number = 22;
            dos_error_code = 0;
            result = -1;
            return result;
        }
    }
    string_cursor = *(s32 *)&command_line;
    *(s32 *)(frame.text_48 + 16) = string_cursor;
    while (1) {
        if (*(s8 *)string_cursor != 0) {
            do {
                string_cursor++;
            } while (*(s8 *)string_cursor != 0);
            next_string = string_cursor + 1;
            if (*(s8 *)(string_cursor + 1) != 0) {
                *(s8 *)string_cursor = 32;
                string_cursor = next_string;
            }
        } else {
            break;
        }
    }
    fill_bytes((u32)frame.text_4, 0, 68);
    *(s32 *)frame.text_4 = 68;
    handle_count = file_handle_count;
    if (handle_count != 0) {
        last_handle = handle_count - 1;
        do {
            if (*(s8 *)(*(s32 *)((u32)file_handle_blocks + (last_handle >> 5) * 4) + (last_handle & 31) * 8 + 4) != 0) {
                break;
            }
            handle_count--;
            last_handle--;
        } while (handle_count != 0);
    }
    inherit_size = handle_count * 5 + 4;
    *(s16 *)(frame.text_4 + 50) = inherit_size;
    inherit_block = allocate_zeroed(inherit_size, 1);
    *(s32 *)(frame.text_4 + 48 + 4) = inherit_block;     /* the files that the program inherits */
    *(s32 *)inherit_block = handle_count;
    file_index = 0;
    flag_cursor = inherit_block + 4;
    handle_cursor = inherit_block + handle_count + 4;
    if (handle_count > 0) {
        do {
            file_entry = *(s32 *)((u32)file_handle_blocks + (file_index >> 5) * 4) + (file_index & 31) * 8;
            file_flags = *(s8 *)(file_entry + 4);
            if ((s8)(file_flags & 16) == 0) {
                *(s8 *)flag_cursor = file_flags;
                *(s32 *)handle_cursor = *(s32 *)file_entry;
            } else {
                *(s8 *)flag_cursor = 0;
                *(s32 *)handle_cursor = -1;
            }
            file_index++;
            flag_cursor++;
            handle_cursor += 4;
        } while (file_index < handle_count);
        zero_value = 0;
    }
    if (*(s8 *)(frame.text_48 + 27) != 0) {
        std_flag_cursor = inherit_block + 4;
        std_cleared = 0;
        std_handle_cursor = inherit_block + handle_count + 4;
        while (1) {
            if (handle_count < 3) {
                std_limit = handle_count;
            } else {
                std_limit = 3;
            }
            if (std_cleared < std_limit) {
                *(s8 *)std_flag_cursor = 0;
                *(s32 *)std_handle_cursor = -1;
                std_cleared++;
                std_flag_cursor++;
                std_handle_cursor += 4;
            } else {
                break;
            }
        }
        *(s32 *)(frame.text_48 + 20) = 8;
    }
    error_number = zero_value;
    environment_block = *(s32 *)((u8 *)&command_line + 4);
    dos_error_code = zero_value;
    was_created = CreateProcessA(program_path, *(s32 *)(frame.text_48 + 16), zero_value, zero_value, 1, *(s32 *)(frame.text_48 + 20), environment_block, zero_value, (u32)frame.text_4, (u32)frame.text_48);
    create_error = GetLastError();
    free_memory(inherit_block);
    if (was_created == zero_value) {
        set_error_from_system(create_error);
    } else {
        if (wait_mode == 2) {
            quit_without_exit_handlers(zero_value);
        }
        if (wait_mode == zero_value) {
            WaitForSingleObject(*(s32 *)frame.text_48, -1);
            GetExitCodeProcess(*(s32 *)frame.text_48, (u32)&command_line);
            CloseHandle(*(s32 *)frame.text_48);
        } else if (wait_mode == 4) {
            CloseHandle(*(s32 *)frame.text_48);
            *(s32 *)&command_line = zero_value;
        } else {
            *(s32 *)&command_line = *(s32 *)frame.text_48;
        }
        CloseHandle(*(s32 *)(frame.text_48 + 4));
        result = *(s32 *)&command_line;
        return result;
    }
    ;
    result = -1;
    return result;
}

// fn_00951552 plays alone
#include "game.h"
namespace here {
    void copy_overlapping_bytes(s32, s32, s32) throw();  // fn_0094ab50
    void copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" u32 build_child_command_and_environment(s32 argument_list, s32 environment_list, s32 command_line_out, s32 environment_out)  // fn_00951552
{
    char *environment_cursor;
    s32 drive_entries_start;
    s32 drive_entries_end;
    s32 next_variable_address;
    char *variable_text;
    char *command_cursor;
    char *command_end;
    s32 argument_address;
    char *argument_text;
    char *first_argument;
    char *environment_block;
    s32 environment_size;
    s8 *drive_entry;
    char *old_environment;
    s8 first_character;
    char *old_entry;
    char *measured_variable;
    char **count_2;
    char *command_line;
    s32 command_line_size;
    char *measured_argument;
    char **count_3;
    command_line_size = 2;
    count_3 = (char **)argument_list;
    while (1) {
        measured_argument = *count_3;
        if (measured_argument != 0) {
            count_3++;
            command_line_size = command_line_size + measure_text(measured_argument) + 1;
        } else {
            break;
        }
    }
    command_line = (char *)allocate(command_line_size);
    *(s32 *)command_line_out = (s32)command_line;
    if (command_line == 0) {
        *(s32 *)environment_out = 0;
    } else {
        environment_size = 2;
        count_2 = (char **)environment_list;
        if (environment_list != 0) {
            while (1) {
                measured_variable = *count_2;
                if (measured_variable != 0) {
                    count_2++;
                    environment_size = environment_size + measure_text(measured_variable) + 1;
                } else {
                    break;
                }
            }
            old_environment = raw_environment_block;
            if (old_environment == 0) {
                old_environment = (char *)copy_process_environment_block();
                raw_environment_block = old_environment;
                if (old_environment == 0) {
                    return -1;
                }
            }
            drive_entries_start = 0;
            drive_entries_start = 0;
            if (*old_environment != 0) {
                first_character = *old_environment;
                old_entry = old_environment;
                do {
                    if (first_character == 61) {
                        break;
                    }
                    drive_entries_start = drive_entries_start + measure_text(old_entry) + 1;
                    old_environment = raw_environment_block;
                    first_character = *(s8 *)((s32)old_environment + drive_entries_start);
                    old_entry = (char *)((s32)old_environment + drive_entries_start);
                } while (first_character != 0);
            }
            drive_entry = (s8 *)((s32)old_environment + drive_entries_start);
            drive_entries_end = drive_entries_start;
            while (1) {
                if (*drive_entry == 61 && drive_entry[1] != 0 && drive_entry[2] == 58 && drive_entry[3] == 61) {
                    drive_entries_end = drive_entries_end + measure_text((char *)(drive_entry + 4)) + 5;
                    drive_entry = (s8 *)((s32)raw_environment_block + drive_entries_end);
                } else {
                    break;
                }
            }
            environment_block = (char *)allocate(drive_entries_end + environment_size - drive_entries_start);
            *(s32 *)environment_out = (s32)environment_block;
            if (environment_block == 0) {
                free_memory(*(s32 *)command_line_out);
                *(s32 *)command_line_out = 0;
                error_number = 12;
                dos_error_code = 8;
                return -1;
            }
        } else {
            *(s32 *)environment_out = 0;
            drive_entries_start = environment_out;
            drive_entries_end = environment_out;
        }
        first_argument = (char *)*(s32 *)argument_list;
        command_end = (char *)*(s32 *)command_line_out;
        if (first_argument != 0) {
            here::copy_text((s32)command_end, (s32)first_argument);
            argument_address = argument_list + 4;
            command_cursor = (char *)((s32)command_end + measure_text((char *)*(s32 *)argument_list) + 1);
        } else {
            command_cursor = command_end + 1;
            argument_address = argument_list;
        }
        while ((argument_text = (char *)*(s32 *)argument_address) != 0) {
            here::copy_text((s32)command_cursor, (s32)argument_text);
            argument_list = argument_address + 4;
            command_end = (char *)((s32)command_cursor + measure_text((char *)*(s32 *)argument_address));
            *command_end = 32;
            command_cursor = command_end + 1;
            argument_address = argument_list;
        }
        command_cursor[-1] = 0;
        *command_cursor = 0;
        environment_cursor = (char *)*(s32 *)environment_out;
        if (environment_list != 0) {
            here::copy_overlapping_bytes((s32)environment_cursor, (s32)raw_environment_block + drive_entries_start, drive_entries_end - drive_entries_start);
            environment_cursor = (char *)((s32)environment_cursor + drive_entries_end - drive_entries_start);
            while (1) {
                variable_text = (char *)*(s32 *)environment_list;
                if (variable_text != 0) {
                    here::copy_text((s32)environment_cursor, (s32)variable_text);
                    next_variable_address = environment_list + 4;
                    environment_cursor = (char *)((s32)environment_cursor + measure_text((char *)*(s32 *)environment_list) + 1);
                    environment_list = next_variable_address;
                } else {
                    break;
                }
            }
        }
        if (environment_cursor != 0) {
            if ((s32)environment_cursor == *(s32 *)environment_out) {
                *environment_cursor = 0;
                environment_cursor++;
            }
            *environment_cursor = 0;
        }
        free_memory((s32)raw_environment_block);
        raw_environment_block = 0;
        return 0;
    }
    error_number = 12;
    dos_error_code = 8;
    return -1;
}

// fn_00951756 plays alone
#include "match.h"
/* CompareString for one byte per letter, on every Windows: 1 less, 2 equal, 3 greater, 0 it failed. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

struct PageInfo {
    u32 longest;                                /* bytes of a letter, at most */
    u8 usual[2];
    u8 first[12];                               /* ranges of bytes that begin a letter of two bytes; 0 ends them */
};
extern "C" s32 (__stdcall *g_0096704c)(u32, u32, const u16 *, s32, const u16 *, s32);           /* CompareStringW */
extern "C" s32 (__stdcall *g_00967050)(u32, u32, const s8 *, s32, const s8 *, s32);             /* CompareStringA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
extern "C" s32 (__stdcall *g_00967128)(u32, PageInfo *);                                        /* GetCPInfo */
/* probe_char_2: a letter, to try them with */
extern "C" u16 probe_char_2[];  // g_009715f8
extern "C" s8 probe_char[];  // g_009715f4
/* string_compare_method: 1: Windows has the form with two bytes, 2: with one */
extern "C" s32 string_compare_method;  // g_00de3294
/* locale_codepage: the present code page */
extern "C" u32 locale_codepage;  // g_00de3058
extern "C" s32 measure_bounded_text_length(const s8 *, s32);  // fn_009519d3

static s32 begins_letter(const PageInfo *info, u8 c)
{
    if (info->longest >= 2) {
        for (const u8 *range = info->first; range[0] != 0 && range[1] != 0; range += 2) {
            if (c >= range[0] && c <= range[1]) {
                return 1;
            }
        }
    }
    return 0;
}

extern "C" s32 fn_00951756(u32 locale, u32 flags, const s8 *a, s32 a_length, const s8 *b, s32 b_length, u32 page)
{
    if (string_compare_method == 0) {
        if (g_0096704c(0, 0, probe_char_2, 1, probe_char_2, 1) != 0) {
            string_compare_method = 1;
        } else if (g_00967050(0, 0, probe_char, 1, probe_char, 1) != 0) {
            string_compare_method = 2;
        } else {
            return 0;
        }
    }
    if (a_length > 0) {
        a_length = measure_bounded_text_length(a, a_length);
    }
    if (b_length > 0) {
        b_length = measure_bounded_text_length(b, b_length);
    }
    if (string_compare_method == 2) {
        return g_00967050(locale, flags, a, a_length, b, b_length);
    }
    if (string_compare_method != 1) {
        return 0;
    }
    if (page == 0) {
        page = locale_codepage;
    }
    if (a_length == 0 || b_length == 0) {
        if (a_length == b_length) {
            return 2;
        }
        if (b_length > 1) {
            return 1;
        }
        if (a_length > 1) {
            return 3;
        }
        PageInfo info;
        if (g_00967128(page, &info) == 0) {
            return 0;
        }
        /* half a letter of two bytes is no letter, and then both are empty */
        if (a_length > 0) {
            return begins_letter(&info, *a) ? 2 : 3;
        }
        if (b_length > 0) {
            return begins_letter(&info, *b) ? 2 : 1;
        }
    }
    s32 a_count = g_009670ac(page, 9, a, a_length, 0, 0);
    if (a_count == 0) {
        return 0;
    }
    u16 *a_wide;
    __try {
        a_wide = (u16 *)_alloca(a_count * 2 + 3 & ~3);
    } __except (1) {
        a_wide = 0;
    }
    if (a_wide == 0 || g_009670ac(page, 1, a, a_length, a_wide, a_count) == 0) {
        return 0;
    }
    s32 b_count = g_009670ac(page, 9, b, b_length, 0, 0);
    if (b_count == 0) {
        return 0;
    }
    u16 *b_wide;
    __try {
        b_wide = (u16 *)_alloca(b_count * 2 + 3 & ~3);
    } __except (1) {
        b_wide = 0;
    }
    if (b_wide == 0 || g_009670ac(page, 1, b, b_length, b_wide, b_count) == 0) {
        return 0;
    }
    return g_0096704c(locale, flags, a_wide, a_count, b_wide, b_count);
}

// fn_009519d3 exact
#pragma optimize("s", on)

extern "C" u32 measure_bounded_text_length(char *s, u32 n)  // fn_009519d3
{
    char *end = s;
    u32 count = n;
    while (count-- && *end) {
        end++;
    }
    if (*end == 0) {
        return end - s;
    }
    return n;
}

// fn_009519fe plays alone
#include "game.h"
extern "C" __declspec(dllimport) void __stdcall SetEnvironmentVariableA(s32, s32);
namespace here {
    void copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" u32 update_environment_variable(char *text, s32 is_wide)  // fn_009519fe
{
    char *allocate_2;
    s32 copy_equals_pointer;
    char *equals_at;
    s8 first_value_char;
    s32 text_length;
    char **environment_table_2;
    s32 count;
    char **environment_table_3;
    s32 *count_2;
    RoundScheduleEntry *allocate_3;
    s32 allocate_4;
    s32 result;
    s32 environment_table_4;
    if (text != 0) {
        equals_at = (char *)find_multibyte_character((u8 *)text, 61);
        if (equals_at != 0 && text != equals_at) {
            environment_table_4 = environment_table;
            first_value_char = equals_at[1];
            if (environment_table_4 == initial_environment_table) {
                environment_table_4 = copy_environment_table(environment_table_4);
                environment_table = environment_table_4;
            }
            if (environment_table_4 == 0) {
                if (is_wide != 0 && wide_environment_table != 0) {
                    if (build_narrow_environment() != 0) {
                        return -1;
                    }
                } else if (first_value_char != 0) {
                    allocate_4 = allocate(4);
                    environment_table = allocate_4;
                    if (allocate_4 == 0) {
                        result = -1;
                        return result;
                    }
                    *(s32 *)allocate_4 = 0;
                    if (wide_environment_table == 0) {
                        allocate_3 = (RoundScheduleEntry *)allocate(4);
                        wide_environment_table = allocate_3;
                        if (allocate_3 == 0) {
                            result = -1;
                            return result;
                        }
                        allocate_3->field_0 = 0;
                    }
                } else {
                    result = 0;
                    return result;
                }
            }
            environment_table_3 = (char **)environment_table;
            count = find_environment_entry(text, (s32)equals_at - (s32)text);
            if (count >= 0 && *environment_table_3 != 0) {
                if (first_value_char == 0) {
                    count_2 = (s32 *)&environment_table_3[count];
                    free_memory((s32)environment_table_3[count]);
                    while (1) {
                        if (*count_2 != 0) {
                            count++;
                            *count_2 = count_2[1];
                            count_2++;
                        } else {
                            break;
                        }
                    }
                    environment_table_2 = (char **)resize_memory_block((s32)environment_table_3, count * 4);
                    if (environment_table_2 != 0) {
                        environment_table = (s32)environment_table_2;
                    }
                } else {
                    environment_table_3[count] = text;
                }
            } else if (first_value_char != 0) {
                if (count < 0) {
                    count = -count;
                }
                environment_table_2 = (char **)resize_memory_block((s32)environment_table_3, count * 4 + 8);
                if (environment_table_2 == 0) {
                    result = -1;
                    return result;
                }
                environment_table_2[count] = text;
                environment_table_2[count + 1] = 0;
                environment_table = (s32)environment_table_2;
            } else {
                result = 0;
                return result;
            }
            if (is_wide != 0) {
                text_length = measure_text(text) + 1;
                allocate_2 = (char *)allocate(text_length + 1);
                if (allocate_2 != 0) {
                    here::copy_text((s32)allocate_2, (s32)text);
                    copy_equals_pointer = (s32)allocate_2 + (s32)equals_at - (s32)text;
                    *(s8 *)copy_equals_pointer = 0;
                    SetEnvironmentVariableA((s32)allocate_2, ~(first_value_char == 0 ? -1 : 0) & copy_equals_pointer + 1);
                    free_memory((s32)allocate_2);
                }
            }
            ;
            result = 0;
            return result;
        }
    }
    result = -1;
    return result;
}

// fn_00951b85 exact
#pragma optimize("s", on)

extern "C" u32 find_environment_entry(char *text, s32 value)  // fn_00951b85
{
    char **environment_table_2;
    char *environment_entry;
    environment_table_2 = (char **)environment_table;
    environment_entry = *environment_table_2;
    while (environment_entry != 0) {
        if (compare_prefix_ignoring_case(text, environment_entry, value) == 0) {
            s8 entry_char = *(s8 *)((s32)*environment_table_2 + value);
            if (entry_char == 61 || entry_char == 0) {
                return (s32)environment_table_2 - environment_table >> 2;
            }
        }
        environment_entry = environment_table_2[1];
        environment_table_2++;
    }
    return -((s32)environment_table_2 - environment_table >> 2);
}

// fn_00951bdd plays
extern "C" u32 copy_environment_table(s32 arg_list)  // fn_00951bdd
{
    char **count;
    char *text;
    s32 count_2 = 0;
    if (arg_list == 0) {
        return 0;
    }
    s32 arg_cursor = arg_list + 4;
    if (*(s32 *)arg_list != 0) {
        while (1) {
            count_2++;
            s32 next_arg_cursor = arg_cursor + 4;
            if (*(s32 *)arg_cursor == 0) {
                break;
            }
            arg_cursor = next_arg_cursor;
        }
    }
    s32 allocate_2 = allocate(count_2 * 4 + 4);
    if (allocate_2 == 0) {
        exit_with_runtime_error(9);
    }
    text = (char *)*(s32 *)arg_list;
    count = (char **)allocate_2;
    while (1) {
        if (text != 0) {
            arg_list += 4;
            *count = duplicate_text(text);
            text = (char *)*(s32 *)arg_list;
            count++;
        } else {
            break;
        }
    }
    *count = 0;
    return allocate_2;
}

// fn_00951c50 plays
extern "C" s32 string_length_checked(char *count, char *count_2)
{
    s32 result;
    s32 second_char_wide;
    u8 first_lower;
    s8 current_char;
    s8 char_b;
    s8 compare_result;
    u8 second_lower;
    s8 second_char;
    u8 first_folded;
    s8 char_a;
    s32 char_register;
    s8 first_char;
    if (lc_ctype_locale == 0) {
        char_register = 255;
        while (1) {
            compare_result = char_register | char_register;
            if (compare_result != 0) {
                second_char = *count_2;
                count_2++;
                char_a = *count;
                char_register = (u8)second_char & 0xffff00ffu | (u8)char_a << 8;
                count++;
                if (char_a != second_char) {
                    second_lower = second_char - 65 + ((u8)(second_char - 65) < 26 ? 32 : 0) + 65;
                    first_folded = char_a - 65 + ((u8)(char_a - 65) < 26 ? 32 : 0) + 65;
                    char_register = first_folded;
                    if (first_folded != second_lower) {
                        compare_result = (first_folded >= second_lower) - (first_folded < second_lower);
                        break;
                    }
                }
            } else {
                break;
            }
        }
        result = compare_result;
    } else {
        second_char_wide = 255;
        while (1) {
            current_char = second_char_wide | second_char_wide;
            result = (u8)current_char;
            if (current_char != 0) {
                char_b = *count_2;
                second_char_wide = (u8)char_b;
                count_2++;
                first_char = *count;
                count++;
                if (char_b != first_char) {
                    first_lower = convert_to_lower_case((u8)first_char);
                    second_char_wide = convert_to_lower_case(second_char_wide);
                    if (first_lower != (u8)second_char_wide) {
                        result = (first_lower >= (u8)second_char_wide) - (first_lower < (u8)second_char_wide);
                        break;
                    }
                }
            } else {
                break;
            }
        }
    }
    return result;
}

// fn_00951ce0 plays alone
#include "match.h"
/* strrchr: where a letter last stands in a text. */
extern "C" const s8 *find_last_letter(const s8 *text, s8 letter)  // fn_00951ce0
{
    const s8 *found = 0;
    for (;; text++) {
        if (*text == letter) {
            found = text;
        }
        if (*text == 0) {
            return found;
        }
    }
}

// fn_00951d10 plays alone
#include "match.h"
/* strpbrk: where a text first has one of some letters. */
extern "C" const u8 *find_any_listed_byte(const u8 *text, const u8 *letters)  // fn_00951d10
{
    u32 wanted[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    for (; *letters != 0; letters++) {
        wanted[*letters >> 5] |= 1 << (*letters & 31);
    }
    for (; *text != 0; text++) {
        if ((wanted[*text >> 5] & 1 << (*text & 31)) != 0) {
            return text;
        }
    }
    return 0;
}

// fn_00951d4a exact
#pragma optimize("s", on)

extern "C" u32 is_multibyte_lead_byte(s32 value)  // fn_00951d4a
{
    return test_character_type_masks(value, 0, 4);
}

// fn_00951d5b exact
#pragma optimize("s", on)

extern "C" u32 test_character_type_masks(u8 value, s32 value_2, s8 value_3)  // fn_00951d5b
{
    s32 result;
    if ((s8)(*(s8 *)((u32)multibyte_type_flags + value) & value_3) == 0) {
        if (value_2 != 0) {
            result = ((u16 *)default_character_type_table)[value] & value_2;
        } else {
            result = 0;
        }
        if (result == 0) {
            return result;
        }
    }
    return 1;
}

// fn_00951d8c exact alone
#include "game.h"
#pragma optimize("s", on)

extern "C" u32 show_message_box_late_bound(char *text, char *text_2, s32 value)  // fn_00951d8c
{
    s32 call_result;
    s32 get_last_popup_proc;
    s32 get_active_window_proc;
    s32 get_proc_address;
    s32 user32_module;
    s32 message_box_proc;
    call_result = 0;
    if (message_box_entry == 0) {
        user32_module = (*(s32 (__stdcall **)(s32))load_library_import)((u32)user_library_name);
        if (user32_module != 0) {
            get_proc_address = get_procedure_address_import;
            message_box_proc = ((s32 (__stdcall *)(s32, s32))get_proc_address)(user32_module, (u32)message_box_function_name);
            message_box_entry = message_box_proc;
            if (message_box_proc != 0) {
                active_window_entry = ((s32 (__stdcall *)(s32, s32))get_proc_address)(user32_module, (u32)active_window_function_name);
                last_popup_entry = ((s32 (__stdcall *)(s32, s32))get_proc_address)(user32_module, (u32)last_active_popup_function_name);
                goto go_on;
            }
        }
        return 0;
    }
go_on:;
    get_active_window_proc = active_window_entry;
    if (get_active_window_proc != 0) {
        call_result = ((s32 (*)())get_active_window_proc)();
        if (call_result != 0) {
            get_last_popup_proc = last_popup_entry;
            if (get_last_popup_proc != 0) {
                call_result = ((s32 (__stdcall *)(s32))get_last_popup_proc)(call_result);
            }
        }
    }
    return ((s32 (__stdcall *)(s32, s32, s32, s32))message_box_entry)(call_result, (s32)text, (s32)text_2, value);
}

// fn_00951e15 plays alone
#include "match.h"

extern "C" u8 exception_action_handlers[];  // g_00ad9558
extern "C" s32 first_float_exception_action;  // g_00ad95c8
extern "C" s32 float_exception_action_count;  // g_00ad95cc
extern "C" s32 float_exception_code;
extern "C" s32 signal_exception_pointers;  // g_00de3148
extern "C" u8 interrupt_signal_handler[];  // g_00de32a4
extern "C" u8 break_signal_handler[];  // g_00de32a8
extern "C" u8 abort_signal_handler[];  // g_00de32ac
extern "C" u8 terminate_signal_handler[];  // g_00de32b0
extern "C" __declspec(noreturn) void quit_without_exit_handlers(s32);  // fn_00945945
extern "C" s32 find_signal_action_entry(s32);  // fn_00951f42

extern "C" u32 raise_program_signal(s32 value)  // fn_00951e15
{
    s32 saved_float_code;
    s32 saved_exception_info;
    s32 signal_handler;
    s32 action_entry;
    s32 handler_slot;
    s32 high_signal_case;
    s32 signal_case = value - 1;
    switch (signal_case) {
    default:
        high_signal_case = signal_case - 2;
        switch (high_signal_case) {
        default:
            return -1;
        case 19:
            signal_handler = *(s32 *)abort_signal_handler;
            handler_slot = (u32)abort_signal_handler;
            break;
        case 18:
            signal_handler = *(s32 *)break_signal_handler;
            handler_slot = (u32)break_signal_handler;
            break;
        case 12:
            signal_handler = *(s32 *)terminate_signal_handler;
            handler_slot = (u32)terminate_signal_handler;
            break;
        case 1:
        case 5:
        case 8:
            action_entry = find_signal_action_entry(value);
            signal_handler = *(s32 *)(action_entry + 8);
            handler_slot = action_entry + 8;
            break;
        }
        break;
    case 1:
        signal_handler = *(s32 *)interrupt_signal_handler;
        handler_slot = (u32)interrupt_signal_handler;
        break;
    }
    if (signal_handler == 1) {
        return 0;
    }
    if (signal_handler == 0) {
        quit_without_exit_handlers(3);
    }
    if (value != 8 && value != 11 && value != 4) {
        saved_exception_info = value;
        saved_float_code = value;
    } else {
        saved_exception_info = signal_exception_pointers;
        signal_exception_pointers = 0;
        saved_float_code = value;
        if (value == 8) {
            saved_float_code = float_exception_code;
            float_exception_code = 140;
        }
    }
    if (value == 8) {
        s32 first_float_action = first_float_exception_action;
        s32 end_float_action = float_exception_action_count + first_float_action;
        if (first_float_action < end_float_action) {
            s32 count = end_float_action - first_float_action;
            s32 action_slot = (u32)exception_action_handlers + first_float_action * 12;
            do {
                *(s32 *)action_slot = 0;
                action_slot += 12;
                count--;
            } while (count != 0);
        }
    } else {
        *(s32 *)handler_slot = 0;
    }
    if (value != 8) {
        ((void (*)(s32))signal_handler)(value);
        if (value != 11 && value != 4) {
            return 0;
        }
    } else {
        ((void (*)(s32, s32))signal_handler)(8, float_exception_code);
    }
    signal_exception_pointers = saved_exception_info;
    if (value == 8) {
        float_exception_code = saved_float_code;
    }
    return 0;
}

// fn_00951f42 exact alone
#include "match.h"
#pragma optimize("s", on)

struct E3 { s32 x; s32 a; s32 y; };
extern "C" E3 exception_action_table[];  // g_00ad9550
extern "C" s32 exception_action_count;  // g_00ad95d0

extern "C" E3 *find_signal_action_entry(s32 code)  // fn_00951f42
{
    E3 *p;
    for (p = exception_action_table; p->a != code; ) {
        if (++p >= exception_action_table + exception_action_count) {
            break;
        }
    }
    if (p < exception_action_table + exception_action_count && p->a == code) {
        return p;
    }
    return 0;
}

// fn_00951f87 exact
#pragma optimize("s", on)

extern "C" u32 add_words_with_carry(s32 value, s32 value_2, s32 sum_value_2)  // fn_00951f87
{
    s32 result = 0;
    u32 sum_value = value + value_2;
    if (sum_value < value || sum_value < value_2) {
        result = 1;
    }
    *(s32 *)sum_value_2 = sum_value;
    return result;
}

// fn_00951fa8 exact
#pragma optimize("s", on)

extern "C" u32 add_three_word_numbers(s32 left_block, s32 right_block)  // fn_00951fa8
{
    if (add_words_with_carry(*(s32 *)left_block, *(s32 *)right_block, left_block) != 0 && add_words_with_carry(*(s32 *)(left_block + 4), 1, left_block + 4) != 0) {
        *(s32 *)(left_block + 8) += 1;
    }
    if (add_words_with_carry(*(s32 *)(left_block + 4), *(s32 *)(right_block + 4), left_block + 4) != 0) {
        *(s32 *)(left_block + 8) += 1;
    }
    return add_words_with_carry(*(s32 *)(left_block + 8), *(s32 *)(right_block + 8), left_block + 8);
}

// fn_00952006 exact
#pragma optimize("s", on)

extern "C" void shift_three_words_left(u32 *p)  // fn_00952006
{
    u32 c0 = p[0] >> 31;
    u32 c1 = p[1] >> 31;
    p[0] <<= 1;
    p[1] = (p[1] << 1) | c0;
    p[2] = (p[2] << 1) | c1;
}

// fn_00952034 plays
extern "C" u32 shift_three_words_right(s32 result)  // fn_00952034
{
    u32 high_word = *(u32 *)(result + 8);
    u32 low_word = *(u32 *)(result + 4);
    *(s32 *)(result + 4) = low_word >> 1 | -(high_word * 0x80000000u);
    s32 result_low = *(u32 *)result >> 1 | -(low_word * 0x80000000u);
    *(s32 *)(result + 8) = high_word >> 1;
    *(s32 *)result = result_low;
    return result;
}

// fn_00952061 exact
#pragma optimize("s", on)
struct LD12 { u32 u[3]; };

extern "C" void convert_digits_to_extended(char *s, u32 n, LD12 *ld)  // fn_00952061
{
    s32 ex = 0x404e;
    ld->u[0] = 0;
    ld->u[1] = 0;
    ld->u[2] = 0;
    for (; n > 0; n--, s++) {
        LD12 tmp = *ld;
        shift_three_words_left((u32 *)ld);
        shift_three_words_left((u32 *)ld);
        add_three_word_numbers((s32)ld, (s32)&tmp);
        shift_three_words_left((u32 *)ld);
        tmp.u[0] = *s;
        tmp.u[1] = 0;
        tmp.u[2] = 0;
        add_three_word_numbers((s32)ld, (s32)&tmp);
    }
    while (ld->u[2] == 0) {
        ld->u[2] = ld->u[1] >> 16;
        ld->u[1] = (ld->u[1] << 16) | (ld->u[0] >> 16);
        ld->u[0] <<= 16;
        ex += 0xfff0;
    }
    while (!(ld->u[2] & 0x8000)) {
        shift_three_words_left((u32 *)ld);
        ex += 0xffff;
    }
    *(u16 *)((u8 *)ld + 10) = (u16)ex;
}

// fn_00952128 plays alone
#include "match.h"

extern "C" u8 *char_type_table;
extern "C" s32 max_char_bytes;
extern "C" s8 decimal_point;
extern "C" s32 check_char_type(s32, s32);  // fn_0094c322
extern "C" void convert_digits_to_extended(s32, s32, s32);  // fn_00952061
extern "C" void scale_extended_by_ten_power(s32, s32, s32);  // fn_009531a6

static inline s32 digit(s8 c)
{
    return max_char_bytes > 1 ? check_char_type((u8)c, 4) : char_type_table[(u8)c * 2] & 4;
}

extern "C" u32 parse_text_to_extended(s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8)
{
    u8 buffer[28];
    u8 extended_number[16];
    u8 *out = buffer;
    s8 *p = (s8 *)value_4;
    s8 *stop = (s8 *)value_4;
    s32 state = 0;
    s32 mantissa_sign = 0;
    s32 exponent_sign = 1;
    u32 count = 0;
    s32 any = 0;
    s32 fraction = 0;
    s32 has_exponent = 0;
    s32 overflow = 0;
    s32 underflow = 0;
    s32 exponent = 0;
    s32 adjust = 0;
    s32 flags = 0;
    s32 e;
    u16 high;
    s32 low;
    s32 middle;
    s32 top;

    while (*p == 32 || *p == 9 || *p == 10 || *p == 13) {
        p++;
    }
    for (;;) {
        s8 c = *p++;
        switch (state) {
        case 0:
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 5;
            } else if (c == 43) {
                mantissa_sign = 0;
                state = 2;
            } else if (c == 45) {
                state = 2;
                mantissa_sign = 0x8000;
            } else if (c == 48) {
                state = 1;
            } else {
                p--;
                state = 10;
                break;
            }
            break;
        case 1:
            any = 1;
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 4;
            } else if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else if (c == 48) {
                state = 1;
            } else {
                if (c == 68 || c == 69 || c == 100 || c == 101) {
                    state = 6;
                } else {
                    p--;
                    state = 10;
                }
                break;
            }
            break;
        case 2:
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 5;
            } else if (c == 48) {
                state = 1;
            } else {
                p = stop;
                state = 10;
                break;
            }
            break;
        case 3:
            any = 1;
            while (digit(c)) {
                if (count < 25) {
                    count++;
                    *out++ = c - 48;
                } else {
                    adjust++;
                }
                c = *p++;
            }
            if (c == decimal_point) {
                state = 4;
            } else if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else {
                if (c == 68 || c == 69 || c == 100 || c == 101) {
                    state = 6;
                } else {
                    p--;
                    state = 10;
                }
                break;
            }
            break;
        case 4:
            any = 1;
            fraction = 1;
            if (count == 0) {
                while (c == 48) {
                    adjust--;
                    c = *p++;
                }
            }
            while (digit(c)) {
                if (count < 25) {
                    count++;
                    adjust--;
                    *out++ = c - 48;
                }
                c = *p++;
            }
            if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else {
                if (c == 68 || c == 69 || c == 100 || c == 101) {
                    state = 6;
                } else {
                    p--;
                    state = 10;
                }
                break;
            }
            break;
        case 5:
            fraction = 1;
            if (digit(c)) {
                state = 4;
                p--;
            } else {
                p = stop;
                state = 10;
                break;
            }
            break;
        case 6:
            stop = p - 2;
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else if (c == 43) {
                state = 7;
            } else if (c == 45) {
                exponent_sign = -1;
                state = 7;
            } else if (c == 48) {
                state = 8;
            } else {
                p = stop;
                state = 10;
                break;
            }
            break;
        case 8:
            has_exponent = 1;
            while (c == 48) {
                c = *p++;
            }
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else {
                p--;
                state = 10;
                break;
            }
            break;
        case 7:
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else if (c == 48) {
                state = 8;
            } else {
                p = stop;
                state = 10;
                break;
            }
            break;
        case 9:
            has_exponent = 1;
            e = 0;
            while (digit(c)) {
                e = c + e * 10 - 48;
                if (e > 0x1450) {
                    e = 0x1451;
                    break;
                }
                c = *p++;
            }
            exponent = e;
            while (digit(c)) {
                c = *p++;
            }
            p--;
            state = 10;
            break;
        case 11:
            if (value_8 != 0) {
                stop = p - 1;
                if (c == 43) {
                    state = 7;
                } else if (c == 45) {
                    exponent_sign = -1;
                    state = 7;
                } else {
                    p = stop;
                    state = 10;
                    break;
                }
            } else {
                p--;
                state = 10;
                break;
            }
            break;
        }
        if (state == 10) {
            break;
        }
    }
    *(s8 **)value_3 = p;
    if (any != 0) {
        if (count > 24) {
            if ((s8)buffer[23] >= 5) {
                buffer[23]++;
            }
            count = 24;
            out--;
            adjust++;
        }
        if (count > 0) {
            while (*--out == 0) {
                count--;
                adjust++;
            }
            convert_digits_to_extended((s32)buffer, count, (s32)extended_number);
            e = exponent;
            if (exponent_sign < 0) {
                e = -e;
            }
            e += adjust;
            if (has_exponent == 0) {
                e += value_6;
            }
            if (fraction == 0) {
                e -= value_7;
            }
            if (e > 0x1450) {
                overflow = 1;
            } else if (e < -0x1450) {
                underflow = 1;
            } else {
                scale_extended_by_ten_power((s32)extended_number, e, value_5);
                high = *(u16 *)extended_number;
                low = *(s32 *)(extended_number + 2);
                middle = *(s32 *)(extended_number + 6);
                top = *(s32 *)(extended_number + 10);
            }
        } else {
            high = 0;
            top = 0;
            middle = 0;
            low = 0;
        }
        if (overflow != 0) {
            low = 0;
            top = 0x7fff;
            middle = 0x80000000u;
            high = 0;
            flags = 2;
        } else if (underflow != 0) {
            high = 0;
            top = 0;
            middle = 0;
            low = 0;
            flags = 1;
        }
    } else {
        high = 0;
        top = 0;
        middle = 0;
        low = 0;
        flags = 4;
    }
    *(s32 *)(value_2 + 6) = middle;
    *(s32 *)(value_2 + 2) = low;
    *(s16 *)(value_2 + 10) = top | mantissa_sign;
    *(s16 *)value_2 = high;
    return flags;
}

// fn_009525f9 plays alone
#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 quiet_nan_text[];  // g_009719c4
extern "C" u8 float_infinity_text[];  // g_009719cc
extern "C" u8 indefinite_number_text[];  // g_009719d4
extern "C" u8 signalling_nan_text[];  // g_009719dc
extern "C" void copy_text(s32, s32);  // fn_0094c3a0
extern "C" void add_three_word_numbers(s32, s32);  // fn_00951fa8
extern "C" void shift_three_words_left(s32);  // fn_00952006
extern "C" void shift_three_words_right(s32);  // fn_00952034
extern "C" void multiply_extended_numbers(s32, s32);  // fn_00952f86
extern "C" void scale_extended_by_ten_power(s32, s32, s32);  // fn_009531a6
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

extern "C" u32 convert_extended_to_digits(u32 mantissa_low, u32 mantissa_high, s16 sign_exponent, s32 digit_count, s8 format_flags, s32 output_record)  // fn_009525f9
{
    struct Frame {
        char text_0[12];
        s16 part_c;
        char text_e[8];
        s16 part_16;
        u8 unused_18[8];
    } frame;




    u32 first_digit;
    u32 rounding_cursor;
    s32 digits_end;
    s32 digit_cursor;
    s32 result;
    s8 digit_length;
    s8 last_kept_digit;
    s32 digits_left;
    s16 decimal_exponent;
    u32 wide_exponent;
    u16 biased_exponent;
    s32 leading_bits;
    u32 mantissa_upper;
    s8 next_digit;
    s32 right_shifts;
    s32 binary_shift;
    s32 left;
    s16 sign_bit;
    sign_bit = sign_exponent & 0x8000;
    biased_exponent = sign_exponent & 0x7fff;
    *(s8 *)frame.text_0 = -52;
    *(s8 *)(frame.text_0 + 1) = -52;
    *(s8 *)(frame.text_0 + 2) = -52;
    *(s8 *)(frame.text_0 + 3) = -52;
    *(s8 *)(frame.text_0 + 4) = -52;
    *(s8 *)(frame.text_0 + 5) = -52;
    *(s8 *)(frame.text_0 + 6) = -52;
    *(s8 *)(frame.text_0 + 7) = -52;
    *(s8 *)(frame.text_0 + 8) = -52;
    *(s8 *)(frame.text_0 + 9) = -52;
    *(s8 *)(frame.text_0 + 10) = -5;
    *(s8 *)(frame.text_0 + 11) = 63;
    result = 1;
    if (sign_bit != 0) {
        *(s8 *)(output_record + 2) = 45;
    } else {
        *(s8 *)(output_record + 2) = 32;
    }
    mantissa_upper = *(u32 *)((u8 *)&mantissa_low + 4);
    if (biased_exponent != 0 || mantissa_upper != 0 || *(s32 *)&mantissa_low != mantissa_upper) {
        if (biased_exponent == 0x7fff) {
            *(s16 *)output_record = 1;
            if ((mantissa_upper != 0x80000000u || *(s32 *)&mantissa_low != 0) && (mantissa_upper & 0x40000000) == 0) {
                copy_text(output_record + 4, (u32)signalling_nan_text);
                *(s8 *)(output_record + 3) = 6;
            } else if (sign_bit != 0 && mantissa_upper == -0x40000000) {
                if (*(s32 *)&mantissa_low == 0) {
                    copy_text(output_record + 4, (u32)indefinite_number_text);
                    *(s8 *)(output_record + 3) = 5;
                } else {
                    copy_text(output_record + 4, (u32)quiet_nan_text);
                    *(s8 *)(output_record + 3) = 6;
                }
            } else if (mantissa_upper == 0x80000000u && *(s32 *)&mantissa_low == 0) {
                copy_text(output_record + 4, (u32)float_infinity_text);
                *(s8 *)(output_record + 3) = 5;
            } else {
                copy_text(output_record + 4, (u32)quiet_nan_text);
                *(s8 *)(output_record + 3) = 6;
            }
            result = 0;
            return result;
        }
        wide_exponent = biased_exponent;
        *&frame.part_c = 0;
        leading_bits = (wide_exponent >> 8) + (mantissa_upper >> 24) * 2;
        *&frame.part_16 = biased_exponent;
        decimal_exponent = leading_bits * 77 + wide_exponent * 0x4d10 - 0x134312f4 >> 16;
        *(Words2 *)frame.text_e = *(Words2 *)&mantissa_low;
        scale_extended_by_ten_power((u32)&frame.part_c, -decimal_exponent, 1);
        if (*(u16 *)&frame.part_16 >= 0x3fff) {
            decimal_exponent++;
            multiply_extended_numbers((u32)&frame.part_c, (u32)frame.text_0);
        }
        *(s16 *)output_record = decimal_exponent;
        if ((s8)(format_flags & 1) != 0) {
            digit_count += decimal_exponent;
            if (digit_count <= 0) {
                *(s16 *)output_record = 0;
                *(s8 *)(output_record + 2) = 32;
                *(s8 *)(output_record + 3) = 1;
                *(s8 *)(output_record + 4) = 48;
                *(s8 *)(output_record + 5) = 0;
                result = 1;
                return result;
            }
        }
        if (digit_count > 21) {
            digit_count = 21;
        }
        binary_shift = *(u16 *)&frame.part_16 - 0x3ffe;
        *&frame.part_16 = 0;
        for (left = 8; left != 0; left--) {
            shift_three_words_left((u32)&frame.part_c);
        }
        if (binary_shift < 0) {
            right_shifts = (u8)-binary_shift;
            if (right_shifts > 0) {
                do {
                    shift_three_words_right((u32)&frame.part_c);
                    right_shifts--;
                } while (right_shifts != 0);
            }
        }
        digits_left = digit_count + 1;
        digit_cursor = output_record + 4;
        if (digits_left > 0) {
            do {
                memcpy((s32 *)&mantissa_low, (s32 *)&frame.part_c, 12);
                shift_three_words_left((u32)&frame.part_c);
                shift_three_words_left((u32)&frame.part_c);
                add_three_word_numbers((u32)&frame.part_c, (u32)&mantissa_low);
                shift_three_words_left((u32)&frame.part_c);
                next_digit = *(s8 *)((u8 *)&frame.part_16 + 1);
                *(s8 *)((u8 *)&frame.part_16 + 1) = 0;
                digits_left--;
                *(s8 *)digit_cursor++ = next_digit + 48;
            } while (digits_left != 0);
        }
        digits_end = digit_cursor - 1;
        rounding_cursor = digits_end - 1;
        first_digit = output_record + 4;
        if (*(s8 *)(digit_cursor - 1) >= 53) {
            while (rounding_cursor >= first_digit && *(s8 *)rounding_cursor == 57) {
                *(s8 *)rounding_cursor = 48;
                rounding_cursor--;
            }
            if (rounding_cursor < first_digit) {
                rounding_cursor++;
                *(s16 *)output_record += 1;
            }
            last_kept_digit = rounding_cursor;
            *(s8 *)rounding_cursor += 1;
        } else {
            while (rounding_cursor >= first_digit && *(s8 *)rounding_cursor == 48) {
                rounding_cursor--;
            }
            last_kept_digit = rounding_cursor;
            if (rounding_cursor < first_digit) {
                *(s16 *)output_record = 0;
                *(s8 *)(output_record + 2) = 32;
                *(s8 *)(output_record + 3) = 1;
                *(s8 *)first_digit = 48;
                *(s8 *)(output_record + 5) = 0;
                result = 1;
                return result;
            }
        }
        digit_length = last_kept_digit - output_record - 3;
        *(s8 *)(output_record + 3) = digit_length;
        *(s8 *)(digit_length + output_record + 4) = 0;
        return result;
    }
    *(s16 *)output_record = 0;
    *(s8 *)(output_record + 2) = 32;
    *(s8 *)(output_record + 3) = 1;
    *(s8 *)(output_record + 4) = 48;
    *(s8 *)(output_record + 5) = 0;
    result = 1;
    return result;
}

// fn_0095288c plays
struct Bits0_1 {
    u8 field : 1;
};
extern "C" __declspec(dllimport) s32 __stdcall SetEndOfFile(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 change_open_file_size(s32 value, s32 value_2)  // fn_0095288c
{
    char text[4096];
    s32 result;
    s32 original_position;
    s32 size_change;
    s32 end_position;
    s32 previous_mode;
    s32 written_count;
    s32 chunk_size;
    result = 0;
    if ((u32)value < file_handle_count && ((Bits0_1 *)(*(s32 *)((u32)file_handle_blocks + (value >> 5) * 4) + (value & 31) * 8 + 4))->field != 0) {
        original_position = seek_file_handle(value, 0, 1);
        if (original_position != -1) {
            end_position = seek_file_handle(value, 0, 2);
            if (end_position != -1) {
                size_change = value_2 - end_position;
                if (size_change > 0) {
                    fill_bytes((u8 *)text, 0, 0x1000);
                    previous_mode = set_file_translation_mode(value, 0x8000);
                    while (1) {
                        chunk_size = 0x1000;
                        if (size_change < 0x1000) {
                            chunk_size = size_change;
                        }
                        written_count = write_file_handle(value, text, chunk_size);
                        if (written_count != -1) {
                            size_change -= written_count;
                            result = 0;
                            if (size_change <= 0) {
                                break;
                            }
                        } else {
                            if (dos_error_code == 5) {
                                error_number = 13;
                            }
                            result = -1;
                            break;
                        }
                    }
                    set_file_translation_mode(value, previous_mode);
                } else if (size_change < 0) {
                    seek_file_handle(value, value_2, 0);
                    result = SetEndOfFile(get_system_file_handle(value)) != 0 ? 0 : -1;
                    if (result == -1) {
                        error_number = 13;
                        dos_error_code = GetLastError();
                    }
                }
                seek_file_handle(value, original_position, 0);
                return result;
            }
        }
    } else {
        error_number = 9;
    }
    result = -1;
    return result;
}

// fn_009529d2 plays
struct Report {
    u32 mode;                                   /* 2 bits how to round, 3 bits how exact, then the operation */
    u32 cause;
    u32 enabled;
    u32 status;
    double operand;
    u32 unused_1[2];
    u32 operand_kind;
    u32 unused_2[7];
    double result;
    u32 unused_3[2];
    u32 result_kind;
};
extern "C" void (__stdcall *g_00967130)(u32, u32, u32, Report **);
/* Reports an exception of floating point to Windows with all that a handler may ask or change, and takes over what it changed. */
// Emulator: differs, but only where the report and a number overlap: the original copies a number at once, this in two halves. The one
// caller (fn_00950ecb) has them apart.
/* RaiseException */
/* the status word, */
/* and clears it */

extern "C" void raise_detailed_float_exception(Report *report, u32 *control, u32 which, u32 operation, double *operand, double *result)  // fn_009529d2
{
    u32 code = which;
    report->cause = 0;
    report->enabled = 0;
    report->status = 0;
    if ((which & 16) != 0) {
        code = 0xc000008f;                      /* not exact */
        report->cause |= 1;
    }
    if ((which & 2) != 0) {
        code = 0xc0000093;                      /* too small */
        report->cause |= 2;
    }
    if ((which & 1) != 0) {
        code = 0xc0000091;                      /* too large */
        report->cause |= 4;
    }
    if ((which & 4) != 0) {
        code = 0xc000008e;                      /* division by 0 */
        report->cause |= 8;
    }
    if ((which & 8) != 0) {
        code = 0xc0000090;                      /* no such operation */
        report->cause |= 16;
    }
    report->enabled = report->enabled & ~16 | (~*control & 1) << 4;
    report->enabled = report->enabled & ~8 | (~*control & 4) << 1;
    report->enabled = report->enabled & ~4 | ~*control >> 1 & 4;
    report->enabled = report->enabled & ~2 | ~*control >> 3 & 2;
    report->enabled = report->enabled & ~1 | ~*control >> 5 & 1;
    s32 status = read_float_status_word();
    if ((status & 1) != 0) {
        report->status |= 16;
    }
    if ((status & 4) != 0) {
        report->status |= 8;
    }
    if ((status & 8) != 0) {
        report->status |= 4;
    }
    if ((status & 16) != 0) {
        report->status |= 2;
    }
    if ((status & 32) != 0) {
        report->status |= 1;
    }
    switch (*control & 0xc00) {
    case 0:
        report->mode &= ~3;
        break;
    case 0x400:
        report->mode = report->mode & ~2 | 1;
        break;
    case 0x800:
        report->mode = report->mode & ~1 | 2;
        break;
    case 0xc00:
        report->mode |= 3;
        break;
    }
    switch (*control & 0x300) {
    case 0:
        report->mode = report->mode & ~0x14 | 8;
        break;
    case 0x200:
        report->mode = report->mode & ~0x18 | 4;
        break;
    case 0x300:
        report->mode &= ~0x1c;
        break;
    }
    report->mode = report->mode & 0xfffe001f | (operation & 0xfff) << 5;
    report->operand_kind |= 1;
    report->operand_kind = report->operand_kind & ~0x1c | 2;
    report->operand = *operand;
    report->result_kind |= 1;
    report->result_kind = report->result_kind & ~0x1c | 2;
    report->result = *result;
    read_and_clear_float_status();
    g_00967130(code, 0, 1, &report);
    if ((report->enabled & 16) != 0) {
        *control &= ~1;
    }
    if ((report->enabled & 8) != 0) {
        *control &= ~4;
    }
    if ((report->enabled & 4) != 0) {
        *control &= ~8;
    }
    if ((report->enabled & 2) != 0) {
        *control &= ~16;
    }
    if ((report->enabled & 1) != 0) {
        *control &= ~32;
    }
    switch (report->mode & 3) {
    case 0:
        *control &= ~0xc00;
        break;
    case 1:
        *control = *control & ~0x800 | 0x400;
        break;
    case 2:
        *control = *control & ~0x400 | 0x800;
        break;
    case 3:
        *control |= 0xc00;
        break;
    }
    /* this clears how to round, not how exact, as the original does */
    switch (report->mode >> 2 & 7) {
    case 0:
        *control = *control & ~0xc00 | 0x300;
        break;
    case 1:
        *control = *control & ~0xc00 | 0x200;
        break;
    case 2:
        *control &= ~0xc00;
        break;
    }
    *result = report->result;
}

// fn_00952c85 plays
/* Gives a result the value that belongs to an exception of floating point which the program does not want to hear of.
   Returns whether that settled every one that `which` names. */
/* infinite */
/* the largest double */
/* raises the exceptions in the processor */
/* frexp */

extern "C" s32 apply_masked_float_result(u32 which, double *result, u32 control)  // fn_00952c85
{
    u32 left = which & 31;
    if ((which & 8) != 0 && (control & 1) != 0) {
        raise_float_unit_exceptions(1);
        left &= ~8;
    } else if ((which & 4) != 0 && (control & 4) != 0) {
        raise_float_unit_exceptions(4);
        left &= ~4;
    } else if ((which & 1) != 0 && (control & 8) != 0) {        /* too large: infinite or the largest, as it is to round */
        raise_float_unit_exceptions(8);
        switch (control & 0xc00) {
        case 0:
            *result = *result > 0.0 ? double_infinity : -double_infinity;
            break;
        case 0x400:
            *result = *result > 0.0 ? double_max_value : -double_infinity;
            break;
        case 0x800:
            *result = *result > 0.0 ? double_infinity : -double_max_value;
            break;
        case 0xc00:
            *result = *result > 0.0 ? double_max_value : -double_max_value;
            break;
        }
        left &= ~1;
    } else if ((which & 2) != 0 && (control & 16) != 0) {       /* too small: the bits move down until the exponent fits */
        s32 lost = (which & 16) != 0;
        double x = *result;
        if (x != 0.0) {
            s32 exponent;
            x = split_fraction_and_exponent(x, &exponent);
            exponent -= 1536;
            if (exponent < -1074) {
                x = 0.0;
                lost = 1;
            } else {
                u32 *bits = (u32 *)&x;
                s32 negative = x < 0.0;
                bits[1] = bits[1] & 0xfffff | 0x100000;
                for (; exponent < -1021; exponent++) {
                    if ((bits[0] & 1) != 0) {
                        lost = 1;
                    }
                    bits[0] = bits[0] >> 1 | bits[1] << 31;
                    bits[1] >>= 1;
                }
                if (negative) {
                    x = -x;
                }
            }
            *result = x;
        } else {
            lost = 1;
        }
        if (lost != 0) {
            raise_float_unit_exceptions(16);
        }
        left &= ~2;
    }
    if ((which & 16) != 0 && (control & 32) != 0) {
        raise_float_unit_exceptions(32);
        left &= ~16;
    }
    return left == 0;
}

// fn_00952e9c exact
#pragma optimize("s", on)

extern "C" void set_math_error_number(s32 mode_code)  // fn_00952e9c
{
    if (mode_code != 1) {
        if (mode_code > 1 && mode_code <= 3) {
            error_number = 34;
            return;
        }
    } else {
        error_number = 33;
    }
}

// fn_00952ec2 exact
#pragma optimize("s", on)

extern "C" u32 call_default_math_error_hook()  // fn_00952ec2
{
    return 0;
}

// fn_00952ec5 plays alone
#include "match.h"
/* The status word of the floating-point unit. */
extern "C" s32 read_float_status_word()  // fn_00952ec5
{
    s16 status;
    __asm fstsw status
    return status;
}

// fn_00952ed3 plays alone
#include "match.h"
/* The status word of the floating-point unit, whose exceptions are cleared. */
extern "C" s32 read_and_clear_float_status()  // fn_00952ed3
{
    s16 status;
    __asm {
        fnstsw status
        fnclex
    }
    return status;
}

// fn_00952ee2 plays alone
#include "match.h"
/* Sets the bits of the floating-point control word that `mask` names. Returns the word as it was. */
extern "C" s32 set_float_control_bits(s32 value, s32 mask)  // fn_00952ee2
{
    s32 before;
    s32 now;
    __asm fstcw word ptr before
    now = value & mask | before & ~mask;
    __asm fldcw word ptr now
    return (s16)before;
}

// fn_00952f05 plays alone
#include "match.h"
/* Makes the floating-point unit raise the exceptions that the bits name. */
extern "C" u8 overflow_trigger_value[10];                   /* too large for a whole number and for a double */
extern "C" u8 underflow_trigger_value[10];                   /* too small for a double */

extern "C" void raise_float_unit_exceptions(s32 which)  // fn_00952f05
{
    double number;
    s32 whole;
    if ((which & 1) != 0) {
        __asm {
            fld tbyte ptr overflow_trigger_value
            fistp whole
            fwait
        }
    }
    if ((which & 8) != 0) {
        __asm {
            fstsw ax
            fld tbyte ptr overflow_trigger_value
            fstp number
            fwait
            fstsw ax
        }
    }
    if ((which & 16) != 0) {
        __asm {
            fld tbyte ptr underflow_trigger_value
            fstp number
            fwait
        }
    }
    if ((which & 4) != 0) {
        __asm {
            fldz
            fld1
            fdivrp st(1), st
            fstp st(0)
            fwait
        }
    }
    if ((which & 32) != 0) {
        __asm {
            fldpi
            fstp number
            fwait
        }
    }
}

// fn_00952f5b exact
#pragma optimize("s", on)
namespace here {
    s32 copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" char *duplicate_text(char *text)  // fn_00952f5b
{
    char *allocate_2;
    if (text != 0) {
        allocate_2 = (char *)allocate(measure_text(text) + 1);
        if (allocate_2 != 0) {
            return (char *)here::copy_text((s32)allocate_2, (s32)text);
        }
    }
    return 0;
}

// fn_00952f86 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

extern "C" u32 multiply_extended_numbers(s32 destination, s32 operand)  // fn_00952f86
{
    struct { u8 sum[12]; s32 count; } frame;
    u8 *sum = frame.sum;
    s32 result;
    s32 negative_exponent;
    s32 product_exponent;
    s32 destination_sign_exponent;
    s32 operand_exponent;
    s32 operand_sign_exponent;
    s32 sign_bit;
    s32 sticky_bit_count;
    s32 shift_steps_left;
    s32 i;
    s32 product_word_address;
    u16 *operand_word;
    u16 *destination_word;
    operand_sign_exponent = (u16)*(s16 *)(operand + 10);
    ((Block164 *)sum)->field_0 = 0;
    *(s32 *)(sum + 4) = 0;
    *(s32 *)(sum + 8) = 0;
    destination_sign_exponent = *(u16 *)(destination + 10);
    result = destination_sign_exponent & 0x7fff;
    operand_exponent = operand_sign_exponent & 0x7fff;
    sign_bit = (operand_sign_exponent ^ destination_sign_exponent) & 0x8000;
    product_exponent = operand_exponent + result;
    if ((u16)result < 0x7fff && (u16)operand_exponent < 0x7fff && (u16)product_exponent <= 0xbffd) {
        if ((u16)product_exponent <= 0x3fbf) {
            result = 0;
        } else {
            if ((s16)result == 0) {
                product_exponent++;
                if ((((ExtendedFloat *)destination)->sign_exponent & 0x7fffffff) == 0) {
                    result = 0;
                    if (((ExtendedFloat *)destination)->mantissa_high == 0 && ((ExtendedFloat *)destination)->mantissa_low == 0) {
                        *(s16 *)(destination + 10) = result;
                        return result;
                    }
                }
            }
            result = 0;
            if ((s16)operand_exponent == (s16)result) {
                product_exponent++;
                if ((*(s32 *)(operand + 8) & 0x7fffffff) == 0 && *(s32 *)(operand + 4) == result && *(s32 *)operand == result) {
                    ((ExtendedFloat *)destination)->sign_exponent = result;
                    ((ExtendedFloat *)destination)->mantissa_high = result;
                    ((ExtendedFloat *)destination)->mantissa_low = result;
                    return result;
                }
            }
            product_word_address = (u32)(sum + 4);
            for (i = 5; i > 0; i--) {
                if (i > 0) {
                    destination_word = (u16 *)(result * 2 + destination);
                    operand_word = (u16 *)(operand + 8);
                    frame.count = i;
                    do {
                        if (add_words_with_carry(*(s32 *)(product_word_address - 4), *destination_word * *operand_word, product_word_address - 4) != 0) {
                            *(s16 *)product_word_address += 1;
                        }
                        destination_word++;
                        operand_word--;
                        frame.count--;
                    } while (frame.count != 0);
                }
                product_word_address += 2;
                result++;
            }
            result = product_exponent + 0xc002;
            if ((s16)result > 0) {
                do {
                    if ((s8)(*(s8 *)(sum + 11) & 128) != 0) {
                        break;
                    }
                    shift_three_words_left((u32 *)sum);
                    result += 0xffff;
                } while ((s16)result > 0);
            }
            if ((s16)result <= 0) {
                result += 0xffff;
                if ((s16)result < 0) {
                    negative_exponent = (s16)result;
                    shift_steps_left = -negative_exponent;
                    result -= negative_exponent;
                    sticky_bit_count = 0;
                    do {
                        if (((Bits0_1 *)sum)->field != 0) {
                            sticky_bit_count++;
                        }
                        shift_three_words_right((u32)sum);
                        shift_steps_left--;
                    } while (shift_steps_left != 0);
                    if (sticky_bit_count != 0) {
                        *(s8 *)sum = *(s8 *)sum | 1;
                    }
                }
            }
            if (*(u16 *)sum > 0x8000 || (((Block164 *)sum)->field_0 & 0x1ffff) == 0x18000) {
                if (*(s32 *)(sum + 2) == -1) {
                    *(s32 *)(sum + 2) = 0;
                    if (((Block164 *)sum)->field_6 == -1) {
                        ((Block164 *)sum)->field_6 = 0;
                        if (((Block164 *)sum)->field_a == -1) {
                            result++;
                            ((Block164 *)sum)->field_a = -0x8000;
                        } else {
                            ((Block164 *)sum)->field_a += 1;
                        }
                    } else {
                        ((Block164 *)sum)->field_6 += 1;
                    }
                } else {
                    *(s32 *)(sum + 2) += 1;
                }
            }
            if ((u16)result < 0x7fff) {
                result = result | sign_bit;
                *(s16 *)destination = *(s16 *)(sum + 2);
                *(s32 *)(destination + 2) = *(s32 *)(sum + 4);
                *(s32 *)(destination + 6) = *(s32 *)(sum + 8);
            } else {
                ((ExtendedFloat *)destination)->mantissa_high = 0;
                ((ExtendedFloat *)destination)->mantissa_low = 0;
                ((ExtendedFloat *)destination)->sign_exponent = (s16)sign_bit != 0 ? -0x8000 : 0x7fff8000;
                return result;
            }
            *(s16 *)(destination + 10) = result;
            return result;
        }
        ;
        ((ExtendedFloat *)destination)->sign_exponent = result;
        ((ExtendedFloat *)destination)->mantissa_high = result;
        ((ExtendedFloat *)destination)->mantissa_low = result;
        return result;
    }
    ((ExtendedFloat *)destination)->mantissa_high = 0;
    ((ExtendedFloat *)destination)->mantissa_low = 0;
    ((ExtendedFloat *)destination)->sign_exponent = (s16)sign_bit != 0 ? -0x8000 : 0x7fff8000;
    return result;
}

// fn_009531a6 exact alone
#include "match.h"
#pragma optimize("s", on)

struct LD12 { u16 lo; u8 b[10]; };
extern "C" LD12 positive_power_of_ten_table[];  // g_00ad9998
extern "C" LD12 negative_power_of_ten_table[];  // g_00ad9af8
extern "C" void multiply_extended_numbers(LD12 *, LD12 *);  // fn_00952f86

extern "C" void scale_extended_by_ten_power(LD12 *pld, s32 pow, s32 mult)  // fn_009531a6
{
    LD12 tmp;
    LD12 *table = positive_power_of_ten_table - 8;
    LD12 *e;
    if (pow == 0) {
        return;
    }
    if (pow < 0) {
        pow = -pow;
        table = negative_power_of_ten_table - 8;
    }
    if (mult == 0) {
        pld->lo = 0;
    }
    while (pow != 0) {
        table += 7;
        s32 n = pow & 7;
        pow >>= 3;
        if (n != 0) {
            e = table + n;
            if (e->lo >= 0x8000) {
                tmp = *e;
                (*(s32 *)((u8 *)&tmp + 2))--;
                e = &tmp;
            }
            multiply_extended_numbers(pld, e);
        }
    }
}

// fn_00953222 plays
extern "C" u8 file_handle_blocks[];  // g_00de42e0

extern "C" u32 set_file_translation_mode(s32 value, s32 value_2)  // fn_00953222
{
    s8 new_flags;
    if ((u32)value < file_handle_count) {
        s32 slot_index = value & 31;
        s32 handle_block = *(s32 *)((u32)file_handle_blocks + (value >> 5) * 4);
        s32 flags_pointer = handle_block + slot_index * 8 + 4;
        s8 old_flags = *(s8 *)(handle_block + slot_index * 8 + 4);
        if ((s8)(old_flags & 1) != 0) {
            s8 old_text_flag = old_flags & 128;
            if (value_2 == 0x8000) {
                new_flags = old_flags & 127;
            } else if (value_2 == 0x4000) {
                new_flags = old_flags | 128;
            } else {
                error_number = 22;
                return -1;
            }
            *(s8 *)flags_pointer = new_flags;
            return old_text_flag != 0 ? 0x4000 : 0x8000;
        }
    }
    error_number = 9;
    return -1;
}

// fn_009532a0 plays
extern "C" u32 (__stdcall *g_00967158)(u32, u32, u32, u32);
/* RtlUnwind of Windows */

extern "C" u32 __stdcall unwind_exception_frames(u32 value, u32 value_2, u32 value_3, u32 value_4)  // fn_009532a0
{
    return g_00967158(value, value_2, value_3, value_4);
}

// fn_009532a6 plays
namespace here {
    s32 map_string_by_locale(s32, s32, s32, s32, s32, s32, s32, s32) throw();  // fn_0094c0fe
    void copy_text(s32, s32) throw();  // fn_0094c3a0
}

extern "C" char *lower_case_text_in_place(char *result)  // fn_009532a6
{
    char *allocate_2;
    char *count;
    s32 locale = lc_ctype_locale;
    if (locale == 0) {
        count = result;
        if (*result != 0) {
            do {
                s8 current_char = *count;
                if (current_char >= 65 && current_char <= 90) {
                    *count = current_char + 32;
                }
                count++;
            } while (*count != 0);
        }
    } else {
        s32 length = here::map_string_by_locale(locale, 256, (s32)result, -1, 0, 0, 0, 1);
        allocate_2 = 0;
        if (length != 0) {
            allocate_2 = (char *)allocate(length);
            if (allocate_2 != 0 && here::map_string_by_locale(lc_ctype_locale, 256, (s32)result, -1, (s32)allocate_2, length, 0, 1) != 0) {
                here::copy_text((s32)result, (s32)allocate_2);
            }
        }
        free_memory((s32)allocate_2);
    }
    return result;
}

// fn_00953344 exact
#pragma optimize("s", on)
extern "C" u8 get_last_error_import[];  // g_009670e8

extern "C" u32 change_current_directory(s32 drive_var_name)  // fn_00953344
{
    u8 text[264];
    if ((*(s32 (__stdcall **)(s32))set_current_directory_import)(drive_var_name) != 0 && (*(s32 (__stdcall **)(s32, s32))get_current_directory_import)(261, (u32)text) != 0) {
        u8 first_char = text[0];
        if (first_char != 92 && first_char != 47 || first_char != (u8)*(s8 *)&text[1]) {
            *(s8 *)&drive_var_name = 61;
            s8 value_2 = upper_case_multibyte_character(first_char);
            *(s8 *)((u8 *)&drive_var_name + 3) = 0;
            *(s8 *)((u8 *)&drive_var_name + 1) = value_2;
            *(s8 *)((u8 *)&drive_var_name + 2) = 58;
            if ((*(s32 (__stdcall **)(s32, s32))set_environment_variable_import)((u32)&drive_var_name, (u32)text) == 0) {
                set_error_from_system((*(s32 (**)())get_last_error_import)());
                return -1;
            }
        }
        return 0;
    }
    ;
    set_error_from_system((*(s32 (**)())get_last_error_import)());
    return -1;
}

// fn_009533ca exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" void spawn_program_with_argument_array(s32, s32, s32);  // fn_0095345b

extern "C" void spawn_program_with_listed_arguments(s32 value, s32 value_2, s32 value_3, s32 value_4)  // fn_009533ca
{
    spawn_program_with_argument_array(value, value_2, (u32)&value_3);
}

// fn_009533e0 exact alone
#include "match.h"
#pragma optimize("s", on)

extern "C" u8 multibyte_char_types[];  // g_00de4520
extern "C" u8 case_map_table[];  // g_00de4420
extern "C" s32 multibyte_codepage;  // g_00de4408
extern "C" s32 multibyte_locale;  // g_00de4624
extern "C" s32 map_string_by_locale(s32, u32, void *, s32, void *, s32, s32, s32);  // fn_0094c0fe

extern "C" u32 upper_case_multibyte_character(u32 c)  // fn_009533e0
{
    u8 v[2];
    u8 r[4];
    if (c > 0xff) {
        v[1] = (u8)c;
        v[0] = (u8)(c >> 8);
        if ((multibyte_char_types[(u8)(c >> 8) + 1] & 4) && map_string_by_locale(multibyte_locale, 512, v, 2, r, 2, multibyte_codepage, 1)) {
            return (r[0] << 8) + r[1];
        }
    } else if ((multibyte_char_types[c + 1] & 32) == 32) {
        return case_map_table[c];
    }
    return c;
}

// fn_0095345b exact
#pragma optimize("s", on)

extern "C" void spawn_program_with_argument_array(s32 value, char *text, s32 value_2)  // fn_0095345b
{
    spawn_on_search_path(value, text, value_2, 0);
}
