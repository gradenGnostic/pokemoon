// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00214278(void* arg0);
extern void* f_001B0BC0(void* arg0, int32_t arg1);
extern void f_002140FC(void* arg0, void* arg1);
extern void* f_00190D98(int32_t arg0);
extern void* f_00190D9C(uint32_t arg0);
extern void f_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* f_0030299C(void* arg0, void* arg1, void* arg2);
extern uint8_t l_004FA4B0[];
extern uint8_t l_004FA4B4[];
extern uint8_t l_004FA4B8[];
extern uint8_t l_004FA4BC[];
extern uint32_t* l_004FA4C0;
extern uint8_t l_004FA4C4[];
extern uint8_t l_004FA4C8[];
extern uint8_t l_004FA4CC[];
extern uint8_t l_004FA4D0[];
extern "C" void* Auto_004fa37c() __asm__("Auto_004fa37c");
extern "C" void* Auto_004fa37c() {
uint8_t* r0 = (uint8_t*)f_00214278((void*)l_004FA4B0);
*(void**)r0 = (void*)l_004FA4B4;
r0 = r0 + 0x0C;
r0 = (uint8_t*)f_001B0BC0(r0, 1);
uint8_t* r5 = l_004FA4B8;
*(void**)r0 = (void*)r5;
r0 = r0 + 0x14;
r0 = (uint8_t*)f_001B0BC0(r0, 1);
*(void**)r0 = (void*)r5;
uint32_t t = *(uint32_t*)(r0 + 4);
uint8_t* r4 = r0 - 0x20;
*(uint32_t*)(r0 - 0x10) = t;
*(uint8_t*)(r0 - 0x0C) = *(uint8_t*)(r0 + 8);
*(uint32_t*)(r0 - 8) = *(uint32_t*)(r0 + 0x0C);
*(uint8_t*)(r0 - 4) = *(uint8_t*)(r0 + 0x10);
*(uint32_t*)(r4 + 8) = 0;
f_002140FC((void*)l_004FA4BC, r4);
uint32_t count = *l_004FA4C0;
if (count > 1u) {
  if (count == 0xFFFFFFFFu) {
    uint8_t* a = (uint8_t*)f_00190D98(-0x0C);
    if (a != 0) {
      uint8_t* p = a + 8;
      uint8_t* base = p - 8;
      *(uint32_t*)(base + 0) = 0x14u;
      *(uint32_t*)(base + 4) = count;
      f_00100050(p, (void*)l_004FA4C4, 0x14u, count);
    }
  }
  {
    uint32_t n = *l_004FA4C0;
    uint32_t bytes = (n + n * 4u) * 4u;
    uint8_t* arr = (uint8_t*)f_00190D9C(bytes);
    *(uint8_t**)(r4 + 8) = arr;
    uint32_t n2 = *l_004FA4C0;
    uint32_t i = 0;
    while (i < n2) {
      uint8_t* e = *(uint8_t**)(r4 + 8) + i * 0x14u;
      if (e != 0) {
        *(void**)e = (void*)l_004FA4C8;
        *(uint32_t*)(e + 4) = *(uint32_t*)(r4 + 0x24);
        *(uint8_t*)(e + 8) = *(uint8_t*)(r4 + 0x28);
        *(uint32_t*)(e + 0x0C) = *(uint32_t*)(r4 + 0x2C);
        *(uint8_t*)(e + 0x10) = *(uint8_t*)(r4 + 0x30);
        *(void**)e = (void*)r5;
      }
      i = i + 1;
      n2 = *l_004FA4C0;
    }
  }
}
return f_0030299C(r4, (void*)l_004FA4D0, (void*)l_004FA4CC);
}
