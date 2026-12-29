// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void*, void*);
void FUN_0053e594(void*, void*);
void FUN_0018f7e8(void*, void*);
void FUN_00540b90(void*, void*);
void FUN_005402e8(void*, void*);
void FUN_0053e668(void*, void*);
extern "C" void Auto_00214d24(void* arg0, void* arg1) __asm__("Auto_00214d24");
extern "C" void Auto_00214d24(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)arg1;

out[4] = 0;
int8_t r6;
__builtin_memcpy(&r6, self + 0x3b, sizeof(r6));

uint32_t local = 0;

if (r6 == 0) {
    FUN_0053e534(arg0, out + 4);
    if (self[4] != 0) {
        return;
    }
    FUN_0053e594(arg0, &local);
    if (self[4] != 0) {
        return;
    }
}

if (self[4] != 0) {
    return;
}

uint32_t r7;
__builtin_memcpy(&r7, self + 0x0c, sizeof(r7));

FUN_0018f7e8(arg0, out + 8);
if (self[4] != 0) {
    return;
}
FUN_00540b90(arg0, out + 0x10);
if (self[4] != 0) {
    return;
}
FUN_0053e594(arg0, out + 0x1c);
if (self[4] != 0) {
    return;
}
FUN_005402e8(arg0, out + 0x20);
if (self[4] != 0) {
    return;
}
FUN_0053e668(arg0, out + 0x30);
if (self[4] != 0) {
    return;
}
if (r6 != 0) {
    return;
}

uint32_t proposed = local + r7;
uint32_t current;
__builtin_memcpy(&current, self + 0x0c, sizeof(current));
if (current > proposed) {
    self[4] = 1;
    return;
}

uint32_t base32;
__builtin_memcpy(&base32, self + 8, sizeof(base32));
uint32_t limit;
__builtin_memcpy(&limit, (uint8_t*)(uintptr_t)base32 + 0x10, sizeof(limit));
if (limit >= proposed) {
    __builtin_memcpy(self + 0x0c, &proposed, sizeof(proposed));
    return;
}
self[4] = 1;
}
