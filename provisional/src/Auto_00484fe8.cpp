// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0026f098(void* arg0, uint8_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00484fe8(int32_t* arg0, uint32_t arg1) __asm__("Auto_00484fe8");
extern "C" uint32_t Auto_00484fe8(int32_t* arg0, uint32_t arg1) {
uint32_t buf[3];
uint8_t *p;
if (((uint8_t*)arg0)[4] == 0) return 0;
p = *(uint8_t**)arg0;
if (p[0x44] != 0) return 0;
if (FUN_0026f098((void*)buf, p, arg1) == 0) return 0;
return buf[1];
}
