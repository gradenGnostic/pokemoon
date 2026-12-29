// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0048c34c[];
extern "C" void Auto_0048c310(void* arg0, void* arg1) __asm__("Auto_0048c310");
extern "C" void Auto_0048c310(void* arg0, void* arg1) {
void* vt = *(void**)arg1;
void* method = *(void**)((uint8_t*)vt + 0x50);
uint32_t r = reinterpret_cast<uint32_t (*)(void*)>(method)(arg1);
double value = 0.0;
if (r == 1U) {
  value = *(double*)((uint8_t*)g_0048c34c + 0x18);
}
*(int32_t*)arg0 = 0;
*(double*)((uint8_t*)arg0 + 4) = value;
}
