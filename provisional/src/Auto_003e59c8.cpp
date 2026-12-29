// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003e5a54;
extern void* PTR_003e5a58;
void* FUN_00336e6c(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" void Auto_003e59c8(void* arg0) __asm__("Auto_003e59c8");
extern "C" void Auto_003e59c8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* r0;
*(void**)(self + 0x00) = PTR_003e5a54;
*(void**)(self + 0x58) = (uint8_t*)PTR_003e5a58 + 0x10;
*(void**)(self + 0x38) = PTR_003e5a58;
if (*(void**)(self + 0x3c) != 0) {
    void* alloc = *(void**)(self + 0x60);
    ((void (*)(void*, void*))*(void**)((uint8_t*)*(void**)alloc + 0x10))(alloc, *(void**)(self + 0x3c));
}
if (*(void**)(self + 0x40) != 0) {
    void* alloc = *(void**)(self + 0x60);
    ((void (*)(void*, void*))*(void**)((uint8_t*)*(void**)alloc + 0x10))(alloc, *(void**)(self + 0x40));
}
if (*(void**)(self + 0x44) != 0) {
    void* alloc = *(void**)(self + 0x60);
    ((void (*)(void*, void*))*(void**)((uint8_t*)*(void**)alloc + 0x10))(alloc, *(void**)(self + 0x44));
}
r0 = FUN_00336e6c((void*)self);
FUN_0030181c(r0);
return;
}
