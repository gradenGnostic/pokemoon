// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fec20(void*, uint32_t, uint32_t);
extern "C" void Auto_002b180c(void* arg0, uint32_t* arg1) __asm__("Auto_002b180c");
extern "C" void Auto_002b180c(void* arg0, uint32_t* arg1) {
void* obj = (void*)(uintptr_t)arg1[2];
uint32_t x = arg1[4];
uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)obj + 0x00);
uint32_t method = vt[2];
void* res = ((void*(*)(void*, uint32_t))(uintptr_t)method)(obj, x);
if (res) {
 FUN_002fec20(res, arg1[3], arg1[4]);
 uint32_t t = arg1[4];
 uint32_t a0 = arg1[0];
 uint32_t a1 = arg1[1];
 uint32_t a2 = arg1[2];
 *(uint32_t*)((uint8_t*)arg0 + 0x2c) = t;
 uint32_t* d = (uint32_t*)((uint8_t*)arg0 + 0x1c);
 d[0] = a0;
 d[1] = a1;
 d[2] = a2;
 d[3] = (uint32_t)(uintptr_t)res;
}
}
