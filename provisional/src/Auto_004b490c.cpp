// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00172230(uint32_t arg0, void *arg1);
extern "C" bool Auto_004b490c(void* arg0, uint32_t arg1) __asm__("Auto_004b490c");
extern "C" bool Auto_004b490c(void* arg0, uint32_t arg1) {
uint8_t buf[0x24];
*(uint8_t*)((uint8_t*)arg0 + 9) = 1;
FUN_00172230(arg1, buf);
uint32_t start = *(uint32_t*)(buf + 0x18);
uint32_t size = *(uint32_t*)(buf + 0x1c);
uint32_t field = *(uint32_t*)((uint8_t*)arg0 + 4);
if (start <= field) {
    uint32_t end = start + size;
    if (field < end) {
        *(uint8_t*)((uint8_t*)arg0 + 8) = 1;
        return false;
    }
}
return true;
}
