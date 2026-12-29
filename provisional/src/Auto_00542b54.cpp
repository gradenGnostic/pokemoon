// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005771c8(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00542b54(void* arg0, uint32_t arg1) __asm__("Auto_00542b54");
extern "C" void Auto_00542b54(void* arg0, uint32_t arg1) {
void* l_self = arg0;
void* l_m = (uint8_t*)l_self + 0x10;
void** l_vt = *(void***)l_m;
((void (*)(void*))l_vt[2])(l_m);
uint8_t* l_head = *(uint8_t**)((uint8_t*)l_self + 0x48);
uint8_t* l_node = l_head;
uint8_t* l_it = *(uint8_t**)(l_node + 4);
while (l_it != (uint8_t*)0) {
  uint32_t l_key = *(uint32_t*)(l_it + 0x10);
  if (l_key >= arg1) {
    l_node = l_it;
    l_it = *(uint8_t**)(l_it + 8);
  } else {
    l_it = *(uint8_t**)(l_it + 0xc);
  }
}
if (l_node == l_head) {
  l_node = l_head;
} else {
  uint32_t l_key2 = *(uint32_t*)(l_node + 0x10);
  if (l_key2 <= arg1) {
    /* keep l_node */
  } else {
    l_node = l_head;
  }
}
if (l_node != l_head) {
  uint32_t l_sp[2];
  l_sp[0] = (uint32_t)(uintptr_t)l_node;
  FUN_005771c8(&l_sp[1], (uint8_t*)l_self + 0x38, l_sp);
}
((void (*)(void*))(*(void***)l_m)[3])(l_m);
return;
}
