// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x341cd4(void*);
void fn_0x33edc4(int32_t*, void*);
uint32_t fn_0x497ad4(void*);
void fn_0x1074bc(uint32_t, uint32_t, uint32_t);
extern "C" int32_t Auto_00344dc8(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, float arg4) __asm__("Auto_00344dc8");
extern "C" int32_t Auto_00344dc8(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, float arg4) {
uint8_t frame[0x44];
uint32_t p2 = arg1;
int32_t* p3 = arg2;
uint32_t p4 = arg3;
float p5 = arg4;
*(uint32_t*)(frame + 0x34) = 0;
fn_0x341cd4(frame + 0x38);
frame[4] = 0x10;
*(uint32_t*)(frame + 0x30) = 0;
*(uint32_t*)(frame + 0x0c) = 0;
*(uint32_t*)(frame + 0x08) = (uint32_t)(uintptr_t)(frame + 0x34);
*(uint32_t*)(frame + 0x20) = 0;
*(uint32_t*)(frame + 0x2c) = 0;
*(uint32_t*)(frame + 0x00) = p4;
*(float*)(frame + 0x10) = p5;
uint32_t* r2 = (uint32_t*)(frame + 0x18);
r2[0] = 0x1000;
r2[1] = (uint32_t)(uintptr_t)p2;
frame[0x24] = 1;
*(uint32_t*)(frame + 0x28) = (uint32_t)(uintptr_t)(frame + 0x38);
fn_0x33edc4(p3, frame);
if (fn_0x497ad4(frame + 0x38) == 0) {
fn_0x1074bc(0, 0, 0);
}
return *(int32_t*)(frame + 0x34);
}
