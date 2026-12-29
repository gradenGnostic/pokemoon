// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003b702c();
int32_t FUN_004a1038(void*, uint32_t*, uint32_t*, uint32_t*);
int32_t FUN_00100db0(const void*, const void*, uint32_t);
uint32_t FUN_00100ea4(const uint8_t*);
void* FUN_00100d0c(void*, const void*);
int32_t FUN_00100e9c(void*);
void* FUN_00232050();
int32_t FUN_001e12d4(void*, void*);
void FUN_001e4fd0(void*, void*);
void FUN_001ba7f4(void*);
void* FUN_00190d9c(uint32_t);
void FUN_0017c4a4(void*, void*, void*);
extern void* g_fun1_obj0;
extern void* g_fun1_obj1;
extern uint32_t g_fun1_const;
extern void* g_fun1_timer_obj;
extern uint16_t* g_fun2_magic1;
extern uint16_t* g_fun2_magic2;
extern uint32_t g_fun3_val0;
extern uint32_t g_fun3_val1;
extern void* g_fun4_vptr;
extern void* g_fun5_val0;
extern uint32_t* g_fun5_init;
extern void* g_fun5_key;
extern "C" void Auto_001e5044(void* arg0, uint32_t arg1) __asm__("Auto_001e5044");
extern "C" void Auto_001e5044(void* arg0, uint32_t arg1) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0); void* tmp = FUN_00232050(); if (FUN_001e12d4(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(tmp) + 0x10), *reinterpret_cast<void**>(p + 0x6c)) != 0) { void* o = *reinterpret_cast<void**>(p + 0x7c); void** vt = reinterpret_cast<void**>(*reinterpret_cast<void**>(o)); reinterpret_cast<void(*)(void*, uint32_t)>(vt[2])(o, arg1); return; } uint32_t stack[3]; stack[0] = g_fun3_val0; stack[1] = g_fun3_val1; stack[2] = 0x73u; FUN_001e4fd0(arg0, stack);
}
