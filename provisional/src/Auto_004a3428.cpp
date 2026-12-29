// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_004a3470[];
int32_t sub_00251680(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3);
extern "C" uint32_t Auto_004a3428(int32_t arg0) __asm__("Auto_004a3428");
extern "C" uint32_t Auto_004a3428(int32_t arg0) {
uint32_t local = 0u;
int32_t res = sub_00251680(*(void**)g_004a3470, arg0, &local, 16u);
if (res < 0) return 0u;
return local;
}
