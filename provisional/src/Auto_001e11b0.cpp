// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00571174(void*, void*, void*);
extern "C" void FUN_00577824(void*, void*, void*, void*);
extern "C" void Auto_001e11b0(void* arg0, uint32_t arg1) __asm__("Auto_001e11b0");
extern "C" void Auto_001e11b0(void* arg0, uint32_t arg1) {
uint8_t sp[0x1c] = {0};
void* container1 = *(void**)((uint8_t*)arg0 + 0x30);
void* node = *(void**)((uint8_t*)container1 + 4);
void* parent1 = container1;
while (node != 0) {
  uint32_t key = *(uint32_t*)((uint8_t*)node + 0x10);
  if (key >= arg1) { parent1 = node; node = *(void**)((uint8_t*)node + 8); }
  else node = *(void**)((uint8_t*)node + 0xc);
}
if (parent1 != container1) {
  if (*(uint32_t*)((uint8_t*)parent1 + 0x10) > arg1) parent1 = container1;
}
*(void**)(sp + 0) = parent1;
FUN_00571174(sp + 4, (uint8_t*)arg0 + 0x20, sp);
void* container2 = *(void**)((uint8_t*)arg0 + 0x4c);
void* cur2 = *(void**)((uint8_t*)container2 + 4);
void* parent2 = container2;
while (cur2 != 0) {
  uint32_t key = *(uint32_t*)((uint8_t*)cur2 + 0x10);
  if (key >= arg1) { parent2 = cur2; cur2 = *(void**)((uint8_t*)cur2 + 8); }
  else cur2 = *(void**)((uint8_t*)cur2 + 0xc);
}
void* container2b = *(void**)((uint8_t*)arg0 + 0x4c);
void* root2 = *(void**)((uint8_t*)container2b + 4);
void* node2 = container2b;
while (root2 != 0) {
  uint32_t key = *(uint32_t*)((uint8_t*)root2 + 0x10);
  if (arg1 < key) { node2 = root2; root2 = *(void**)((uint8_t*)root2 + 8); }
  else root2 = *(void**)((uint8_t*)root2 + 0xc);
}
*(void**)(sp + 8) = parent2;
*(void**)(sp + 12) = node2;
*(void**)(sp + 4) = *(void**)(sp + 8);
*(void**)(sp + 16) = *(void**)(sp + 12);
FUN_00577824(sp + 20, (uint8_t*)arg0 + 0x3c, sp + 4, sp + 16);
}
