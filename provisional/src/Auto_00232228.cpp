// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_0x1076a8(void*);
void* func_0x232050(void);
void func_0x1b14b8(void*);
void func_0x107730(void*);
extern uint8_t* G_00232228;
extern uint8_t* G_00232228_2;
extern "C" void Auto_00232228() __asm__("Auto_00232228");
extern "C" void Auto_00232228() {
uint8_t* g = G_00232228;
func_0x1076a8(g + 8);
void* obj = func_0x232050();
uint32_t* rc = (uint32_t*)((uint8_t*)obj + 4);
uint32_t old = __atomic_fetch_sub(rc, 1, __ATOMIC_ACQ_REL);
if (old == 1) {
  uint8_t* flag = (uint8_t*)obj + 8;
  if (*flag == 0) {
    *flag = 1;
    void (*dtor)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 4);
    dtor(obj);
  }
}
uint8_t* g2 = G_00232228_2;
if (*(uint32_t*)(g2 + 0x70) == 0) {
  *(uint32_t*)(g2 + 4) = 0;
}
func_0x1b14b8(g2);
func_0x107730(g + 8);
}
