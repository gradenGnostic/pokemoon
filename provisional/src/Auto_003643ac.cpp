// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0032554c(void* arg0, uint32_t arg1);
extern void* FUN_004b4968(uint32_t arg0, void* arg1);
extern void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* DAT_0036441c;
extern "C" void Auto_003643ac(uint8_t* arg0, void* arg1) __asm__("Auto_003643ac");
extern "C" void Auto_003643ac(uint8_t* arg0, void* arg1) {
uint32_t i = 0u;
while (i < 0x20u) {
    uint8_t* item = (uint8_t*)FUN_0032554c(*(void**)(arg0 + 0x28), i);
    if (item != 0) {
        uint32_t count = *(uint32_t*)(item + 0x9C);
        if (count != 0u) {
            void* mem = FUN_004b4968(count * 0x348u, arg1);
            if (mem != 0) {
                mem = FUN_00100050(mem, DAT_0036441c, 0x348u, count);
            }
            *(void**)(arg0 + 0x34 + i * 4u) = mem;
        }
    }
    i++;
}
}
