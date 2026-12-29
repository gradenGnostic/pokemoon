// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* memcpy(void* dst, const void* src, unsigned long n);
void* FUN_003f7e88(uint32_t a0, const void* a1);
void* FUN_00236ed4(void* a0, const void* a1);
int32_t FUN_00213328(void* a0, void* a1, void* a2, uint32_t a3, void* a4);
void FUN_00236f84(void* a0);
void* FUN_0017a570(uint32_t a0);
void* FUN_00583910(void* a0, void* a1, uint32_t a2, uint32_t a3, void* a4);
void* FUN_003ffbdc(void);
void FUN_003ded8c(void* a0);
void FUN_003de8c8(void* a0, void* a1);
void FUN_00357688(void);
extern const void* PTR_003DBA70;
extern const char STR_003DBA74[];
extern const uint8_t DAT_003DBA78[];
extern "C" void Auto_003db938(void* arg0) __asm__("Auto_003db938");
extern "C" void Auto_003db938(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t p44 = 0;
memcpy(&p44, self + 0x44, 4);
uint8_t flagByte = *((uint8_t*)(uintptr_t)p44 + 8);
if ((flagByte & 1u) == 0u) {
    self[0x3a1] = 1;
    return;
}
if (self[9] == 0 || self[0xb] == 0) {
    self[9] = 1;
} else {
    self[0x3a1] = 1;
    return;
}
void* v5 = FUN_003f7e88(1u, PTR_003DBA70);
uint32_t zero = 0;
memcpy(self + 0x390, &zero, 4);
uint8_t obj8[32];
uint8_t obj10[32];
void* sret = FUN_00236ed4(obj8, STR_003DBA74);
void* p3c = 0;
void* p3ac = 0;
{
    uint32_t t3c = 0;
    uint32_t t3ac = 0;
    memcpy(&t3c, self + 0x3c, 4);
    memcpy(&t3ac, self + 0x3ac, 4);
    p3c = (void*)(uintptr_t)t3c;
    p3ac = (void*)(uintptr_t)t3ac;
}
int32_t r6 = FUN_00213328(p3c, v5, p3ac, 0u, sret);
FUN_00236f84(obj8);
if (r6 != 0) {
    uintptr_t v5v = (uintptr_t)v5;
    uint32_t v5w = (uint32_t)v5v;
    memcpy(self + 0x390, &v5w, 4);
    void* alloc = FUN_0017a570(0x14u);
    if (alloc == 0) {
        return;
    }
    uint32_t d2 = 0;
    uint32_t d3 = 0;
    memcpy(&d2, DAT_003DBA78 + 0x40, 4);
    memcpy(&d3, DAT_003DBA78 + 0x44, 4);
    FUN_00583910(alloc, self, d2, d3, v5);
    return;
}
if (v5 != 0) {
    void** vt = *(void***)v5;
    ((void (*)(void*))vt[1])(v5);
}
self[9] = 0;
memcpy(self + 0x390, &zero, 4);
void* t = FUN_003ffbdc();
FUN_003ded8c(obj10);
FUN_003de8c8(obj10, t);
FUN_00357688();
return;
}
