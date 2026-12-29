#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];

u32 ShortlistManager::can_afford_to_approach(s32 slot, Person *contract, Club *club, s32 price)
{
    *(s32 *)price = 0;
    if (contract != 0 && slot != 0 && *(s8 *)((s32)contract + 73) == 0) {
        s32 expiring = contract->is_recently_joined(club, 0, 0);
        if (expiring == 0) {
            s32 price_now = ((TransferManager *)*(s32 *)g_00de1f54)->get_compensation_amount((Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110), club, expiring);
            *(s32 *)price = price_now;
            return price_now < *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110 + 82);
        }
        if (((TransferManager *)*(s32 *)g_00de1f54)->get_contract_nation_status((Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110)) != 0) {
            s32 price_free = ((TransferManager *)*(s32 *)g_00de1f54)->get_compensation_amount((Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110), club, 1);
            *(s32 *)price = price_free;
            if (price_free <= *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110 + 82)) {
                s8 status = ((StaffContracts *)contract)->get_expiry_urgency();
                switch (status) {
                case 0:
                    return 0;
                case 1:
                case 2:
                    if ((float)*(s32 *)(slot + 11) >= (float)*(s32 *)(slot + 3) * 0.5) {
                        return 0;
                    }
                    return 1;
                case 3:
                case 4:
                    if ((float)*(s32 *)(slot + 11) >= (float)*(s32 *)(slot + 3) * 0.65) {
                        return 0;
                    }
                    return 1;
                case 5:
                case 6:
                    if ((float)*(s32 *)(slot + 11) >= (float)*(s32 *)(slot + 3) * 0.8) {
                        return 0;
                    }
                    return 1;
                case 7:
                case 8:
                    if ((float)*(s32 *)(slot + 11) < (float)*(s32 *)(slot + 3) * 0.9) {
                        return 1;
                    }
                    break;
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                    return 1;
                }
            }
        }
        return 0;
    }
    return 1;
}
