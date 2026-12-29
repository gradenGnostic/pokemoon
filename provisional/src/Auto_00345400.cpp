// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001764d0(void* arg0, void* arg1);
extern "C" uint32_t Auto_00345400(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00345400");
extern "C" uint32_t Auto_00345400(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local = 1;
if (arg1 == 0) {
    local = 0;
} else if (arg1 == 2) {
    local = 2;
} else {
    /* arg1==1 keeps local==1; other values follow asm fallthrough with local still 1 */
}
return FUN_001764d0(*(void**)((uint8_t*)arg0 + 4), &local);
}
