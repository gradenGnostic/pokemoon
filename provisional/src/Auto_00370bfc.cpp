// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_00370c4c_ptr;
extern uint8_t* DAT_00370c50_ptr;
extern "C" void Auto_00370bfc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370bfc");
extern "C" void Auto_00370bfc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = ((uint32_t)(*DAT_00370c4c_ptr)) ^ arg2;
uint32_t entry = *(uint32_t*)(DAT_00370c50_ptr + (idx * 4U) + 8U);
uint16_t v = (uint16_t)arg3;
v = ((uint16_t (*)(uint16_t))(uintptr_t)entry)(v);
void** obj = (void**)arg1;
uint32_t fn = *(uint32_t*)((uint8_t*)(*obj) + 4);
((void (*)(void*, uint16_t*, uint32_t))(uintptr_t)fn)(arg1, &v, 2U);
}
