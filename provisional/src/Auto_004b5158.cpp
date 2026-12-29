// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_004b5198;
extern void* FUN_0051e808(void);
extern "C" uint32_t Auto_004b5158(void* arg0) __asm__("Auto_004b5158");
extern "C" uint32_t Auto_004b5158(void* arg0) {
PTR_004b5198 = arg0;
void* r0 = FUN_0051e808();
if (r0 == 0) {
    return 0xFFFFFFFFu;
}
*(uint32_t*)((uint8_t*)r0 + 0x20) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x24) = 0;
uint8_t* p = (uint8_t*)PTR_004b5198;
*(void**)(p + 0) = r0;
*(uint32_t*)(p + 4) = 0;
*(void**)(p + 8) = r0;
*(uint32_t*)(p + 12) = 0;
return 0;
}
