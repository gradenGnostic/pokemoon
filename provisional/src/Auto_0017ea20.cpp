// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_0017ea20(const void* arg0, const void* arg1) __asm__("Auto_0017ea20");
extern "C" bool Auto_0017ea20(const void* arg0, const void* arg1) {
void* obj = *(void**)((const uint8_t*)arg0 + 0xc);
uint32_t tmp = *(const uint32_t*)arg1;
int32_t r = (*(int32_t (**)(void*, void*))((uint8_t*)(*(void**)obj) + 0xc))(obj, (void*)&tmp);
return r == 0;
}
