// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00448c64(void* arg0, int32_t arg1) __asm__("Auto_00448c64");
extern "C" uint32_t Auto_00448c64(void* arg0, int32_t arg1) {
void* self = arg0; void* p = *(void**)((uint8_t*)self + 0xa8); uint32_t* obj = (uint32_t*)p; int32_t cmd = arg1; if (cmd == 0) { if (obj) { obj[1] = 0; *(float*)(obj + 2) = *(float*)((uint8_t*)self + 0xac); } return 0; } if (cmd == 1) { if (obj) obj[1] = 1; return 0; } if (cmd == 2) { if (obj) obj[1] = 2; return 0; } return 1;
}
