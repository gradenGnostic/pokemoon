// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_item_btl_pocket_include_table0;
extern uint8_t* g_item_btl_pocket_include_table1;
extern "C" bool Auto_0036d204(int32_t arg0, int32_t arg1) __asm__("_ZN4item21CheckBtlPocketIncludeENS_9BtlPocketEj");
extern "C" bool Auto_0036d204(int32_t arg0, int32_t arg1) {
uint8_t* t0 = g_item_btl_pocket_include_table0;
if (t0 == 0) return false;
return (t0[arg1] & g_item_btl_pocket_include_table1[arg0]) != 0;
}
