// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00498fd8(void*, uint32_t, uint32_t);
void sub_002ec3ac(int32_t, uint32_t);
extern "C" bool Auto_00450a38(int32_t* arg0, void* arg1) __asm__("Auto_00450a38");
extern "C" bool Auto_00450a38(int32_t* arg0, void* arg1) {
int32_t* self = arg0; void** vt = *(void***)self; uint32_t r0 = ((uint32_t(*)(int32_t*))*(void**)((uint8_t*)vt + 0x20))(self); uint32_t ret = 1; if (r0 != 0) ret = 0; else if (sub_00498fd8(arg1, 0x20, 0) != 0) { sub_002ec3ac(self[4], 0); ret = 0; } return ret != 0;
}
