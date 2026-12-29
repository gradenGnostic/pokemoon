// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_002793b4(uint32_t, uint32_t, int32_t);
extern uint8_t* get_thread_pointer(void);
extern uint32_t g_0027905C;
extern uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00278ff0(uint32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00278ff0");
extern "C" uint32_t Auto_00278ff0(uint32_t arg0, uint32_t arg1, int32_t arg2) {
void* helper = sub_002793b4(arg0, arg1, arg2); uint8_t* tp = get_thread_pointer(); *(uint32_t*)(tp + 0x80) = g_0027905C; uint32_t* p = (uint32_t*)(tp + 0x84); p[0] = arg0; p[1] = (uint32_t)arg2; uint32_t r1 = (((uint32_t)arg2) << 14) | 2u; uint32_t* q = (uint32_t*)(tp + 0x8C); q[0] = r1; q[1] = arg1; uint32_t svc_arg = *(uint32_t*)helper; uint32_t result = svc_0x32(svc_arg); if ((result & 0x80000000u) == 0u) return arg0; return result;
}
