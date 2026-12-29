// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001e82f0(void* arg0, int32_t arg1);
void FUN_0021a4f0(void* arg0, void* arg1, void* arg2);
void FUN_001e8360(void* arg0);
extern "C" void Auto_00179ff4(void* arg0, void* arg1) __asm__("Auto_00179ff4");
extern "C" void Auto_00179ff4(void* arg0, void* arg1) {
uint8_t local[0x7C];
FUN_001e82f0((void*)local, 0);
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
p = *(uint8_t**)(p + 0x14);
void* target = *(void**)(p + 0x44);
FUN_0021a4f0(target, (void*)local, arg1);
FUN_001e8360((void*)local);
}
