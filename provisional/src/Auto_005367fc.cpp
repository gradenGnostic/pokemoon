// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00145c14(void*, uint32_t, uint32_t*, uint32_t*);
void* FUN_00148a20(uint32_t);
int32_t FUN_00145fb8(void*, uint32_t, uint32_t, void*, void*);
void FUN_00145ed0(void*);
void FUN_00148938(void*);
extern int32_t DAT_005368ec;
extern "C" int32_t Auto_005367fc(void* arg0) __asm__("Auto_005367fc");
extern "C" int32_t Auto_005367fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t size = 0;
uint32_t offset = 0;
void* handle = *reinterpret_cast<void**>(self + 4);
uint32_t idx = *reinterpret_cast<uint32_t*>(self + 0xC);
int32_t r5 = FUN_00145c14(handle, idx, &size, &offset);
if (r5 == 0) {
void* r6 = FUN_00148a20(0x14U);
if (r6 == 0) {
r5 = DAT_005368ec;
} else {
uint32_t* p = (uint32_t*)r6;
p[0] = 0U;
p[1] = 0U;
p[2] = 0U;
p[3] = 0U;
p[4] = 0U;
*reinterpret_cast<void**>(self + 0x30) = r6;
int32_t st = FUN_00145fb8(handle, 3U, size, (void*)0, r6);
if (st != 0) {
r5 = st;
} else {
void* dest = *reinterpret_cast<void**>(self + 0x10);
void* out = (uint8_t*)r6 + 4;
st = FUN_00145fb8(handle, 6U, offset, dest, out);
if (st != 0) r5 = st;
else r5 = 0;
}
}
}
if (r5 != 0) {
void* r6c = *reinterpret_cast<void**>(self + 0x30);
if (r6c != 0) {
*reinterpret_cast<void**>(self + 0x30) = 0;
void* a = *reinterpret_cast<void**>((uint8_t*)r6c + 0);
if (a != 0) FUN_00145ed0(a);
void* b = *reinterpret_cast<void**>((uint8_t*)r6c + 4);
if (b != 0) FUN_00145ed0(b);
void* c = *reinterpret_cast<void**>((uint8_t*)r6c + 0xC);
if (c != 0) FUN_00148938(c);
FUN_00148938(r6c);
}
}
return r5;
}
