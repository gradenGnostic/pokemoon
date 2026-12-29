// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_00545ad8_count;
extern uint32_t g_00545ae0_const;
extern uint32_t g_00545ae4_const;
extern void* g_00545adc_ptr;
void* sub_00190d98(int32_t arg0);
void* sub_00190d9c(uint32_t arg0);
void sub_00100050(void* arg0, void* arg1, uint32_t arg2, int32_t arg3);
extern "C" void Auto_00545a18(void* arg0) __asm__("Auto_00545a18");
extern "C" void Auto_00545a18(void* arg0) {
int32_t count = g_00545ad8_count;
if (count == -1) {
  uint8_t* p = (uint8_t*)sub_00190d98(-12);
  if (p != 0) {
    *(uint32_t*)p = 0x14u;
    *(int32_t*)(p + 4) = -1;
    sub_00100050((void*)(p + 8), g_00545adc_ptr, 0x14u, -1);
  }
}
{
  uint32_t count_u = (uint32_t)g_00545ad8_count;
  uint8_t* arr = (uint8_t*)sub_00190d9c(count_u * 20u);
  *(uint8_t**)((uint8_t*)arg0 + 8) = arr;
  uint32_t total = (uint32_t)g_00545ad8_count;
  if (total != 0u) {
    uint32_t i = 0u;
    do {
      uintptr_t entry_addr = (uintptr_t)*(uint8_t**)((uint8_t*)arg0 + 8) + (uintptr_t)i * 20u;
      if (entry_addr != 0u) {
        uint8_t* entry = (uint8_t*)entry_addr;
        *(uint32_t*)(entry + 0) = g_00545ae0_const;
        *(uint32_t*)(entry + 4) = *(uint32_t*)((uint8_t*)arg0 + 0x24);
        *(uint8_t*)(entry + 8) = *(uint8_t*)((uint8_t*)arg0 + 0x28);
        *(uint32_t*)(entry + 0x0c) = *(uint32_t*)((uint8_t*)arg0 + 0x2c);
        *(uint8_t*)(entry + 0x10) = *(uint8_t*)((uint8_t*)arg0 + 0x30);
        *(uint32_t*)(entry + 0) = g_00545ae4_const;
      }
      i++;
      total = (uint32_t)g_00545ad8_count;
    } while (i < total);
  }
}
}
