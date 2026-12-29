#include "game.h"

void TransferManager::format_refusal_reason(s16 reason, char *out, s32 out_size)
{
    char unused[256];
    char unused_2[256];
    if (out_size < 50) {
        REPORT_ERROR(transfer_manager_source, 0x163d);
        return;
    }
    switch ((s32)reason) {
    case 0:
        format_text(out, g_00a8eaa4, empty_text); break;
    case 10:
        format_text(out, g_00a8eae0); break;
    case 512:
        format_text(out, g_00a8275c); break;
    case 1024:
        format_text(out, g_00a8272c); break;
    case 2048:
        format_text(out, g_00a8ea4c); break;
    case 0x1000:
        format_text(out, g_00a8ea70); break;
    case 0x2000:
        format_text(out, g_00a826a0); break;
    }
}
