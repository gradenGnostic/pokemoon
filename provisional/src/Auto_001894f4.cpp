// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001ec6ac(void*, void*, uint32_t*, uint32_t, void*, void*);
extern "C" void Auto_001894f4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001894f4");
extern "C" void Auto_001894f4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t saved_arg2 = arg2;
void* stack0 = (void*)((uintptr_t)&saved_arg2 + 12);
void* stack1 = (void*)((uintptr_t)&saved_arg2 + 20);
FUN_001ec6ac((void*)((uint8_t*)arg0 + 0x10), (void*)arg1, &saved_arg2, arg3, stack0, stack1);
}
