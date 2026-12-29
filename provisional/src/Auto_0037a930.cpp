// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00302988(void*);
void sub_002d4310(void*);
void sub_00381440(void*);
extern "C" uint32_t Auto_0037a930(void* arg0, void* arg1) __asm__("Auto_0037a930");
extern "C" uint32_t Auto_0037a930(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a = (uint8_t*)arg1;
uint8_t* r4 = *(uint8_t**)(self + 0x44);
r4 = *(uint8_t**)(r4 + 0x94);
uint32_t r5 = (uint32_t)(uint16_t)*(uint32_t*)(a + 0x04);
void* r6 = *(void**)(r4 + 0x34);
uint8_t* r0 = r4;
sub_002d4310(r0);
sub_00381440(r6);
return 0u;
}
