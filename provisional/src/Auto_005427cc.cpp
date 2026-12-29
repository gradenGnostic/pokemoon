// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_00542884;
int32_t FUN_0010ef98(void*, uint32_t);
void FUN_00107750(void);
void FUN_005725a4(void*, void*, void*);
extern "C" void Auto_005427cc(void* arg0) __asm__("Auto_005427cc");
extern "C" void Auto_005427cc(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* obj = *reinterpret_cast<void**>(o + 0x10);
void (*fn8)(void*) = *reinterpret_cast<void(**)(void*)>((uint8_t*)obj + 8);
fn8(o + 0x10);
void* gptr = GLOBAL_00542884;
uint32_t field14 = *reinterpret_cast<uint32_t*>((uint8_t*)gptr + 0x14);
uint32_t key = 0;
int32_t r = FUN_0010ef98(&key, field14);
if (r < 0) FUN_00107750();
void* root = *reinterpret_cast<void**>(o + 0x48);
void* node = *reinterpret_cast<void**>((uint8_t*)root + 4);
void* candidate = root;
while (node != 0) {
uint32_t nkey = *reinterpret_cast<uint32_t*>((uint8_t*)node + 0x10);
if (nkey >= key) { candidate = node; node = *reinterpret_cast<void**>((uint8_t*)node + 8); }
else { node = *reinterpret_cast<void**>((uint8_t*)node + 0x0c); }
}
if (candidate != root) {
uint32_t ckey = *reinterpret_cast<uint32_t*>((uint8_t*)candidate + 0x10);
if (ckey > key) candidate = root;
}
if (candidate != root) {
void* slot = candidate;
void* extra = 0;
FUN_005725a4(&extra, o + 0x38, &slot);
}
void* obj2 = *reinterpret_cast<void**>(o + 0x10);
void (*fn12)(void*) = *reinterpret_cast<void(**)(void*)>((uint8_t*)obj2 + 0x0c);
fn12(o + 0x10);
}
