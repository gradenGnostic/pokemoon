// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0018de4c(void*, const void*);
extern void* FUN_0018db8c(void*, uint32_t);
extern void* FUN_00248fbc(void*, void*);
extern void* FUN_002490e0(void*, void*);
extern const uint8_t K0[];
extern const uint8_t K1[];
extern const uint8_t K2[];
extern const uint8_t K3[];
extern const uint8_t K4[];
extern const uint8_t K5[];
extern const uint8_t K6[];
extern const uint8_t K7[];
extern const uint8_t K8[];
extern const uint8_t K9[];
extern const uint8_t K10[];
extern const uint8_t K11[];
extern "C" void* Auto_00248ec8(void* arg0, void* arg1) __asm__("Auto_00248ec8");
extern "C" void* Auto_00248ec8(void* arg0, void* arg1) {
void* s = arg0;
uint8_t* p = (uint8_t*)arg1;
s = FUN_0018de4c(s, K0);
s = FUN_0018de4c(s, K1);
s = FUN_0018db8c(s, *(uint32_t*)(p + 8));
s = FUN_0018de4c(s, K2);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x14));
s = FUN_0018de4c(s, K3);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x0c));
s = FUN_0018de4c(s, K4);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x10));
s = FUN_0018de4c(s, K5);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x18));
s = FUN_0018de4c(s, K6);
s = FUN_00248fbc(s, (void*)(p + 0x38));
s = FUN_0018de4c(s, K7);
s = FUN_002490e0(s, (void*)(p + 0x20));
s = FUN_0018de4c(s, K8);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x28));
s = FUN_0018de4c(s, K9);
s = FUN_0018db8c(s, *(uint32_t*)(p + 0x2c));
s = FUN_0018de4c(s, K10);
s = FUN_00248fbc(s, (void*)(p + 0x30));
s = FUN_0018de4c(s, K11);
return s;
}
