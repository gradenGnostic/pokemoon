// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*node_method_t)(void*, uint32_t, uint64_t, float, int32_t, uint8_t);
extern uint8_t* g_mode_ptr_2bb7c4;
extern uint8_t* g_list_table_2bb7c4;
extern float g_float_const_2bb7c4;
extern uint8_t* g_time_table_2bb7c4;
extern uint64_t svc28_2bb7c4(void);
extern "C" void Auto_002bb7c4(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002bb7c4");
extern "C" void Auto_002bb7c4(uint32_t arg0, int32_t arg1, uint32_t arg2) {
uint64_t t0 = svc28_2bb7c4();
uint8_t idx = (uint8_t)arg2;
uint8_t g = g_mode_ptr_2bb7c4[1];
uint8_t* base = g_list_table_2bb7c4 + (uintptr_t)idx * 12;
void* sentinel = (void*)(base + 0x58);
void* node = *(void**)sentinel;
uint32_t sl = (g == 2) ? 4u : 2u;
float s16 = g_float_const_2bb7c4;
uint64_t value = (uint64_t)(uint32_t)arg0 | ((uint64_t)(uint32_t)arg1 << 32);
if (node != sentinel) {
  do {
    void** obj = (void**)((uint8_t*)node - 4);
    void** vt = (void**)obj[0];
    node_method_t fn = (node_method_t)*(void**)((uint8_t*)vt + 0x10);
    fn(obj, sl, value, s16, 2, g);
    node = *(void**)node;
  } while (node != sentinel);
}
uint64_t t1 = svc28_2bb7c4();
uint64_t elapsed = t1 - t0;
*(uint64_t*)(g_time_table_2bb7c4 + (uintptr_t)idx * 8 + 0x280) = elapsed;
}
