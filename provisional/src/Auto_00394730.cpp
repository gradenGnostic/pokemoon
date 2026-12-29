// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x3577c8(void*);
void func_0x3568a4(void*, uint32_t, uint32_t, void*, void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_00394730() __asm__("Auto_00394730");
extern "C" uint32_t Auto_00394730() {
float s0 = 0.0f;
float s1 = 1.0f;
float buf[6];
for (int32_t i = 0; i < 6; i++) buf[i] = s0;
float vec[2] = { s0, s1 };
void* r0 = func_0x3577c8((void*)vec);
void* stack0 = (void*)(buf + 4);
func_0x3568a4(r0, 1, 1, (void*)buf, stack0, 2, 0);
return 1;
}
