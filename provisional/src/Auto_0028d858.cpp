// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0028d858(int32_t* arg0) __asm__("Auto_0028d858");
extern "C" void Auto_0028d858(int32_t* arg0) {
int32_t* vtable = *(int32_t**)arg0;
void (*fn)(int32_t*, uint32_t) = (void(*)(int32_t*, uint32_t))((uint32_t*)vtable)[3];
uint32_t value = *(uint32_t*)(*(uint32_t*)0x0028d880);
fn(arg0, value);
*(uint32_t*)(*(uint32_t*)0x0028d884) = 0;
}
