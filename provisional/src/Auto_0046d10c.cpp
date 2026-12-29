// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0046d10c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0046d10c");
extern "C" void Auto_0046d10c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t l_buf[588];
void* l_ctx;
uint8_t l_n;
uint8_t l_i;
l_ctx = ((void* (*)(void*))((uintptr_t)0x00357788U))(arg0);
l_n = 0;
if (arg2 != 0U) {
  l_n = (uint8_t)((uint32_t (*)(void*, uint32_t, uint32_t))((uintptr_t)0x0046D7B0U))(arg0, 0U, arg2);
}
if (arg1 != 0U) {
  l_n = (uint8_t)(l_n + (uint8_t)((uint32_t (*)(void*, uint32_t, uint32_t))((uintptr_t)0x0046D7B0U))(arg0, 1U, arg1));
}
if ((arg3 != 0U) && ((uint32_t)l_n < arg3)) {
  l_i = 0;
  do {
    ((void (*)(void*))((uintptr_t)0x004692C8U))(l_buf);
    l_buf[0x23D] = 1;
    {
      uint8_t l_cur;
      l_cur = l_i;
      l_i = (uint8_t)(l_i + 1U);
      ((void (*)(void*, uint32_t))((uintptr_t)0x004685D8U))(l_buf, (uint32_t)l_cur);
    }
    ((void (*)(void*, void*))((uintptr_t)0x00472F30U))(l_ctx, l_buf);
    ((void (*)(void*))((uintptr_t)0x00469358U))(l_buf);
    l_n = (uint8_t)(l_n + 1U);
  } while ((uint32_t)l_n < arg3);
}
return;
}
