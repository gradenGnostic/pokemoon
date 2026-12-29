// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t fn_0x003a51cc(void*, int32_t);
extern "C" int32_t fn_0x0039fb3c(uint8_t);
extern "C" void fn_0x0010f2fc(void*, float);
extern "C" uint32_t Auto_0037d868(void* arg0, void* arg1) __asm__("Auto_0037d868");
extern "C" uint32_t Auto_0037d868(void* arg0, void* arg1) {
void* ctx = *(void**)((uint8_t*)arg0 + 0x44);
int32_t idxParam = *(int32_t*)((uint8_t*)arg1 + 4);
float s16 = *(float*)((uint8_t*)arg1 + 8);
void* t = *(void**)((uint8_t*)ctx + 0x94);
void* u = *(void**)((uint8_t*)t + 0x24);
void* base = *(void**)((uint8_t*)u + 0xcc);
int32_t idx = fn_0x003a51cc(base, idxParam);
if (idx >= 0x20) return 0;
void* r4v = *(void**)((uint8_t*)base + (uint32_t)idx * 4 + 0xc);
uint8_t b = *(uint8_t*)((uint8_t*)r4v + 0x2c);
if (fn_0x0039fb3c(b) == 0) return 0;
fn_0x0010f2fc((uint8_t*)r4v + 0x164, s16);
return 0;
}
