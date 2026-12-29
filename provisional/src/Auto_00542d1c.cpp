// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00542E70;
extern int32_t sub_0010EF98(void* arg0, void* arg1);
extern void sub_00107750();
extern void sub_00577964(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_00542d1c(void* arg0) __asm__("Auto_00542d1c");
extern "C" void* Auto_00542d1c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj10 = self + 0x10;
uint8_t stack[20];
((void (*)(void*))*(void**)(*(uint8_t**)obj10 + 8))(obj10);
uint8_t* base = (uint8_t*)g_00542E70;
if ((int32_t)sub_0010EF98((void*)stack, *(void**)(base + 0x14)) < 0) sub_00107750();
uint8_t* header = *(uint8_t**)(self + 0x48);
uint32_t key = *(uint32_t*)stack;
uint8_t* end = header;
uint8_t* node = *(uint8_t**)(header + 4);
uint8_t* it = header;
if (node != 0) {
  do {
    uint32_t nkey = *(uint32_t*)(node + 0x10);
    if (nkey >= key) {
      it = node;
      node = *(uint8_t**)(node + 8);
    } else {
      node = *(uint8_t**)(node + 12);
    }
  } while (node != 0);
}
if (it == end || *(uint32_t*)(it + 0x10) > key) {
  uint8_t* map38 = self + 0x38;
  if ((int32_t)sub_0010EF98((void*)stack, *(void**)(base + 0x14)) < 0) sub_00107750();
  *(uint32_t*)(stack + 8) = *(uint32_t*)stack;
  *(uint32_t*)(stack + 12) = 0;
  sub_00577964((void*)stack, (void*)map38, (void*)(stack + 8));
  uint8_t* inserted = *(uint8_t**)stack;
  *(uint32_t*)(inserted + 0x14) = *(uint32_t*)(self + 0x0c);
  if ((int32_t)sub_0010EF98((void*)stack, *(void**)(base + 0x14)) < 0) sub_00107750();
  *(uint32_t*)(stack + 8) = *(uint32_t*)stack;
  *(uint32_t*)(stack + 12) = 0;
  sub_00577964((void*)stack, (void*)(self + 0x38), (void*)(stack + 8));
  uint8_t* inserted2 = *(uint8_t**)stack;
  ((void (*)(void*))*(void**)(*(uint8_t**)obj10 + 12))(obj10);
  return (void*)(inserted2 + 0x14);
}
((void (*)(void*))*(void**)(*(uint8_t**)obj10 + 12))(obj10);
return (void*)(it + 0x14);
}
