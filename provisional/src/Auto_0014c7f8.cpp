// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(int32_t, int32_t);
extern int32_t g_0014c874[2];
extern uint8_t g_0014c878[];
extern "C" void Auto_0014c7f8(int32_t arg0, int32_t arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_0014c7f8");
extern "C" void Auto_0014c7f8(int32_t arg0, int32_t arg1, void* arg2, void* arg3, void* arg4) {
int32_t a = arg0;
int32_t b = arg1;
void* p3 = arg2;
void* p4 = arg3;
void* p5 = arg4;
FUN_00148b68(a, b);
g_0014c874[0] = a;
g_0014c874[1] = b;
uint8_t* base = g_0014c878;
double* d3 = (double*)p3;
double* d4 = (double*)p4;
double* d5 = (double*)p5;
*(float*)(base + 0x68) = (float)d3[0];
*(float*)(base + 0x6c) = (float)d3[1];
uint8_t* r3 = base + 0x70;
*(float*)(r3 + 0x68) = (float)d4[0];
*(float*)(r3 + 0x6c) = (float)d4[1];
uint8_t* r2 = r3 + 0x70;
*(float*)(r2 + 0x68) = (float)d5[0];
*(float*)(r2 + 0x6c) = (float)d5[1];
}
