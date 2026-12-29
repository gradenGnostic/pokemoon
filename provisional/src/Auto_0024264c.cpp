// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234b20(void* arg0);
uint32_t FUN_00301170(const void* arg0);
void FUN_00234408(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_002426ac(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
void FUN_00234b88(void* arg0);
extern "C" void Auto_0024264c(void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3) __asm__("Auto_0024264c");
extern "C" void Auto_0024264c(void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3) {
uint8_t local_24[36];
FUN_00234b20((void*)local_24);
uint32_t size = FUN_00301170(arg2);
FUN_00234408((void*)local_24, arg2, size, 0xFFFFFFFFu);
FUN_002426ac(arg0, arg1, (void*)local_24, arg3);
FUN_00234b88((void*)local_24);
}
