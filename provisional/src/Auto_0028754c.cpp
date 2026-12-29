// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern uint32_t* DAT_00287590;
extern "C" int32_t Auto_0028754c(uint32_t* arg0) __asm__("Auto_0028754c");
extern "C" int32_t Auto_0028754c(uint32_t* arg0) {
void* tp = get_thread_pointer(); uint8_t* t = (uint8_t*)tp; *(uint32_t*)(t + 0x80) = 0x50000; uint8_t* r4 = t + 0x80; uint32_t* global_ptr = DAT_00287590; uint32_t handle = *global_ptr; int32_t r0 = svc_0x32(handle); if (r0 >= 0) { uint32_t* src = (uint32_t*)(r4 + 0x8); arg0[0] = src[0]; arg0[1] = src[1]; arg0[2] = src[2]; arg0[3] = *(uint32_t*)(r4 + 0x14); r0 = *(int32_t*)(r4 + 0x4); } return r0;
}
