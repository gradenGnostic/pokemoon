// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x170db8(void*);
void FUN_svc_0x23(void*);
extern "C" void* Auto_001761f4(void* arg0) __asm__("Auto_001761f4");
extern "C" void* Auto_001761f4(void* arg0) {
FUN_0x170db8((uint8_t*)arg0 + 0x2c);
uint32_t* p40 = (uint32_t*)((uint8_t*)arg0 + 0x40);
if (*p40) { FUN_svc_0x23((void*)*p40); *p40 = 0; }
uint32_t* p24 = (uint32_t*)((uint8_t*)arg0 + 0x24);
if (*p24) { FUN_svc_0x23((void*)*p24); *p24 = 0; }
uint32_t* p1c = (uint32_t*)((uint8_t*)arg0 + 0x1c);
if (*p1c) { FUN_svc_0x23((void*)*p1c); *p1c = 0; }
uint32_t* p10 = (uint32_t*)((uint8_t*)arg0 + 0x10);
if (*p10) { FUN_svc_0x23((void*)*p10); *p10 = 0; }
uint32_t* p8 = (uint32_t*)((uint8_t*)arg0 + 0x08);
if (*p8) { FUN_svc_0x23((void*)*p8); *p8 = 0; }
uint32_t* p0 = (uint32_t*)arg0;
if (*p0) { FUN_svc_0x23((void*)*p0); *p0 = 0; }
return arg0;
}
