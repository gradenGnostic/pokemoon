// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035deb0(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_0035deb0");
extern "C" void Auto_0035deb0(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
const uint32_t* p3u = static_cast<const uint32_t*>(arg2);
float mat[16];
for (uint32_t i = 0u; i < 16u; ++i) {
    union { uint32_t u; float f; } conv;
    conv.u = p3u[i];
    mat[i] = conv.f;
}
const uint32_t* p4u = static_cast<const uint32_t*>(arg3);
float block[12];
for (uint32_t i = 0u; i < 12u; ++i) {
    union { uint32_t u; float f; } conv;
    conv.u = p4u[i];
    block[i] = conv.f;
}
const uint32_t* p5u = static_cast<const uint32_t*>(arg4);
uint32_t words[3];
words[0] = p5u[0];
words[1] = p5u[1];
words[2] = p5u[2];
void* f = *reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0) + 4u));
reinterpret_cast<void(*)(void*, void*, void*, void*, uint32_t*)>(static_cast<uintptr_t>(0x290904))(f, arg1, mat, block, words);
}
