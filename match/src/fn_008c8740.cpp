#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae2a38[];
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };

u32 TransferManager::create_default_offer(Club *first, Person *second, u32 output, u32 status, Club *fifth)
{
    u32 unused_this = (u32)this;
    char work__104[256];
    char work__4[256];
    TransferOffer *object;
    object = (TransferOffer *)(u32)(new fn_008e5680());
    *(u32 *)output = (u32)object;
    object->set_up_fee_offer(second, first, fifth);
    u32 result = ((Finance *)*(u32 *)g_00ae2a38)->get_club_finances(first);
    if (result == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)(u8 *)&work__104, (char *)(u8 *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x1f34u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
    }
    *(u8 *)status = 0x32;
    return 1;
}
