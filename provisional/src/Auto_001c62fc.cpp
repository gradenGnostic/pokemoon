// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001c604c(void*, void*, void*);
void FUN_001be4b8(void*, void*, void*, void*, uint32_t, uint32_t);
void FUN_00233734(void*, void*);
void FUN_00233580(void*);
extern "C" void Auto_001c62fc(void* arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_001c62fc");
extern "C" void Auto_001c62fc(void* arg0, int32_t* arg1, int32_t arg2) {
void* self = arg0; if (arg2 == 0x60001) { void* o7c = *(void**)((uint8_t*)self + 0x7c); if (*(void**)((uint8_t*)o7c + 0x20) != *(void**)((uint8_t*)self + 0x70)) { uint8_t frame[0x34]; void* g = *(void**)(uintptr_t)0x001C63B4; *(void**)(frame + 0x20) = g; frame[0x24] = *(uint8_t*)((uint8_t*)self + 0x9c); *(void**)(frame + 0x30) = *(void**)((uint8_t*)self + 0x70); void* r3 = FUN_001c604c(frame + 0x08, frame + 0x30, frame + 0x20); *(void**)(frame + 0x2c) = *(void**)((uint8_t*)self + 0x64); *(void**)(frame + 0x28) = *(void**)arg1; uint32_t stack0 = 0; FUN_001be4b8(o7c, frame + 0x28, frame + 0x2c, r3, stack0, 4); void* g2 = *(void**)(uintptr_t)0x001C63B8; *(void**)(frame + 0x08) = g2; *(uint32_t*)frame = 0; FUN_00233734(frame + 0x08, frame); FUN_00233580(frame + 0x08); } }
}
