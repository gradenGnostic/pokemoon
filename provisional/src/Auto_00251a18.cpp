// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00251a7c;
uint32_t sub_0x251418(void*, int32_t, void*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_00251a18(int32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00251a18");
extern "C" uint32_t Auto_00251a18(int32_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t** obj = (uint8_t**)arg0;
void* vtable = *(void**)obj;
uint32_t (*fn)(void*) = (uint32_t(*)(void*))*(void**)((uint8_t*)vtable + 0x20);
uint32_t r = fn((void*)arg0);
if (r == 0) return DAT_00251a7c;
uint8_t* p2 = (uint8_t*)(uintptr_t)arg2;
uint8_t* base = p2 + 0x500;
uint16_t e6 = *(uint16_t*)(base + 0xe6);
uint8_t e3 = p2[0x5e3];
uint16_t e0 = *(uint16_t*)(base + 0xe0);
uint16_t r3 = (uint16_t)(e0 + 0x10);
return sub_0x251418((void*)arg0, arg1, (void*)(p2 + 4), r3, e6, e3);
}
