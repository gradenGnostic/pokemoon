// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_4a0d90(uint32_t*);
uint32_t f_4a0d9c(uint32_t*);
void* f_4a0c7c(void*, uint32_t);
int32_t f_4a1724(void);
extern "C" uint32_t* Auto_004a02f4(int32_t arg0, uint32_t* arg1) __asm__("Auto_004a02f4");
extern "C" uint32_t* Auto_004a02f4(int32_t arg0, uint32_t* arg1) {
uint32_t idx = f_4a0d90(arg1);
uint8_t* p = (uint8_t*)(uintptr_t)arg0 + idx * 72u + 8u;
uint32_t x = f_4a0d9c(arg1);
void* obj = f_4a0c7c((void*)p, x);
void** vt = *(void***)obj;
((void(*)(void*))vt[0])(obj);
void* result = 0;
if (f_4a1724() != 0) {
    result = obj;
}
return (uint32_t*)result;
}
