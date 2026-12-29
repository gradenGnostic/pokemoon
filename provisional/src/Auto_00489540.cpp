// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00487da4(void* arg0, uint32_t arg1, void* arg2);
void* sub_004887b8(void* arg0);
extern "C" uint32_t Auto_00489540(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00489540");
extern "C" uint32_t Auto_00489540(void* arg0, uint32_t arg1, void* arg2) {
void* r = sub_00487da4(*(void**)((uint8_t*)arg0 + 0x3c), arg1, arg2); if (r == 0) return 0; uint8_t* p = (uint8_t*)sub_004887b8(r); if (p == 0) return 0; uint8_t* out = (uint8_t*)arg2; *(uint32_t*)(out + 0) = *(uint32_t*)(p + 0); *(uint32_t*)(out + 4) = *(uint32_t*)(p + 4); out[8] = p[8]; out[9] = p[9]; return 1;
}
