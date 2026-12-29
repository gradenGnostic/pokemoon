// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern uint32_t DAT_00108154;
extern uint32_t DAT_00108158;
extern "C" int32_t svc_imm(uint32_t, uint32_t);
extern "C" int32_t Auto_00108118(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00108118");
extern "C" int32_t Auto_00108118(uint32_t arg0, uint8_t* arg1) {
uint8_t* tp = (uint8_t*)get_thread_pointer();
uint32_t* slot = (uint32_t*)(tp + 0x80);
*slot = DAT_00108154;
*(uint32_t*)(tp + 0x84) = arg0;
int32_t r = svc_imm(0x32, DAT_00108158);
if (r >= 0) {
  *arg1 = *(uint8_t*)(tp + 0x88);
  return *(int32_t*)(tp + 0x84);
}
return r;
}
