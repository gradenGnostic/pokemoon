// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003FA924;
void FUN_00106398(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0035F274(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4);
extern "C" void* Auto_003fa8ac(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_003fa8ac");
extern "C" void* Auto_003fa8ac(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
*(uint32_t*)((uint8_t*)arg0 + 4) = arg1;
*(uint32_t*)arg0 = g_003FA924;
*(uint8_t*)((uint8_t*)arg0 + 8) = 1;
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0xffffffffu;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
FUN_00106398((void*)((uint8_t*)arg0 + 0x0c));
void* tmp = FUN_00105500(8, arg2);
if (tmp != (void*)0) {
    tmp = FUN_0035F274(tmp, arg0, arg2, 1, arg3);
}
*(void**)((uint8_t*)arg0 + 0x18) = tmp;
return arg0;
}
