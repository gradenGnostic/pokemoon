// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00433c10(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00433c10");
extern "C" void Auto_00433c10(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t buf[16] = {};
((uint8_t*)buf)[0x0c] = 0xff;
((uint8_t*)buf)[0x0d] = 0x10;
buf[8] = 0x80;
buf[1] = 0x5e;
buf[2] = arg2;
buf[7] = *(uint32_t*)((uint8_t*)arg0 + 0x121c);
void* obj220 = *(void**)((uint8_t*)arg0 + 0x1220);
uint32_t (*v34)(void*) = *(uint32_t (**)(void*))((uint8_t*)(*(void**)obj220) + 0x34);
buf[9] = v34(obj220);
buf[10] = v34(obj220);
buf[4] = arg1;
void* obj218 = *(void**)((uint8_t*)arg0 + 0x1218);
void* target = *(void**)obj218;
((void (*)(void*, void*))(uintptr_t)0x0033FCC0u)(target, (void*)buf);
uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x126c);
*(uint32_t*)((uint8_t*)arg0 + 0x1270 + idx * 4) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x126c) = idx + 1;
}
