// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001076A8(void* arg0);
void sub_004082BC(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void* sub_00107730(void* arg0);
extern "C" void* Auto_003f560c(void* arg0) __asm__("Auto_003f560c");
extern "C" void* Auto_003f560c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* p = base + 0x1034;
sub_001076A8(p);
uint32_t i = 0;
uint32_t count = *(uint32_t*)(base + 0x1028);
while (i < count) {
    uint8_t* e = base + i * 0xD8u;
    sub_004082BC(*(void**)(base + 0x0C), (uint32_t)*(uint8_t*)(e + 0x2A8), (void*)(e + 0x2B8), *(uint32_t*)(e + 0x2AC), (uint32_t)*(uint8_t*)(e + 0x2A9), (uint32_t)*(uint8_t*)(e + 0x2AA), *(uint32_t*)(e + 0x2B0), *(uint32_t*)(e + 0x2B4));
    count = *(uint32_t*)(base + 0x1028);
    i++;
}
*(uint32_t*)(base + 0x1028) = 0;
return sub_00107730(p);
}
