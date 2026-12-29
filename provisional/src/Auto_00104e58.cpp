// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_state[];
int32_t FUN_001056ec(void*);
int32_t FUN_00106874(void*, uint32_t, uint32_t);
uint32_t FUN_00105634(uint32_t);
void FUN_00105b38(int32_t, void*, uint32_t);
extern "C" uint8_t Auto_00104e58() __asm__("Auto_00104e58");
extern "C" uint8_t Auto_00104e58() {
if (g_state[0x14] & 1u) return 0;
uint8_t stack[12];
int32_t rc = FUN_001056ec(stack + 4);
if (rc < 0) FUN_00105b38(rc, (void*)0x00104E8C, 1u);
rc = FUN_00106874(stack, 4u, 0x00130000u);
if (rc < 0) FUN_00105b38(rc, (void*)0x00104EA8, 1u);
FUN_00105634(stack[4]);
return stack[2];
}
