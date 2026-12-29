// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const void* VTABLE_0040BB10;
extern void* G_0040BB14;
void FUN_001076a8(void*);
void FUN_00107730(void*);
void FUN_001652fc(void);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
void SVC_0x23(void*);
void FUN_0030181c(void*);
extern "C" void Auto_0040ba90(void* arg0) __asm__("Auto_0040ba90");
extern "C" void Auto_0040ba90(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = (void*)VTABLE_0040BB10;
void* p = self + 0x218;
FUN_001076a8(p);
*(uint32_t*)(self + 0x214) = 0;
FUN_00107730(p);
FUN_001652fc();
p = *(void**)(self + 0x204);
void** slot = (void**)(self + 0x204);
if (p) {
 SVC_0x23(p);
 *slot = 0;
}
void** g = &G_0040BB14;
*(uint32_t*)(self + 0x220) = 0xFFFFFFFFu;
if (*g == 0) FUN_001074bc(0, 0, 0);
*g = 0;
FUN_0030181c(self);
}
