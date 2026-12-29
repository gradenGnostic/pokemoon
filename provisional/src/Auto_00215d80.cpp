// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00215d80(void* arg0) __asm__("Auto_00215d80");
extern "C" void* Auto_00215d80(void* arg0) {
uint8_t* l_self = (uint8_t*)arg0;
*(uintptr_t*)l_self = *(uintptr_t*)(uintptr_t)0x00215EBCu;
uint8_t* l_head = *(uint8_t**)(l_self + 0x14);
uint8_t* l_node = *(uint8_t**)(l_head + 8);
while (l_node != l_head) {
  uint8_t* l_obj = *(uint8_t**)(l_node + 0x14);
  if (l_obj != 0) {
    uintptr_t* l_vt = *(uintptr_t**)l_obj;
    ((void (*)(void*))l_vt[1])(l_obj);
  }
  uint8_t* l_next = *(uint8_t**)(l_node + 0x0c);
  if (l_next != 0) {
    l_node = l_next;
    while (*(uint8_t**)(l_node + 8) != 0) {
      l_node = *(uint8_t**)(l_node + 8);
    }
  } else {
    uint8_t* l_parent = *(uint8_t**)(l_node + 4);
    while (l_node == *(uint8_t**)(l_parent + 0x0c)) {
      l_node = l_parent;
      l_parent = *(uint8_t**)(l_parent + 4);
    }
    if (*(uint8_t**)(l_node + 0x0c) != l_parent) {
      l_node = l_parent;
    }
  }
}
uintptr_t l_tmp[3];
uint8_t* l_head2 = *(uint8_t**)(l_self + 0x14);
l_tmp[0] = (uintptr_t)*(void**)(l_head2 + 8);
l_tmp[1] = (uintptr_t)l_head2;
((void (*)(void*, void*, void*, void*))(uintptr_t)0x00566A60u)((void*)&l_tmp[2], (void*)(l_self + 4), (void*)&l_tmp[0], (void*)&l_tmp[1]);
uint8_t* l_head3 = *(uint8_t**)(l_self + 0x14);
if (l_head3 != 0) {
  l_tmp[1] = (uintptr_t)l_head3;
  l_tmp[0] = (uintptr_t)*(void**)(l_head3 + 8);
  ((void (*)(void*, void*, void*, void*))(uintptr_t)0x00566A60u)((void*)&l_tmp[2], (void*)(l_self + 4), (void*)&l_tmp[0], (void*)&l_tmp[1]);
  uint8_t* l_head4 = *(uint8_t**)(l_self + 0x14);
  *(void**)(l_head4 + 0x0c) = *(void**)(l_self + 8);
  *(void**)(l_self + 8) = l_head4;
  uint8_t* l_it = *(uint8_t**)(l_self + 4);
  while (l_it != 0) {
    uint8_t* l_cur = l_it;
    *(uint8_t**)(l_self + 4) = *(uint8_t**)(l_cur + 0);
    ((void (*)(void*))(uintptr_t)0x00190D74u)(*(void**)(l_cur + 8));
    ((void (*)(void*))(uintptr_t)0x00190D74u)((void*)l_cur);
    l_it = *(uint8_t**)(l_self + 4);
  }
}
return arg0;
}
