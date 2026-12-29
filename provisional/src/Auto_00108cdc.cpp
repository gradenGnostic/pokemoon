// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a20(void*, int32_t*, uint32_t, int32_t, uint32_t, uint32_t);
extern "C" void Auto_00108cdc(int32_t* arg0) __asm__("Auto_00108cdc");
extern "C" void Auto_00108cdc(int32_t* arg0) {
int32_t old;
do {
  old = __atomic_load_n(arg0, __ATOMIC_SEQ_CST);
} while (!__atomic_compare_exchange_n(arg0, &old, -old, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST));
void* g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x00108D24));
uint32_t stack0 = 0;
uint32_t stack1 = 0;
FUN_00108a20(g, arg0, 0u, -1, stack0, stack1);
}
