// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_0018169C[2];
extern "C" void Auto_001815e0(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_001815e0");
extern "C" void Auto_001815e0(void* arg0, void* arg1, int32_t arg2) {
uint8_t* nb = (uint8_t*)arg1;
if (*(uint32_t*)(nb + 0x10) != 0) return;
if (*(uint32_t*)(nb + 0x0c) != 0) return;
uint8_t* ob = (uint8_t*)arg0;
void* head = *(void**)(ob + 0x08);
if (head == arg1) return;
uint32_t* rc = (uint32_t*)(nb + 0x04);
*rc = *rc + 1;
void* head2 = *(void**)(ob + 0x08);
void* tail = *(void**)(ob + 0x10);
if (head2 == tail) {
  *(void**)(ob + 0x08) = arg1;
} else {
  void* tailNode = *(void**)(ob + 0x0c);
  *(void**)((uint8_t*)tailNode + 0x0c) = arg1;
  *(void**)((uint8_t*)arg1 + 0x10) = tailNode;
}
*(void**)(ob + 0x0c) = arg1;
uint32_t* cnt = (uint32_t*)(ob + 0x14);
*cnt = *cnt + 1;
if (arg2 != 0) {
  *(uint32_t*)((uint8_t*)arg1 + 0x108) = g_0018169C[0];
  *(uint32_t*)((uint8_t*)arg1 + 0x10c) = g_0018169C[1];
}
}
