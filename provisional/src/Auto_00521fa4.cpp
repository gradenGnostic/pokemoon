// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_ptr_00522050;
void sub_00279364(void);
void sub_0053BB90(void);
void sub_00279374(void);
extern "C" void Auto_00521fa4(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, uint32_t arg7) __asm__("Auto_00521fa4");
extern "C" void Auto_00521fa4(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, uint32_t arg7) {
uint8_t *entries = *(uint8_t **)(arg0 + 0x18);
uint32_t index = *(uint32_t *)(arg0 + 0x20);
uint8_t *e = entries + index * 28u;
*(uint8_t *)(e + 0) = 4;
*(uint32_t *)(e + 4) = arg1;
*(uint32_t *)(e + 8) = arg4;
*(uint32_t *)(e + 12) = arg7;
*(int16_t *)(e + 16) = (int16_t)(arg3 >> 4);
*(int16_t *)(e + 18) = (int16_t)(arg2 >> 4);
*(int16_t *)(e + 20) = (int16_t)(arg6 >> 4);
*(int16_t *)(e + 22) = (int16_t)(arg5 >> 4);
sub_00279364();
*(uint32_t *)(arg0 + 0x20) = *(uint32_t *)(arg0 + 0x20) + 1u;
if (*(uint8_t **)(g_ptr_00522050 + 0xA0) == arg0) {
  if (*(uint8_t *)(g_ptr_00522050 + 0x12) != 0) {
    if (*(uint8_t *)(g_ptr_00522050 + 0x11) == 0) {
      *(uint8_t *)(g_ptr_00522050 + 0x11) = 1;
      sub_0053BB90();
    }
  }
}
sub_00279374();
}
