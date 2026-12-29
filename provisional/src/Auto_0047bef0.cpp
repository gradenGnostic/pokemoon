// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0047bef0(void* arg0) __asm__("Auto_0047bef0");
extern "C" uint32_t Auto_0047bef0(void* arg0) {
void* head = *(void**)((uint8_t*)arg0 + 0x14);
void* node = *(void**)head;
if (node == head) return 0;
while (node != head) {
  if (*(uint8_t*)((uint8_t*)node + 0x9c) != 0) return 1;
  node = *(void**)node;
}
return 0;
}
