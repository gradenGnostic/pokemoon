// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x2c24dc(void*, uint32_t);
extern "C" void Auto_002bafe8(void* arg0) __asm__("Auto_002bafe8");
extern "C" void Auto_002bafe8(void* arg0) {
uint8_t* head = (uint8_t*)arg0 + 8;
void* node = *reinterpret_cast<void**>(head);
while (node != head) {
void* next = *reinterpret_cast<void**>(node);
fn_0x2c24dc((uint8_t*)node - 0x1b0, 1);
node = next;
}
}
