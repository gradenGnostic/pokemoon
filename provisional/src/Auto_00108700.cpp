// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern uint32_t DAT_00108754;
extern uint32_t DAT_00108758;
extern "C" int32_t svc_imm(uint32_t, uint32_t);
extern "C" int32_t Auto_00108700(uint8_t arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint8_t* arg4) __asm__("Auto_00108700");
extern "C" int32_t Auto_00108700(uint8_t arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint8_t* arg4) {
uint8_t* tp = (uint8_t*)get_thread_pointer();
uint32_t* slot = (uint32_t*)(tp + 0x80);
*slot = DAT_00108754;
*(uint8_t*)(tp + 0x84) = arg0;
*(uint32_t*)(tp + 0x88) = arg1;
*(uint8_t*)(tp + 0x8c) = arg2;
*(uint32_t*)(tp + 0x90) = arg3;
int32_t r = svc_imm(0x32, DAT_00108758);
if (r >= 0) {
  *arg4 = *(uint8_t*)(tp + 0x88);
  return *(int32_t*)(tp + 0x84);
}
return r;
}
