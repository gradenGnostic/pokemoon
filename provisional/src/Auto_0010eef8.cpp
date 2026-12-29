// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void opencode_restore_context(uint32_t* ctx, uint32_t* sp);
extern "C" void Auto_0010eef8(uint8_t* arg0) __asm__("Auto_0010eef8");
extern "C" void Auto_0010eef8(uint8_t* arg0) {
uint32_t* target = *(uint32_t**)(arg0 + 0x34);
target -= 2;
target[0] = *(uint32_t*)(arg0 + 0x38);
target[1] = *(uint32_t*)(arg0 + 0x3C);
opencode_restore_context((uint32_t*)arg0, target);
}
