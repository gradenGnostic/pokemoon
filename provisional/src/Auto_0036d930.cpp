// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_49c200(void*, uint32_t);
extern "C" bool Auto_0036d930(void* arg0) __asm__("_ZN4item31ITEM_UTIL_IsDeathRecoverAllItemEPKNS_9ITEM_DATAE");
extern "C" bool Auto_0036d930(void* arg0) {
if (sub_49c200(arg0, 0x0f) != 1) return false;
return sub_49c200(arg0, 0x1d) != 0;
}
