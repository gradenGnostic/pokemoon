// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00245a60(void);
void* f_0024714c(void*, uint32_t);
void* f_00543010(void*);
void* f_00190a78(void*, uint32_t, void*);
void f_001aed84(void*, uint32_t);
void f_001b9e24(void*, void*);
extern uint32_t g_001d8ef4;
extern uint32_t g_001d8ef8;
extern uint32_t g_001d8efc;
extern uint32_t g_001d8f00;
extern uint32_t g_001d8f08;
extern "C" void Auto_001d8e60(int32_t arg0) __asm__("Auto_001d8e60");
extern "C" void Auto_001d8e60(int32_t arg0) {
uint8_t* r5 = (uint8_t*)(uintptr_t)arg0;
void* a = f_00245a60();
f_0024714c(a, 1);
uint32_t flagPtr = g_001d8ef4;
uint8_t flag = *(uint8_t*)(uintptr_t)flagPtr;
void* r0;
if (flag != 0) {
  uint32_t gbase = g_001d8ef8;
  void* ptr = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)gbase;
  r0 = f_00543010(ptr);
} else {
  r0 = 0;
}
void* r2 = r0;
uint32_t gallocPtr = g_001d8efc;
void* alloc = f_00190a78((void*)(uintptr_t)gallocPtr, 4, r2);
uint8_t* r0p = (uint8_t*)alloc + 0x34;
uint8_t* r4 = r0p + 0x14;
f_001aed84((void*)r4, 0);
f_001aed84((void*)r4, 1);
uintptr_t stackbuf[4];
uint32_t p = g_001d8f00;
stackbuf[0] = g_001d8f08;
stackbuf[1] = *(uint32_t*)(uintptr_t)p;
stackbuf[2] = *((uint32_t*)(uintptr_t)p + 1);
stackbuf[3] = (uintptr_t)0x001D8F04;
f_001b9e24((void*)r5, (void*)stackbuf);
}
