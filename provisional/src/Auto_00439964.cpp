// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_00439970;
extern uint32_t OFF_A;
extern uint32_t OFF_B;
extern uint32_t F0;
extern uint32_t F2;
void FUN_002fe954(void*, void*);
void* FUN_0035903c(void);
void FUN_00358fdc(void*, void*);
void FUN_003591d4(void*, void*);
void FUN_00439ce4(void*);
void FUN_00117624(void*, int32_t, uint32_t);
void FUN_00492728(void*, void*);
void* FUN_004b4a00(uint32_t, int32_t, uint32_t);
void* FUN_0031de70(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void Auto_00439964(void* arg0, int32_t arg1) __asm__("Auto_00439964");
extern "C" void Auto_00439964(void* arg0, int32_t arg1) {
uint8_t stk[0x38]; void* obj = arg0; FUN_002fe954((uint8_t*)obj + 4, G_00439970); void* o = FUN_0035903c(); FUN_00358fdc(stk + 8, o); FUN_003591d4(stk + 0x28, stk + 8); uint32_t* dst = (uint32_t*)((uint8_t*)obj + 4); uint32_t* src = (uint32_t*)(stk + 0x28); dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; FUN_00439ce4(obj); FUN_00117624((uint8_t*)obj + 0x5600 + 0x89, 0x14, 0xf); uint32_t* z = (uint32_t*)((uint8_t*)obj + 0x5400 + 0x200); for (int i = 0; i < 10; i++) z[i] = 0; int32_t param = arg1; void* alloc = FUN_004b4a00(0x10, param, 1); void* r7 = 0; if (alloc) r7 = FUN_0031de70(alloc, param, 0, 0, 0, 0); for (uint32_t r5 = 0; r5 < 0x12; r5++) { uint8_t* e = (uint8_t*)obj + (uintptr_t)r5 * 236u; FUN_00492728(r7, e + 0x2400 + 0xe); FUN_00492728(r7, e + 0x3400 + 0xa6); FUN_00492728(r7, e + 0x1a); FUN_00492728(r7, e + 0x1300 + 0x76); FUN_00492728(r7, e + 0x4500 + 0x3e); *(uint8_t*)(e + OFF_A) = 0; *(uint8_t*)(e + OFF_B) = 0; *(uint8_t*)(e + 0x104) = 0; *(uint8_t*)(e + (2u * OFF_A - OFF_B)) = 0; *(uint8_t*)(e + (2u * OFF_B - OFF_A)) = 0; } FUN_00492728(r7, (uint8_t*)obj + 0x1000 + 0xb2); FUN_00492728(r7, (uint8_t*)obj + 0x1100 + 0x9e); FUN_00492728(r7, (uint8_t*)obj + 0x1200 + 0x8a); uint8_t* base = (uint8_t*)obj; *(uint8_t*)(base + F0) = 5; uint32_t r2v = F2; *(uint8_t*)(base + F0 - 0x8c) = 1; *(uint8_t*)(base + r2v) = 0; uint32_t r3v = r2v & ~1u; *(uint8_t*)(base + r3v) = 1; uint32_t ip = r3v - 1; uint32_t r1v = r2v | 8u; *(uint8_t*)(base + ip) = 0; *(uint8_t*)(base + r1v) = 1; uint32_t r2v2 = r1v - 1; uint32_t r3v2 = r1v - 2; *(uint8_t*)(base + r2v2) = 0; uint32_t r0v = 1; uint32_t r1v2 = r1v + 9; *(uint8_t*)(base + r3v2) = 0; uint32_t r2v3 = r1v2 - r0v; *(uint8_t*)(base + r1v2) = r0v; uint32_t r3v3 = r2v3 & ~r0v; *(uint8_t*)(base + r2v3) = 0; uint32_t r0v2 = 0x18; uint32_t r1v3 = r1v2 + 0xa3; *(uint8_t*)(base + r3v3) = 0; uint32_t r2v4 = r1v3 & ~(r0v2 >> 4); *(uint8_t*)(base + r1v3) = (uint8_t)r0v2; uint32_t r3v4 = r1v3 & ~(r0v2 >> 2); *(uint8_t*)(base + r2v4) = 0; *(uint8_t*)(base + r3v4) = 0; uint8_t* p = (uint8_t*)obj + 0x5000 + 0x650; uint8_t v = *p; int32_t vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p = (uint8_t)vi; uint8_t* p2 = (uint8_t*)obj + 0x5600 + 0x51; v = *p2; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p2 = (uint8_t)vi; uint8_t* p3 = (uint8_t*)obj + 0x5600 + 0x52; v = *p3; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p3 = (uint8_t)vi; uint8_t* p4 = (uint8_t*)obj + 0x5600 + 0x53; v = *p4; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p4 = (uint8_t)vi; uint8_t* p5 = (uint8_t*)obj + 0x5400 + 0x254; v = *p5; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p5 = (uint8_t)vi; uint8_t* p6 = (uint8_t*)obj + 0x5600 + 0x55; v = *p6; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p6 = (uint8_t)vi; uint8_t* p7 = (uint8_t*)obj + 0x5600 + 0x56; v = *p7; vi = (int32_t)v + 7; if (vi < 0) vi = 0; if (vi > 0xff) vi = 0xff; *p7 = (uint8_t)vi; if (r7) { void** vt = *(void***)r7; ((void(*)(void*))*(void**)((uint8_t*)vt + 8))(r7); }
}
